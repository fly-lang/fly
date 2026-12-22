#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# test_compiler.sh — run every compiler/test/**/*Suite.fly,
# conformance/suites/**/*Suite.fly and driver/test/**/*Suite.fly against the compiler and driver sources, without a package manifest. Single-file build: each suite is the entry; source
# discovery is implicit (a fly project compiles from the CURRENT directory — the
# repo root here), so the import graph pulls fly.compiler.*, fly.test.util, … into
# one module while std namespaces stay archive-linked (the -L pass registers them
# first). `--suite` builds the suite executable in test mode AND runs it in one
# shot — fly exits with the run's code and the per-case FAIL(<code>): <msg>
# report lands in the captured log; `--out-dir` sends the executable and its
# intermediate objects into $OUT.
#
# Scope: compiler/test, conformance/suites (the suites of the conformance suite,
# fly-lang/fly#225; its probes run from compiler/test/probes) and driver/test (the driver and the package manager, a
# package beside the compiler, fly-lang/fly#306), one build per tree. The std,
# runtime and tool suites run in their own scripts — see the note at the bottom
# of this file.
# ─────────────────────────────────────────────────────────────────────────────
set -uo pipefail
# Scripts live in ci/linux/; operate from the project root (two levels up).
cd "$(dirname "$0")/../.."
. ci/linux/platform.sh

# Scratch for per-suite test binaries/logs; under .fly/bootstrap/ but separate from
# the stage dirs so it doesn't sit next to the release artifact.
OUT=.fly/bootstrap/test
STD=std/lib
mkdir -p "$OUT"

# CodeGen/target suites emit IR/objects to /tmp/cg and read them back (e.g.
# cgm.emitIR("/tmp/cg/suite.ll")). The directory must exist before they run —
# otherwise the LLVM file open fails and LLVMPrintModuleToFile/EmitToFile crash
# on the error path. Create it up front so a fresh checkout/CI runner passes.
mkdir -p /tmp/cg

# Compiler under test: $FLY (default: the compiler for $STAGE — see below; the
# that ships; its --test system was ported from the reference and all suites
# are green under it). The compiler derives its stdlib dir from its own
# executable path (argv[0]), so the value is resolved to an absolute path here
# (a slash-less override is resolved through PATH).
# -- Stage plumbing: WHICH compiler runs the tests. ----------------------------
# STAGE=N runs the suites with .fly/bootstrap/stageN's own compiler — each stage tests the
# compiler it just produced, so every step of the bootstrap is covered:
#   STAGE=0  GONE. The seed had a CLI test runner (--test/--suite) that the
#            reference dropped in 0.13.15, so no stage runs the suites with it;
#            stage1 tests with the self-host it just linked instead.
#   STAGE=1  the self-host stage1 just built WITH the reference. A failure here
#            is the self-host's own codegen.
#   STAGE=2  the self-host stage2 just built WITH the self-host — the shipped
#            fixpoint artifact. A failure here that passed at 1 is stage2's codegen.
# So a suite that passes at N and fails at N+1 indicts the compiler stage N+1 built.
# Default 2 = the artifact that ships; use STAGE=1 for meaningful compiler-suite
# results while the stage2 binary is still miscompiled. $FLY overrides all.
STAGE="${STAGE:-2}"
STAGE_PREV="stage$STAGE"
STAGE_FLY=".fly/bootstrap/$STAGE_PREV/bin/fly"
FLY="${FLY:-$STAGE_FLY}"
# The `fly.meta.package` module the compiler sources import (driver/lib/flyVersion.fly), as
# `fly build` wrote it for the stage's own compiler from Manifest.fly.
PKG=".fly/bootstrap/$STAGE_PREV/.state/gen/fly-$OSKEY"
[ -f "$PKG/package.fly" ] || { echo "error: $PKG/package.fly missing — run ci/linux/$STAGE_PREV.sh first." >&2; exit 1; }

# Both stages link the SAME fork LLVM, so a difference between the runs is never
# the LLVM underneath. stage0.sh exports LIBRARY_PATH through $GITHUB_ENV in CI; a
# local shell that did not source it still needs the dir, or `-lLLVM-22` fails.
if [ -d .fly/bootstrap/llvm/lib ]; then
    case ":${LIBRARY_PATH:-}:" in
        *":$PWD/.fly/bootstrap/llvm/lib:"*) ;;
        *) export LIBRARY_PATH="$PWD/.fly/bootstrap/llvm/lib:${LIBRARY_PATH:-}" ;;
    esac
    prepend_loader_path "$PWD/.fly/bootstrap/llvm/lib"
