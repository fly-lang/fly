#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# platform.sh — what differs between the POSIX hosts these scripts serve, Linux
# x86_64, Linux aarch64 and macOS arm64 (Apple Silicon). Sourced, never executed:
#
#   . "$(dirname "$0")/platform.sh"
#
# Everything a script needs to branch on is set here once, so the build and test
# scripts stay one set for both systems. Only bash 3.2 features are used: that is
# the bash /bin/bash still is on macOS.
# ─────────────────────────────────────────────────────────────────────────────

case "$(uname -s)" in
    Darwin)
        HOST_PLATFORM="macos-arm64"
        OSKEY="macos"                       # the os of a manifest target (runtime-macos, fly-macos)
        DYLIB_EXT="dylib"
        LOADER_PATH_VAR="DYLD_LIBRARY_PATH"   # the dynamic loader's search path
        ;;
    *)
        case "$(uname -m)" in
            aarch64 | arm64) HOST_PLATFORM="linux-aarch64" ;;
            *) HOST_PLATFORM="linux-x86_64" ;;
        esac
        OSKEY="linux"
        DYLIB_EXT="so"
        LOADER_PATH_VAR="LD_LIBRARY_PATH"
        ;;
esac

# ARCH_FAMILY — the family of this machine's processor, as the module of its instructions
# is called: std/arch/<family>, fly.arch.<family> (fly-lang/fly#608).
case "$HOST_PLATFORM" in
    linux-x86_64) ARCH_FAMILY="x86" ;;
    *) ARCH_FAMILY="aarch64" ;;
esac

# build_arch FLY PROFILE OUT — the module of this machine's processor, into OUT. Not a part
# of the workspace: the seed does not know its building blocks.
build_arch() {
    local fly out
    fly="$(cd "$(dirname "$1")" && pwd)/$(basename "$1")"
    out="$(cd "$3" && pwd)"
    (cd "std/arch/$ARCH_FAMILY" && "$fly" build --profile "$2" --out-dir "$out") \
        || { echo "error: fly build of std/arch/$ARCH_FAMILY failed" >&2; return 1; }
    [ -f "$out/lib/fly_std_lib.arch.a" ] || { echo "error: $out/lib/fly_std_lib.arch.a is missing." >&2; return 1; }
}

is_macos() { [ "$HOST_PLATFORM" = "macos-arm64" ]; }

# llvm_triple PLATFORM — the target triple LLVM names a platform's compiler-rt
# directory with (lib/clang/<major>/lib/<triple>/).
llvm_triple() {
    case "$1" in
        linux-aarch64) echo "aarch64-unknown-linux-gnu" ;;
        *) echo "x86_64-unknown-linux-gnu" ;;
    esac
}

# sha256_of FILE — sha256sum on Linux, shasum on macOS (which has no sha256sum).
sha256_of() {
    if command -v sha256sum > /dev/null 2>&1; then
        sha256sum "$1" | cut -d' ' -f1
    else
        shasum -a 256 "$1" | cut -d' ' -f1
    fi
}

# prepend_loader_path DIR — put DIR first on the dynamic loader's search path
# (LD_LIBRARY_PATH / DYLD_LIBRARY_PATH), once.
prepend_loader_path() {
    local cur
    eval "cur=\${$LOADER_PATH_VAR:-}"
    case ":$cur:" in
        *":$1:"*) ;;
        *) export "$LOADER_PATH_VAR=$1${cur:+:$cur}" ;;
    esac
}

# with_timeout SECONDS CMD... — run CMD, killed after SECONDS. macOS has no
# coreutils `timeout`; perl's alarm survives the exec, on both systems.
with_timeout() {
    local secs="$1"
    shift
    perl -e 'alarm shift; exec @ARGV or die "exec: $!"' "$secs" "$@"
}
