#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# build_stage2.sh — build stage 2 (0.16): the stage-1 fly runs
#
#   fly build --profile dist[-debug] --out-dir .fly/bootstrap/stage2 --keep-objects
#
# on the root Manifest.fly: runtime, TLS archives, std, compiler, plus the LLVM
# pieces stage 0 fetched, laid out as the release (bin/ and lib/), and the
# compiler's front end as a library (lib/compiler, which a release leaves out).
# Then the same command in each tool's directory - tools/lsp and
# tools/registry, packages of their own with their Manifest.fly
# (fly-lang/fly#296) - with the same output directory: fly-lsp and fly-registry
# link the libraries just built and land in the same bin/.
# `dist-debug` when FLY_DEBUG_SYMBOLS=1. The executables' objects
# (--keep-objects) are moved to .fly/bootstrap/stage2/obj, outside what the release
# packages: stage3.sh compares obj/fly.o with its own.
#
# Shared by stage2.sh and repro_check.sh (which builds stage 2 twice). Linux
# and macOS; Windows mirror: ci/windows/build_stage2.ps1.
# Exit 0 = .fly/bootstrap/stage2 complete.
# ─────────────────────────────────────────────────────────────────────────────
set -euo pipefail
cd "$(dirname "$0")/../.."

FLY1=.fly/bootstrap/stage1/bin/fly
[ -x "$FLY1" ] || { echo "error: stage1 fly missing — run ci/linux/stage1.sh first." >&2; exit 1; }
PROFILE=dist; [ "${FLY_DEBUG_SYMBOLS:-0}" = "1" ] && PROFILE=dist-debug

rm -rf .fly/bootstrap/stage2
echo "stage2: fly build --profile $PROFILE --out-dir .fly/bootstrap/stage2 (the stage-1 fly) ..."
start=$SECONDS
"$FLY1" build --profile "$PROFILE" --out-dir .fly/bootstrap/stage2 --keep-objects \
    || { echo "error: stage2 fly build failed" >&2; exit 1; }
# The tools, each from its own directory and manifest, into the same .fly/bootstrap/stage2.
ROOT="$(pwd)"
for tool in tools/lsp tools/registry; do
    echo "stage2: fly build --profile $PROFILE --out-dir .fly/bootstrap/stage2 in $tool (the stage-1 fly) ..."
    ( cd "$tool" && "$ROOT/$FLY1" build --profile "$PROFILE" --out-dir "$ROOT/.fly/bootstrap/stage2" --keep-objects ) \
        || { echo "error: stage2 fly build failed in $tool" >&2; exit 1; }
done
echo "stage2: built in $((SECONDS - start))s"

# The stage is only meaningful if it produced ITS OWN compiler.
for need in .fly/bootstrap/stage2/bin/fly .fly/bootstrap/stage2/bin/fly-lsp .fly/bootstrap/stage2/bin/fly-registry \
            .fly/bootstrap/stage2/bin/fly.o .fly/bootstrap/stage2/lib/fly_std_lib.a \
            .fly/bootstrap/stage2/lib/compiler/fly_compiler_lib.a; do
    [ -f "$need" ] || { echo "error: stage2 build reported success but $need is missing." >&2; exit 1; }
done
mkdir -p .fly/bootstrap/stage2/obj
mv -f .fly/bootstrap/stage2/bin/*.o .fly/bootstrap/stage2/obj/
