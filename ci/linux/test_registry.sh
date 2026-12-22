#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_registry.sh - end-to-end test of the local registry (fly-lang/fly#494):
# fly-registry as a program, over real sockets, and `fly` building projects whose
# dependencies it brings. Mirror of ci/windows/test_registry.ps1; see that file
# for the walkthrough.
#
#   corp/   stands for a registry on another machine: releases made here by
#           hand, served by a fly-registry started on a port.
#   home/   is the machine of the developer (FLYLANG_HOME for every `fly` run
#           below). Nobody starts its fly-registry: `fly` does.
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."
. ci/linux/platform.sh

STAGE="${STAGE:-2}"
BIN=".fly/bootstrap/stage$STAGE"
[ -x "$BIN/bin/fly-registry" ] || { echo "error: '$BIN/bin/fly-registry' not found - run ci/linux/stage2.sh first."; exit 1; }
BIN="$(cd "$BIN" && pwd)"
REG="$BIN/bin/fly-registry"
FLY="$BIN/bin/fly"
command -v git > /dev/null 2>&1 || { echo "error: git not found: a git dependency needs it."; exit 1; }
command -v curl > /dev/null 2>&1 || { echo "error: curl not found: this test asks the registry with it."; exit 1; }

D="$BIN/registry_test"
rm -rf "$D"; mkdir -p "$D"
CORP="$D/corp"
HOMEDIR="$D/home"
TMP="$D/tmp"; mkdir -p "$TMP"

failed=0
check() { if [ "$1" -eq 1 ]; then echo "  ok    $2"; else echo "  FAIL  $2"; failed=1; fi; }
yes_if() { if "$@"; then echo 1; else echo 0; fi; }
has() { grep -qF -- "$2" "$1" 2>/dev/null; }

# tree_hash <dir> - the checksum of a package, worked out here and not by the
# code under test: the path of each file (sorted byte by byte) and its SHA-256,
# a line each.
tree_hash() {
    ( cd "$1" && find . -type f | sed 's|^\./||' | LC_ALL=C sort | while IFS= read -r f; do
        printf '%s\nsha256:%s\n' "$f" "$(sha256_of "$f")"
    done ) > "$TMP/lines"
    echo "sha256:$(sha256_of "$TMP/lines")"
}

# write_package <dir> <name> <version> <answer> - a library package: its manifest
# and one source whose answer() returns <answer>.
write_package() {
    local dir="$1" name="$2" version="$3" answer="$4" ns
    ns="$(echo "$name" | tr -d '-')"
    mkdir -p "$dir/src/main"
    cat > "$dir/Manifest.fly" << EOF
class Manifest : fly.meta.Manifest {
    string name = "$name"
    string version = "$version"
    Target[] targets = { { name = "$ns", lib = "static", srcDirs = { "src/main" } } }
}
EOF
    cat > "$dir/src/main/$ns.fly" << EOF
namespace $ns

public int answer() {
    return $answer
}
EOF
}

# new_release <fly home> <name> <version> <answer> - a release made by hand in the
# registry of that directory of Fly; its checksum is left in $RELEASE_HASH.
new_release() {
    local registry="$1/registry" dir
    dir="$registry/packages/$2/$3"
    write_package "$dir/files" "$2" "$3" "$4"
    RELEASE_HASH="$(tree_hash "$dir/files")"
    printf '{"name":"%s","version":"%s","released":true,"hash":"%s"}' "$2" "$3" "$RELEASE_HASH" > "$dir/info"
    printf '1\n' > "$registry/format"
}

# start_registry <fly home> <out file> [args...] - fly-registry in the background
# for that directory of Fly: its pid in $SRV, the address it prints in $URL
# ('' when it never listens).
start_registry() {
    local home="$1" out="$2" tries=0
    shift 2
    FLYLANG_HOME="$home" "$REG" "$@" > "$out" 2>&1 &
    SRV=$!
    URL=""
    while [ -z "$URL" ] && [ "$tries" -lt 200 ]; do
        URL="$(sed -n 's/.*address *: *\(http:[^ ]*\).*/\1/p' "$out" 2>/dev/null | head -1)"
        if [ -z "$URL" ]; then
            kill -0 "$SRV" 2>/dev/null || break
            sleep 0.05
        fi
        tries=$((tries+1))
    done
}

# gone_within <pid> <seconds> - does the process end by itself in that time?
gone_within() {
    local n=0
    while [ "$n" -lt $(($2 * 10)) ]; do
        kill -0 "$1" 2>/dev/null || return 0
        sleep 0.1
        n=$((n+1))
    done
    return 1
}

# fly_in <dir> <log> [args...] - `fly` in that directory, on the machine whose
# directory of Fly is home/; what it printed goes to <log>.
fly_in() {
    local dir="$1" log="$2"
    shift 2
    ( cd "$dir" && FLYLANG_HOME="$HOMEDIR" "$FLY" "$@" > "$log" 2>&1 )
}

# get <url> [token] [method] - the status in $STATUS, the body in $TMP/body.
get() {
    local url="$1" token="${2:-}" method="${3:-GET}"
    if [ -n "$token" ]; then
        STATUS="$(curl -s -o "$TMP/body" -w '%{http_code}' -X "$method" -H "Authorization: Bearer $token" "$url")"
    else
        STATUS="$(curl -s -o "$TMP/body" -w '%{http_code}' -X "$method" "$url")"
    fi
}

