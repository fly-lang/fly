#!/bin/sh
# install.sh - installs Fly on Linux (x86_64, aarch64) and macOS (arm64), without root.
#
#   curl -fsSL https://flylang.org/install.sh | sh
#   curl -fsSL https://flylang.org/install.sh | sh -s -- --version 0.21.0
#
# Everything goes into ~/.flylang (FLYLANG_HOME names another directory):
#
#   versions/<version>/   a release archive, unpacked as it is
#   current               symbolic link to one of them
#   env                   the PATH line the shell profiles read
#   registry/             the local registry: the releases made on this machine and the
#                         packages `fly` downloads; never touched here
#   platforms/<version>/<platform>/
#                         the release archive of another platform, unpacked as it is:
#                         its lib/ is what `fly build --platform` links (--platform);
#                         for a Linux platform its sysroot/ holds the system files
#                         of the sysroot download (fly-<version>-sysroot-<platform>)
#
# The PATH gets <home>/current/bin once: another version only moves the link. A
# version in use is never written over. An archive is unpacked only when its
# SHA-256 is the one of the release's SHA256SUMS; from 0.22.0 its attestation is
# checked too, when the GitHub CLI (`gh`) is installed and signed in.
#
# `fly upgrade`, `versions`, `use` and `uninstall` run the copy of this script
# that ships in the release (lib/install.sh). The Windows one is install.ps1.
#
# For the tests: --from (or FLYLANG_INSTALL_FROM) takes the archive and the
# SHA256SUMS from a directory or an address in place of the release on GitHub.
#
# `fly` names its own installation in FLYLANG_INSTALL_ROOT, with no link in it.
#
# POSIX sh only: it runs under dash and bash, the 3.2 of macOS included. What runs
# is the block on the last lines, so a download cut half-way runs nothing. Only
# what this script made is deleted, and a path is never built from an empty
# variable (`${NAME:?}` stops the script).

REPO_URL="https://github.com/fly-lang/fly"
REPO_SLUG="fly-lang/fly"
INSTALL_PAGE="https://flylang.org/install"
OLDEST_VERSION="0.17.0"        # the first with today's layout on every system
COMMANDS_VERSION="0.22.0"      # the first with `fly upgrade`, and with attestations
AARCH64_VERSION="0.24.0"       # the first with a release for Linux on aarch64
MARKER=".flylang-install"      # in every version directory this script made
ENV_TITLE="# Written by the Fly installer ($INSTALL_PAGE)."

WORK=""

say() {
    printf '%s\n' "$*"
}

warn() {
    printf 'warning: %s\n' "$*" >&2
}

die() {
    printf 'error: %s\n' "$*" >&2
    exit 1
}

has() {
    command -v "$1" > /dev/null 2>&1
}

