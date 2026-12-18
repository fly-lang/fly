#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# bridge_aarch64.sh — on Linux x86_64, after stage 1: the stage-1 fly builds the
# whole toolchain for Linux on aarch64 (`fly build --platform linux-aarch64`),
# into .fly/bootstrap/bridge, and packs it as bridge-linux-aarch64.tar.gz.
#
# Why (fly-lang/fly#227): the seed of this line is a release, and no release has
# Linux on aarch64 yet, so an aarch64 machine has nothing to start the chain with.
# The bridge takes the place of stage 1 there (ci/linux/stage1_bridge.sh): it is
# the same tree, compiled by the same stage-1 compiler, for the other processor.
# Stage 2 on aarch64 then rebuilds everything natively, and stage 3 checks the
# fixpoint as on every platform. Once a release ships linux-aarch64 it is the seed
# there too, and this script goes.
#
# Needs: stage 1 (ci/linux/stage1.sh); the C library of aarch64, from the cross
# package (`apt install libc6-dev-arm64-cross`, in /usr/aarch64-linux-gnu) or a
# copied root named by FLY_BRIDGE_SYSROOT; the network for the LLVM of aarch64
# (pinned by stage0.sh). With qemu-aarch64 on PATH the bridge's fly is run once.
# ─────────────────────────────────────────────────────────────────────────────
set -euo pipefail
cd "$(dirname "$0")/../.."
. ci/linux/platform.sh

[ "$HOST_PLATFORM" = "linux-x86_64" ] || { echo "error: the bridge is built on Linux x86_64, not $HOST_PLATFORM" >&2; exit 1; }
FLY1=.fly/bootstrap/stage1/bin/fly
ABS_FLY1="$(pwd)/$FLY1"
[ -x "$FLY1" ] || { echo "error: stage1 fly missing — run ci/linux/stage1.sh first." >&2; exit 1; }

SYSROOT="${FLY_BRIDGE_SYSROOT:-}"
if [ -z "$SYSROOT" ] && [ ! -f /usr/aarch64-linux-gnu/lib/crt1.o ]; then
    echo "error: no C library for aarch64: install libc6-dev-arm64-cross, or set FLY_BRIDGE_SYSROOT" >&2
    exit 1
fi

# The LLVM of aarch64 (libLLVM, lld, lldb, compiler-rt), pinned like the host's.
FLY_LLVM_PLATFORM=linux-aarch64 FLY_LLVM_DIR="$(pwd)/.fly/bootstrap/llvm-aarch64" ./ci/linux/stage0.sh

PROFILE=stage1; [ "${FLY_DEBUG_SYMBOLS:-0}" = "1" ] && PROFILE=stage1-debug
OUT=.fly/bootstrap/bridge
ABS_OUT="$(pwd)/$OUT"
rm -rf "$OUT"
mkdir -p "$OUT"

# The Manifest copies and links .fly/bootstrap/llvm: for this build it is the
# aarch64 one. The stage-1 fly keeps its own LLVM (stage1/lib, through its
# RUNPATH): the loader and linker paths of the host's LLVM are taken out of the
# environment, so nothing of aarch64 is loaded into an x86_64 process.
mv .fly/bootstrap/llvm .fly/bootstrap/llvm-host
ln -s llvm-aarch64 .fly/bootstrap/llvm
restore() {
    rm -f .fly/bootstrap/llvm
    mv .fly/bootstrap/llvm-host .fly/bootstrap/llvm
}
trap restore EXIT

args=(build --profile "$PROFILE" --out-dir "$ABS_OUT" --platform linux-aarch64 --platform-dir "$ABS_OUT")
[ -n "$SYSROOT" ] && args+=(--sysroot "$SYSROOT")
echo "bridge: fly ${args[*]} (the stage-1 fly)"
start=$SECONDS
env -u LD_LIBRARY_PATH -u LIBRARY_PATH "$FLY1" "${args[@]}" \
    || { echo "error: the bridge's fly build failed" >&2; exit 1; }
