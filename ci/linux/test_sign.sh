#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_sign.sh - the signatures of fly.crypto with the library of the system
# (fly-lang/fly#472). Linux and macOS; Windows needs no option and no guard:
# test_std runs SignSuite there with the real backend.
#
#   Linux   SignSuite built with --tls, with OpenSSL: test_std builds it without,
#           where it only checks that a key fails with NOT_AVAILABLE. A machine with
#           OpenSSL but not its development package lacks the names the linker
#           looks for (libssl.so, libcrypto.so): they are made here, for this test.
#   macOS   test_std runs SignSuite with the Security framework; what is checked
#           here is that a program that names no key does not load it.
#
# STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."
. ./ci/linux/platform.sh

STAGE="${STAGE:-2}"
FLY="${FLY:-.fly/bootstrap/stage$STAGE/bin/fly}"
[ -x "$FLY" ] || { echo "error: compiler '$FLY' not found."; exit 1; }
FLY="$(cd "$(dirname "$FLY")" && pwd)/$(basename "$FLY")"

OUT="$(mktemp -d "${TMPDIR:-/tmp}/fly_sign.XXXXXX")"
trap 'rm -rf "$OUT"' EXIT

if is_macos; then
    mkdir -p "$OUT/plain" "$OUT/signs"
    printf 'import fly.os.io\n\nvoid main() {\n    io.printLn("plain")\n}\n' > "$OUT/plain/main.fly"
    printf 'import fly.crypto\n\nvoid main() {\n    crypto.SigningKey k = new crypto.SigningKey()\n    delete k\n}\n' \
        > "$OUT/signs/main.fly"
    for p in plain signs; do
        "$FLY" --src-dir "$OUT/$p" -o "$p.out" --out-dir "$OUT" || { echo "error: the program '$p' does not build"; exit 1; }
        "$OUT/$p.out" || { echo "  FAIL  the program '$p' does not run"; exit 1; }
    done
    if otool -L "$OUT/plain.out" | grep -q 'Security.framework'; then
        echo "  FAIL  a program that signs nothing loads the Security framework"
        exit 1
    fi
    echo "  ok    a program that signs nothing does not load the Security framework"
    if ! otool -L "$OUT/signs.out" | grep -q 'Security.framework'; then
        echo "  FAIL  a program with a SigningKey does not load the Security framework"
        exit 1
    fi
    echo "  ok    a program with a SigningKey loads it"
    exit 0
fi

found=""
for d in /usr/lib/x86_64-linux-gnu /lib/x86_64-linux-gnu /usr/lib/aarch64-linux-gnu /usr/lib64 /usr/lib; do
    if [ -e "$d/libcrypto.so.3" ] && [ -e "$d/libssl.so.3" ]; then
        found="$d"
        break
    fi
done
if [ -z "$found" ]; then
    echo "  skip  SignSuite with --tls: no OpenSSL 3 on this machine"
    exit 0
fi
mkdir -p "$OUT/ssl"
ln -s "$found/libcrypto.so.3" "$OUT/ssl/libcrypto.so"
ln -s "$found/libssl.so.3" "$OUT/ssl/libssl.so"

export FLY_TEST_SIGN=1
"$FLY" --suite=SignSuite --src-dir std --tls -L std/lib -L "$OUT/ssl" -o test_sign --out-dir "$OUT" > "$OUT/log" 2>&1
rc=$?
cat "$OUT/log"
if [ "$rc" -ne 0 ]; then
    echo "  FAIL  SignSuite with --tls (exit $rc)"
    exit 1
fi
echo "  ok    SignSuite with --tls, OpenSSL in $found"
exit 0
