#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_swift.sh - a Fly program calls Swift code (fly-lang/fly#471). macOS only:
# elsewhere it does nothing.
#
# macOS offers authenticated encryption (CryptoKit) to Swift alone. This guard
# proves the way around: ci/swift_probe/bridge.swift exposes AES-256-GCM as C
# functions, swiftc compiles it to one object, and a Fly program calls it, linked
# by Fly's own linker. It is built twice, against the bridge as an archive and as
# a dynamic library. Each program must
#   - run, outside the build's environment, and match a published test vector;
#   - need only libraries of the system (/usr/lib, /System) and those beside it
#     (@rpath: the bridge and the shared runtime, when the bridge is dynamic):
#     it runs on a Mac with neither Xcode nor Homebrew.
# A program that does not use the bridge, given the same -L directory, must come
# out byte for byte as without it.
#
# STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."
. ./ci/linux/platform.sh

if ! is_macos; then
    echo "test_swift: macOS only, skipped"
    exit 0
fi

STAGE="${STAGE:-2}"
FLY="${FLY:-.fly/bootstrap/stage$STAGE/bin/fly}"
[ -x "$FLY" ] || { echo "error: compiler '$FLY' not found."; exit 1; }
FLY="$(cd "$(dirname "$FLY")" && pwd)/$(basename "$FLY")"

SRC="$PWD/ci/swift_probe"
OUT="$(mktemp -d "${TMPDIR:-/tmp}/fly_swift.XXXXXX")"
trap 'rm -rf "$OUT"' EXIT
mkdir -p "$OUT/static" "$OUT/dynamic" "$OUT/plain" "$OUT/plain_l"

# The oldest macOS a Fly program runs on (the default target of fly).
TARGET="arm64-apple-macosx13.0"
SWIFT="xcrun swiftc -parse-as-library -O -module-name FlySwiftProbe -target $TARGET"

$SWIFT -runtime-compatibility-version none -emit-object "$SRC/bridge.swift" -o "$OUT/bridge.o" \
    || { echo "error: bridge.swift does not compile"; exit 1; }
xcrun libtool -static -o "$OUT/static/libflyswiftprobe.a" "$OUT/bridge.o" || exit 1
$SWIFT -runtime-compatibility-version none -emit-library "$SRC/bridge.swift" \
    -Xlinker -install_name -Xlinker @rpath/libflyswiftprobe.dylib \
    -o "$OUT/dynamic/libflyswiftprobe.dylib" || exit 1

failed=0
check() {                                # $1=text  $2=0 when it holds
    if [ "$2" -eq 0 ]; then
        echo "  ok    $1"
    else
        echo "  FAIL  $1"
        failed=$((failed + 1))
    fi
}

# needs FILE - the libraries a Mach-O file loads, one per line.
needs() {
    otool -L "$1" | tail -n +2 | awk '{print $1}'
}

for kind in static dynamic; do
    dir="$OUT/$kind"
    "$FLY" --src-dir "$SRC/prog" -L "$dir" -o prog --out-dir "$dir" > "$dir/build.log" 2>&1
    rc=$?
    check "$kind: a Fly program links the Swift bridge" $rc
    cat "$dir/build.log"
    [ "$rc" -eq 0 ] || continue
    said="$(env -i "$dir/prog" 2>&1)"
    rc=$?
    [ "$rc" -eq 0 ] && [ "$said" = "CryptoKit called from Fly" ]
    check "$kind: it runs and matches the test vector (exit $rc: $said)" $?
    foreign="$(needs "$dir/prog" | grep -vE '^(/usr/lib/|/System/Library/|@rpath/)')"
    [ -z "$foreign" ]
    check "$kind: it needs only libraries of the system${foreign:+, but: $foreign}" $?
    needs "$dir/prog" | sed 's/^/          /'
done

"$FLY" --src-dir "$SRC/plain" -o plain --out-dir "$OUT/plain" \
    && "$FLY" --src-dir "$SRC/plain" -L "$OUT/static" -o plain --out-dir "$OUT/plain_l"
check "a program without the bridge builds" $?
cmp "$OUT/plain/plain" "$OUT/plain_l/plain"
check "a program that does not use the bridge is the same file" $?
needs "$OUT/plain/plain" | grep -i swift
[ $? -ne 0 ]
check "it loads nothing of Swift" $?

if [ "$failed" -ne 0 ]; then
    echo "test_swift: $failed check(s) failed"
    exit 1
fi
echo "test_swift: a Fly program calls Swift code"
exit 0