echo "bridge: built in $((SECONDS - start))s"

for need in bin/fly bin/fly-lsp bin/fly-registry bin/ld.lld lib/fly_std_lib.a lib/fly_runtime_lib.a \
            lib/fly_compiler.so lib/libfly_runtime.so lib/libLLVM.so.22.1 lib/llvm.fly.h \
            lib/clang/22/lib/aarch64-unknown-linux-gnu/libclang_rt.builtins.a; do
    [ -e "$OUT/$need" ] || { echo "error: the bridge has no $need" >&2; exit 1; }
done
case "$(file -b "$OUT/bin/fly")" in
    *aarch64*) ;;
    *) echo "error: the bridge's fly is not an aarch64 program: $(file -b "$OUT/bin/fly")" >&2; exit 1 ;;
esac
[ ! -e "$OUT/lib/clang/22/lib/x86_64-unknown-linux-gnu" ] \
    || { echo "error: the bridge carries the compiler-rt of x86_64" >&2; exit 1; }

# What a user does (fly build --platform): a program for aarch64, made here with
# the bridge as the release of that platform.
P=.fly/bootstrap/test/cross
rm -rf "$P"
mkdir -p "$P/src"
cat > "$P/Manifest.fly" << 'FLY'
namespace fly.project

import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "cross"
    string version = "0.1.0"

    Target[] targets = {
        { name = "hello", path = "src/main.fly" }
    }
}
FLY
cat > "$P/src/main.fly" << 'FLY'
import fly.os.env
import fly.os.io

void main() {
    io.printLn("hello from {env.arch()}")
}
FLY
cross=(build --platform linux-aarch64 --platform-dir "$ABS_OUT")
[ -n "$SYSROOT" ] && cross+=(--sysroot "$SYSROOT")
(cd "$P" && env -u LD_LIBRARY_PATH -u LIBRARY_PATH "$ABS_FLY1" "${cross[@]}") \
    || { echo "error: fly build --platform linux-aarch64 of a program failed" >&2; exit 1; }
HELLO="$P/.fly/linux-aarch64/debug/hello"
case "$(file -b "$HELLO")" in
    *aarch64*) echo "bridge: fly build --platform linux-aarch64 made an aarch64 program" ;;
    *) echo "error: $HELLO is not an aarch64 program: $(file -b "$HELLO")" >&2; exit 1 ;;
esac

if command -v qemu-aarch64 > /dev/null 2>&1; then
    root="${SYSROOT:-/usr/aarch64-linux-gnu}"
    [ -n "$SYSROOT" ] && [ -d "$SYSROOT/usr/aarch64-linux-gnu" ] && root="$SYSROOT/usr/aarch64-linux-gnu"
    # fly also needs libz, libzstd and libstdc++ of aarch64, which the cross C
    # library does not bring: only said, the program above is the check
    if v="$(qemu-aarch64 -L "$root" "$OUT/bin/fly" --version 2>&1)"; then
        echo "bridge: $v"
    else
        echo "bridge: the bridge's fly does not run under qemu here (its other libraries): $v"
    fi
    said="$(qemu-aarch64 -L "$root" "$HELLO")"
    [ "$said" = "hello from aarch64" ] || { echo "error: the cross-built program said '$said'" >&2; exit 1; }
    echo "bridge: the cross-built program runs (qemu): $said"
fi

# bin/ and lib/, and the generated fly.meta.package of fly, which the compiler
# suites read as stage1.sh leaves it
[ -f "$OUT/.state/gen/fly-linux/package.fly" ] || { echo "error: the bridge has no .state/gen/fly-linux/package.fly" >&2; exit 1; }
tar -C "$OUT" -czf bridge-linux-aarch64.tar.gz bin lib .state/gen
echo "bridge: done — bridge-linux-aarch64.tar.gz ($(du -h bridge-linux-aarch64.tar.gz | cut -f1))"