fi
case "$FLY" in
    /*) ;;                    # absolute — keep as given
    */*) FLY="$PWD/$FLY" ;;   # relative — anchor to the repo root
    *)
        FLY_RESOLVED="$(command -v "$FLY" || true)"
        if [ -z "$FLY_RESOLVED" ]; then
            echo "error: compiler '$FLY' not found on PATH." >&2
            exit 1
        fi
        FLY="$FLY_RESOLVED"
        ;;
esac
if [ ! -x "$FLY" ]; then
    echo "error: FLY='$FLY' is not an executable file — run ci/linux/$STAGE_PREV.sh first (or set FLY)." >&2
    exit 1
fi
if [ ! -d "$(dirname "$FLY")/../lib" ]; then
    echo "error: no lib/ directory next to '$FLY' (expected <exe_dir>/../lib" >&2
    echo "       with llvm.fly.h, runtime.fly.h, fly_runtime_lib.a)." >&2
    exit 1
fi

# ── Selector (mirror of test_compiler.ps1) ────────────────────────────────────
# Optional $1 (or $FLY_TEST_SUITE): a suite name, a qualified ns.SuiteName, or a
# NAMESPACE — matched like the compiler's --suite=<sel> (a namespace selects its
# whole subtree). Empty = every suite.
SEL="${1:-${FLY_TEST_SUITE:-}}"

suite_sel_match() {                      # $1=file $2=basename → 0 when selected
    [ -z "$SEL" ] && return 0
    [ "$2" = "$SEL" ] && return 0
    ns=$(grep -m1 -E '^namespace +[A-Za-z0-9_.]+' "$1" | sed -E 's/^namespace +//;s/[^A-Za-z0-9_.].*$//')
    [ -z "$ns" ] && return 1             # namespace-less: bare name only
    [ "$ns" = "$SEL" ] && return 0
    [ "$ns.$2" = "$SEL" ] && return 0
    case "$ns" in "$SEL".*) return 0 ;; esac
    return 1
}

selected=""
for suite in $(find compiler/test conformance/suites driver/test -name '*Suite.fly' | sort); do
    name=$(basename "$suite" .fly)
    if suite_sel_match "$suite" "$name"; then selected="$selected $suite"; fi
done
if [ -z "$(echo "$selected" | tr -d ' ')" ]; then
    echo "error: no suite or namespace matches '$SEL' under compiler/test, conformance/suites or driver/test" >&2
    exit 1
fi

# ── Run mode (mirror of test_compiler.ps1) ────────────────────────────────────
# ONE-SHOT (default for the self-host stages): a single `--suite[=SEL]` build —
# the tree compiles ONCE into one test binary running every selected suite.
# Per-suite loop kept for FLY_TEST_PER_SUITE=1 (debugging). It no longer covers
# STAGE=0 — the seed has no test runner since 0.13.15, so no stage runs the
# suites with it.
# The source roots, one build each: a build discovers its suites under its
# FIRST --src-dir only, and the driver's suites also read the compiler's
# sources (fly-lang/fly#306). A root with no selected suite is skipped.
src_args() {
    case "$1" in
        driver)      echo "--src-dir driver/test --src-dir driver/lib --src-dir compiler/lib" ;;
        conformance) echo "--src-dir conformance/suites" ;;
        *)           echo "--src-dir compiler/test --src-dir compiler/lib" ;;
    esac
}
# The directory of each root's suites.
root_tree() {
    case "$1" in
        conformance) echo "conformance/suites/" ;;
        *)           echo "$1/test/" ;;
    esac
}

