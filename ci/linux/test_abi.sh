#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_abi.sh - the library boundary: a package archive and its .fly.h on one
# side, a program that imports it through -L on the other.
# Mirror of ci/windows/test_abi.ps1.
#
# The suites compile a program and everything it uses in one go, so they cannot
# see what only exists across that boundary: the symbol a header consumer builds
# for a function it never saw the body of, and the convention it calls it with.
#
# Two kinds of probe, each a directory with
#   lib/   compiled with --lib -> archive + .fly.h
#   prog/  compiled by the compiler under test, linking that archive via -L
# prog/main.fly checks every value it gets back and `fail`s with a distinct code
# and message, so a mismatch names the clause that broke instead of crashing.
# A probe with more than one library names them lib_<x>/ instead of lib/: each
# is built into a directory of its own and the program gets one -L per library
# (fly-lang/fly#287: only the last -L used to be read).
# A library directory named dyn/ (or dyn_<x>/) is built with --lib-dyn instead:
# a dynamic library and its .fly.h, written NEXT TO THE PROGRAM - where a
# program looks for its dynamic libraries on every system - and that directory
# is the -L (fly-lang/fly#289: -L linked archives only).
# What the header must REFUSE is a directory reject_<x>/ beside prog/: a program
# (main.fly) that must not compile against the same libraries, and expect.txt
# with a fragment of the diagnostic - the one the library's source gives
# (fly-lang/fly#292: a header wrote a member without its modifiers). A suite/
# directory is built with --test against them and its cases must pass.
#
# The probes whose two sides are built by the compiler under test
# (compiler/probes/lib) are cases of compiler/test/probes/LibProbeSuite.fly
# (fly-lang/fly#305), run with the compiler's suites. What stays here is the side
# only a script can build: a library compiled by the seed.
#
# ci/abi_probes/<name>/  lib/ by .fly/bootstrap/stage0 (the seed, the previous release):
#   the calling convention across releases. SUSPENDED on this series
#   (SEED_NAMES_AGREE): from 0.16 a parameter of class, struct or enum type is
#   spelled with its namespace in a symbol (`_C9probe.Rec`, fly-lang/fly#288;
#   `_CRec` in the 0.15.2 seed), and a namespace with its dots
#   (fly-lang/fly#283), so a library built by the seed does not link into a
#   program built by this tree. The probes come back when the seed is a release
#   that spells the symbols the same way: set SEED_NAMES_AGREE to 1 then.
#
# STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."

SEED_NAMES_AGREE=0

STAGE="${STAGE:-2}"
FLY="${FLY:-.fly/bootstrap/stage$STAGE/bin/fly}"
[ -x "$FLY" ] || { echo "error: compiler '$FLY' not found."; exit 1; }
FLY="$(cd "$(dirname "$FLY")" && pwd)/$(basename "$FLY")"

# The seed. Deliberately NOT overridable by $FLY - the point of its probes is
# that the two sides are DIFFERENT compilers.
SEED='.fly/bootstrap/stage0/bin/fly'
if [ "$SEED_NAMES_AGREE" -eq 1 ]; then
    [ -x "$SEED" ] || { echo "error: seed compiler '$SEED' not found - run ci/linux/stage0.sh first."; exit 1; }
    SEED="$(cd "$(dirname "$SEED")" && pwd)/$(basename "$SEED")"
fi

# The standard library's headers, for a probe that imports it: the lib dir next
# to the compiler under test (its LLVM and lldb libraries are not linked).
STDLIB="$(dirname "$(dirname "$FLY")")/lib"

OUT='.fly/bootstrap/test/abi'
mkdir -p "$OUT"

