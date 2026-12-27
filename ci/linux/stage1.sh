#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# stage1.sh — stage 1 of the Rust-style staged bootstrap (Linux and macOS):
#
#   stage0  the downloaded seed + its precompiled lib (.fly/bootstrap/stage0, set up by
#           stage0.sh — which also fetches LLVM). From 0.25 the seed is the
#           0.24.0 self-host release.
#   stage1  THIS SCRIPT: the seed runs `fly build` on the workspace — the root
#           Manifest.fly (runtime, TLS archives, std, the LLVM pieces), then the
#           packages of Workspace.fly (compiler, driver, tools/lsp,
#           tools/registry) — into .fly/bootstrap/stage1. THEN the suites run
#           with .fly/bootstrap/stage1/bin/fly, the compiler this stage just produced.
#   stage2  stage2.sh: .fly/bootstrap/stage1/bin/fly rebuilds the shipped artifacts
#           into .fly/bootstrap/stage2/ (the self-hosting fixpoint check).
#
# The stage is the stage-2 command run by the seed (the seed knows the workspace
# since 0.17.0, fly-lang/fly#297):
#
#   fly0 build --profile stage1[-debug] --out-dir .fly/bootstrap/stage1
#
# Profile `stage1` (`stage1-debug` with FLY_DEBUG_SYMBOLS=1): -O0 and no
# --warnings-as-errors, since the seed's warnings are not the tree's contract;
# see the profiles in Manifest.fly. Every target lands where its `dir` says
# (bin/, lib/, lib/compiler), as stage 2 lays them out, LLVM bundle included.
#
# The seed runs from the hardlink .fly/bootstrap/stage1/bin/fly0, so its
# <exe>/../lib is .fly/bootstrap/stage1/lib — the output directory's lib/, never
# the seed's own lib, whose std headers would clash with the in-tree std — and
# every target finds there the headers of the ones before it: the runtime's for
# TLS and std, the std headers for the compiler, the compiler's for fly. The
# seed's bin/fly links its compiler library and shared runtime through the
# RUNPATH $ORIGIN/../lib (fly-lang/fly#354), which from there would be the
# libraries this very build writes: the loader path (LD_LIBRARY_PATH /
# DYLD_LIBRARY_PATH, which a RUNPATH yields to) points it at the seed's own
# lib/ for that one command.
#
# After the link, the std is built AGAIN by the fly just produced: the seed's
# std only served to link that fly; the stage-1 suites and stage 2 use a std
# built by the tree's own compiler.
#
# FLY_STAGE1_TESTS=0 skips the test steps (fast local builds; CI sets it and
# runs the same three suites from its own "Test stage 1" step).
# ─────────────────────────────────────────────────────────────────────────────
set -euo pipefail
cd "$(dirname "$0")/../.."
export STAGE=1
. ci/linux/platform.sh

STAGE1_TESTS="${FLY_STAGE1_TESTS:-1}"
OUT=.fly/bootstrap/stage1
BIN="$OUT/bin"
PROFILE=stage1; [ "${FLY_DEBUG_SYMBOLS:-0}" = "1" ] && PROFILE=stage1-debug

[ -x .fly/bootstrap/stage0/bin/fly ] || { echo "error: stage0 compiler missing — run ci/linux/stage0.sh first." >&2; exit 1; }
[ -f .fly/bootstrap/stage0/lib/llvm.fly.h ] || { echo "error: .fly/bootstrap/stage0/lib/llvm.fly.h missing — run stage0.sh first." >&2; exit 1; }
rm -rf "$OUT"
mkdir -p "$BIN" "$OUT/lib"
FLY0="$BIN/fly0"
ln -f .fly/bootstrap/stage0/bin/fly "$FLY0" 2>/dev/null || cp -f .fly/bootstrap/stage0/bin/fly "$FLY0"
ABS_OUT="$(pwd)/$OUT"
SEED_LIB="$(pwd)/.fly/bootstrap/stage0/lib"
# The seed links its programs with the compiler-rt builtins of ITS LLVM, which it
# finds at <exe>/../lib/clang/<its major>/ — from the hardlink that is this
# stage's lib/. The seed's own copy goes there before the build: the copy targets
# add the tree's lib/clang only later. (The 0.17.0 seed was on LLVM 20 while the
# tree moved to 22, fly-lang/fly#372; the seeds from 0.18.0 are on 22, as the tree.)
if [ -d "$SEED_LIB/clang" ]; then
    cp -R "$SEED_LIB/clang" "$OUT/lib/"
fi

# ── by the seed: the whole workspace ──────────────────────────────────────────
echo "stage1: fly build --profile $PROFILE --out-dir $OUT (the seed)"
(
    prepend_loader_path "$SEED_LIB"
    "$FLY0" build --profile "$PROFILE" --out-dir "$ABS_OUT"
) || { echo "error: the seed's fly build failed" >&2; exit 1; }
[ -x "$BIN/fly" ] || { echo "error: $BIN/fly was not linked." >&2; exit 1; }
ls "$OUT"/lib/fly_compiler.* > /dev/null 2>&1 \
    || { echo "error: $OUT/lib/fly_compiler.* was not copied." >&2; exit 1; }
# The `fly.meta.package` module the seed's Builder wrote for the compiler is in
# $OUT/.state/gen/fly-$OSKEY (the target's name), where stage 2 keeps its own:
# test_compiler and test_tools compile the compiler sources with the stage's copy.
# The driver package writes no version: it takes the root manifest's.
ROOT_VERSION=$(sed -n 's/^[[:space:]]*string[[:space:]]\{1,\}version[[:space:]]*=[[:space:]]*"\([0-9.]*\)".*/\1/p' Manifest.fly | head -1)
PKG_FILE="$OUT/.state/gen/fly-$OSKEY/package.fly"
[ -f "$PKG_FILE" ] || { echo "error: $PKG_FILE was not written." >&2; exit 1; }
grep -q "return \"$ROOT_VERSION\"" "$PKG_FILE" \
    || { echo "error: $PKG_FILE does not carry the version $ROOT_VERSION." >&2; exit 1; }

# ── the std again, built by the stage-1 fly ───────────────────────────────────
echo "stage1: fly build --profile $PROFILE --target std --out-dir $OUT --force (the stage-1 fly)"
"$BIN/fly" build --profile "$PROFILE" --target std --out-dir "$ABS_OUT" --force \
    || { echo "error: fly build --target std failed" >&2; exit 1; }
# fly.arch.x86, the instructions of an x86 processor (std/arch/Manifest.fly): built by
# the stage-1 fly, since the seed does not know its building blocks (fly-lang/fly#608).
if [ "$HOST_PLATFORM" = "linux-x86_64" ]; then
    (cd std/arch && "$ABS_OUT/bin/fly" build --profile "$PROFILE" --out-dir "$ABS_OUT") \
        || { echo "error: fly build of std/arch failed" >&2; exit 1; }
fi

# ── the stage-1 suites, bottom-up (runtime → std → compiler) ──────────────────
# No FLY override: at STAGE=1 the test scripts default to .fly/bootstrap/stage1/bin/fly.
[ "$STAGE1_TESTS" = 0 ] || ./ci/linux/test_runtime.sh
[ "$STAGE1_TESTS" = 0 ] || ./ci/linux/test_std.sh
[ "$STAGE1_TESTS" = 0 ] || ./ci/linux/test_compiler.sh

echo "stage1: done — .fly/bootstrap/stage1/bin/fly"
