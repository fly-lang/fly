#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_installer.sh - tools/installer/install.sh and the commands that run it,
# `fly upgrade`, `versions`, `use` and `uninstall` (fly-lang/fly#261), on Linux
# and macOS.
#
# The stage is packed as a release is, and the script installs it from there
# (--from) into a home of its own, with a space and letters outside ASCII in its
# name; small stand-ins make the other versions. Under two shells each:
#   1. install: fly runs in a new shell and builds a program; the same install
#      again downloads nothing and leaves the profiles alone;
#   2. fly upgrade, with a program of the old version running; versions, use and
#      uninstall, and what they refuse; the local registry stops first;
#   3. an archive or a SHA256SUMS that was changed, a missing line, a failed
#      attestation: the install fails and the version before still works;
#   4. sh, bash, zsh and fish find fly (zsh and fish where they are installed; a
#      GitHub runner must have them both on Linux, zsh on macOS);
#   5. uninstall: no Fly, the profiles as they were, to the byte; the registry and
#      what others put there stay;
#   6. a script cut half-way runs nothing.
# Nothing of this machine is touched: the home and PATH are temporary.
# Run from stage2.sh (STAGE=2 by default). Exit 0 = all checks passed.
# -----------------------------------------------------------------------------
set -euo pipefail
cd "$(dirname "$0")/../.."
. ci/linux/platform.sh

STAGE="${STAGE:-2}"
R="$(cd ".fly/bootstrap/stage$STAGE" && pwd)"
SCRIPT="$PWD/tools/installer/install.sh"
mkdir -p .fly/bootstrap/test
T="$(cd .fly/bootstrap/test && pwd)/installer"
rm -rf "${T:?}"
mkdir -p "$T"
V="$(bash ci/version.sh)"
NEW=99.1.0
OLD=0.17.9
P="$HOST_PLATFORM"

fail() {
    echo "  FAIL  $1"
    [ $# -lt 2 ] || printf '%s\n' "$2"
    exit 1
}
ok() { echo "  ok    $1"; }
# wants TEXT WHAT PART... - TEXT holds every PART
wants() {
    local text="$1" what="$2" part
    shift 2
    for part in "$@"; do
        case "$text" in
            *"$part"*) ;;
            *) fail "$what (wanted: $part)" "$text" ;;
        esac
    done
}

cmp -s "$R/lib/install.sh" "$SCRIPT" || fail "lib/install.sh is not tools/installer/install.sh: the release has no copy of the installer"