count_registries() { pgrep -x fly-registry 2>/dev/null | wc -l | tr -d ' '; }

SERVED=0
cleanup() {
    # nothing started here is left running
    FLYLANG_HOME="$HOMEDIR" "$FLY" registry stop > /dev/null 2>&1
    FLYLANG_HOME="$CORP" "$FLY" registry stop > /dev/null 2>&1
    [ "$SERVED" -ne 0 ] && kill "$SERVED" 2>/dev/null
}
trap cleanup EXIT

# 1. a command line it cannot read stops it before it listens, and the message
# names what is wrong
bad_line() {
    local want="$1"
    shift
    FLYLANG_HOME="$CORP" "$REG" "$@" > "$TMP/bad.out" 2>&1; local rc=$?
    check "$([ $rc -eq 1 ] && has "$TMP/bad.out" "$want" && echo 1 || echo 0)" "fly-registry $* stops: $(tail -1 "$TMP/bad.out")"
}
bad_line "error[bad-idle]" --idle x
bad_line "--port" --port 80
bad_line "'nowhere' is not an address" nowhere
bad_line "is not an address" 127.0.0.1:99999
bad_line "unexpected argument 'extra'" 127.0.0.1:0 extra
check "$([ ! -e "$CORP/registry/lock" ] && echo 1 || echo 0)" "and leaves no registry behind"

