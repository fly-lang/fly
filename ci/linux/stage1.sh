#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# stage1.sh — stage 1 of the Rust-style staged bootstrap (Linux and macOS):
#
#   stage0  the downloaded seed + its precompiled lib (.fly/bootstrap/stage0, set up by
#           stage0.sh — which also fetches LLVM). From 0.17 the seed is the
#           0.16.0 self-host release.
#   stage1  THIS SCRIPT: the seed runs `fly build` on the root Manifest.fly —
#           runtime, TLS archives, std, the compiler library, fly, one target
#           at a time — into .fly/bootstrap/stage1. THEN the suites run with
#           .fly/bootstrap/stage1/bin/fly, the compiler this stage just produced.
#   stage2  stage2.sh: .fly/bootstrap/stage1/bin/fly rebuilds the shipped artifacts
#           into .fly/bootstrap/stage2/ (the self-hosting fixpoint check).
#
# The stage is the stage-2 command run by the seed, one target at a time:
#
#   fly0 build --profile stage1[-debug] --target <name> --out-dir .fly/bootstrap/stage1
#
# Profile `stage1` (`stage1-debug` with FLY_DEBUG_SYMBOLS=1): -O0 and no
# --warnings-as-errors, since the seed's warnings are not the tree's contract;
# see the profiles in Manifest.fly. Every target lands where its `dir` says
# (bin/, lib/, lib/compiler), as stage 2 lays them out.
#
# The seed runs from the hardlink .fly/bootstrap/stage1/bin/fly0, so its
# <exe>/../lib is .fly/bootstrap/stage1/lib — the output directory's lib/, never
# the seed's own lib, whose std headers would clash with the in-tree std — and
# every target finds there the headers of the ones before it: the runtime's for
# TLS and std, the std headers for the compiler, the compiler's for fly.
#
# After the link, the std is built AGAIN by the fly just produced: the seed's
# std only served to link that fly; the stage-1 suites and stage 2 use a std
# built by the tree's own compiler.
#
# FLY_STAGE1_TESTS=0 skips the test steps (fast local builds; CI sets it and
# runs the same three suites from its own "Test stage 1" step). The tools
# (fly-lsp, fly-registry) are built at stage 2, by the fly that ships.
# FLY_BUNDLE_LLVM=1 adds the LLVM bundle (libLLVM, the linker, the debugger):
# the Manifest's copy targets.
# ─────────────────────────────────────────────────────────────────────────────
set -euo pipefail
cd "$(dirname "$0")/../.."
export STAGE=1
. ci/linux/platform.sh

STAGE1_TESTS="${FLY_STAGE1_TESTS:-1}"
OUT=.fly/bootstrap/stage1
BIN="$OUT/bin"
PROFILE=stage1; [ "${FLY_DEBUG_SYMBOLS:-0}" = "1" ] && PROFILE=stage1-debug
if is_macos; then
    OSKEY=macos
else
    OSKEY=linux
fi

[ -x .fly/bootstrap/stage0/bin/fly ] || { echo "error: stage0 compiler missing — run ci/linux/stage0.sh first." >&2; exit 1; }
[ -f .fly/bootstrap/stage0/lib/llvm.fly.h ] || { echo "error: .fly/bootstrap/stage0/lib/llvm.fly.h missing — run stage0.sh first." >&2; exit 1; }
rm -rf "$OUT"
mkdir -p "$BIN" "$OUT/lib"
FLY0="$BIN/fly0"
ln -f .fly/bootstrap/stage0/bin/fly "$FLY0" 2>/dev/null || cp -f .fly/bootstrap/stage0/bin/fly "$FLY0"

# fly_build FLY KEY [OPTION...] — `fly build` one Manifest target into $OUT.
fly_build() {
    local fly="$1" key="$2"
    shift 2
    echo "stage1: fly build --profile $PROFILE --target $key --out-dir $OUT ($(basename "$fly"))"
    "$fly" build --profile "$PROFILE" --target "$key" --out-dir "$OUT" "$@" \
        || { echo "error: fly build --target $key failed" >&2; exit 1; }
}

# ── by the seed: the LLVM C API declarations, runtime, TLS, std, compiler, fly ─
fly_build "$FLY0" llvm-header
fly_build "$FLY0" "runtime-$OSKEY"
fly_build "$FLY0" tls-stub
fly_build "$FLY0" "tls-openssl-$OSKEY"
fly_build "$FLY0" std
fly_build "$FLY0" compiler
fly_build "$FLY0" fly
[ -x "$BIN/fly" ] || { echo "error: $BIN/fly was not linked." >&2; exit 1; }
# The `fly.meta.package` module the seed's Builder wrote for the compiler is in
# $OUT/.state/gen/fly, where stage 2 keeps its own: test_compiler and test_tools
# compile the compiler sources with the stage's copy.
[ -f "$OUT/.state/gen/fly/package.fly" ] \
    || { echo "error: $OUT/.state/gen/fly/package.fly was not written." >&2; exit 1; }

# ── the LLVM pieces (the Manifest's copy targets) ─────────────────────────────
# The stage-1 fly finds libLLVM through the loader path stage0.sh exports, or in
# lib/ with the bundle. Always the compiler-rt builtins (Linux; libSystem has
# them on macOS), linked into every program fly produces; with FLY_BUNDLE_LLVM=1
# also libLLVM, the linker and the debugger.
is_macos || fly_build "$FLY0" llvm-linux-builtins
if [ "${FLY_BUNDLE_LLVM:-0}" = "1" ]; then
    fly_build "$FLY0" "llvm-$OSKEY-bin"
    fly_build "$FLY0" "llvm-$OSKEY-lib"
fi

# ── the std again, built by the stage-1 fly ───────────────────────────────────
fly_build "$BIN/fly" std --force

# ── the stage-1 suites, bottom-up (runtime → std → compiler) ──────────────────
# No FLY override: at STAGE=1 the test scripts default to .fly/bootstrap/stage1/bin/fly.
[ "$STAGE1_TESTS" = 0 ] || ./ci/linux/test_runtime.sh
[ "$STAGE1_TESTS" = 0 ] || ./ci/linux/test_std.sh
[ "$STAGE1_TESTS" = 0 ] || ./ci/linux/test_compiler.sh

echo "stage1: done — .fly/bootstrap/stage1/bin/fly"
