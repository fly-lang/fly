#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_sign.sh - the signatures (fly-lang/fly#472) and the encryption
# (fly-lang/fly#473) of fly.crypto with the library of the system. Linux and macOS;
# Windows needs no option and no guard: test_std runs SignSuite and CipherSuite
# there with the real backend.
#
#   Linux   the two suites built with --tls, with OpenSSL: test_std builds it without,
#           where it only checks that a key fails with NOT_AVAILABLE. A machine with
#           OpenSSL but not its development package lacks the names the linker
#           looks for (libssl.so, libcrypto.so): they are made here, for this test.
#   macOS   test_std runs the suites with the Security framework and CryptoKit;
#           what is checked here is that a program loads only the ones it uses.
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
    mkdir -p "$OUT/plain" "$OUT/signs" "$OUT/seals"
    printf 'import fly.os.io\n\nvoid main() {\n    io.printLn("plain")\n}\n' > "$OUT/plain/main.fly"
    printf 'import fly.crypto\n\nvoid main() {\n    crypto.SigningKey k = new crypto.SigningKey()\n    delete k\n}\n' \
        > "$OUT/signs/main.fly"
    printf 'import fly.crypto\n\nvoid main() {\n    crypto.SecretKey k = new crypto.SecretKey()\n    k.open(k.seal("x"))\n    delete k\n}\n' \
        > "$OUT/seals/main.fly"
    for p in plain signs seals; do
        "$FLY" --src-dir "$OUT/$p" -o "$p.out" --out-dir "$OUT" || { echo "error: the program '$p' does not build"; exit 1; }
        env -i "$OUT/$p.out" || { echo "  FAIL  the program '$p' does not run"; exit 1; }
    done
    failed=0
    loads() {                            # $1=program  $2=framework  $3=yes|no
        local got=no
        otool -L "$OUT/$1.out" | grep -q "/$2.framework/" && got=yes
        if [ "$got" = "$3" ]; then
            echo "  ok    the program '$1' loads $2: $3"
        else
            echo "  FAIL  the program '$1' loads $2: $got, not $3"
            failed=1
        fi
    }
    loads plain Security no
    loads plain CryptoKit no
    loads signs Security yes
    loads signs CryptoKit no
    loads seals CryptoKit yes
    foreign="$(otool -L "$OUT/seals.out" | tail -n +2 | awk '{print $1}' | grep -vE '^(/usr/lib/|/System/Library/)')"
    if [ -n "$foreign" ]; then
        echo "  FAIL  a program with a SecretKey needs more than the system: $foreign"
        failed=1
    else
        echo "  ok    a program with a SecretKey needs only libraries of the system"
    fi
    # fly signs and encrypts nothing
    if otool -L "$(dirname "$FLY")/../lib/libfly_runtime.dylib" | grep -qE '/(CryptoKit|Security).framework/'; then
        echo "  FAIL  the shared runtime of fly loads the frameworks of the keys"
        failed=1
    else
        echo "  ok    the shared runtime of fly loads no framework of the keys"
    fi

    # the runtime a program shares with a dynamic library: the keys are in it only
    # once a program names them, and stay
    mkdir -p "$OUT/greet" "$OUT/hello" "$OUT/dyn"
    printf 'namespace probe.greet\n\npublic string hi() {\n    return "hi"\n}\n' > "$OUT/greet/greet.fly"
    printf 'import fly.os.io\nimport probe.greet\n\nvoid main() {\n    io.printLn(greet.hi())\n}\n' > "$OUT/hello/main.fly"
    shares() {                           # $1=program  $2=yes|no: the runtime loads CryptoKit
        "$FLY" --src-dir "$OUT/$1" -L "$OUT/dyn" -o "$1" --out-dir "$OUT/dyn" && "$OUT/dyn/$1" \
            || { echo "  FAIL  the program '$1' with a dynamic library"; exit 1; }
        local got=no
        otool -L "$OUT/dyn/libfly_runtime.dylib" | grep -q '/CryptoKit.framework/' && got=yes
        if [ "$got" = "$2" ]; then
            echo "  ok    after '$1' the shared runtime loads CryptoKit: $2"
        else
            echo "  FAIL  after '$1' the shared runtime loads CryptoKit: $got, not $2"
            failed=1
        fi
    }
    "$FLY" --lib-dyn --src-dir "$OUT/greet" -o greet --out-dir "$OUT/dyn" || exit 1
    shares hello no
    shares signs no
    shares seals yes
    touch -t 200101010000 "$OUT/dyn/libfly_runtime.dylib"
    shares hello yes
    exit "$failed"
fi

found=""
for d in /usr/lib/x86_64-linux-gnu /lib/x86_64-linux-gnu /usr/lib/aarch64-linux-gnu /usr/lib64 /usr/lib; do
    if [ -e "$d/libcrypto.so.3" ] && [ -e "$d/libssl.so.3" ]; then
        found="$d"
        break
    fi
done
if [ -z "$found" ]; then
    echo "  skip  SignSuite and CipherSuite with --tls: no OpenSSL 3 on this machine"
    exit 0
fi
mkdir -p "$OUT/ssl"
ln -s "$found/libcrypto.so.3" "$OUT/ssl/libcrypto.so"
ln -s "$found/libssl.so.3" "$OUT/ssl/libssl.so"

export FLY_TEST_SIGN=1
for suite in SignSuite CipherSuite; do
    "$FLY" --suite="$suite" --src-dir std --tls -L std/lib -L "$OUT/ssl" -o test_sign --out-dir "$OUT" > "$OUT/log" 2>&1
    rc=$?
    grep -v 'warning' "$OUT/log" | sed -n '/^suite /,$p'
    if [ "$rc" -ne 0 ]; then
        cat "$OUT/log"
        echo "  FAIL  $suite with --tls (exit $rc)"
        exit 1
    fi
    echo "  ok    $suite with --tls, OpenSSL in $found"
done
exit 0
