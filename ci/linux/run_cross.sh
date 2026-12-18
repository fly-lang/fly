#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# run_cross.sh DIR HOST... — runs on this platform the programs the other hosts
# built for it (fly-lang/fly#537): DIR/<HOST>-to-<this platform>/cross of each HOST,
# which must be there and print the system and processor it runs on and the sum of
# 1..100.
# ─────────────────────────────────────────────────────────────────────────────
set -euo pipefail

. "$(dirname "$0")/platform.sh"

DIR="${1:?usage: run_cross.sh DIR HOST...}"
shift
case "$HOST_PLATFORM" in
    linux-x86_64) want="cross: linux x86_64 sum=5050" ;;
    linux-aarch64) want="cross: linux aarch64 sum=5050" ;;
    *) echo "run_cross.sh: no cross build targets $HOST_PLATFORM" >&2; exit 1 ;;
esac

fails=0
for from in "$@"; do
    prog="$DIR/$from-to-$HOST_PLATFORM/cross"
    if [ ! -f "$prog" ]; then
        echo "FAIL $from: built nothing for $HOST_PLATFORM"
        fails=$((fails + 1))
        continue
    fi
    chmod +x "$prog"
    got="$("$prog" 2>&1)" || { echo "FAIL $from: exit $?: $got"; fails=$((fails + 1)); continue; }
    if [ "$got" = "$want" ]; then
        echo "ok   $from: $got"
    else
        echo "FAIL $from: '$got', not '$want'"
        fails=$((fails + 1))
    fi
done
[ "$fails" -eq 0 ] || exit 1
