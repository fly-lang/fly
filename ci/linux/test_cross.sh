#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# test_cross.sh FLY PLATFORMS OUT TARGET... — the cross builds of one host
# (fly-lang/fly#537): the fly of this machine builds the program of ci/cross for each
# TARGET platform with `fly build --platform TARGET --platform-dir PLATFORMS/TARGET`
# (that platform's release: lib/, and sysroot/ for Linux or mingw/ for Windows), and
# puts it in OUT/<host>-to-TARGET/ for the job that runs it on its own platform. A
# program for macOS is refused anywhere but on a Mac.
# ─────────────────────────────────────────────────────────────────────────────
set -euo pipefail

. "$(dirname "$0")/platform.sh"

FLY="${1:?usage: test_cross.sh FLY PLATFORMS OUT TARGET...}"
# absolute: the builds run in directories of their own
FLY="$(cd "$(dirname "$FLY")" && pwd)/$(basename "$FLY")"
PLATFORMS="$(cd "${2:?}" && pwd)"
mkdir -p "${3:?}"
OUT="$(cd "$3" && pwd)"
shift 3
MAIN="$(cd "$(dirname "$0")/../cross" && pwd)/main.fly"
WORK="$(mktemp -d)"
trap 'rm -rf "$WORK"' EXIT

fails=0
for target in "$@"; do
    dir="$WORK/$target"
    mkdir -p "$dir"
    (cd "$dir" && "$FLY" init --name cross > /dev/null && cp "$MAIN" src/main.fly)
    log="$WORK/$target.log"
    if (cd "$dir" && "$FLY" build --platform "$target" --platform-dir "$PLATFORMS/$target") > "$log" 2>&1; then
        exe="cross"
        [ "$target" != "win-x64" ] || exe="cross.exe"
        built="$(find "$dir/.fly/$target" -name "$exe" -type f | head -n 1)"
        if [ -z "$built" ]; then
            echo "FAIL $HOST_PLATFORM -> $target: no $exe under .fly/$target"
            fails=$((fails + 1))
            continue
        fi
        mkdir -p "$OUT/$HOST_PLATFORM-to-$target"
        cp "$built" "$OUT/$HOST_PLATFORM-to-$target/"
        echo "ok   $HOST_PLATFORM -> $target: $(basename "$built") ($(wc -c < "$built" | tr -d ' ') bytes)"
    else
        echo "FAIL $HOST_PLATFORM -> $target:"
        cat "$log"
        fails=$((fails + 1))
    fi
done

# macOS is built on a Mac only: the SDK of macOS may be used on a Mac only
if ! is_macos; then
    dir="$WORK/mac"
    mkdir -p "$dir"
    (cd "$dir" && "$FLY" init --name cross > /dev/null)
    if (cd "$dir" && "$FLY" build --platform macos-arm64) > "$WORK/mac.log" 2>&1; then
        echo "FAIL $HOST_PLATFORM -> macos-arm64 was built"
        fails=$((fails + 1))
    elif grep -q "is built on a Mac" "$WORK/mac.log"; then
        echo "ok   $HOST_PLATFORM -> macos-arm64 refused"
    else
        echo "FAIL $HOST_PLATFORM -> macos-arm64: another error"
        cat "$WORK/mac.log"
        fails=$((fails + 1))
    fi
fi

[ "$fails" -eq 0 ] || { echo "$fails cross build(s) failed"; exit 1; }
