#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# fuzz_valgrind.sh — the fuzz suites of std/test/fuzz (fly-lang/fly#491) under
# Valgrind memcheck. A parser that reads past the bytes it was given does not
# always crash: the read returns whatever follows in memory. Valgrind sees it,
# when the bytes are a block of their own (strings are).
#
# The suites are built (and run once natively, with one round each) by the
# compiler under test, then the test program runs under memcheck with
# FLY_FUZZ_PERCENT of the rounds: memcheck runs a program 20 to 50 times slower.
#
# Env: FLY=<compiler> (default .fly/bootstrap/stage$STAGE/bin/fly, STAGE=2);
#      FLY_FUZZ_VALGRIND_PERCENT (default 20).
# Exit: 0 = every case passed and memcheck found nothing; 1 otherwise.
# ─────────────────────────────────────────────────────────────────────────────
set -uo pipefail
cd "$(dirname "$0")/../.."
. ci/linux/platform.sh

STAGE="${STAGE:-2}"
FLY="${FLY:-.fly/bootstrap/stage$STAGE/bin/fly}"
case "$FLY" in
    /*) ;;
    *) FLY="$PWD/$FLY" ;;
esac
if [ ! -x "$FLY" ]; then
    echo "error: '$FLY' not found — run ci/linux/stage$STAGE.sh first" >&2
    exit 1
fi
if ! command -v valgrind >/dev/null 2>&1; then
    echo "error: valgrind not installed — 'sudo apt-get install -y valgrind'." >&2
    exit 1
fi
if [ -d .fly/bootstrap/llvm/lib ]; then
    export LIBRARY_PATH="$PWD/.fly/bootstrap/llvm/lib:${LIBRARY_PATH:-}"
    prepend_loader_path "$PWD/.fly/bootstrap/llvm/lib"
fi

OUT=.fly/bootstrap/fuzzvg
mkdir -p "$OUT"
PERCENT="${FLY_FUZZ_VALGRIND_PERCENT:-20}"

echo "fuzz: building the fuzz suites with $FLY"
if ! FLY_FUZZ_PERCENT=1 "$FLY" --suite=fly.test.fuzz --src-dir std -o fuzz_vg --out-dir "$OUT" -L std/lib \
        > "$OUT/build.log" 2>&1; then
    echo "error: the fuzz suites do not build or do not pass (log: $OUT/build.log)"
    grep -m12 -E 'error:|FAIL\(' "$OUT/build.log" | sed 's/^/    /'
    exit 1
fi

echo "fuzz: running them under memcheck, $PERCENT% of the rounds"
start=$(date +%s)
FLY_FUZZ_PERCENT="$PERCENT" valgrind --tool=memcheck --error-exitcode=42 --leak-check=no --num-callers=30 \
    --read-inline-info=yes "$OUT/fuzz_vg" --suite=fly.test.fuzz > "$OUT/run.log" 2> "$OUT/valgrind.log"
code=$?
end=$(date +%s)
grep -E '^suite [A-Za-z]+:|FAIL\(' "$OUT/run.log" | sed 's/^/    /'
grep -E 'ERROR SUMMARY' "$OUT/valgrind.log" | tail -1 | sed 's/^==[0-9]*== /    /'
echo "fuzz: $((end - start)) s under memcheck, exit $code"
if [ "$code" -ne 0 ]; then
    # the first error and its stacks
    awk '/Invalid (read|write)|uninitialised|Invalid free|Mismatched free/{p=1} p{print} /^==[0-9]+== $/{if(p) exit}' \
        "$OUT/valgrind.log" | head -60 | sed 's/^/    /'
    exit 1
fi
exit 0