# 2. another machine reads the releases of corp
new_release "$CORP" mypkg 1.0.0 10; H100="$RELEASE_HASH"
new_release "$CORP" mypkg 1.1.0 11
new_release "$CORP" mypkg 2.0.0 20
new_release "$CORP" mypkg 1.0.0-RC1 9
start_registry "$CORP" "$TMP/corp.out" 127.0.0.1:0
SERVED=$SRV
U="$URL"
check "$(echo "$U" | grep -qE '^http://127\.0\.0\.1:[0-9]+$' && echo 1 || echo 0)" "a fly-registry started on an address serves it ($U)"
get "$U/packages/mypkg"
check "$([ "$STATUS" = 200 ] && [ "$(cat "$TMP/body")" = '["1.0.0","1.1.0","2.0.0","1.0.0-RC1"]' ] && echo 1 || echo 0)" "the versions of a package, in their order ($(cat "$TMP/body"))"
get "$U/packages/mypkg/1.0.0"
check "$([ "$STATUS" = 200 ] && has "$TMP/body" "\"hash\":\"$H100\"" && has "$TMP/body" '"files":["Manifest.fly","src/main/mypkg.fly"]' && echo 1 || echo 0)" "a version tells its files and their checksum, the one worked out here"
get "$U/packages/mypkg/1.0.0/files/src/main/mypkg.fly"
check "$([ "$STATUS" = 200 ] && cmp -s "$TMP/body" "$CORP/registry/packages/mypkg/1.0.0/files/src/main/mypkg.fly" && echo 1 || echo 0)" "a file comes byte for byte"
get "$U/packages/nothing"
check "$([ "$(cat "$TMP/body")" = '[]' ] && echo 1 || echo 0)" "a package it does not have has no versions"
get "$U/packages/mypkg/9.9.9"
check "$([ "$STATUS" = 404 ] && echo 1 || echo 0)" "a version it does not have is 404"
get "$U/packages/mypkg/1.0.0/files/..%2finfo"
check "$([ "$STATUS" = 400 ] && echo 1 || echo 0)" "a path that leaves the package is 400"
get "$U/packages/mypkg/3.0.0" "" POST
check "$([ "$STATUS" = 405 ] && echo 1 || echo 0)" "nothing is written through /packages"
get "$U/api/status"
check "$([ "$STATUS" = 401 ] && echo 1 || echo 0)" "what fly asks needs the token of the registry"
TOKEN="$(sed 's/.*"token":"\([^"]*\)".*/\1/' "$CORP/registry/server")"
get "$U/api/status" "$TOKEN"
check "$([ "$STATUS" = 200 ] && echo 1 || echo 0)" "which the registry writes next to its address"

# 3. one fly-registry serves a registry
FLYLANG_HOME="$CORP" "$REG" 127.0.0.1:0 > "$TMP/second.out" 2>&1; src=$?
check "$([ $src -eq 0 ] && has "$TMP/second.out" "already runs" && echo 1 || echo 0)" "a second fly-registry on the same registry says it runs already, and ends"
get "$U/api/status" "$TOKEN"
check "$([ "$STATUS" = 200 ] && echo 1 || echo 0)" "and the first one still answers"

# 4. a project with three dependencies, each from its own place
REPO="$D/gitlib"
write_package "$REPO" gitlib 0.0.0 7
gitr() { git -C "$REPO" -c user.name=fly -c user.email=fly@localhost "$@"; }
git -C "$REPO" init --quiet --initial-branch=main
gitr add -A; gitr commit --quiet -m one; gitr tag v1.2.0
new_release "$HOMEDIR" locallib 0.3.0 3; HLOCAL="$RELEASE_HASH"
APP="$D/app"
mkdir -p "$APP/src/main"
write_manifest() {
    cat > "$APP/Manifest.fly" << EOF
class Manifest : fly.meta.Manifest {
    string name = "app"
    string version = "0.1.0"
    Registry[] registries = { { name = "corp", url = "$U" } }
    Dependency[] dependencies = {
        new Dependency("mypkg", "$1", "corp"),
        new Dependency("gitlib", "v1.2.0", "", "$REPO"),
        new Dependency("locallib", "^0.3")
    }
    Target[] targets = { { name = "app", srcDirs = { "src/main" } } }
}
EOF
}
write_manifest '~1.0'
cat > "$APP/src/main/main.fly" << 'EOF'
import fly.os.io
import mypkg
import gitlib
import locallib

void main() {
    io.printLn("mypkg {mypkg.answer()} gitlib {gitlib.answer()} locallib {locallib.answer()}")
}
EOF
EXE="$APP/.fly/debug/app"
LOG="$TMP/fly.log"
fly_in "$APP" "$LOG" build; rc=$?
check "$([ $rc -eq 0 ] && echo 1 || echo 0)" "fly build of a project with a registry, a git and a local dependency ($(tail -1 "$LOG"))"
check "$([ "$("$EXE" 2>&1)" = "mypkg 10 gitlib 7 locallib 3" ] && echo 1 || echo 0)" "the program calls the three ($("$EXE" 2>&1))"
check "$([ -f "$HOMEDIR/registry/server" ] && echo 1 || echo 0)" "fly started the registry of the machine by itself"
check "$(yes_if has "$APP/Lock.fly" "new LockedPackage(\"mypkg\", \"1.0.0\", \"$H100\")")" "Lock.fly holds mypkg 1.0.0 with the checksum of its files"
HGIT="$(tree_hash "$HOMEDIR/registry/packages/gitlib/1.2.0/files")"
check "$(yes_if has "$APP/Lock.fly" "new LockedPackage(\"gitlib\", \"1.2.0\", \"$HGIT\")")" "the version of a git dependency is its tag, v1.2.0 -> 1.2.0"
check "$(yes_if has "$APP/Lock.fly" "new LockedPackage(\"locallib\", \"0.3.0\", \"$HLOCAL\")")" "a dependency with no registry is the release made on this machine"
check "$(! has "$APP/Lock.fly" "git+" && ! has "$APP/Lock.fly" "$U" && echo 1 || echo 0)" "and Lock.fly does not say where a package comes from"
INFO="$HOMEDIR/registry/packages/gitlib/1.2.0/info"
check "$(grep -q '"type": *"git"' "$INFO" && grep -qE '"head": *"[0-9a-f]{40}"' "$INFO" && grep -q '"released": *false' "$INFO" && echo 1 || echo 0)" "the registry keeps where a package came from, and its commit"
fly_in "$APP" "$LOG" build; rc=$?
check "$([ $rc -eq 0 ] && has "$LOG" "up-to-date app" && ! has "$LOG" "wrote Lock.fly" && echo 1 || echo 0)" "a second build finds everything up to date, and leaves Lock.fly alone"

# 5. Lock.fly is followed
write_manifest '^1.0'
fly_in "$APP" "$LOG" build; rc=$?
check "$([ $rc -eq 0 ] && has "$APP/Lock.fly" '"mypkg", "1.0.0"' && echo 1 || echo 0)" "a wider requirement keeps the version Lock.fly holds (1.0.0, not 1.1.0)"
fly_in "$APP" "$LOG" build --update; rc=$?
check "$([ $rc -eq 0 ] && has "$LOG" "updated mypkg 1.0.0 -> 1.1.0" && has "$LOG" "wrote Lock.fly" && echo 1 || echo 0)" "--update takes the newest version the requirement allows, and says so"
check "$([ "$("$EXE" 2>&1)" = "mypkg 11 gitlib 7 locallib 3" ] && echo 1 || echo 0)" "the program is built with it ($("$EXE" 2>&1))"
check "$(! has "$APP/Lock.fly" "RC1" && echo 1 || echo 0)" "an operator never takes a free version (1.0.0-RC1)"

# 6. a tag that was moved: the same version, another content
write_package "$REPO" gitlib 0.0.0 8
gitr commit --quiet -am two; gitr tag -f v1.2.0 > /dev/null
fly_in "$APP" "$LOG" build; rc=$?
check "$([ $rc -eq 0 ] && [ "$("$EXE" 2>&1)" = "mypkg 11 gitlib 7 locallib 3" ] && echo 1 || echo 0)" "a build downloads nothing it has: the registry still holds the package that was locked"
fly_in "$APP" "$LOG" registry clean gitlib 1.2.0; rc=$?
check "$([ $rc -eq 0 ] && has "$LOG" "removed 1 package" && echo 1 || echo 0)" "fly registry clean <name> <version> removes that one ($(tail -1 "$LOG"))"
fly_in "$APP" "$LOG" build; rc=$?
check "$([ $rc -ne 0 ] && has "$LOG" "error[changed-package]: 'gitlib' 1.2.0" && has "$LOG" "--refresh" && echo 1 || echo 0)" "downloaded again, it is not the package Lock.fly holds: the build stops and names --refresh"
check "$(yes_if has "$APP/Lock.fly" "$HGIT")" "and Lock.fly is as it was"
fly_in "$APP" "$LOG" build --refresh; rc=$?
check "$([ $rc -eq 0 ] && has "$LOG" "refreshed gitlib 1.2.0" && ! has "$LOG" "refreshed mypkg" && echo 1 || echo 0)" "--refresh takes it as it is now, with a line for the package that changed"
check "$([ "$("$EXE" 2>&1)" = "mypkg 11 gitlib 8 locallib 3" ] && echo 1 || echo 0)" "and the program has the new content ($("$EXE" 2>&1))"
check "$(! has "$APP/Lock.fly" "$HGIT" && echo 1 || echo 0)" "Lock.fly has its new checksum"

# 7. what cannot be
HEAD_M='class Manifest : fly.meta.Manifest {
    string name = "refused"
    string version = "0.1.0"'
TAIL_M='    Target[] targets = { { name = "refused", srcDirs = { "src/main" } } }
}'
# try_manifest <body lines> <wanted text> <what> [<the head of the diagnostic it must give>]
try_manifest() {
    local dir="$D/refused"
    rm -rf "$dir"; mkdir -p "$dir/src/main"
    printf '%s\n%s\n%s\n' "$HEAD_M" "$1" "$TAIL_M" > "$dir/Manifest.fly"
    printf 'void main() {\n}\n' > "$dir/src/main/main.fly"
    fly_in "$dir" "$LOG" build; local rc=$?
    check "$([ $rc -ne 0 ] && has "$LOG" "$2" && { [ -z "${4:-}" ] || has "$LOG" "$4"; } && echo 1 || echo 0)" "$3 ($(grep -m1 error "$LOG"))"
}
try_manifest "    Dependency[] dependencies = { new Dependency(\"gitlib\", \"main\", \"\", \"$REPO\") }" "'main' is not a tag of" "a git dependency on a branch is an error" "error[dependency-fetch-failed]"
try_manifest "    Dependency[] dependencies = { new Dependency(\"gitlib\", \"^1.2\", \"\", \"$REPO\") }" "is not a tag: a git dependency names one tag" "a git dependency takes no operator"
try_manifest "    Dependency[] dependencies = { new Dependency(\"gitlib\", \"\", \"\", \"$REPO\", \"v1.2.0\") }" "names more than one of" "the tag is the version, not an argument of its own"
try_manifest "    Registry[] registries = { { name = \"corp\", url = \"$U\" } }
    Dependency[] dependencies = { new Dependency(\"locallib\", \"^0.3\", \"corp\") }" "has no version of 'locallib'" "a package its registry does not have is never taken from a release of this machine" "error[no-satisfying-version]"
try_manifest "    Dependency[] dependencies = { new Dependency(\"mypkg\", \"^1.0\") }" "the local registry has no version of 'mypkg'" "nor one the local registry does not have from a server" "error[no-satisfying-version]"
try_manifest "    Registry[] registries = { { name = \"local\", url = \"$U\" } }" "registry 'local' is the local registry of the machine" "no manifest defines a registry named local"
# a Lock.fly an earlier release wrote says where each package comes from, and no format
cat > "$APP/Lock.fly" << 'EOF'
namespace pkg.lock
import fly.meta.*

class Lockfile : fly.meta.Lockfile {
  string flyVersion = "0.22.0"
  string checksum = "sha256:aa"
  LockedPackage[] packages = { new LockedPackage("mypkg", "1.0.0", "registry+http://corp", "", "", "sha256:bb") }
}
EOF
fly_in "$APP" "$LOG" build; rc=$?
check "$([ $rc -ne 0 ] && has "$LOG" "Lock.fly was written by an earlier release of Fly" && has "$LOG" "fly build --update" && echo 1 || echo 0)" "a Lock.fly of an earlier release stops the build, and names --update"
fly_in "$APP" "$LOG" build --update; rc=$?
check "$([ $rc -eq 0 ] && has "$APP/Lock.fly" 'string format = "2"' && has "$APP/Lock.fly" '"mypkg", "1.1.0"' && echo 1 || echo 0)" "which writes it again"
fly_in "$APP" "$LOG" lock; rc=$?
check "$([ $rc -eq 1 ] && has "$LOG" "'fly lock' was removed" && has "$LOG" "fly build --update" && echo 1 || echo 0)" "fly lock is gone, and says what does its work"

# 8. cleaning
fly_in "$APP" "$LOG" registry clean locallib 0.3.0; rc=$?
check "$([ $rc -eq 1 ] && has "$LOG" "is a release made on this machine: it is not removed" && echo 1 || echo 0)" "a release made on this machine is not removed by name"
fly_in "$APP" "$LOG" registry clean; rc=$?
# mypkg 1.0.0 and 1.1.0, and gitlib
check "$([ $rc -eq 0 ] && has "$LOG" "removed 3 packages" && echo 1 || echo 0)" "fly registry clean removes everything that was downloaded ($(tail -1 "$LOG"))"
check "$([ "$(ls "$HOMEDIR/registry/packages" | tr '\n' ' ')" = "locallib " ] && echo 1 || echo 0)" "and leaves the release where it is ($(ls "$HOMEDIR/registry/packages" | tr '\n' ' '))"
fly_in "$APP" "$LOG" build; rc=$?
check "$([ $rc -eq 0 ] && [ "$("$EXE" 2>&1)" = "mypkg 11 gitlib 8 locallib 3" ] && echo 1 || echo 0)" "the next build downloads again what Lock.fly holds"

# 9. a download that fails leaves nothing
BARE="$D/nomanifest"
mkdir -p "$BARE"
printf 'not a package\n' > "$BARE/readme.txt"
git -C "$BARE" init --quiet --initial-branch=main
git -C "$BARE" -c user.name=fly -c user.email=fly@localhost add -A
git -C "$BARE" -c user.name=fly -c user.email=fly@localhost commit --quiet -m one
git -C "$BARE" tag v1.0.0
try_manifest "    Dependency[] dependencies = { new Dependency(\"nomanifest\", \"v1.0.0\", \"\", \"$BARE\") }" "has no Manifest.fly" "a repository that is no package is an error" "error[dependency-fetch-failed]"
check "$([ ! -e "$HOMEDIR/registry/packages/nomanifest" ] && [ -z "$(ls -A "$HOMEDIR/registry/tmp")" ] && echo 1 || echo 0)" "and nothing of it is left in the registry"

# 9b. a package of the registry whose manifest cannot be used (fly-lang/fly#564): a
# release made by hand with another Manifest.fly, or none (no text)
# set_release_manifest <name> <version> [<text of Manifest.fly>]
set_release_manifest() {
    local dir="$HOMEDIR/registry/packages/$1/$2"
    new_release "$HOMEDIR" "$1" "$2" 1
    if [ $# -lt 3 ]; then rm -f "$dir/files/Manifest.fly"; else printf '%s\n' "$3" > "$dir/files/Manifest.fly"; fi
    local hash; hash="$(tree_hash "$dir/files")"
    printf '{"name":"%s","version":"%s","released":true,"hash":"%s"}' "$1" "$2" "$hash" > "$dir/info"
}
PKG_HEAD='class Manifest : fly.meta.Manifest {
    string version = "1.0.0"'
PKG_TAIL='    Target[] targets = { { name = "pkg", lib = "static", srcDirs = { "src/main" } } }
}'
set_release_manifest badfield 1.0.0 "$PKG_HEAD
    string name = \"badfield\"
    string nmae = \"x\"
$PKG_TAIL"
try_manifest "    Dependency[] dependencies = { new Dependency(\"badfield\", \"^1.0\") }" "'badfield'" "a package whose manifest is not valid is an error" "error[fetched-manifest-not-valid]"
set_release_manifest noclass 1.0.0 'class Settings {
}'
try_manifest "    Dependency[] dependencies = { new Dependency(\"noclass\", \"^1.0\") }" "'noclass'" "a package whose manifest declares no manifest is an error" "error[fetched-manifest-unreadable]"
set_release_manifest gone 1.0.0
try_manifest "    Dependency[] dependencies = { new Dependency(\"gone\", \"^1.0\") }" "'gone'" "a package of the registry with no Manifest.fly is an error" "error[fetched-no-manifest]"
set_release_manifest relgit 1.0.0 "$PKG_HEAD
    string name = \"relgit\"
    Dependency[] dependencies = { new Dependency(\"gitlib\", \"v1.2.0\", \"\", \"../gitlib\") }
$PKG_TAIL"
try_manifest "    Dependency[] dependencies = { new Dependency(\"relgit\", \"^1.0\") }" "'../gitlib'" "a package that names a git repository by a relative path is an error" "error[relative-git-url]"
set_release_manifest usescorp 1.0.0 "$PKG_HEAD
    string name = \"usescorp\"
    Registry[] registries = { { name = \"corp\", url = \"$U\" } }
    Dependency[] dependencies = { new Dependency(\"mypkg\", \"^1.0\", \"corp\") }
$PKG_TAIL"
try_manifest "    Dependency[] dependencies = { new Dependency(\"usescorp\", \"^1.0\") }" "'corp'" "a package that takes a dependency from a registry the project does not declare is an error" "error[unknown-dependency-registry]"
REPO2="$D/gitlib2"
git clone --quiet "$REPO" "$REPO2"
set_release_manifest usesgit 1.0.0 "$PKG_HEAD
    string name = \"usesgit\"
    Dependency[] dependencies = { new Dependency(\"gitlib\", \"v1.2.0\", \"\", \"$REPO2\") }
$PKG_TAIL"
try_manifest "    Dependency[] dependencies = {
        new Dependency(\"gitlib\", \"v1.2.0\", \"\", \"$REPO\"),
        new Dependency(\"usesgit\", \"^1.0\")
    }" "'gitlib'" "one package from two repositories is a conflict" "error[version-conflict]"

# 10. two builds at once, with no registry running
fly_in "$APP" "$LOG" registry stop; rc=$?
check "$([ $rc -eq 0 ] && has "$LOG" "the local registry stopped" && [ ! -e "$HOMEDIR/registry/server" ] && echo 1 || echo 0)" "fly registry stop stops it"
fly_in "$APP" "$LOG" registry stop; rc=$?
check "$([ $rc -eq 0 ] && has "$LOG" "is not running" && echo 1 || echo 0)" "and says so when none runs"
APP2="$D/app2"
cp -R "$APP" "$APP2"
rm -rf "$APP/.fly" "$APP2/.fly"
fly_in "$APP" "$LOG" registry clean
fly_in "$APP" "$LOG" registry stop
before="$(count_registries)"
( cd "$APP" && FLYLANG_HOME="$HOMEDIR" "$FLY" build > build.out 2>&1 ) & p1=$!
( cd "$APP2" && FLYLANG_HOME="$HOMEDIR" "$FLY" build > build.out 2>&1 ) & p2=$!
wait "$p1"; r1=$?
wait "$p2"; r2=$?
check "$([ $r1 -eq 0 ] && [ $r2 -eq 0 ] && echo 1 || echo 0)" "two builds at once that download the same packages both succeed ($(grep -m1 error "$APP/build.out" "$APP2/build.out"))"
after="$(count_registries)"
check "$([ $((after - before)) -eq 1 ] && echo 1 || echo 0)" "and one fly-registry serves them ($((after - before)))"
check "$([ "$("$APP2/.fly/debug/app" 2>&1)" = "mypkg 11 gitlib 8 locallib 3" ] && echo 1 || echo 0)" "each has its program"
fly_in "$APP" "$LOG" registry stop

# 11. started with --idle it stops by itself
IDLE="$D/idle"
start_registry "$IDLE" "$TMP/idle.out" --idle 2
check "$([ -n "$URL" ] && echo 1 || echo 0)" "a fly-registry started with --idle 2 serves"
if gone_within "$SRV" 15; then
    wait "$SRV"; irc=$?
    check "$([ $irc -eq 0 ] && [ ! -e "$IDLE/registry/server" ] && [ ! -e "$IDLE/registry/lock" ] && echo 1 || echo 0)" "and is gone after the time with no request, with nothing left to say it runs"
else
    kill "$SRV" 2>/dev/null
    check 0 "and is gone after the time with no request"
fi

# 12. fly release (fly-lang/fly#495): a release of a project in the local registry,
# holding Manifest.fly, Lock.fly and src/, or what the manifest lists (fly-lang/fly#509)
LIB="$D/mylib"
mkdir -p "$LIB/src/main" "$LIB/src/test"
# write_lib <version> <answer> [extra manifest line]
write_lib() {
    {
        printf 'class Manifest : fly.meta.Manifest {\n    string name = "mylib"\n    string version = "%s"\n' "$1"
        [ -n "${3:-}" ] && printf '%s\n' "$3"
        printf '    Target[] targets = { { name = "mylib", lib = "static", srcDirs = { "src/main" } } }\n}\n'
    } > "$LIB/Manifest.fly"
    printf 'namespace mylib\n\npublic int answer() {\n    return %s\n}\n' "$2" > "$LIB/src/main/mylib.fly"
}
# released <version> - the files of that release, sorted, on one line ('' when there is none)
released() {
    local root="$HOMEDIR/registry/packages/mylib/$1/files"
    [ -d "$root" ] || { echo ""; return; }
    ( cd "$root" && find . -type f | sed 's|^\./||' | LC_ALL=C sort | tr '\n' ' ' | sed 's/ $//' )
}
write_lib 0.5.0 5
cat > "$LIB/src/test/AnswerSuite.fly" << 'EOF'
import mylib
import fly.assert

suite AnswerSuite {

    void answerTest() {
        case "the answer": {
            assert.assertEqI(mylib.answer(), 5, 1)
        }
    }
}
EOF
printf 'mine\n' > "$LIB/notes.txt"
printf '.fly/\n' > "$LIB/.gitignore"
fly_in "$LIB" "$LOG" release; rc=$?
check "$([ $rc -eq 0 ] && has "$LOG" "released mylib 0.5.0 in the local registry" && echo 1 || echo 0)" "fly release makes a release of the project ($(tail -1 "$LOG"))"
check "$([ "$(released 0.5.0)" = "Manifest.fly src/main/mylib.fly src/test/AnswerSuite.fly" ] && echo 1 || echo 0)" "it holds Manifest.fly and src/, the tests among them, and no other file of the project ($(released 0.5.0))"
RELHASH="$(tree_hash "$HOMEDIR/registry/packages/mylib/0.5.0/files")"
RELINFO="$HOMEDIR/registry/packages/mylib/0.5.0/info"
check "$(grep -q '"released": *true' "$RELINFO" && has "$RELINFO" "$RELHASH" && echo 1 || echo 0)" "the registry knows it as a release made here, with the checksum of its files"
USERP="$D/user"
mkdir -p "$USERP/src/main"
cat > "$USERP/Manifest.fly" << 'EOF'
class Manifest : fly.meta.Manifest {
    string name = "user"
    string version = "0.1.0"
    Dependency[] dependencies = { new Dependency("mylib", "^0.5") }
    Target[] targets = { { name = "user", srcDirs = { "src/main" } } }
}
EOF
printf 'import fly.os.io\nimport mylib\n\nvoid main() {\n    io.printLn("mylib {mylib.answer()}")\n}\n' > "$USERP/src/main/main.fly"
fly_in "$USERP" "$LOG" build; rc=$?
check "$([ $rc -eq 0 ] && [ "$("$USERP/.fly/debug/user" 2>&1)" = "mylib 5" ] && echo 1 || echo 0)" "another project of the machine uses it at once"
fly_in "$LIB" "$LOG" release; rc=$?
check "$([ $rc -ne 0 ] && has "$LOG" "'mylib' 0.5.0 is already released: 'fly release --override' replaces it" && has "$LOG" "error[registry-refused]" && echo 1 || echo 0)" "a version already released is an error"
check "$(yes_if has "$RELINFO" "$RELHASH")" "and changes nothing"
printf 'namespace mylib\n\npublic int more() {\n    return 1\n}\n' > "$LIB/src/main/extra.fly"
fly_in "$LIB" "$LOG" release --override; rc=$?
check "$([ $rc -eq 0 ] && has "$LOG" "warning[release-replaced]: mylib 0.5.0" && echo 1 || echo 0)" "--override replaces it, with a warning"
check "$(released 0.5.0 | grep -q 'src/main/extra.fly' && echo 1 || echo 0)" "and the release is the new one"
# what stops a release: nothing is written
write_lib 0.6.0 5 '    Dependency[] dependencies = { new Dependency("gitlib", "", "", "", "../gitlib") }'
fly_in "$LIB" "$LOG" release; rc=$?
check "$([ $rc -ne 0 ] && has "$LOG" "dependency 'gitlib' is a directory of this machine" && [ -z "$(released 0.6.0)" ] && echo 1 || echo 0)" "a dependency on a directory stops the release"
write_lib 0.6.0 6
fly_in "$LIB" "$LOG" release; rc=$?
check "$([ $rc -ne 0 ] && has "$LOG" "the tests of the project do not pass: no release was made" && [ -z "$(released 0.6.0)" ] && echo 1 || echo 0)" "a test that fails stops the release"
write_lib 0.6.0 5
printf 'namespace mylib\n\npublic int more() {\n    return nothing\n}\n' > "$LIB/src/main/extra.fly"
fly_in "$LIB" "$LOG" release; rc=$?
check "$([ $rc -ne 0 ] && has "$LOG" "the project does not build: no release was made" && [ -z "$(released 0.6.0)" ] && echo 1 || echo 0)" "a project that does not build stops the release"
rm -f "$LIB/src/main/extra.fly"
# changes that are not committed give a warning
gitl() { git -C "$LIB" -c user.name=fly -c user.email=fly@localhost "$@"; }
git -C "$LIB" init --quiet --initial-branch=main
gitl add -A; gitl commit --quiet -m one
fly_in "$LIB" "$LOG" release; rc=$?
check "$([ $rc -eq 0 ] && ! has "$LOG" "not committed" && echo 1 || echo 0)" "with everything committed in git the release says nothing more"
printf 'changed\n' > "$LIB/notes.txt"
fly_in "$LIB" "$LOG" release --override; rc=$?
check "$([ $rc -eq 0 ] && has "$LOG" "warning[release-uncommitted]" && echo 1 || echo 0)" "changes that are not committed give a warning, and the release is made"
# the manifest says what a release holds
write_lib 0.7.0 5 '    string[] release = { "src/main", "notes.txt" }'
fly_in "$LIB" "$LOG" release; rc=$?
check "$([ $rc -eq 0 ] && [ "$(released 0.7.0)" = "Manifest.fly notes.txt src/main/mylib.fly" ] && echo 1 || echo 0)" "a manifest that lists what a release holds is followed ($(released 0.7.0))"
write_lib 0.8.0 5 '    string[] release = { "src/main", "../gitlib" }'
fly_in "$LIB" "$LOG" release; rc=$?
check "$([ $rc -ne 0 ] && has "$LOG" "names '../gitlib', which is not inside the project" && [ -z "$(released 0.8.0)" ] && echo 1 || echo 0)" "a path outside the project stops the release"
write_lib 0.8.0 5 '    string[] release = { "src/main", "nothing" }'
fly_in "$LIB" "$LOG" release; rc=$?
check "$([ $rc -ne 0 ] && has "$LOG" "names 'nothing', which the project does not have" && [ -z "$(released 0.8.0)" ] && echo 1 || echo 0)" "and so does one the project does not have"

# 13. fly registry start and list, and the page (fly-lang/fly#496)
fly_in "$APP" "$LOG" registry stop
fly_in "$APP" "$LOG" registry start; rc=$?
PAGE="$(sed -n 's/.*the local registry runs at \(http:\/\/127\.0\.0\.1:[0-9]*\).*/\1/p' "$LOG" | head -1)"
check "$([ $rc -eq 0 ] && [ -n "$PAGE" ] && echo 1 || echo 0)" "fly registry start starts it on 127.0.0.1 and says where its page is ($(tail -1 "$LOG"))"
check "$(grep -q '"idle":0' "$HOMEDIR/registry/server" && echo 1 || echo 0)" "one started by hand runs until it is stopped"
fly_in "$APP" "$LOG" registry start; rc=$?
check "$([ $rc -eq 0 ] && has "$LOG" "the local registry already runs at $PAGE" && echo 1 || echo 0)" "a second start says it runs already"
fly_in "$APP" "$LOG" registry start 127.0.0.1:1; rc=$?
check "$([ $rc -eq 1 ] && has "$LOG" "'fly registry stop' stops it" && has "$LOG" "error[registry-runs-elsewhere]" && echo 1 || echo 0)" "asked for another address while it runs, it says how to stop it"
fly_in "$APP" "$LOG" registry list; rc=$?
check "$([ $rc -eq 0 ] && grep -qE 'mylib +0\.5\.0 +released here' "$LOG" && grep -qE 'gitlib +1\.2\.0 +downloaded' "$LOG" && grep -qE 'locallib +0\.3\.0 +released here' "$LOG" && echo 1 || echo 0)" "fly registry list tells the releases made here from what was downloaded"
fly_in "$APP" "$LOG" registry list gitlib; rc=$?
check "$([ $rc -eq 0 ] && grep -qE 'repository +[^ ]+gitlib \(git\)' "$LOG" && grep -qE 'head +[0-9a-f]{40}' "$LOG" && grep -qE 'hash +sha256:[0-9a-f]{64}' "$LOG" && ! has "$LOG" "mylib" && echo 1 || echo 0)" "fly registry list <name> shows where a package came from, its commit and its checksum"
fly_in "$APP" "$LOG" registry list nothing; rc=$?
check "$([ $rc -eq 1 ] && has "$LOG" "error[package-not-found]: no package 'nothing' in the local registry" && echo 1 || echo 0)" "a package that is not there is an error"
get "$PAGE/"
check "$([ "$STATUS" = 200 ] && has "$TMP/body" "released here" && has "$TMP/body" "downloaded" && has "$TMP/body" "gitlib" && ! has "$TMP/body" "<script" && echo 1 || echo 0)" "the page shows the same, with no token and no script"
get "$PAGE/" "" POST
check "$([ "$STATUS" = 405 ] && echo 1 || echo 0)" "and takes nothing"
fly_in "$APP" "$LOG" registry stop
# an address that is taken: the one corp listens on
fly_in "$APP" "$LOG" registry start "${U#http://}"; rc=$?
check "$([ $rc -eq 1 ] && has "$LOG" "the local registry did not start: cannot listen on" && echo 1 || echo 0)" "an address that is taken is told at once ($(tail -1 "$LOG"))"
check "$([ ! -e "$HOMEDIR/registry/server" ] && [ ! -e "$HOMEDIR/registry/lock" ] && echo 1 || echo 0)" "and nothing is left running"

# 14. the checksums are verified (fly-lang/fly#224)
check "$([ "$H100" = "sha256:f8fded3f6a807e71db7f7d34aaacb182a43b4dd0e4dbf530b4ab29fd1e3665a2" ] && echo 1 || echo 0)" "the same package has the same checksum on every system ($H100)"
fly_in "$APP" "$LOG" verify; rc=$?
check "$([ $rc -eq 0 ] && grep -qE 'ok +mypkg 1\.1\.0' "$LOG" && grep -qE 'ok +gitlib 1\.2\.0' "$LOG" && grep -qE 'ok +locallib 0\.3\.0' "$LOG" && echo 1 || echo 0)" "fly verify checks every package of the project"
TAMPERED="$HOMEDIR/registry/packages/gitlib/1.2.0/files/src/main/gitlib.fly"
cp "$TAMPERED" "$TMP/was.fly"
sed 's/return 8/return 666/' "$TMP/was.fly" > "$TAMPERED"
fly_in "$APP" "$LOG" verify; rc=$?
check "$([ $rc -eq 1 ] && grep -qE 'CHANGED +gitlib 1\.2\.0' "$LOG" && grep -qE 'ok +mypkg 1\.1\.0' "$LOG" && has "$LOG" "error[packages-changed]: 1 package is not what Lock.fly holds" && echo 1 || echo 0)" "a file of a package changed on the disk fails fly verify, which names the package"
fly_in "$APP" "$LOG" build; rc=$?
check "$([ $rc -ne 0 ] && has "$LOG" "error[changed-package]: 'gitlib' 1.2.0" && echo 1 || echo 0)" "and fails the build"
fly_in "$APP" "$LOG" build --refresh; rc=$?
fly_in "$APP" "$TMP/verify.log" verify; vrc=$?
check "$([ $rc -eq 0 ] && ! has "$LOG" "refreshed" && [ $vrc -eq 0 ] && cmp -s "$TAMPERED" "$TMP/was.fly" && echo 1 || echo 0)" "--refresh downloads it again as it was: Lock.fly has nothing to change"
fly_in "$APP" "$LOG" registry clean gitlib 1.2.0
fly_in "$APP" "$LOG" verify; rc=$?
check "$([ $rc -eq 1 ] && grep -qE 'missing +gitlib 1\.2\.0' "$LOG" && has "$LOG" "error[packages-changed]" && echo 1 || echo 0)" "a package that is not in the registry is told, and nothing is downloaded for it"
check "$([ ! -e "$HOMEDIR/registry/packages/gitlib" ] && echo 1 || echo 0)" "fly verify writes nothing"
fly_in "$APP" "$LOG" registry stop

if [ "$failed" -ne 0 ]; then echo "test_registry: FAILED"; exit 1; fi
echo "test_registry: all checks passed"
exit 0