usage() {
    cat << USAGE
Installs Fly into ~/.flylang (FLYLANG_HOME names another directory).

usage: install.sh [--version <version>] [--no-modify-path]
       install.sh --uninstall [--version <version>]
       install.sh --platform <platform> --version <version>

  --version <version>  install this version, not the latest one; $OLDEST_VERSION or later
  --no-modify-path     leave the shell profiles alone
  --uninstall          remove Fly and its PATH entry, or only the version given;
                       the local registry stays
  --platform <name>    unpack the release of another platform (linux-x86_64,
                       linux-aarch64, win-x64; macos-arm64 on a Mac) into
                       platforms/<version>/<name>, with the system files of a
                       Linux platform, for \`fly build --platform\`; nothing else
                       changes
  --help               this text
USAGE
}

# -- versions -----------------------------------------------------------------

# is_version V - three numbers with dots, nothing else
is_version() {
    case "$1" in
        "" | *[!0-9.]* | .* | *. | *..* | *.*.*.*) return 1 ;;
        *.*.*) return 0 ;;
    esac
    return 1
}

# at_least A B - is version A the same as B, or later?
at_least() {
    awk -v a="$1" -v b="$2" 'BEGIN {
        split(a, x, "."); split(b, y, ".")
        for (i = 1; i <= 3; i++) {
            if (x[i] + 0 > y[i] + 0) exit 0
            if (x[i] + 0 < y[i] + 0) exit 1
        }
        exit 0
    }'
}

# current_version - the version `current` leads to; empty when there is none
current_version() {
    [ -L "$ROOT/current" ] || return 0
    target=$(readlink "$ROOT/current")
    case "$target" in
        versions/*) printf '%s\n' "${target#versions/}" ;;
    esac
}

# is_ours V - did this script install version V?
is_ours() {
    [ ! -L "$ROOT/versions/$1" ] && [ -f "$ROOT/versions/$1/$MARKER" ]
}

# installed_versions - every version installed here, the oldest first
installed_versions() {
    for dir in "$ROOT"/versions/*; do
        name=${dir##*/}
        if is_version "$name" && is_ours "$name"; then
            printf '%s\n' "$name"
        fi
    done | sort -t . -k 1,1n -k 2,2n -k 3,3n
}

# -- the system ---------------------------------------------------------------

# detect_platform - sets PLATFORM, the end of the archive's name; stops on a
# system the releases do not run on
detect_platform() {
    os=$(uname -s)
    cpu=$(uname -m)
    case "$os" in
        Linux)
            case "$cpu" in
                x86_64 | amd64) PLATFORM="linux-x86_64" ;;
                aarch64 | arm64) PLATFORM="linux-aarch64" ;;
                *) die "Fly has no release for Linux on $cpu: only x86_64 and aarch64" ;;
            esac
            check_glibc
            ;;
        Darwin)
            # a shell under Rosetta says x86_64 on an Apple Silicon Mac
            if [ "$cpu" != "arm64" ] && [ "$(sysctl -n sysctl.proc_translated 2> /dev/null)" != "1" ]; then
                die "Fly has no release for macOS on $cpu: only Apple Silicon (arm64)"
            fi
            release=$(sw_vers -productVersion)
            at_least "$release" "13" || die "Fly needs macOS 13 or later, this is macOS $release"
            PLATFORM="macos-arm64"
            ;;
        MINGW* | MSYS* | CYGWIN*)
            die "on Windows, install Fly from PowerShell: irm https://flylang.org/install.ps1 | iex"
            ;;
        *)
            die "Fly has no release for $os: only Linux, macOS and Windows"
            ;;
    esac
}

check_glibc() {
    libc=$(getconf GNU_LIBC_VERSION 2> /dev/null)
    case "$libc" in
        "glibc "*)
            at_least "${libc#glibc }" "2.35" || die "Fly needs glibc 2.35 or later, this system has ${libc#glibc }"
            ;;
        *)
            die "Fly needs a Linux system with glibc 2.35 or later; this one has another C library (musl?)"
            ;;
    esac
}

# warn_linker - what linking a program needs and this system does not have
warn_linker() {
    case "$PLATFORM" in
        linux-*)
            crt=""
            has gcc && crt=$(gcc -print-file-name=crt1.o 2> /dev/null)
            if [ ! -f "$crt" ]; then
                warn "to link a program Fly needs gcc and the development files of the C library, which are"
                warn "not here. On Debian and Ubuntu: sudo apt install gcc libc6-dev"
            fi
            ;;
        macos-*)
            if ! xcode-select -p > /dev/null 2>&1; then
                warn "to link a program Fly needs the Command Line Tools, which are not here: xcode-select --install"
            fi
            ;;
    esac
}

# -- download -----------------------------------------------------------------

# fetch SOURCE FILE [progress] - SOURCE is an address, or a path (--from)
fetch() {
    case "$1" in
        http://* | https://*)
            if has curl; then
                if [ -t 2 ] && [ "${3:-}" = "progress" ]; then
                    curl -fL --retry 3 --progress-bar -o "$2" "$1"
                else
                    curl -fsSL --retry 3 -o "$2" "$1"
                fi
            elif has wget; then
                wget -q -O "$2" "$1"
            else
                die "curl or wget is needed to download Fly"
            fi
            ;;
        *)
            cp "$1" "$2"
            ;;
    esac
}

# latest_version - the version GitHub calls the latest. It is read from where
# /releases/latest leads: the API limits the anonymous requests of an address.
latest_version() {
    url="$REPO_URL/releases/latest"
    if has curl; then
        to=$(curl -fsSLI -o /dev/null -w '%{url_effective}' "$url") || return 1
    elif has wget; then
        to=$(wget -S --spider --max-redirect=0 "$url" 2>&1 | sed -n 's/^ *[Ll]ocation: *\([^ ]*\).*/\1/p' | head -n 1)
    else
        die "curl or wget is needed to download Fly"
    fi
    case "$to" in
        "$REPO_URL/releases/tag/v"*) printf '%s\n' "${to##*/v}" | tr -d '\r' ;;
        *) return 1 ;;
    esac
}

# sha256_of FILE - its hash; fails when no tool here computes one
sha256_of() {
    if has sha256sum; then
        sum=$(sha256sum < "$1") || return 1
    elif has shasum; then
        sum=$(shasum -a 256 < "$1") || return 1
    elif has openssl; then
        sum=$(openssl dgst -sha256 -r < "$1") || return 1
    else
        return 1
    fi
    printf '%s\n' "${sum%% *}"
}

# check_sum FILE NAME SUMS - stops unless SUMS gives NAME the hash of FILE
check_sum() {
    want=$(tr -d '\r' < "$3" | awk -v name="$2" '$2 == name || $2 == "*" name { print $1 }')
    case "$want" in
        "") die "SHA256SUMS has no line for $2: nothing was installed" ;;
        *[!0-9a-f]*) die "SHA256SUMS has no valid line for $2: nothing was installed" ;;
    esac
    [ "${#want}" -eq 64 ] || die "SHA256SUMS has no valid line for $2: nothing was installed"
    got=$(sha256_of "$1") || die "no tool here computes a SHA-256 (sha256sum, shasum or openssl): nothing was installed"
    if [ "$got" != "$want" ]; then
        die "the SHA-256 of $2 is not the one in SHA256SUMS: nothing was installed
  expected $want
  got      $got"
    fi
}

# check_attestation FILE NAME VERSION - who made the archive, when `gh` can say
check_attestation() {
    if ! at_least "$3" "$COMMANDS_VERSION"; then
        say "Checked the SHA-256 (releases before $COMMANDS_VERSION have no attestation)."
        return 0
    fi
    if ! has gh || ! gh attestation verify --help > /dev/null 2>&1; then
        say "Checked the SHA-256 only: the attestation needs the GitHub CLI (gh)."
        return 0
    fi
    if ! gh auth status --hostname github.com > /dev/null 2>&1 < /dev/null; then
        say "Checked the SHA-256 only: the attestation needs the GitHub CLI signed in (gh auth login)."
        return 0
    fi
    if ! gh attestation verify "$1" -R "$REPO_SLUG" > "$WORK/gh.log" 2>&1 < /dev/null; then
        cat "$WORK/gh.log" >&2
        die "the attestation of $2 does not verify: nothing was installed"
    fi
    say "Checked the SHA-256 and the attestation."
}

# -- PATH ---------------------------------------------------------------------

# in_shell PATH - the path as a profile writes it, between double quotes
in_shell() {
    case "$1" in
        "$HOME"/*) printf '$HOME/%s' "${1#"$HOME"/}" ;;
        *) printf '%s' "$1" ;;
    esac
}

profile_line() {
    env_file=$(in_shell "$ROOT/env")
    printf 'if [ -f "%s" ]; then . "%s"; fi' "$env_file" "$env_file"
}

fish_dir() {
    printf '%s/fish' "${XDG_CONFIG_HOME:-$HOME/.config}"
}

# profiles - the profiles the PATH line belongs in: the one of sh, and those of
# the other shells that are there or are the user's
profiles() {
    printf '%s\n' "$HOME/.profile"
    for name in .bash_profile .bash_login .bashrc; do
        [ -f "$HOME/$name" ] && printf '%s\n' "$HOME/$name"
    done
    zdir=${ZDOTDIR:-$HOME}
    case "${SHELL:-}" in
        */zsh)
            printf '%s\n' "$zdir/.zshenv"
            ;;
        *)
            if [ -f "$zdir/.zshenv" ] || [ -f "$zdir/.zshrc" ] || [ -f "$zdir/.zprofile" ]; then
                printf '%s\n' "$zdir/.zshenv"
            fi
            ;;
    esac
}

# ends_with_newline FILE - an empty file counts
ends_with_newline() {
    [ ! -s "$1" ] || [ "$(tail -c 1 "$1" | wc -l)" -eq 1 ]
}

# add_path - write `env` and make the profiles read it. `env` keeps the list of
# the profiles that did not exist, for the uninstall.
add_path() {
    line=$FLY_LINE
    bin=$(in_shell "$ROOT/current/bin")
    created=""
    changed=""
    [ -f "$ROOT/env" ] && created=$(sed -n 's/^# created: //p' "$ROOT/env")

    profiles > "$WORK/profiles"
    while IFS= read -r file; do
        if [ -f "$file" ] && grep -Fqx -- "$line" "$file"; then
            continue
        fi
        [ -e "$file" ] || new_file=1
        # a last line without its newline stays so: the uninstall gives it back
        if [ -f "$file" ] && ! ends_with_newline "$file"; then
            format='\n%s'
        else
            format='%s\n'
        fi
        if ! printf "$format" "$line" 2> /dev/null >> "$file"; then
            warn "$file cannot be written: add this line to it yourself
  $line"
            new_file=0
            continue
        fi
        if [ "${new_file:-0}" -eq 1 ]; then
            created="$created
$file"
            new_file=0
        fi
        changed="$changed
  $file"
    done < "$WORK/profiles"

    {
        say "$ENV_TITLE"
        say "# The shell profiles read it; \`fly uninstall --all\` takes it away."
        printf '%s\n' "$created" | sed -n 's/^\(..*\)$/# created: \1/p'
        say "case \":\$PATH:\" in"
        say "    *\":$bin:\"*) ;;"
        say "    *) export PATH=\"$bin:\$PATH\" ;;"
        say "esac"
    } > "$WORK/env"
    mv -f "$WORK/env" "$ROOT/env" || die "cannot write $ROOT/env"

    fish=$(fish_dir)
    fish_wanted=0
    case "${SHELL:-}" in
        */fish) fish_wanted=1 ;;
    esac
    [ -d "$fish" ] && fish_wanted=1
    if [ "$fish_wanted" -eq 1 ] && [ ! -e "$fish/conf.d/flylang.fish" ]; then
        if mkdir -p "$fish/conf.d" && {
            say "$ENV_TITLE"
            say "if not contains -- \"$bin\" \$PATH"
            say "    set -gx PATH \"$bin\" \$PATH"
            say "end"
        } > "$fish/conf.d/flylang.fish"; then
            changed="$changed
  $fish/conf.d/flylang.fish"
        fi
    fi

    if [ -n "$changed" ]; then
        say "Added $ROOT/current/bin to PATH in:$changed"
        say "Open a new shell, or run:  . \"$ROOT/env\""
    fi
}

# remove_path - take the line out of every profile, as it was before
remove_path() {
    zdir=${ZDOTDIR:-$HOME}
    changed=""
    created=""
    [ -f "$ROOT/env" ] && created=$(sed -n 's/^# created: //p' "$ROOT/env")
    {
        for name in .profile .bash_profile .bash_login .bashrc; do
            say "$HOME/$name"
        done
        say "$zdir/.zshenv"
        [ -z "$created" ] || printf '%s\n' "$created"
    } | sort -u > "$WORK/profiles"
    while IFS= read -r file; do
        [ -f "$file" ] && grep -Fqx -- "$FLY_LINE" "$file" || continue
        # the other lines, the last one with a newline only if the file ends with one
        end=""
        ends_with_newline "$file" && end="newline"
        LC_ALL=C awk -v end="$end" 'BEGIN { line = ENVIRON["FLY_LINE"] }
            $0 != line { printf "%s%s", sep, $0; sep = "\n"; some = 1 }
            END { if (some && end != "") printf "\n" }' "$file" > "$WORK/profile" || die "cannot read $file"
        # written in place: the file keeps its mode, its owner and the link it may be
        cat "$WORK/profile" > "$file" || die "cannot write $file"
        if [ ! -s "$file" ] && printf '%s\n' "$created" | grep -Fqx -- "$file"; then
            rm -f "${file:?}"
        fi
        changed="$changed
  $file"
    done < "$WORK/profiles"

    conf="$(fish_dir)/conf.d/flylang.fish"
    if [ -f "$conf" ] && [ "$(head -n 1 "$conf")" = "$ENV_TITLE" ]; then
        rm -f "${conf:?}"
        changed="$changed
  $conf"
    fi
    if [ -f "$ROOT/env" ] && [ "$(head -n 1 "$ROOT/env")" = "$ENV_TITLE" ]; then
        rm -f "${ROOT:?}/env"
    fi
    if [ -n "$changed" ]; then
        say "Took Fly out of PATH in:$changed"
    fi
}

# warn_other_fly - another fly that comes first in this shell
warn_other_fly() {
    other=$(command -v fly 2> /dev/null) || return 0
    case "$other" in
        "$ROOT"/*) ;;
        /*)
            warn "another fly is on PATH: $other"
            warn "in a new shell, \`command -v fly\` says which one comes first"
            ;;
    esac
}

# -- install, use, uninstall --------------------------------------------------

cleanup() {
    if [ -n "$WORK" ]; then
        rm -rf "${WORK:?}"
    fi
    WORK=""
    # what a failed first install made; a directory with something in it stays
    rmdir "$ROOT/versions" 2> /dev/null
    rmdir "$ROOT" 2> /dev/null
    return 0
}

# start_work - a directory of its own for what is being done, on the disk of
# the installation, so that a move is a rename
start_work() {
    mkdir -p "$ROOT" || die "cannot create $ROOT"
    WORK=$(mktemp -d "$ROOT/.installing.XXXXXX") || die "cannot write in $ROOT"
    trap cleanup EXIT
    trap 'exit 130' INT
    trap 'exit 143' TERM HUP
}

# check_current - `current` is a link, or is not there
check_current() {
    if [ -e "$ROOT/current" ] && [ ! -L "$ROOT/current" ]; then
        die "$ROOT/current is not a link the installer made: nothing was changed"
    fi
}

# stop_registry - the local registry is a program of a version installed here
# (fly-lang/fly#510): before that version goes, or another one becomes the current
# one, a fly is asked to stop it, the newest first. 0.22.0 does not know the command
# and only says so. Nothing is said, and nothing stops if it does not stop.
stop_registry() {
    for name in $(installed_versions | sort -t . -k 1,1nr -k 2,2nr -k 3,3nr); do
        [ -f "$ROOT/registry/server" ] || return 0
        at_least "$name" "$COMMANDS_VERSION" || return 0
        FLYLANG_HOME="$ROOT" "$ROOT/versions/$name/bin/fly" registry stop > /dev/null 2>&1 < /dev/null
    done
    return 0
}

# switch_to V - make V the current version. The new link takes the place of the
# old one in one step, where `mv` can do it (GNU: -T, macOS: -h).
switch_to() {
    check_current
    stop_registry
    ln -s "versions/$1" "$WORK/current" || die "cannot create a link in $ROOT"
    mv -fT "$WORK/current" "$ROOT/current" 2> /dev/null \
        || mv -fh "$WORK/current" "$ROOT/current" 2> /dev/null \
        || ln -sfn "versions/$1" "$ROOT/current" \
        || die "cannot change $ROOT/current"
    [ "$(current_version)" = "$1" ] || die "cannot change $ROOT/current"
}

# say_commands V - the versions before the commands need the script again
say_commands() {
    if ! at_least "$1" "$COMMANDS_VERSION"; then
        say "Fly $1 has no \`fly upgrade\`, \`versions\`, \`use\` and \`uninstall\` (they start with $COMMANDS_VERSION):"
        say "to change version or to remove Fly, run the install command again ($INSTALL_PAGE)."
    fi
}

# download_version V - V from the release (or --from) into versions/V
download_version() {
    archive="fly-$1-$PLATFORM.tar.gz"
    source="${FROM:-$REPO_URL/releases/download/v$1}"
    say "Downloading Fly $1 for $PLATFORM ..."
    fetch "$source/SHA256SUMS" "$WORK/SHA256SUMS" || die "cannot download $source/SHA256SUMS (is $1 a release of Fly?)"
    fetch "$source/$archive" "$WORK/$archive" progress || die "cannot download $source/$archive"
    check_sum "$WORK/$archive" "$archive" "$WORK/SHA256SUMS"
    check_attestation "$WORK/$archive" "$archive" "$1"

    mkdir "$WORK/new" || die "cannot write in $ROOT"
    tar -xzf "$WORK/$archive" -C "$WORK/new" || die "cannot unpack $archive"
    out=$("$WORK/new/bin/fly" --version 2>&1 < /dev/null) || die "the fly of $archive does not run here:
$out"
    case "$out" in
        "fly version $1 "* | "fly version $1") ;;
        *) die "$archive holds another version: $out" ;;
    esac
    say "$1" > "$WORK/new/$MARKER" || die "cannot write in $ROOT"
    mkdir -p "$ROOT/versions" || die "cannot write in $ROOT"
    [ ! -e "$ROOT/versions/$1" ] || die "$ROOT/versions/$1 appeared meanwhile: nothing was changed"
    mv "$WORK/new" "$ROOT/versions/$1" || die "cannot write in $ROOT/versions"
}

# install_version V - V installed and current, downloaded only when it is not here
install_version() {
    at_least "$1" "$OLDEST_VERSION" \
        || die "the installer covers Fly $OLDEST_VERSION and later; for $1 follow the manual steps on $INSTALL_PAGE"
    # (an archive from --from is taken as it is: the tests give one of any version)
    if [ -z "$FROM" ] && [ "$PLATFORM" = "linux-aarch64" ] && ! at_least "$1" "$AARCH64_VERSION"; then
        die "Fly has releases for Linux on aarch64 from $AARCH64_VERSION; $1 has none"
    fi
    check_current
    if is_ours "$1"; then
        if [ "$(current_version)" = "$1" ]; then
            say "Fly $1 is already installed and current."
            return 0
        fi
        switch_to "$1"
        say "Fly $1 was already installed: it is now the current version."
        return 0
    fi
    if [ -e "$ROOT/versions/$1" ] || [ -L "$ROOT/versions/$1" ]; then
        die "$ROOT/versions/$1 exists and the installer did not make it: move it away first"
    fi
    before=$(current_version)
    download_version "$1"
    switch_to "$1"
    say "Fly $1 is installed in $ROOT/versions/$1 and is the current version."
    [ -z "$before" ] || say "Fly $before is still installed."
}

# wanted_version - the one asked for, or the latest
wanted_version() {
    if [ -n "$VERSION" ]; then
        printf '%s\n' "$VERSION"
    elif [ -n "$FROM" ]; then
        # the version whose archive for this system SHA256SUMS names
        fetch "$FROM/SHA256SUMS" "$WORK/SHA256SUMS" || return 1
        sed -n "s/.*[ *]fly-\([0-9.]*\)-$PLATFORM\.tar\.gz.*/\1/p" "$WORK/SHA256SUMS" | head -n 1
    else
        latest_version
    fi
}

cmd_install() {
    detect_platform
    start_work
    version=$(wanted_version) && is_version "$version" || die "cannot find the latest version of Fly"
    install_version "$version"
    if [ "$MODIFY_PATH" -eq 1 ]; then
        add_path
    elif [ ! -f "$ROOT/env" ]; then
        say "PATH was not changed: fly is in $ROOT/current/bin"
    fi
    say_commands "$version"
    if [ -n "${FLYLANG_HOME:-}" ]; then
        say "Keep FLYLANG_HOME set to $ROOT, or fly keeps its registry in ~/.flylang."
    fi
    warn_other_fly
    warn_linker
}

cmd_upgrade() {
    detect_platform
    start_work
    version=$(wanted_version) && is_version "$version" || die "cannot find the latest version of Fly"
    now=$(current_version)
    if [ "$now" = "$version" ]; then
        say "Fly $now is the latest version."
        return 0
    fi
    if [ -n "$now" ] && at_least "$now" "$version"; then
        say "Fly $now is later than the latest release, $version: nothing was changed."
        return 0
    fi
    install_version "$version"
    say_commands "$version"
}

# cmd_platform - the archive of TARGET_PLATFORM for VERSION into
# platforms/VERSION/TARGET_PLATFORM, checked like an install, and for a Linux
# platform the archive of its system files into its sysroot/ (fly-lang/fly#537).
# Its programs are for another system: what is checked is that it holds the
# runtime to link. Each part is downloaded only when it is not there.
cmd_platform() {
    case "$TARGET_PLATFORM" in
        linux-x86_64 | linux-aarch64 | win-x64) ;;
        macos-arm64)
            [ "$(uname -s)" = "Darwin" ] || die "a program for macos-arm64 is built on a Mac: the SDK of macOS may be used on a Mac only"
            ;;
        *) die "Fly builds for linux-x86_64, linux-aarch64 and win-x64 (macos-arm64 on a Mac), not '$TARGET_PLATFORM'" ;;
    esac
    dir="$ROOT/platforms/$VERSION/$TARGET_PLATFORM"
    sysroot=""
    case "$TARGET_PLATFORM" in
        linux-*) sysroot="fly-$VERSION-sysroot-$TARGET_PLATFORM.tar.gz" ;;
    esac
    if [ -f "$dir/$MARKER" ] && { [ -z "$sysroot" ] || [ -f "$dir/sysroot/$MARKER" ]; }; then
        say "Fly $VERSION for $TARGET_PLATFORM is already in $dir."
        return 0
    fi
    [ -f "$dir/$MARKER" ] || [ ! -e "$dir" ] || die "$dir exists and the installer did not make it: move it away first"
    [ -z "$sysroot" ] || [ ! -e "$dir/sysroot" ] || [ -f "$dir/sysroot/$MARKER" ] \
        || die "$dir/sysroot exists and the installer did not make it: move it away first"
    start_work
    source="${FROM:-$REPO_URL/releases/download/v$VERSION}"
    say "Downloading Fly $VERSION for $TARGET_PLATFORM ..."
    fetch "$source/SHA256SUMS" "$WORK/SHA256SUMS" || die "cannot download $source/SHA256SUMS (is $VERSION a release of Fly?)"
    if [ ! -f "$dir/$MARKER" ]; then
        case "$TARGET_PLATFORM" in
            win-x64) archive="fly-$VERSION-$TARGET_PLATFORM.zip" ;;
            *) archive="fly-$VERSION-$TARGET_PLATFORM.tar.gz" ;;
        esac
        fetch "$source/$archive" "$WORK/$archive" progress || die "cannot download $source/$archive"
        check_sum "$WORK/$archive" "$archive" "$WORK/SHA256SUMS"
        check_attestation "$WORK/$archive" "$archive" "$VERSION"
        mkdir "$WORK/new" || die "cannot write in $ROOT"
        case "$archive" in
            *.zip) unzip_to "$WORK/$archive" "$WORK/new" ;;
            *) tar -xzf "$WORK/$archive" -C "$WORK/new" || die "cannot unpack $archive" ;;
        esac
        [ -f "$WORK/new/lib/fly_runtime_lib.a" ] || [ -f "$WORK/new/lib/fly_runtime_lib.lib" ] \
            || die "$archive has no lib/fly_runtime_lib: it is not a release of Fly"
        say "$VERSION" > "$WORK/new/$MARKER" || die "cannot write in $ROOT"
        mkdir -p "$ROOT/platforms/$VERSION" || die "cannot write in $ROOT"
        mv "$WORK/new" "$dir" || die "cannot write in $ROOT/platforms"
    fi
    if [ -n "$sysroot" ] && [ ! -f "$dir/sysroot/$MARKER" ]; then
        fetch "$source/$sysroot" "$WORK/$sysroot" progress || die "cannot download $source/$sysroot"
        check_sum "$WORK/$sysroot" "$sysroot" "$WORK/SHA256SUMS"
        check_attestation "$WORK/$sysroot" "$sysroot" "$VERSION"
        mkdir "$WORK/sysroot" || die "cannot write in $ROOT"
        tar -xzf "$WORK/$sysroot" -C "$WORK/sysroot" || die "cannot unpack $sysroot"
        [ -f "$WORK/sysroot/licenses/README" ] || die "$sysroot holds no system files of Fly"
        say "$VERSION" > "$WORK/sysroot/$MARKER" || die "cannot write in $ROOT"
        rm -rf "$dir/sysroot"
        mv "$WORK/sysroot" "$dir/sysroot" || die "cannot write in $dir"
    fi
    say "Fly $VERSION for $TARGET_PLATFORM is in $dir."
}

# unzip_to ZIP DIR - the zip archive (the release of Windows) unpacked into DIR:
# by unzip, or by the tar of macOS and BSD (bsdtar reads zip), or by Python.
unzip_to() {
    if has unzip; then
        unzip -q "$1" -d "$2" || die "cannot unpack $1"
    elif tar --version 2> /dev/null | grep -q bsdtar; then
        tar -xf "$1" -C "$2" || die "cannot unpack $1"
    elif has python3; then
        python3 -I -m zipfile -e "$1" "$2" || die "cannot unpack $1"
    else
        die "unzip is needed to unpack the release of Windows (on Debian and Ubuntu: apt install unzip)"
    fi
}

cmd_use() {
    if ! is_ours "$VERSION"; then
        die "Fly $VERSION is not installed (\`fly versions\` lists the installed ones). To install it:
  curl -fsSL https://flylang.org/install.sh | sh -s -- --version $VERSION"
    fi
    if [ "$(current_version)" = "$VERSION" ]; then
        say "Fly $VERSION is already the current version."
        return 0
    fi
    start_work
    switch_to "$VERSION"
    say "Fly $VERSION is now the current version."
    say_commands "$VERSION"
}

cmd_list() {
    now=$(current_version)
    installed_versions | while IFS= read -r name; do
        if [ "$name" = "$now" ]; then
            say "* $name (current)"
        else
            say "  $name"
        fi
    done
}

# remove_version V - first out of the way in one step, then deleted
remove_version() {
    mv "$ROOT/versions/$1" "$WORK/old-$1" || die "cannot remove $ROOT/versions/$1"
    rm -rf "${WORK:?}/old-${1:?}"
}

# remove_platforms V - the other platforms unpacked for V (--platform), if any
remove_platforms() {
    [ -d "$ROOT/platforms/$1" ] || return 0
    mv "$ROOT/platforms/$1" "$WORK/platforms-$1" || die "cannot remove $ROOT/platforms/$1"
    rm -rf "${WORK:?}/platforms-${1:?}"
}

cmd_uninstall_one() {
    is_ours "$VERSION" || die "Fly $VERSION is not installed, or the installer did not install it: nothing was removed"
    if [ "$(current_version)" = "$VERSION" ]; then
        die "Fly $VERSION is the current version: choose another one first (\`fly use\`), or remove all of Fly (\`fly uninstall --all\`)"
    fi
    stop_registry
    start_work
    remove_version "$VERSION"
    remove_platforms "$VERSION"
    say "Removed Fly $VERSION."
}

cmd_uninstall_all() {
    list=$(installed_versions)
    if [ -z "$list" ] && [ -z "$(current_version)" ] && [ ! -f "$ROOT/env" ]; then
        die "there is no Fly made by the installer in $ROOT: nothing was removed"
    fi
    stop_registry
    start_work
    remove_path
    if [ -n "$(current_version)" ]; then
        rm -f "${ROOT:?}/current"
    fi
    for name in $list; do
        remove_version "$name"
        remove_platforms "$name"
        say "Removed Fly $name."
    done
    for dir in "$ROOT"/versions/* "$ROOT/current"; do
        if [ -e "$dir" ] || [ -L "$dir" ]; then
            warn "$dir stays: the installer did not make it"
        fi
    done
    rmdir "$ROOT/platforms" 2> /dev/null || true
    if [ -d "$ROOT/registry" ]; then
        say "The local registry stays in $ROOT/registry: delete it if you do not need it."
    fi
    # what a release up to 0.22 downloaded
    if [ -d "$ROOT/cache" ]; then
        say "The package cache stays in $ROOT/cache: delete it if you do not need it."
    fi
}

# -- the command line ---------------------------------------------------------

# same_dir A B - are the two names of one directory?
same_dir() {
    a=$(CDPATH= cd -P -- "$1" 2> /dev/null && pwd -P) || return 1
    b=$(CDPATH= cd -P -- "$2" 2> /dev/null && pwd -P) || return 1
    [ "$a" = "$b" ]
}

main() {
    set -u
    VERSION=""
    FROM="${FLYLANG_INSTALL_FROM:-}"
    MODIFY_PATH=1
    ACTION="install"
    TARGET_PLATFORM=""
    while [ $# -gt 0 ]; do
        case "$1" in
            --version | --from)
                [ $# -ge 2 ] || die "option '$1' requires a value"
                if [ "$1" = "--version" ]; then VERSION="$2"; else FROM="$2"; fi
                [ -n "$2" ] || die "option '$1' requires a value"
                shift
                ;;
            --platform)
                [ $# -ge 2 ] && [ -n "$2" ] || die "option '$1' requires a value"
                ACTION="platform"
                TARGET_PLATFORM="$2"
                shift
                ;;
            --version=?*) VERSION="${1#--version=}" ;;
            --from=?*) FROM="${1#--from=}" ;;
            --no-modify-path) MODIFY_PATH=0 ;;
            --uninstall) ACTION="uninstall" ;;
            --upgrade) ACTION="upgrade" ;;
            --use) ACTION="use" ;;
            --list) ACTION="list" ;;
            --help | -h) usage; return 0 ;;
            *) usage >&2; die "unknown option '$1'" ;;
        esac
        shift
    done
    VERSION="${VERSION#v}"
    FROM="${FROM%/}"
    if [ -n "$VERSION" ] && ! is_version "$VERSION"; then
        die "'$VERSION' is not a version of Fly, such as $COMMANDS_VERSION"
    fi
    if [ "$ACTION" = "use" ] && [ -z "$VERSION" ]; then
        die "--use needs --version"
    fi
    if [ "$ACTION" = "platform" ] && [ -z "$VERSION" ]; then
        die "--platform needs --version"
    fi

    [ -n "${HOME:-}" ] || die "HOME is not set"
    HOME="${HOME%/}"
    ROOT="${FLYLANG_HOME:-$HOME/.flylang}"
    ROOT="${ROOT%/}"
    if [ -n "${FLYLANG_INSTALL_ROOT:-}" ] && ! same_dir "$ROOT" "$FLYLANG_INSTALL_ROOT"; then
        ROOT="$FLYLANG_INSTALL_ROOT"
    fi
    case "$ROOT" in
        /?*) ;;
        *) die "FLYLANG_HOME must be an absolute path, not '$ROOT'" ;;
    esac
    case "$ROOT" in
        *:* | *"
"*) die "PATH cannot hold a directory with ':' or a line end in its name: $ROOT" ;;
    esac
    # the home may have any name: a profile writes it as $HOME
    case "${ROOT#"$HOME"/}" in
        *[\"\$\`\\]*) die "FLYLANG_HOME cannot hold any of \" \$ \` \\ in its name: $ROOT" ;;
    esac
    FLY_LINE=$(profile_line)
    export FLY_LINE

    case "$ACTION" in
        install) cmd_install ;;
        upgrade) cmd_upgrade ;;
        use) cmd_use ;;
        list) cmd_list ;;
        platform) cmd_platform ;;
        uninstall) if [ -n "$VERSION" ]; then cmd_uninstall_one; else cmd_uninstall_all; fi ;;
    esac
}

{
    main "$@"
    exit $?
}
