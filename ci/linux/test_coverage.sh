#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# test_coverage.sh — how much of the standard library and of the compiler the
# suites run (fly-lang/fly#223): the lines and functions, with `--coverage`.
#
# Three trees under .fly/bootstrap/coverage:
#   marked   the whole toolchain built with `fly build --coverage`: what the code
#            marks is in marked/coverage/data
#   build    a copy of it with the plain compiler of the stage: it compiles the
#            suites and links them with the marked standard library. A marked compiler
#            would count as run by the suites all it does to compile them
#   test     the suites, and the reports: std.txt, std.info, compiler.txt, compiler.info
#            (.info is the format of lcov, for editors and services)
# The probes of the compiler's suites start the marked fly, so what they make the
# compiler do is counted. The run-time library is not: it writes the marks.
#
# A low number does not fail; a suite that fails does, and so does a report that
# cannot be made.
#
#   STAGE=1 ci/linux/test_coverage.sh        (default: stage 2 when built, else 1)
# Linux and macOS; Windows mirror: ci/windows/test_coverage.ps1.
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
DYLIB_EXT=so; [ "$(uname -s)" = "Darwin" ] && DYLIB_EXT=dylib
ROOT="$PWD/.fly/bootstrap/coverage"
MARKED="$ROOT/marked"
BUILD="$ROOT/build"
OUT="$ROOT/test"
DATA="$MARKED/coverage/data"
PKG="$MARKED/.state/gen/fly-$OSKEY"
export STAGE
prepend_loader_path "$PWD/.fly/bootstrap/llvm/lib"
mkdir -p /tmp/cg

rm -rf "$ROOT"
mkdir -p "$OUT"
# where a fly two directories below looks for the LLVM a program links
ln -s ../llvm "$ROOT/llvm"
start=$SECONDS
"$PLAIN/bin/fly" build --coverage --profile dist --out-dir "$MARKED" >"$OUT/build.log" 2>&1 \
    || { echo "error: fly build --coverage failed" >&2; tail -20 "$OUT/build.log" >&2; exit 1; }
# fly.arch.<family>, which the probes import; the plain compiler builds it, and marks nothing
build_arch "$PLAIN/bin/fly" dist "$MARKED" >>"$OUT/build.log" 2>&1 \
    || { echo "error: the module of the processor failed" >&2; tail -20 "$OUT/build.log" >&2; exit 1; }
cp -a "$MARKED" "$BUILD"
cp -f "$PLAIN/bin/fly" "$BUILD/bin/fly"
cp -f "$PLAIN/lib/fly_compiler.$DYLIB_EXT" "$BUILD/lib/fly_compiler.$DYLIB_EXT"
# with the run-time library it was built with: the one of `marked` is for code of its own compiler
cp -f "$PLAIN/lib/libfly_runtime.$DYLIB_EXT" "$BUILD/lib/libfly_runtime.$DYLIB_EXT"
echo "coverage: the toolchain built with --coverage in $((SECONDS - start))s"

bad=0
# run <log> <fly arguments...> — build and run suites, marking what they run
run() {
    local log="$OUT/$1.log"
    shift
    if ! FLY="$MARKED/bin/fly" "$BUILD/bin/fly" --suite "$@" --out-dir "$OUT" -L std/lib \
            --coverage-data "$DATA" >"$log" 2>&1; then
        echo "  FAIL  $log"
        grep -m12 -E 'FAIL\(|^(ld\.lld: |fatal )?error:' "$log" | sed 's/^/      /'
        bad=1
    fi
    grep -E '^suite [A-Za-z0-9_]+: ' "$log" | awk '{c += $3; f += $7} END {print "  " c " cases, " f " failed"}'
}
# keep <log> <name> — the report at the end of a log, as <name>.txt and <name>.info
keep() {
    # the last one: a suite may run `fly test --coverage` of its own
    awk '/^coverage$/ {t = ""} {t = t $0 "\n"} END {printf "%s", t}' "$OUT/$1.log" | grep -v '^written: ' >"$OUT/$2.txt"
    if ! grep -q '^  total ' "$OUT/$2.txt"; then
        echo "error: no coverage report for $2 (see $OUT/$1.log)" >&2
        bad=1
        return
    fi
    cp -f "$DATA/lcov.info" "$OUT/$2.info"
    echo "  $2 $(grep '^  total ' "$OUT/$2.txt" | sed -E 's/^  total +//; s/ +/ /g')"
}

start=$SECONDS
run suites_std --src-dir std -o std_all --coverage=std/lib
keep suites_std std
echo "coverage: the suites of std in $((SECONDS - start))s"

start=$SECONDS
run suites_compiler --src-dir compiler/test --src-dir compiler/lib --src-dir "$PKG" -o test_compiler \
    --coverage=compiler/lib --coverage=driver/lib
run suites_driver --src-dir driver/test --src-dir driver/lib --src-dir compiler/lib --src-dir "$PKG" -o test_driver \
    --coverage=compiler/lib --coverage=driver/lib
keep suites_driver compiler
echo "coverage: the suites of the compiler in $((SECONDS - start))s"

if [ -n "${GITHUB_STEP_SUMMARY:-}" ]; then
    {
        echo '### Coverage'
        echo
        echo '| | lines | functions |'
        echo '|---|---|---|'
        for name in std compiler; do
            grep '^  total ' "$OUT/$name.txt" \
                | sed -E "s/^  total +lines ([^ ]+) ([^ ]+) +functions ([^ ]+) ([^ ]+).*/| $name | \2 (\1) | \4 (\3) |/"
        done
        for name in std compiler; do
            echo
            echo "<details><summary>$name, file by file</summary>"
            echo
            echo '```'
            cat "$OUT/$name.txt"
            echo '```'
            echo
            echo '</details>'
        done
    } >>"$GITHUB_STEP_SUMMARY"
fi
exit "$bad"