# -- the releases ---------------------------------------------------------------
# sums DIR - SHA256SUMS of the archive in DIR, as release.yml writes it
sums() {
    local f
    for f in "$1"/*.tar.gz; do
        printf '%s  %s\n' "$(sha256_of "$f")" "$(basename "$f")"
    done > "$1/SHA256SUMS"
}
mkdir -p "$T/rel-$V"
# the stage, without what a release leaves out; at the lowest compression
tar -cf - -C "$R" --exclude lib/compiler bin lib | gzip -1 > "$T/rel-$V/fly-$V-$P.tar.gz"
# a stand-in for the system files of this platform, for --platform (fly-lang/fly#537),
# and for the release of Windows (a zip): what is checked is there
mkdir -p "$T/tree-sysroot/licenses" "$T/tree-win/lib"
echo stand-in > "$T/tree-sysroot/licenses/README"
tar -czf "$T/rel-$V/fly-$V-sysroot-$P.tar.gz" -C "$T/tree-sysroot" licenses
echo stand-in > "$T/tree-win/lib/fly_runtime_lib.lib"
(cd "$T/tree-win" && python3 -I -m zipfile -c "$T/rel-$V/fly-$V-win-x64.zip" lib)
sums "$T/rel-$V"
printf '%s  %s\n' "$(sha256_of "$T/rel-$V/fly-$V-win-x64.zip")" "fly-$V-win-x64.zip" >> "$T/rel-$V/SHA256SUMS"
# stand_in VERSION [SAYS] - another version: a fly that only says its version
stand_in() {
    mkdir -p "$T/tree-$1/bin" "$T/rel-$1"
    printf '#!/bin/sh\necho "fly version %s (a stand-in)"\n' "${2:-$1}" > "$T/tree-$1/bin/fly"
    chmod +x "$T/tree-$1/bin/fly"
    tar -czf "$T/rel-$1/fly-$1-$P.tar.gz" -C "$T/tree-$1" bin
    sums "$T/rel-$1"
}
stand_in "$NEW"
stand_in "$OLD"
stand_in 99.2.0 99.0.0

mkdir -p "$T/gh"
cat > "$T/gh/gh" << 'GH'
#!/bin/sh
case "$1 $2 $3" in
    "auth status "*) exit "$FAKE_GH_AUTH" ;;
    *" --help") exit 0 ;;
esac
echo "fake gh: $*"
exit "$FAKE_GH_VERIFY"
GH
chmod +x "$T/gh/gh"

# -- how it is run ----------------------------------------------------------------
# PATH of the tests: the system's, without a `gh` that may be there
farm() {
    mkdir -p "$1"
    for dir in /usr/bin /bin /usr/sbin /sbin; do
        ln -s "$dir"/* "$1/" 2> /dev/null || true
    done
}
BASE=/usr/bin:/bin:/usr/sbin:/sbin
if [ -e /usr/bin/gh ]; then
    BASE="$T/sys"
    farm "$BASE"
    rm -f "${T:?}/sys/gh"
fi
mkfifo "$T/waits"
exec 9<> "$T/waits"
H=""
LOGIN_SHELL=/bin/sh
# run_in NAME=VALUE... COMMAND... - with the temporary home; what it wrote, then rc=<code>
run_in() {
    local out rc=0
    out="$(cd "$H" && env -i HOME="$H" PATH="$BASE" SHELL="$LOGIN_SHELL" LANG="${LANG:-C.UTF-8}" TMPDIR="${TMPDIR:-/tmp}" "$@" 2>&1 < /dev/null)" || rc=$?
    printf '%s\nrc=%s\n' "$out" "$rc"
}
script() { run_in "${EXTRA[@]}" "$SH" "$SCRIPT" "$@"; }
EXTRA=(X=)
now() { if [ -L "$F/current" ]; then basename "$(readlink "$F/current")"; fi; }
no_leftover() {
    local left
    left="$(find "$F" -maxdepth 1 -name '.installing.*' 2> /dev/null)"
    [ -z "$left" ] || fail "$1 left $left behind"
}

round=0
shells="/bin/sh /bin/bash"                  # dash and bash on Debian and Ubuntu
is_macos && shells="/bin/sh /bin/dash"      # bash 3.2 and dash
for SH in $shells; do
    round=$((round + 1))
    echo "  $SH"
    H="$T/h$round Zoë ž"
    F="$H/.flylang"
    mkdir -p "$H"
    # the profiles of a user: one with no newline at its end, one that is a link,
    # one that only its owner reads
    printf 'export A=1\n# the last line has no newline' > "$H/.bashrc"
    mkdir "$H/dotfiles"
    printf '[ -f ~/.bashrc ] && . ~/.bashrc\n' > "$H/dotfiles/bash_profile"
    ln -s dotfiles/bash_profile "$H/.bash_profile"
    printf '# zsh\n\n' > "$H/.zshrc"
    mkdir -p "$H/.config/fish"
    chmod 600 "$H/.bashrc"
    mkdir "$T/before$round"
    cp -Rp "$H/." "$T/before$round/"
    if [ $round = 2 ]; then
        # a home reached through a link: the profiles keep the name the user has for it
        ln -s "$H" "$T/link$round"
        H="$T/link$round"
        F="$H/.flylang"
    fi

    # 1. install
    t="$(script --from "$T/rel-$V")"
    wants "$t" "installing $V" "Fly $V is installed in $F/versions/$V" "$H/.profile" "$H/.bashrc" rc=0
    no_leftover "the install"
    for c in "/bin/sh -lc" "/bin/bash -lc" "/bin/bash -ic"; do
        wants "$(run_in $c 'fly --version')" "fly --version in $c" "fly version $V " rc=0
    done
    seen="sh, bash"
    for s in zsh fish; do
        if at="$(command -v $s)"; then
            wants "$(run_in "$at" -c 'fly --version')" "fly --version in $s" "fly version $V " rc=0
            seen="$seen, $s"
        elif [ "${GITHUB_ACTIONS:-}" = true ] && { [ $s = zsh ] || ! is_macos; }; then
            fail "$s is not installed on this runner"
        fi
    done
    ok "$seen find fly $V in a new shell"
    mkdir "$H/my project"
    t="$(run_in /bin/sh -lc 'cd "my project" && fly init --name hello && fly run')"
    wants "$t" "building and running a program in the new home" "Hello, world!" rc=0
    ok "the installed fly builds and runs a program under '$(basename "$H")'"

    # a project with a dependency builds; the local registry is in ~/.flylang, and
    # `fly clean` leaves it alone
    mkdir -p "$H/greet/src"
    printf 'namespace greet\n\npublic string word() {\n    return "hello from greet"\n}\n' > "$H/greet/src/greet.fly"
    cat > "$H/greet/Manifest.fly" << 'MANIFEST'
class Manifest : fly.meta.Manifest {
    string name = "greet"
    string version = "1.0.0"
    Target[] targets = { { name = "greet", lib = "static", srcDirs = { "src" } } }
}
MANIFEST
    cat > "$H/my project/Manifest.fly" << 'MANIFEST'
class Manifest : fly.meta.Manifest {
    string name = "hello"
    string version = "0.1.0"
    Dependency[] dependencies = { new Dependency("greet", "", "", "", "../greet") }
    Target[] targets = { { name = "hello", srcDirs = { "src" } } }
}
MANIFEST
    printf 'import fly.os.io\nimport greet\n\nvoid main() {\n    io.printLn(greet.word())\n}\n' > "$H/my project/src/main.fly"
    wants "$(run_in /bin/sh -lc 'cd "my project" && fly run')" "a project with a dependency" "hello from greet" rc=0
    [ ! -e "$H/.fly" ] || fail "a build wrote in ~/.fly"
    mkdir -p "$F/registry"
    echo x > "$F/registry/kept"
    wants "$(run_in /bin/sh -lc 'cd "my project" && fly clean')" "fly clean" rc=0
    [ -f "$F/registry/kept" ] || fail "fly clean deleted the local registry"
    rm -rf "${F:?}/registry"
    ok "a project with a dependency builds, and fly clean leaves the local registry alone"

    # the same again, with no archive to download
    mkdir "$T/again$round"
    cp "$T/rel-$V/SHA256SUMS" "$T/again$round/"
    cp -Rp "$H/.bashrc" "$T/bashrc$round"
    wants "$(script --from "$T/again$round")" "the same install again" "Fly $V is already installed and current" rc=0
    cmp -s "$H/.bashrc" "$T/bashrc$round" || fail "the same install again changed .bashrc"
    [ "$(grep -c 'current/bin:\$PATH' "$F/env")" = 1 ] || fail "env after the same install" "$(cat "$F/env")"
    ok "the same install again downloads nothing and leaves the profiles alone"

    # 2. the commands
    fly="$F/current/bin/fly"
    "$F/current/bin/fly-lsp" < "$T/waits" > /dev/null 2>&1 &      # it waits for its client
    running=$!
    t="$(run_in FLYLANG_INSTALL_FROM="$T/rel-$NEW" "$fly" upgrade)"
    wants "$t" "fly upgrade" "Fly $NEW is installed in" "Fly $V is still installed" "Checked the SHA-256 only" rc=0
    kill -0 "$running" 2> /dev/null || fail "the running program of the old version ended"
    [ "$(now)" = "$NEW" ] || fail "current is $(now) after fly upgrade"
    wants "$(run_in /bin/sh -lc 'fly --version')" "the new version in a new shell" "fly version $NEW "
    ok "fly upgrade, with a program of the old version running"
    kill "$running" 2> /dev/null || true
    wait "$running" 2> /dev/null || true

    # the stand-in has no commands: the real one, from its own directory
    fly="$F/versions/$V/bin/fly"
    wants "$(run_in "$fly" versions)" "fly versions" "  $V" "* $NEW (current)" rc=0
    wants "$(run_in "$fly" use "$V")" "fly use" "Fly $V is now the current version" rc=0
    fly="$F/current/bin/fly"

    # the local registry is a program of the version that goes: `fly use` stops it
    # (fly-lang/fly#510). `registry stop` says what it finds, and leaves none running
    wants "$(run_in "$fly" registry start)" "fly registry start" "the local registry runs at" rc=0
    wants "$(run_in "$fly" use "$NEW")" "fly use with the registry running" "Fly $NEW is now the current version" rc=0
    fly="$F/versions/$V/bin/fly"
    wants "$(run_in "$fly" registry stop)" "the registry after fly use" "the local registry is not running" rc=0
    # the script run by itself does the same
    wants "$(run_in "$fly" use "$V")" "fly use, back" "Fly $V is now the current version" rc=0
    wants "$(run_in "$fly" registry start)" "fly registry start, again" "the local registry runs at" rc=0
    wants "$(script --from "$T/rel-$NEW")" "the script with the registry running" "Fly $NEW was already installed" rc=0
    wants "$(run_in "$fly" registry stop)" "the registry after the script" "the local registry is not running" rc=0
    wants "$(run_in "$fly" use "$V")" "fly use, back again" "Fly $V is now the current version" rc=0
    fly="$F/current/bin/fly"
    rm -rf "${F:?}/registry"
    ok "fly use, and the script, stop the local registry of the version that goes"

    # a build keeps the version it started with when `current` changes meanwhile: the
    # stand-in has no lib, so a file taken from it fails the build
    rm -rf "${H:?}/my project/.fly"
    run_in /bin/sh -c 'cd "my project" && exec "$0" build' "$fly" > "$T/build.log" &
    building=$!
    while kill -0 "$building" 2> /dev/null && [ ! -e "$H/my project/.fly" ]; do sleep 0.01; done
    kill -0 "$building" 2> /dev/null || fail "the build ended before the version changed" "$(cat "$T/build.log")"
    ln -sfn "versions/$NEW" "$F/current"
    wait "$building"
    wants "$(cat "$T/build.log")" "a build during which the version changed" rc=0
    ln -sfn "versions/$V" "$F/current"
    wants "$(run_in /bin/sh -c 'cd "my project" && exec "$0" run' "$fly")" "the program of that build" "hello from greet" rc=0
    ok "a build keeps its version when the current one changes meanwhile"

    wants "$(run_in "$fly" use "$V")" "fly use of the current version" "already the current version" rc=0
    wants "$(run_in "$fly" use 1.2.3)" "fly use of an unknown version" "Fly 1.2.3 is not installed" rc=1
    wants "$(run_in "$fly" use ../x)" "fly use of a path" "is not a version" rc=1
    wants "$(run_in "$fly" use)" "fly use alone" "usage: fly use" rc=1
    wants "$(run_in "$fly" uninstall)" "fly uninstall alone" "usage: fly uninstall" rc=1
    wants "$(run_in "$fly" uninstall "$V")" "uninstalling the current version" "is the current version" rc=1
    wants "$(run_in "$fly" uninstall 1.2.3)" "uninstalling an unknown version" "nothing was removed" rc=1
    wants "$(run_in FLYLANG_INSTALL_FROM="$T/rel-$V" "$fly" upgrade)" "fly upgrade with nothing newer" "Fly $V is the latest version" rc=0
    wants "$(run_in FLYLANG_INSTALL_FROM="$T/rel-$OLD" "$fly" upgrade)" "fly upgrade never goes back" "nothing was changed" rc=0
    wants "$(run_in "$fly" uninstall "$NEW")" "fly uninstall" "Removed Fly $NEW" rc=0
    [ ! -e "$F/versions/$NEW" ] || fail "versions/$NEW is still there"
    [ "$(now)" = "$V" ] || fail "current is $(now) after the commands"
    cmp -s "$H/.bashrc" "$T/bashrc$round" || fail "a command changed .bashrc"
    ok "fly versions, use and uninstall, and what they refuse"

    for c in upgrade versions "use $V" "uninstall $V" "uninstall --all"; do
        wants "$(run_in "$R/bin/fly" $c)" "fly $c of a fly not installed" "the installer did not install this fly" rc=1
    done
    ok "a fly that the script did not install changes nothing"

    # 3. what must not be installed
    refused() {
        local t
        t="$(script --from "$1")"
        wants "$t" "$3" "$2" rc=1
        [ "$(now)" = "$V" ] && [ ! -e "$F/versions/$NEW" ] || fail "$3 changed the installation"
        wants "$(run_in /bin/sh -lc 'fly --version')" "the version before, after $3" "fly version $V "
        no_leftover "$3"
    }
    bad="$T/bad$round"
    file="fly-$NEW-$P.tar.gz"
    cp -R "$T/rel-$NEW" "$bad"
    printf 'x' >> "$bad/$file"
    refused "$bad" "is not the one in SHA256SUMS" "a changed archive"
    cp "$T/rel-$NEW/$file" "$bad/"
    awk '{ print (substr($1, 1, 1) == "a" ? "b" : "a") substr($1, 2) "  " $2 }' "$T/rel-$NEW/SHA256SUMS" > "$bad/SHA256SUMS"
    refused "$bad" "is not the one in SHA256SUMS" "a changed SHA256SUMS"
    printf 'nothing  %s\n' "$file" > "$bad/SHA256SUMS"
    refused "$bad" "no valid line" "a SHA256SUMS with no hash"
    sed "s/$file/other.tar.gz/" "$T/rel-$NEW/SHA256SUMS" > "$bad/SHA256SUMS"
    wants "$(script --from "$bad" --version "$NEW")" "a SHA256SUMS without the archive" "has no line for" rc=1
    rm "$T/bad$round/SHA256SUMS"
    wants "$(script --from "$bad" --version "$NEW")" "a release without SHA256SUMS" "cannot download" rc=1
    refused "$T/rel-99.2.0" "holds another version" "an archive of another version"
    for bogus in 0.16.0 1.2 1.2.3.4 latest "1.2.3;x" ""; do
        wants "$(script --version "$bogus" --from "$T/rel-$V")" "version '$bogus'" rc=1
    done
    # a system with no tool that computes a hash
    farm "$T/nosha$round"
    rm -f "${T:?}/nosha$round/sha256sum" "${T:?}/nosha$round/shasum" "${T:?}/nosha$round/openssl"
    EXTRA=(PATH="$T/nosha$round")
    refused "$T/rel-$NEW" "no tool here computes a SHA-256" "a system without sha256sum, shasum and openssl"
    EXTRA=(X=)
    ok "a changed archive or SHA256SUMS, a missing line, another version inside, no hash tool, a version before 0.17.0: refused"

    EXTRA=(PATH="$T/gh:$BASE" FAKE_GH_AUTH=0 FAKE_GH_VERIFY=1)
    refused "$T/rel-$NEW" "does not verify" "a failed attestation"
    wants "$(script --from "$T/rel-$NEW")" "what gh is asked" "fake gh: attestation verify" "-R fly-lang/fly"
    EXTRA=(PATH="$T/gh:$BASE" FAKE_GH_AUTH=1 FAKE_GH_VERIFY=1)
    wants "$(script --from "$T/rel-$NEW")" "gh not signed in" "SHA-256 only" "signed in" rc=0
    EXTRA=(X=)
    wants "$(script --from "$T/rel-$V" --version "$V")" "back with the script" "was already installed" rc=0
    wants "$(script --uninstall --version "$NEW")" "removing one version with the script" "Removed Fly $NEW" rc=0
    EXTRA=(PATH="$T/gh:$BASE" FAKE_GH_AUTH=0 FAKE_GH_VERIFY=0)
    wants "$(script --from "$T/rel-$NEW")" "a good attestation" "Checked the SHA-256 and the attestation" rc=0
    EXTRA=(X=)
    ok "the attestation: checked when gh is signed in, a failed one stops the install"

    # the release of another platform, which `fly build --platform` links
    # (fly-lang/fly#227): this machine's archive stands in for it
    if ! is_macos; then
        wants "$(script --platform "$P" --from "$T/rel-$V")" "--platform without a version" "--platform needs --version" rc=1
        wants "$(script --platform beos --version "$V" --from "$T/rel-$V")" "--platform beos" "Fly builds for" rc=1
        wants "$(script --platform macos-arm64 --version "$V" --from "$T/rel-$V")" "--platform macos-arm64" \
            "is built on a Mac" rc=1
        wants "$(script --platform "$P" --version "$NEW" --from "$T/rel-$NEW")" "--platform of an archive with no runtime" \
            "has no lib/fly_runtime_lib" rc=1
        [ ! -e "$F/platforms/$NEW" ] || fail "a refused --platform left platforms/$NEW"
        before="$(now)"
        wants "$(script --platform "$P" --version "$V" --from "$T/rel-$V")" "--platform" "for $P is in" rc=0
        [ -f "$F/platforms/$V/$P/lib/fly_runtime_lib.a" ] || fail "--platform left no platforms/$V/$P/lib/fly_runtime_lib.a"
        [ "$(now)" = "$before" ] || fail "--platform changed the current version"
        [ -f "$F/platforms/$V/$P/sysroot/licenses/README" ] || fail "--platform left no sysroot/licenses/README"
        wants "$(script --platform "$P" --version "$V" --from "$T/rel-$V")" "--platform again" "already in" rc=0
        rm -rf "$F/platforms/$V/$P/sysroot"
        wants "$(script --platform "$P" --version "$V" --from "$T/rel-$V")" "--platform without its system files" \
            "for $P is in" rc=0
        [ -f "$F/platforms/$V/$P/sysroot/licenses/README" ] || fail "--platform did not bring the system files back"
        wants "$(script --platform win-x64 --version "$V" --from "$T/rel-$V")" "--platform win-x64" "for win-x64 is in" rc=0
        [ -f "$F/platforms/$V/win-x64/lib/fly_runtime_lib.lib" ] || fail "--platform win-x64 left no lib/fly_runtime_lib.lib"
        [ ! -e "$F/platforms/$V/win-x64/sysroot" ] || fail "--platform win-x64 made a sysroot/"
        no_leftover "--platform"
        ok "--platform: another platform's release and its system files into platforms/, checked like an install"
    fi

    wants "$(script --from "$T/rel-$OLD")" "a version before the commands" "Fly $OLD is installed" "Fly $OLD has no \`fly upgrade\`" rc=0
    wants "$(script --from "$T/rel-$V")" "the way back from it" "Fly $V was already installed" rc=0
    ok "a version before 0.22.0: the script says it has no commands, and is the way back"

    # 5. uninstall; first with the script run by itself while the registry runs, and
    # $NEW, which has no such command, asked before $V
    wants "$(script --from "$T/rel-$NEW")" "a version with no registry" "Fly $NEW" rc=0
    wants "$(script --from "$T/rel-$V")" "back to the version with the registry" "Fly $V was already installed" rc=0
    wants "$(run_in "$F/current/bin/fly" registry start)" "fly registry start before the uninstall" "the local registry runs at" rc=0
    t="$(script --uninstall)"
    served=no
    [ ! -f "$F/registry/server" ] || served=yes
    wants "$(run_in "$R/bin/fly" registry stop)" "fly registry stop of the stage" rc=0
    [ $served = no ] || fail "the registry still runs after the script removed Fly" "$t"
    wants "$t" "removing Fly with the script" "Removed Fly $V" "The local registry stays" rc=0
    no_leftover "removing Fly with the script"
    rm -rf "${F:?}/registry"
    wants "$(script --from "$T/rel-$V")" "installing again" "Fly $V is installed in" rc=0
    ok "the script removes Fly while the local registry runs"
    mkdir -p "$F/registry/packages" "$F/versions/1.2.3"
    echo x > "$F/registry/packages/x"
    echo mine > "$F/versions/1.2.3/mine.txt"
    wants "$(script --from "$T/rel-$V" --version 1.2.3)" "a version directory of others" "the installer did not make it" rc=1
    t="$(run_in "$F/current/bin/fly" uninstall --all)"
    wants "$t" "fly uninstall --all" "Removed Fly $V" "1.2.3 stays" "The local registry stays" rc=0
    no_leftover "fly uninstall --all"
    left="$(cd "$F" && find . ! -type d | sort | tr '\n' ' ')"
    [ "$left" = "./registry/packages/x ./versions/1.2.3/mine.txt " ] || fail "fly uninstall --all left" "$left"
    rm -rf "${H:?}/my project" "${H:?}/greet"
    mv "$F" "$T/flylang$round"
    rmdir "$H/.config/fish/conf.d"
    # bash, zsh or fly may leave files of their own (a history, a cache)
    for f in .profile .bashrc .bash_profile .bash_login .zshenv .zshrc .config/fish dotfiles; do
        if [ -e "$T/before$round/$f" ] || [ -e "$H/$f" ]; then
            diff -r "$T/before$round/$f" "$H/$f" > "$T/diff" 2>&1 || fail "$f after the uninstall" "$(cat "$T/diff")"
        fi
    done
    [ -L "$H/.bash_profile" ] || fail ".bash_profile is no longer a link"
    [ -z "$(find "$H/.bashrc" ! -perm 600)" ] || fail ".bashrc changed its mode"
    wants "$(script --uninstall)" "a second uninstall" "nothing was removed" rc=1
    ok "uninstall: no Fly, the profiles as they were; the registry and what the installer did not make stay"

    # a directory of someone else's, named by FLYLANG_HOME
    mine="$T/mine$round"
    mkdir -p "$mine/versions/$V" "$mine/current"
    echo mine > "$mine/versions/$V/mine.txt"
    EXTRA=(FLYLANG_HOME="$mine")
    wants "$(script --uninstall)" "uninstalling a directory of others" "nothing was removed" rc=1
    wants "$(script --uninstall --version "$V")" "uninstalling a version of others" "nothing was removed" rc=1
    wants "$(script --from "$T/rel-$NEW")" "installing over a current of others" "is not a link the installer made" rc=1
    [ -f "$mine/versions/$V/mine.txt" ] || fail "a file of others is gone"
    EXTRA=(FLYLANG_HOME=relative/dir)
    wants "$(script --from "$T/rel-$NEW")" "a relative FLYLANG_HOME" "must be an absolute path" rc=1
    ok "what the installer did not make is neither removed nor written over"

    # curl | sh, in a FLYLANG_HOME outside the home, with no profile touched
    f2="$T/other $round"
    EXTRA=(FLYLANG_HOME="$f2" FLYLANG_INSTALL_FROM="$T/rel-$NEW")
    piped() { run_in "${EXTRA[@]}" PIPED="$1" "$SH" -c 'shift; cat "$PIPED" | "$0" -s -- "$@"' "$SH" x "${@:2}"; }
    wants "$(piped "$SCRIPT" --no-modify-path)" "curl | sh" "Fly $NEW is installed in $f2" "PATH was not changed" "Keep FLYLANG_HOME set" rc=0
    [ ! -e "$H/.profile" ] && [ ! -e "$f2/env" ] || fail "--no-modify-path wrote a profile"
    wants "$(piped "$SCRIPT")" "PATH added later" "already installed" "$H/.profile" rc=0
    wants "$(run_in /bin/sh -lc 'fly --version')" "fly in a FLYLANG_HOME outside the home" "fly version $NEW "
    wants "$(piped "$SCRIPT" --uninstall)" "curl | sh --uninstall" rc=0
    [ ! -e "$f2" ] && [ ! -e "$H/.profile" ] || fail "the uninstall left $f2 or .profile"
    EXTRA=(FLYLANG_HOME="$f2" FLYLANG_INSTALL_FROM="$T/none")
    wants "$(piped "$SCRIPT")" "a failed first install" rc=1
    [ ! -e "$f2" ] || fail "a failed first install left its directory"
    ok "curl | sh with options, --no-modify-path, a FLYLANG_HOME outside the home"

    # 6. the script cut half-way: the whole one would install
    EXTRA=(FLYLANG_HOME="$f2" FLYLANG_INSTALL_FROM="$T/rel-$NEW")
    size=$(($(wc -c < "$SCRIPT")))
    cuts=0
    for at in $(for i in $(seq 1 40); do echo $((size * i / 41)); done) $(seq $((size - 120)) $((size - 2))); do
        head -c "$at" "$SCRIPT" > "$T/cut.sh"
        piped "$T/cut.sh" > "$T/cut.log"
        [ ! -e "$f2" ] || fail "the script cut at byte $at of $size installed something" "$(cat "$T/cut.log")"
        cuts=$((cuts + 1))
    done
    EXTRA=(X=)
    ok "a script cut at $cuts places runs nothing"
done

rm -rf "${T:?}"
echo "test_installer: all checks passed"