failed=0
passed=0
skipped=0
for probe in ci/abi_probes/*/; do
    [ -d "$probe" ] || continue
    base="$(basename "$probe")"
    case "$probe" in
        ci/abi_probes/*) seedSide=1; name="seed/$base" ;;
        *) seedSide=0; name="lib/$base" ;;
    esac
    if [ "$seedSide" -eq 1 ] && [ "$SEED_NAMES_AGREE" -ne 1 ]; then
        echo "  skip  $name - suspended: the seed spells the symbols differently (see the header)"
        skipped=$((skipped + 1)); continue
    fi
    if [ "$seedSide" -eq 1 ]; then libFly="$SEED"; else libFly="$FLY"; fi
    stem="abi_$base"
    dir="$OUT/$(echo "$name" | tr '/' '_')"
    rm -rf "$dir"
    mkdir -p "$dir"

    # (1) the CALLEE side. --lib emits one object plus one .fly.h per public
    # module into --out-dir; the object is archived under the name a -L package
    # dir is scanned for.
    # One library, one directory, one -L.
    set --
    libOk=1
    libSeen=0
    for libSrc in "$probe"lib/ "$probe"lib_*/ "$probe"dyn/ "$probe"dyn_*/; do
        [ -d "$libSrc" ] || continue
        libSeen=1
        libName="$(basename "$libSrc")"
        if [ "$libName" = lib ]; then libStem="$stem"; else libStem="${stem}_$libName"; fi
        case "$libName" in dyn|dyn_*)
            # --lib-dyn writes <stem>.so (.dylib on macOS) and the headers.
            if ! "$libFly" --lib-dyn -o "$libStem" --out-dir "$dir" --src-dir "$libSrc" -L "$STDLIB" > "$dir/$libName.log" 2>&1; then
                echo "  FAIL  $name (--lib-dyn $libName)"; tail -n 8 "$dir/$libName.log"
                libOk=0; break
            fi
            header=0
            for f in "$dir"/*.fly.h; do if [ -f "$f" ]; then header=1; fi; done
            if { [ ! -f "$dir/$libStem.so" ] && [ ! -f "$dir/$libStem.dylib" ]; } || [ "$header" -eq 0 ]; then
                echo "  FAIL  $name (--lib-dyn $libName produced no $libStem.so/.dylib or no header)"
                libOk=0; break
            fi
            set -- "$@" -L "$dir"
            continue ;;
        esac
        libDir="$dir/$libName"
        mkdir -p "$libDir"
        if ! "$libFly" --lib -o "$libStem" --out-dir "$libDir" --src-dir "$libSrc" > "$dir/$libName.log" 2>&1; then
            echo "  FAIL  $name (--lib $libName)"; tail -n 8 "$dir/$libName.log"
            libOk=0; break
        fi
        if [ -f "$libDir/$libStem" ]; then
            "${AR:-ar}" rcs "$libDir/$libStem.a" "$libDir/$libStem" && rm -f "$libDir/$libStem"
        fi
        # One test per pattern: only ONE of the two ever exists (`.a` on gnu
        # targets, `.lib` on msvc ones).
        archive=0
        for f in "$libDir"/*.a "$libDir"/*.lib; do if [ -f "$f" ]; then archive=1; fi; done
        header=0
        for f in "$libDir"/*.fly.h; do if [ -f "$f" ]; then header=1; fi; done
        if [ "$archive" -eq 0 ] || [ "$header" -eq 0 ]; then
            echo "  FAIL  $name (--lib $libName produced no archive/header)"
            libOk=0; break
        fi
        set -- "$@" -L "$libDir"
    done
    if [ "$libSeen" -eq 0 ]; then echo "  FAIL  $name (no lib/, lib_<x>/, dyn/ or dyn_<x>/ directory)"; libOk=0; fi
    if [ "$libOk" -eq 0 ]; then failed=$((failed + 1)); continue; fi

    # (2) the CALLER side, built by the compiler under test, resolving the
    # imports through those .fly.h and linking those archives.
    exe="$dir/$stem"
    if ! "$FLY" --src-dir "$probe/prog" -o "$stem" --out-dir "$dir" "$@" -L "$STDLIB" \
            > "$dir/compile.log" 2>&1 || [ ! -x "$exe" ]; then
        echo "  FAIL  $name (program)"; tail -n 8 "$dir/compile.log"
        failed=$((failed + 1)); continue
    fi

    # (3) run it. Exit 0 = every clause agreed; anything else is the `fail` code,
    # and the probe printed which check it was.
    "$exe" > "$dir/run.log" 2>&1
    rc=$?
    if [ "$rc" -ne 0 ]; then
        echo "  FAIL  $name (exit $rc) - the two sides of the library boundary disagree"
        sed 's/^/        /' "$dir/run.log"
        failed=$((failed + 1)); continue
    fi

    # (4) what the header must refuse, with the diagnostic of the source build.
    bad=''
    for rej in "$probe"reject_*/; do
        [ -d "$rej" ] || continue
        rname="$(basename "$rej")"
        expect="$(cat "$rej/expect.txt")"
        if "$FLY" --src-dir "$rej" --no-output "$@" -L "$STDLIB" > "$dir/$rname.log" 2>&1; then
            bad="$rname - ACCEPTED (expected: $expect)"; break
        fi
        if ! grep -qF -- "$expect" "$dir/$rname.log"; then
            bad="$rname - WRONG MSG (expected: $expect)"
            head -n 5 "$dir/$rname.log" | sed 's/^/        /'
            break
        fi
    done
    if [ -n "$bad" ]; then echo "  FAIL  $name ($bad)"; failed=$((failed + 1)); continue; fi

    # (5) a suite against the same libraries: not subject to visibility.
    if [ -d "${probe}suite" ]; then
        suiteExe="$dir/${stem}_suite"
        if ! "$FLY" --test --src-dir "${probe}suite" -o "${stem}_suite" --out-dir "$dir" "$@" -L "$STDLIB" \
                > "$dir/suite_compile.log" 2>&1 || [ ! -x "$suiteExe" ]; then
            echo "  FAIL  $name (suite)"; tail -n 8 "$dir/suite_compile.log"
            failed=$((failed + 1)); continue
        fi
        if ! "$suiteExe" > "$dir/suite_run.log" 2>&1; then
            echo "  FAIL  $name (suite run)"; sed 's/^/        /' "$dir/suite_run.log"
            failed=$((failed + 1)); continue
        fi
    fi
    echo "  ok    $name"
    passed=$((passed + 1))
done

if [ "$passed" -eq 0 ] && [ "$failed" -eq 0 ] && [ "$skipped" -eq 0 ]; then echo 'error: no probe under ci/abi_probes'; exit 1; fi
if [ "$failed" -gt 0 ]; then echo "test_abi: $failed probe(s) failed"; exit 1; fi
echo "test_abi: all checks passed ($passed probe(s), $skipped suspended)"
exit 0
