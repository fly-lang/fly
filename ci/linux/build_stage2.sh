#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# build_stage2.sh — build stage 2 (0.16): the stage-1 fly runs
#
#   fly build --profile dist[-debug] --out-dir .fly/bootstrap/stage2 --keep-objects
#
# on the root Manifest.fly: runtime, TLS archives, std, plus the LLVM pieces
# stage 0 fetched, laid out as the release (bin/ and lib/), then the packages
# of the workspace (Workspace.fly, fly-lang/fly#297) from their directories,
# into the same output directory: compiler (the compiler as the dynamic
# library fly_compiler.so/.dylib, linked with LLVM and built into
# lib/compiler, which a release leaves out, then copied into lib/ with its
# shared runtime, fly-lang/fly#354), driver (fly, linking it), tools/lsp and
# tools/registry (fly-lang/fly#296). One command builds it all; then the runtime
# and the standard library once more with --lto, which writes each as one file
# with both forms: the machine code, and the form the optimizer of a link reads
# (fly-lang/fly#547; a flag of their targets would reach the seed in stage 1).
# `dist-debug` when FLY_DEBUG_SYMBOLS=1. The objects of the executables and of
# the compiler library (--keep-objects) are moved to .fly/bootstrap/stage2/obj, outside what the release
# packages: stage3.sh compares obj/fly.o with its own.
#
# Shared by stage2.sh and repro_check.sh (which builds stage 2 twice). Linux
# and macOS; Windows mirror: ci/windows/build_stage2.ps1.
# Exit 0 = .fly/bootstrap/stage2 complete.
# ─────────────────────────────────────────────────────────────────────────────
set -euo pipefail
cd "$(dirname "$0")/../.."

FLY1=.fly/bootstrap/stage1/bin/fly
DYLIB_EXT=so; [ "$(uname -s)" = "Darwin" ] && DYLIB_EXT=dylib
[ -x "$FLY1" ] || { echo "error: stage1 fly missing — run ci/linux/stage1.sh first." >&2; exit 1; }
PROFILE=dist; [ "${FLY_DEBUG_SYMBOLS:-0}" = "1" ] && PROFILE=dist-debug

rm -rf .fly/bootstrap/stage2
echo "stage2: fly build --profile $PROFILE --out-dir .fly/bootstrap/stage2 (the stage-1 fly) ..."
start=$SECONDS
"$FLY1" build --profile "$PROFILE" --out-dir .fly/bootstrap/stage2 --keep-objects \
    || { echo "error: stage2 fly build failed" >&2; exit 1; }
OSKEY=linux; [ "$(uname -s)" = "Darwin" ] && OSKEY=macos
for target in "runtime-$OSKEY" std; do
    "$FLY1" build --profile "$PROFILE" --lto --target "$target" --out-dir .fly/bootstrap/stage2 \
        || { echo "error: stage2 fly build --lto --target $target failed" >&2; exit 1; }
done
# The shared runtimes were linked from the two libraries before --lto wrote them
# again, and the machine code in them did not change: a link from the new files
# gives the same bytes. They must not look older than the libraries, or the next
# link beside one would write it again (ToolChain.runtimeStale).
find .fly/bootstrap/stage2 -name "libfly_runtime.$DYLIB_EXT" -exec touch {} +
echo "stage2: built in $((SECONDS - start))s"

# The stage is only meaningful if it produced ITS OWN compiler.
for need in .fly/bootstrap/stage2/bin/fly .fly/bootstrap/stage2/bin/fly-lsp .fly/bootstrap/stage2/bin/fly-registry \
            .fly/bootstrap/stage2/bin/fly.o .fly/bootstrap/stage2/lib/compiler/fly_compiler.o \
            .fly/bootstrap/stage2/lib/fly_std_lib.a \
            ".fly/bootstrap/stage2/lib/compiler/fly_compiler.$DYLIB_EXT" \
            ".fly/bootstrap/stage2/lib/fly_compiler.$DYLIB_EXT" ".fly/bootstrap/stage2/lib/libfly_runtime.$DYLIB_EXT"; do
    [ -f "$need" ] || { echo "error: stage2 build reported success but $need is missing." >&2; exit 1; }
done
# One shared runtime, next to the compiler library in lib/: fly finds both there
# through `$ORIGIN/../lib` and bin/ holds none (fly-lang/fly#354).
[ ! -e ".fly/bootstrap/stage2/bin/libfly_runtime.$DYLIB_EXT" ] \
    || { echo "error: bin/libfly_runtime.$DYLIB_EXT was written: the shared runtime belongs in lib/ alone." >&2; exit 1; }
mkdir -p .fly/bootstrap/stage2/obj
mv -f .fly/bootstrap/stage2/bin/*.o .fly/bootstrap/stage2/lib/compiler/*.o .fly/bootstrap/stage2/obj/
