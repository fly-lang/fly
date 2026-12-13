#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_shared_tls.sh - --tls with a Fly dynamic library (fly-lang/fly#478).
# Mirror of ci/windows/test_shared_tls.ps1.
#
# A program and the dynamic libraries it links share one runtime, linked by the
# first of them that is built. These cases end with TLS in it:
#   1. --tls given to the program alone;
#   2. nothing with --tls, then the program again with it;
#   3. then a standard library newer than the runtime, and a program without
#      --tls: the runtime is linked again, and keeps TLS;
#   4. a project of `fly build` whose last target has no --tls (ci/tls_probe).
#
# Linux only: macOS has no TLS backend of its own. A machine with OpenSSL but not
# its development package lacks the names the linker looks for: they are made
# here, for this test.
#
# STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."
. ./ci/linux/platform.sh

if is_macos; then
    echo "test_shared_tls: not on macOS, skipped"
    exit 0
fi

STAGE="${STAGE:-2}"
FLY="${FLY:-.fly/bootstrap/stage$STAGE/bin/fly}"
[ -x "$FLY" ] || { echo "error: compiler '$FLY' not found."; exit 1; }
FLY="$(cd "$(dirname "$FLY")" && pwd)/$(basename "$FLY")"

found=""
for d in /usr/lib/x86_64-linux-gnu /lib/x86_64-linux-gnu /usr/lib/aarch64-linux-gnu /usr/lib64 /usr/lib; do
    if [ -e "$d/libcrypto.so.3" ] && [ -e "$d/libssl.so.3" ]; then
        found="$d"
        break
    fi
done
if [ -z "$found" ]; then
    echo "  skip  --tls with a dynamic library: no OpenSSL 3 on this machine"
    exit 0
fi

SRC="$PWD/ci/tls_probe"
OUT="$(mktemp -d "${TMPDIR:-/tmp}/fly_shared_tls.XXXXXX")"
trap 'rm -rf "$OUT"' EXIT
mkdir -p "$OUT/ssl" "$OUT/one" "$OUT/two"
ln -s "$found/libcrypto.so.3" "$OUT/ssl/libcrypto.so"
ln -s "$found/libssl.so.3" "$OUT/ssl/libssl.so"

failed=0
expect() {                               # $1=what  $2=program  $3=wanted output
    local got
    got="$("$2" 2>&1)"
    if [ "$got" = "$3" ]; then
        echo "  ok    $1"
    else
        echo "  FAIL  $1: '$got', not '$3'"
        failed=$((failed + 1))
    fi
}
lib() {                                  # $1=directory, then options
    local dir="$1"; shift
    "$FLY" --lib-dyn "$@" --src-dir "$SRC/greet" -o greet --out-dir "$dir" || exit 1
}
prog() {                                 # $1=directory  $2=program, then options
    local dir="$1" name="$2"; shift 2
    "$FLY" "$@" --src-dir "$SRC/$name" -L "$dir" -L "$OUT/ssl" -o "$name" --out-dir "$dir" || exit 1
}

lib "$OUT/one"
prog "$OUT/one" app --tls
expect "--tls given to the program alone" "$OUT/one/app" "hello, tls true"

lib "$OUT/two"
prog "$OUT/two" app
expect "without --tls there is no TLS" "$OUT/two/app" "hello, tls false"
prog "$OUT/two" app --tls
expect "--tls added to a program already built" "$OUT/two/app" "hello, tls true"

touch -d '2001-01-01' "$OUT/two/libfly_runtime.so"
prog "$OUT/two" plain
[ "$(find "$OUT/two/libfly_runtime.so" -newermt '2002-01-01')" ] || { echo "  FAIL  an old runtime was not linked again"; failed=$((failed + 1)); }
expect "an old runtime, linked again without --tls, keeps TLS" "$OUT/two/app" "hello, tls true"

cp -R "$SRC" "$OUT/proj"
sed -i "s|libDirs = { \"@out\" }, flags|libDirs = { \"@out\", \"$OUT/ssl\" }, flags|" "$OUT/proj/Manifest.fly"
(cd "$OUT/proj" && "$FLY" build) || exit 1
app="$(find "$OUT/proj" -type f -name app | head -1)"
expect "fly build, a target without --tls built last" "$app" "hello, tls true"

if [ "$failed" -ne 0 ]; then
    echo "test_shared_tls: $failed check(s) failed"
    exit 1
fi
exit 0