if [ "${FLY_TEST_PER_SUITE:-}" != "1" ]; then
    logs=""
    code=0
    for root in compiler conformance driver; do
        case " $selected " in
            *" $(root_tree "$root")"*) ;;
            *) continue ;;
        esac
        log="$OUT/_oneshot_$root.log"
        logs="$logs $log"
        # shellcheck disable=SC2046
        if [ -n "$SEL" ]; then
            "$FLY" --suite="$SEL" $(src_args "$root") --src-dir "$PKG" -o "test_$root" --out-dir "$OUT" -L "$STD" >"$log" 2>&1
        else
            "$FLY" --suite $(src_args "$root") --src-dir "$PKG" -o "test_$root" --out-dir "$OUT" -L "$STD" >"$log" 2>&1
        fi
        rc=$?
        [ "$rc" -ne 0 ] && code=$rc
    done
    # The run-time errors that must survive the optimizer (fly-lang/fly#309, the
    # also-O3 trap probes before it): OptimizedTrapSuite again, on its own, at -O3.
    case " $selected " in
        *"/OptimizedTrapSuite.fly"*)
            log="$OUT/_oneshot_traps_O3.log"
            logs="$logs $log"
            # shellcheck disable=SC2046
            "$FLY" --suite=fly.compiler.test.traps.OptimizedTrapSuite -O3 $(src_args compiler) --src-dir "$PKG" \
                -o test_traps_O3 --out-dir "$OUT" -L "$STD" >"$log" 2>&1
            rc=$?
            [ "$rc" -ne 0 ] && code=$rc
            ;;
    esac
    log="$(echo $logs)"

    pass=0
    fail=0
    reported=""
    # dedup by suite name keeping the WORST failure count (a self-spawning
    # suite re-runs the binary as a child, duplicating every report line)
    while IFS=' ' read -r name nfail; do
        [ -z "$name" ] && continue
        reported="$reported $name"
        if [ "$nfail" = "0" ]; then
            echo "  PASS          $name"
            pass=$((pass + 1))
        else
            echo "  RUN  FAIL     $name ($nfail failed)"
            fail=$((fail + 1))
        fi
    done < <(cat $log | grep -E '^suite [A-Za-z0-9_]+: [0-9]+ cases, [0-9]+ passed, [0-9]+ failed' \
             | sed -E 's/^suite ([A-Za-z0-9_]+):.*, ([0-9]+) failed$/\1 \2/' \
             | sort -k1,1 -k2,2nr | sort -u -k1,1 || true)

    if [ -z "$(echo "$reported" | tr -d ' ')" ]; then
        # No report at all = the compile broke: show the diagnostics.
        echo "  COMPILE FAIL  (exit $code) - $log"
        cat $log | grep -m6 -E 'error:|broken|abort' | sed 's/^/      /' || cat $log | tail -6 | sed 's/^/      /'
        exit 1
    fi

    if [ "$fail" -gt 0 ]; then
        cat $log | grep -m12 -E 'FAIL\(' | sed 's/^/      /' || true
    fi

    # Crash containment: a suite that dies kills the shared runner, so the
    # suites after it never report. Surface them instead of undercounting.
    missing=0
    for suite in $selected; do
        name=$(basename "$suite" .fly)
        case " $reported " in
            *" $name "*) ;;
            *) echo "  NO REPORT     $name (run aborted before it? exit $code)"; missing=$((missing + 1)) ;;
        esac
    done

    echo "─────────────────────────────────────────────"
    echo "  $pass passed, $fail failed, $missing unreported (one-shot, exit $code)"
    [ "$fail" -eq 0 ] && [ "$missing" -eq 0 ] && [ "$code" -eq 0 ]
    exit $?
fi

pass=0
fail=0
for suite in $selected; do
    name=$(basename "$suite" .fly)
    log="$OUT/_$name.log"
    # One-shot per suite: --suite=Name compiles AND runs; fly's exit code is the
    # run's code (or the compile failure). --suite stays LAST: its value is
    # optional, so in the reference CLI a following positional would be
    # swallowed as the suite name. DIRECTORY CLI (every stage): the suite is
    # discovered by name from its own tree, compiler/ or driver/ (suite names
    # repeat across trees — ManifestSuite also exists in std/test); a driver
    # suite also reads the compiler's sources.
    root=compiler
    case "$suite" in
        driver/test/*) root=driver ;;
        conformance/suites/*) root=conformance ;;
    esac
    # shellcheck disable=SC2046
    if "$FLY" --suite="$name" $(src_args "$root") --src-dir "$PKG" -o "test_$name" --out-dir "$OUT" -L "$STD" >"$log" 2>&1; then
        echo "  PASS          $name"
        pass=$((pass + 1))
    else
        rc=$?
        # A `suite <Name>` line in the log means the compile succeeded and the
        # run got to the report: show the FAIL(<code>): <msg> cases and the
        # summary (log tail on a report-less crash). No report = compile broke.
        if grep -q '^suite ' "$log"; then
            echo "  RUN  FAIL     $name (exit $rc)"
            hits=$(grep -m6 -E 'FAIL\(|^suite .*:' "$log" || true)
            if [ -n "$hits" ]; then printf '%s\n' "$hits" | sed 's/^/      /'
            else tail -5 "$log" | sed 's/^/      /'; fi
        else
            echo "  COMPILE FAIL  $name (exit $rc)"
            # match real diagnostics ('error:'), not the substring "error" inside
            # warnings like 'errorHandler'; -m3 instead of |head avoids the
            # "grep: write error: Broken pipe" noise on every failure
            grep -m3 -E 'error:|broken|abort' "$log" | sed 's/^/      /'
        fi
        fail=$((fail + 1))
    fi
done

# The driver + package-manager suites live under driver/test (fly-lang/fly#306)
# and run here too, in a build of their own: there is no separate test_driver step.
# Sibling test scripts run the other targets as separate workflow steps:
#   test_std.sh        — std/test/**/*Suite.fly (std library)
#   test_runtime.sh    — runtime/test/*Suite.fly (per-platform runtime)

echo "─────────────────────────────────────────────"
echo "  $pass passed, $fail failed"
[ "$fail" -eq 0 ]
