#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_tools.sh - run the UNIT suites of the tools (tools/*/test/*Suite.fly).
# Mirror of ci/windows/test_tools.ps1.
#
# The in-process counterpart of the end-to-end scripts: test_lsp.sh and
# test_registry.sh drive the BUILT binaries over stdio and sockets, while these
# suites call the libraries directly and reach the corners a wire test cannot.
#
# Each tool is a package of the root's workspace (Workspace.fly), and its suites
# run with `fly test` in its directory (fly-lang/fly#297):
#
#   fly test --out-dir .fly/bootstrap/stage<N>
#
# compiled like the tool itself, with its target's settings: fly-lsp's suites
# link the compiler library the stage built (`@out/lib/compiler`, the dynamic
# library fly_compiler.so/.dylib, which carries LLVM: fly-lang/fly#354), as
# fly-lsp does; the suites land in .fly/bootstrap/stage<N>/test/<tool>. They run
# from there, not from bin/, where `$ORIGIN/../lib` would find the library: the
# loader path gets the stage's lib/, which holds it.
#
# Optional SELECTOR ($1 or $FLY_TEST_SUITE): a tool directory, lsp or registry.
# Empty = both.
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."
ROOT="$(pwd)"

SEL="${1:-${FLY_TEST_SUITE:-}}"
STAGE="${STAGE:-2}"
FLY="${FLY:-.fly/bootstrap/stage$STAGE/bin/fly}"
[ -x "$FLY" ] || { echo "error: compiler '$FLY' not found."; exit 1; }
FLY="$(cd "$(dirname "$FLY")" && pwd)/$(basename "$FLY")"
OUTDIR="$ROOT/.fly/bootstrap/stage$STAGE"
ls "$OUTDIR"/lib/compiler/fly_compiler.* > /dev/null 2>&1 \
    || { echo "error: $OUTDIR/lib/compiler/fly_compiler.* missing — run ci/linux/stage$STAGE.sh first."; exit 1; }
export LD_LIBRARY_PATH="$OUTDIR/lib${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"
export DYLD_LIBRARY_PATH="$OUTDIR/lib${DYLD_LIBRARY_PATH:+:$DYLD_LIBRARY_PATH}"

LOGS="$ROOT/.fly/bootstrap/test"
mkdir -p "$LOGS"

passed=0
failed=0
for tool in lsp registry; do
    [ -n "$SEL" ] && [ "$SEL" != "$tool" ] && continue
    log="$LOGS/tools_$tool.log"
    (cd "tools/$tool" && "$FLY" test --out-dir "$OUTDIR") > "$log" 2>&1
    rc=$?
    grep -E '^  (PASS|FAIL|COMPILE FAIL|skip) ' "$log" | sed "s|^|  tools/$tool:|"
    if [ "$rc" -eq 0 ]; then
        passed=$((passed+1))
    else
        echo "  FAIL  tools/$tool (fly test exit $rc)"
        grep -E 'FAIL|error:' "$log" | head -10 | sed 's/^/        /'
        failed=$((failed+1))
    fi
done

echo ""
echo "  $passed tools passed, $failed failed"
[ "$failed" -ne 0 ] && exit 1
exit 0
