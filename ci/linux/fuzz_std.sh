#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# fuzz_std.sh — fuzz the fuzz methods of the standard library's suites
# (std/test/fuzz, fly-lang/fly#533) with the standard library itself built with
# --fuzz, so that the fuzzer sees the blocks and the comparisons of its parsers.
# By hand only: the CI does not fuzz; test_std runs the inputs saved in
# std/test/fuzz/fuzz/<suite>/<method>, where this run writes what it finds.
#
#   ci/linux/fuzz_std.sh [suite | namespace]     (default: fly.test.fuzz)
#   FLY_FUZZ_TIME   the seconds of each method (default 60)
#   STAGE           the stage whose fly runs (2 when built, else 1)
# The inputs kept between runs are in .fly/fuzz; the toolchain built here in
# .fly/bootstrap/fuzz. Linux and macOS; Windows mirror: ci/windows/fuzz_std.ps1.
# ─────────────────────────────────────────────────────────────────────────────
set -uo pipefail
cd "$(dirname "$0")/../.."
. ci/linux/platform.sh

if [ -z "${STAGE:-}" ]; then
    STAGE=2
    [ -x .fly/bootstrap/stage2/bin/fly ] || STAGE=1
fi
PLAIN="$PWD/.fly/bootstrap/stage$STAGE"
[ -x "$PLAIN/bin/fly" ] || { echo "error: $PLAIN/bin/fly missing — run ci/linux/stage$STAGE.sh first." >&2; exit 1; }
SEL="${1:-fly.test.fuzz}"
ROOT="$PWD/.fly/bootstrap/fuzz"
TC="$ROOT/tc"
prepend_loader_path "$PWD/.fly/bootstrap/llvm/lib"

rm -rf "$ROOT"
mkdir -p "$ROOT/out"
cp -a "$PLAIN" "$TC"
start=$SECONDS
"$TC/bin/fly" -O2 --lib --fuzz --src-dir std/lib -L "$TC/lib" -o fly_std_lib --out-dir "$TC/lib" >"$ROOT/std.log" 2>&1 \
    || { echo "error: the standard library does not build with --fuzz" >&2; tail -20 "$ROOT/std.log" >&2; exit 1; }
echo "fuzz: the standard library built with --fuzz in $((SECONDS - start))s"
"$TC/bin/fly" --suite="$SEL" --fuzz --src-dir std -o std_fuzz --out-dir "$ROOT/out"
