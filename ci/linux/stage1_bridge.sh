#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# stage1_bridge.sh — Linux aarch64: stage 1 is the bridge, the toolchain the
# stage-1 fly of Linux x86_64 built for this processor (ci/linux/bridge_aarch64.sh,
# fly-lang/fly#227), since no seed release has Linux on aarch64 yet. It is put
# where stage1.sh puts its own: .fly/bootstrap/stage1, so stage 2, the tests and
# stage 3 run unchanged. Stage 0 ran with FLY_STAGE0_NO_SEED=1 (LLVM only); the
# LLVM C API header the Manifest copies from stage 0 comes from the bridge.
#
#   ci/linux/stage1_bridge.sh [bridge-linux-aarch64.tar.gz]
# ─────────────────────────────────────────────────────────────────────────────
set -euo pipefail
ARCHIVE="$(cd "$(dirname "${1:-bridge-linux-aarch64.tar.gz}")" && pwd)/$(basename "${1:-bridge-linux-aarch64.tar.gz}")"
cd "$(dirname "$0")/../.."
export STAGE=1
. ci/linux/platform.sh

[ "$HOST_PLATFORM" = "linux-aarch64" ] || { echo "error: the bridge is stage 1 on Linux aarch64, not $HOST_PLATFORM" >&2; exit 1; }
[ -f "$ARCHIVE" ] || { echo "error: no bridge archive: $ARCHIVE" >&2; exit 1; }

OUT=.fly/bootstrap/stage1
rm -rf "$OUT"
mkdir -p "$OUT"
tar -xzf "$ARCHIVE" -C "$OUT"
mkdir -p .fly/bootstrap/stage0/lib
cp -f "$OUT/lib/llvm.fly.h" .fly/bootstrap/stage0/lib/llvm.fly.h

"$OUT/bin/fly" --version || { echo "error: the bridge's fly does not run here" >&2; exit 1; }
# the instructions of this machine's processor as functions, fly.arch (fly-lang/fly#608)
build_arch "$OUT/bin/fly" stage1 "$OUT"

STAGE1_TESTS="${FLY_STAGE1_TESTS:-1}"
[ "$STAGE1_TESTS" = 0 ] || ./ci/linux/test_runtime.sh
[ "$STAGE1_TESTS" = 0 ] || ./ci/linux/test_std.sh
[ "$STAGE1_TESTS" = 0 ] || ./ci/linux/test_compiler.sh
echo "stage1: done — .fly/bootstrap/stage1/bin/fly (the bridge)"
