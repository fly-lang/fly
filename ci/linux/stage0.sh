#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# stage0.sh — set up stage 0 of the staged bootstrap on Linux:
#
#   • the LLVM toolchain (fly-lang/llvm release, built from upstream llvm/llvm-project) → .fly/bootstrap/llvm
#     libLLVM.so + ld.lld + llvm-config + compiler-rt builtins. NO system
#     package manager: everything the build needs comes from this tarball.
#   • the pinned bootstrap `fly` release ($FLY_VERSION below) → .fly/bootstrap/stage0
#     (bin/ + precompiled lib/)
#
# stage1.sh / stage2.sh build on top of these (see the stage map in stage1.sh).
#
# Local use: SOURCE it so PATH/env persist in your shell:
#     . ./ci/linux/stage0.sh
#     ./ci/linux/stage1.sh && ./ci/linux/stage2.sh
#
# In CI ($GITHUB_ENV set) it appends to $GITHUB_ENV / $GITHUB_PATH instead of the
# process environment - auto-detected below.
# -----------------------------------------------------------------------------

# Fail fast only when executed (not sourced): `set -e` in a sourced script would
# kill the caller's interactive shell on any error.
(return 0 2>/dev/null) && SOURCED=1 || SOURCED=0
[ "$SOURCED" -eq 0 ] && set -euo pipefail

# Resolve the project root (this script lives in ci/linux/, two levels down).
# BASH_SOURCE works whether the script is executed or sourced.
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT="$(cd "$SCRIPT_DIR/../.." && pwd)"

# Bootstrap compiler release used to compile the std --lib archive + the self-host
# sources. Must ship the ptrsize header-gen fix (fly Frontend.cpp typeStr).
# 0.13.13 brought the array subscript `k[i]`, `C[N]` declarations and
# reference-counted array buffers — the syntax the tree may use is bounded by
# what the seed can parse, since it compiles the whole tree at stage 1.
# 0.13.14 is the first STD-LESS seed: the package is just bin/fly +
# lib/{llvm.fly.h, runtime.fly.h, fly_runtime_lib.a} — the std lives in-tree
# and stage 1 builds it from source. It also carries the inherited-interface
# sema fix and the __out_N StringRef-dangle fix.
# 0.13.15 drops the CLI test runner (--test/--suite): a lone `suite` in a
# linking root is now the structural test entry, and more than one is an error.
# It is the first seed that never runs anything it builds — stage 1 tests with
# the fly it just linked instead (see stage1.sh).
# 0.13.16 makes a generated `.fly.h` a DECLARATION file: no `{}` stubs, the
# `abstract` modifier preserved, and a module holding generic templates shipped
# as a `.fly` SOURCE instead (the specializer needs the bodies). It is the seed
# that builds the shipped std, so only a seed change can alter that shape.
# 0.13.17 folds that companion back in: `.fly.h` is the ONLY textual file a lib
# directory holds, carrying declarations plus the source of the templates alone —
# not the whole module. It also spaces nested generic closers itself, so the
# build script no longer rewrites `>>` over shipped code.
# 0.13.18 replaces the implicit `out` return variable with `return expr` (and
# `return a, b` for a multi-return). The lowering is unchanged — the value is
# still stored into a hidden trailing out parameter, then `ret void` — so the ABI
# is the same; what changed is the surface syntax, plus two rules the seed now
# enforces: a value function must return on every path, and a struct local that
# every return hands back is built directly in the caller's slot (NRVO).
# 0.13.19 adds macOS arm64 (the language and the ABI are those of 0.13.18): its
# seed links Mach-O with ld64.lld, skips COMDATs there and gathers DWARF with
# dsymutil. The first seed published for all three platforms.
#
# From release/0.15.X the seed is a SELF-HOST release (plan item 1.9): 0.14.9,
# the last 0.14.x, compiled by Fly itself. The C++ compiler is no longer part of
# this series: it is frozen at 0.13.19 and only starts the chain from scratch
# (0.13.19 builds release/0.14.X, whose 0.14.9 builds this branch). What the
# tree may use is now bounded by what 0.14.9 can compile, not by the C++ code.
# Its archive has the same layout the C++ seeds had: bin/ (fly and the bundled
# tools) and lib/ (std + runtime archives and their headers).
#
# From release/0.16.X the seed is the 0.15.2 self-host release: the first seed
# that can build Fly with `fly build` (named-form targets and profiles in the
# root Manifest.fly, the generated fly.meta.package module). Chain from scratch:
# 0.13.19 → release/0.14.X → 0.14.9 → release/0.15.X → 0.15.2 → this branch.
# What the tree could use was bounded by what 0.15.2 could compile.
#
# From release/0.17.X the seed is the 0.16.0 self-host release (fly-lang/fly#308):
# it knows the 0.16 language (destructors, owned values, `return expr` only),
# writes symbols with the namespace and type in full, and links a program
# against the compiler library. Chain from scratch: 0.13.19 → release/0.14.X →
# 0.14.9 → release/0.15.X → 0.15.2 → release/0.16.X → 0.16.0 → this branch.
# What the tree could use was bounded by what 0.16.0 could compile.
#
# From release/0.18.X the seed is the 0.17.0 self-host release (fly-lang/fly#375):
# it knows the workspace (Workspace.fly, fly-lang/fly#297), so stage 1 is one
# `fly build` like stage 2, and bin/fly links the compiler library
# lib/fly_compiler.so|dylib and the shared runtime beside it (fly-lang/fly#354),
# found through the RUNPATH $ORIGIN/../lib. Chain from scratch: 0.13.19 →
# release/0.14.X → 0.14.9 → release/0.15.X → 0.15.2 → release/0.16.X → 0.16.0 →
# release/0.17.X → 0.17.0 → this branch.
# What the tree could use was bounded by what 0.17.0 could compile.
#
# From release/0.19.X the seed is the 0.18.0 self-host release (fly-lang/fly#413):
# it knows the 0.18 language (complete generics, function values, lambdas and
# closures, for-in over Iterable and ranges, interpolation, `_`, fly.bridge.c)
# and runs on LLVM 22.1.8, the tree's LLVM. Its layout is the one of 0.17.0.
# Chain from scratch: 0.13.19 → release/0.14.X → 0.14.9 → release/0.15.X →
# 0.15.2 → release/0.16.X → 0.16.0 → release/0.17.X → 0.17.0 → release/0.18.X →
# 0.18.0 → this branch.
# What the tree could use was bounded by what 0.18.0 could compile.
#
# From release/0.20.X the seed is the 0.19.0 self-host release (fly-lang/fly#441):
# it adds the 0.19 language and library (`spawn` and fly.sync, `wait` and `wipe`
# functions, the fly.data of constrained generics) and drops the old C bridge
# fly.bridge.CLang. LLVM 22.1.8 and the layout are those of 0.18.0.
# Chain from scratch: 0.13.19 → release/0.14.X → 0.14.9 → release/0.15.X →
# 0.15.2 → release/0.16.X → 0.16.0 → release/0.17.X → 0.17.0 →
# release/0.18.X → 0.18.0 → release/0.19.X → 0.19.0 → this branch.
# What the tree could use was bounded by what 0.19.0 could compile.
#
# From release/0.21.X the seed is the 0.20.0 self-host release: it adds the error
# model (enums with written values as the code of a `fail`, `error.code`,
# `fail error`, the error trace) and the formats in the braces of a string. A
# library it builds has the layout of failures of this tree (header ABI 3). LLVM
# 22.1.8 and the layout are those of 0.19.0.
# Chain from scratch: 0.13.19 → release/0.14.X → 0.14.9 → release/0.15.X →
# 0.15.2 → release/0.16.X → 0.16.0 → release/0.17.X → 0.17.0 →
# release/0.18.X → 0.18.0 → release/0.19.X → 0.19.0 → release/0.20.X →
# 0.20.0 → this branch.
# What the tree could use was bounded by what 0.20.0 could compile.
#
# From release/0.22.X the seed is the 0.21.0 self-host release: its standard library
# fails with the enum of each module and has classes for files, sockets, processes and
# JSON values; its compiler keeps the default values of a library's parameters. The
# header ABI is still 3; LLVM 22.1.8 and the layout are those of 0.20.0.
# Chain from scratch: 0.13.19 → release/0.14.X → 0.14.9 → release/0.15.X →
# 0.15.2 → release/0.16.X → 0.16.0 → release/0.17.X → 0.17.0 →
# release/0.18.X → 0.18.0 → release/0.19.X → 0.19.0 → release/0.20.X →
# 0.20.0 → release/0.21.X → 0.21.0 → this branch.
# What the tree could use was bounded by what 0.21.0 could compile.
#
# From release/0.23.X the seed is the 0.22.0 self-host release: its compiler releases
# the values no variable holds and keeps a value in use alive, its manifests know
# `publisher` and `copyright`, and its standard library has fly.regex. The header ABI is
# 4, the tree's: what the seed built links with what the tree builds. LLVM 22.1.8 and the
# layout are those of 0.21.0.
# Chain from scratch: 0.13.19 → release/0.14.X → 0.14.9 → release/0.15.X →
# 0.15.2 → release/0.16.X → 0.16.0 → release/0.17.X → 0.17.0 →
# release/0.18.X → 0.18.0 → release/0.19.X → 0.19.0 → release/0.20.X →
# 0.20.0 → release/0.21.X → 0.21.0 → release/0.22.X → 0.22.0 → this branch.
# What the tree could use was bounded by what 0.22.0 could compile.
#
# From release/0.24.X the seed is the 0.23.0 self-host release: a program it builds
# releases an object before everything it holds, its manifests know `release`, and its
# `fly build` reads packages from the local registry. The header ABI is 4, the tree's;
# LLVM 22.1.8 and the layout are those of 0.22.0.
# Chain from scratch: 0.13.19 → release/0.14.X → 0.14.9 → release/0.15.X →
# 0.15.2 → release/0.16.X → 0.16.0 → release/0.17.X → 0.17.0 →
# release/0.18.X → 0.18.0 → release/0.19.X → 0.19.0 → release/0.20.X →
# 0.20.0 → release/0.21.X → 0.21.0 → release/0.22.X → 0.22.0 →
# release/0.23.X → 0.23.0 → this branch.
# What the tree could use was bounded by what 0.23.0 could compile.
#
# From release/0.25.X the seed is the 0.24.0 self-host release: it gives static fields
# their values before `main`, refuses what the Language Reference forbids, gives every
# diagnostic its name, and has a release for Linux aarch64. The header ABI is 5,
# where the tree's is 6 (a string key in the bucket of a map, fly-lang/fly#574); LLVM
# 22.1.8 and the layout are those of 0.23.0.
# Chain from scratch: 0.13.19 → release/0.14.X → 0.14.9 → release/0.15.X →
# 0.15.2 → release/0.16.X → 0.16.0 → release/0.17.X → 0.17.0 →
# release/0.18.X → 0.18.0 → release/0.19.X → 0.19.0 → release/0.20.X →
# 0.20.0 → release/0.21.X → 0.21.0 → release/0.22.X → 0.22.0 →
# release/0.23.X → 0.23.0 → release/0.24.X → 0.24.0 → this branch.
# What the tree could use was bounded by what 0.24.0 could compile.
#
# From 0.25.1 the seed of release/0.25.X is the 0.25.0 self-host release, the first
# release of this same line (maintainer's decision, 2026-12-29): it knows `inline`,
# has `fly.arch`, and its header ABI is 6, where the tree's is 7 (a string value says
# how far its bytes are from the first byte of their buffer, fly-lang/fly#623).
# 0.25.0 itself was built by the 0.24.0 seed (tag v0.25.0).
# What the tree could use was bounded by what 0.25.0 could compile.
#
# The seed of release/0.25.X is now the 0.25.1 self-host release, the second of this
# same line: a string value of its own says how far its bytes are from the first byte
# of their buffer (fly-lang/fly#623), so the standard library can make a string that
# points inside a text, and its header ABI is 7, the tree's. 0.25.1 was built by the
# 0.25.0 seed (tag v0.25.1).
# Chain from scratch: … → 0.24.0 → release/0.25.X at v0.25.0 → 0.25.0 →
# release/0.25.X at v0.25.1 → 0.25.1 → this branch.
# What the tree may use is bounded by what 0.25.1 can compile.
FLY_VERSION="${FLY_VERSION:-0.25.1}"

BUILD_DIR="$ROOT/.fly/bootstrap"
STAGE0_DIR="$BUILD_DIR/stage0"
FLY_BIN="$STAGE0_DIR/bin/fly"

# --- Host platform -------------------------------------------------------------
# Linux x86_64, Linux aarch64 or macOS arm64 (platform.sh): which archives to
# fetch, how to hash them, the shared-library suffix and the loader's search
# variable.
#
# Two switches for Linux on aarch64, which no seed release has yet (fly-lang/fly#227):
#   FLY_STAGE0_NO_SEED=1    LLVM and the environment only: stage 1 is the bridge,
#                           built on x86_64 (ci/linux/bridge_aarch64.sh), not the seed.
#   FLY_LLVM_PLATFORM=<p>   with FLY_LLVM_DIR=<dir>: the LLVM of ANOTHER platform into
#                           <dir>, and nothing else (no seed, no environment): what
#                           the bridge links.
. "$SCRIPT_DIR/platform.sh"
LLVM_PLATFORM="${FLY_LLVM_PLATFORM:-$HOST_PLATFORM}"
LLVM_ONLY=0
[ "$LLVM_PLATFORM" != "$HOST_PLATFORM" ] && LLVM_ONLY=1
case "$LLVM_PLATFORM" in
    macos-arm64)   LLVM_ASSET="v@V@-macos-aarch64/llvm-@V@-aarch64-apple-darwin.tar.gz" ;;
    linux-aarch64) LLVM_ASSET="v@V@-linux-aarch64/llvm-@V@-aarch64-linux-gnu.tar.gz" ;;
    *)             LLVM_ASSET="v@V@-linux-x86_64/llvm-@V@-x86_64-linux-gnu.tar.gz" ;;
esac

# --- LLVM 22 (released by fly-lang/llvm — NO package manager) ---------------
# From release/0.18.X: LLVM 22.1.8 (fly-lang/fly#372). The seed needs no LLVM
# from here: its archive carries its own libLLVM and compiler-rt builtins (LLVM 22
# from the 0.18.0 seed), which stage1.sh puts where the seed looks for them.
# Everything comes from the project's OWN LLVM build (LLVM_BUILD_LLVM_DYLIB=ON +
# LLVM_ENABLE_LIBXML2=OFF + compiler-rt): a libLLVM.so with no external deps, the
# lld linker, and libclang_rt.builtins.a — which the fly ToolChain links into every
# executable it produces (this used to come from an apt LLVM; see the symlink below).
# The tarball is ~1 GB; cache .fly/bootstrap/llvm in CI. The bundle build additionally needs
# the lld static archives + LLVM/lld headers.
LLVM_VERSION="${LLVM_VERSION:-22.1.8}"
LLVM_MAJOR="${LLVM_VERSION%%.*}"
FORK_LLVM="${FLY_LLVM_DIR:-$BUILD_DIR/llvm}"
# The version the files came from is written to llvm/fly-llvm-version: a tree of
# ANOTHER version (a checkout that ran with the previous pin) is replaced, never
# reused or extracted over.
if [ -e "$FORK_LLVM" ] && [ "$(cat "$FORK_LLVM/fly-llvm-version" 2>/dev/null)" != "$LLVM_VERSION" ]; then
    echo "stage0: .fly/bootstrap/llvm is not LLVM $LLVM_VERSION — replacing it."
    rm -rf "$FORK_LLVM"
fi
# On macOS the builtins are the `osx` flavour and libSystem re-exports them, so
# fly links none — but the archive must still carry them (a release asset that
# lost compiler-rt is a broken asset).
if [ "$LLVM_PLATFORM" = "macos-arm64" ]; then
    RT_BUILTINS="$FORK_LLVM/lib/clang/$LLVM_MAJOR/lib/darwin/libclang_rt.osx.a"
else
    RT_BUILTINS="$FORK_LLVM/lib/clang/$LLVM_MAJOR/lib/$(llvm_triple "$LLVM_PLATFORM")/libclang_rt.builtins.a"
fi
NEED_STATIC=0
[ "${FLY_BUNDLE_LLVM:-0}" = "1" ] && [ ! -f "$FORK_LLVM/lib/liblldELF.a" ] && [ "$LLVM_PLATFORM" = "linux-x86_64" ] && NEED_STATIC=1
# llvm_sha256 VERSION PLATFORM — the pinned SHA-256 of the fork LLVM archive for
# that platform. Taken from the release asset (GitHub records the same digest).
# When bumping LLVM_VERSION, pin the new hashes here AND in ci/windows/stage0.ps1.
llvm_sha256() {
    case "$1/$2" in
        20.1.8/linux-x86_64) echo "ce7a10e2365a4343ae073133e33bdcc3d1ba0d4dc7904f0ec22365c0e6677231" ;;
        20.1.8/macos-arm64)  echo "b01dbfc9c1163c07c86d04b88cbc2169575b5479ac3d9bfe68c0148950e697ec" ;;
        22.1.8/linux-x86_64) echo "44c69eb9198de0186a38808fac66550e2795d9bbe7c3dd61180991ff44666d40" ;;
        22.1.8/macos-arm64)  echo "fc8071d4595bf71ed6a87ebb6474b809e615d898edd82cce1d3d1637cdf4f419" ;;
        22.1.8/linux-aarch64) echo "02f81e40c3a4a3a40a344f11029ad57180f531132be6829ce582706eaf2b6f5f" ;;
        *)                   echo "" ;;
    esac
}
LLVM_SHA256="${FLY_LLVM_SHA256:-$(llvm_sha256 "$LLVM_VERSION" "$LLVM_PLATFORM")}"
if [ ! -f "$FORK_LLVM/lib/libLLVM.$DYLIB_EXT" ] || [ ! -f "$RT_BUILTINS" ] || [ ! -x "$FORK_LLVM/bin/lldb" ] || [ "$NEED_STATIC" = "1" ]; then
    url="https://github.com/fly-lang/llvm/releases/download/${LLVM_ASSET//@V@/$LLVM_VERSION}"
    mkdir -p "$BUILD_DIR"
    tarball="$BUILD_DIR/fork-llvm-$LLVM_PLATFORM.tar.gz"
    # Atomic download (.part + mv, with retries): an interrupted curl must never
    # leave a truncated tarball that a rerun would mistake for the real one.
    if [ ! -f "$tarball" ]; then
        curl -fSL --retry 6 --retry-delay 15 --retry-all-errors -o "$tarball.part" "$url"
        mv -f "$tarball.part" "$tarball"
    fi
    # Verify before extracting, exactly like the seed below: the toolchain links
    # every fly-produced program, so an unverified archive is as much a hole as an
    # unverified seed. A mismatch deletes the archive so a rerun downloads again.
    if [ "$LLVM_SHA256" = "none" ]; then
        echo "warning: FLY_LLVM_SHA256=none — the LLVM archive is NOT verified." >&2
    elif [ -z "$LLVM_SHA256" ]; then
        rm -f "$tarball"
        echo "error: no pinned SHA-256 for LLVM $LLVM_VERSION — add it to llvm_sha256() in ci/linux/stage0.sh" >&2
        echo "       (or set FLY_LLVM_SHA256; FLY_LLVM_SHA256=none skips the check, for testing only)." >&2
        [ "$SOURCED" -eq 0 ] && exit 1 || return 1
    else
        got="$(sha256_of "$tarball")"
        if [ "$got" != "$LLVM_SHA256" ]; then
            rm -f "$tarball"
            echo "error: the LLVM $LLVM_VERSION archive does not match its pinned SHA-256 ($url)" >&2
            echo "       expected sha256 $LLVM_SHA256" >&2
            echo "       got      sha256 $got" >&2
            [ "$SOURCED" -eq 0 ] && exit 1 || return 1
        fi
        echo "stage0: LLVM $LLVM_VERSION verified (sha256 $got)"
    fi
    # Always: the shared libLLVM.so (link + runtime), the lld linker, llvm-config,
    # the compiler-rt builtins (linked into every fly-produced executable) and the
    # debugger the release bundles — lldb + liblldb + lldb-server (lldb launches
    # local processes through it) + lldb-dap (IDE/DAP) + lldb-argdumper, all under
    # their ORIGINAL LLVM names. Keep this list in sync with the guard above AND
    # the fly-llvm cache key in .github/workflows/build-linux.yml.
    # Bundle also: the lld static archives + LLVM/lld headers.
    paths="llvm/lib/libLLVM.so* llvm/bin/ld.lld llvm/bin/lld llvm/bin/llvm-config llvm/lib/clang"
    paths="$paths llvm/bin/lldb llvm/bin/lldb-server llvm/bin/lldb-dap llvm/bin/lldb-argdumper llvm/lib/liblldb.so*"
    [ "${FLY_BUNDLE_LLVM:-0}" = "1" ] && paths="$paths llvm/lib/liblld*.a llvm/include"
    # The archive holds llvm/: unpacked next to $FORK_LLVM when that is named
    # llvm, else apart and then moved (FLY_LLVM_DIR), so the host's
    # .fly/bootstrap/llvm is never written over by another platform's.
    unpack="$(dirname "$FORK_LLVM")"
    if [ "$(basename "$FORK_LLVM")" != "llvm" ]; then
        unpack="$FORK_LLVM.unpack"
        rm -rf "$unpack"
        mkdir -p "$unpack"
    fi
    if [ "$LLVM_PLATFORM" = "macos-arm64" ]; then
        # bsdtar has no --wildcards and the macOS lldb layout differs (no
        # lldb-server: local processes go through debugserver), so take the
        # whole archive.
        tar -xzf "$tarball" -C "$unpack"
    else
        # shellcheck disable=SC2086
        tar -xzf "$tarball" -C "$unpack" --wildcards $paths   # → $unpack/llvm/
    fi
    if [ "$unpack" = "$FORK_LLVM.unpack" ]; then
        rm -rf "$FORK_LLVM"
        mv "$unpack/llvm" "$FORK_LLVM"
        rm -rf "$unpack"
    fi
    rm -f "$tarball"
    printf '%s' "$LLVM_VERSION" > "$FORK_LLVM/fly-llvm-version"
fi
# The codegen bridge emits `-lLLVM-22` (see compiler/lib/codegen/api.fly); the fork
# ships the shared lib as `libLLVM.so` / `libLLVM.dylib`, so alias it to that link name.
[ -e "$FORK_LLVM/lib/libLLVM-$LLVM_MAJOR.$DYLIB_EXT" ] \
    || ln -sf "libLLVM.$DYLIB_EXT" "$FORK_LLVM/lib/libLLVM-$LLVM_MAJOR.$DYLIB_EXT"

# compiler-rt builtins are a hard link-time requirement (GetCompilerRTBuiltinsPath
# errors out without them) — fail loudly here rather than at the first test link.
if [ ! -f "$RT_BUILTINS" ]; then
    echo "error: $RT_BUILTINS missing — the fork LLVM tarball did not provide compiler-rt." >&2
    echo "       (delete .fly/bootstrap/llvm and rerun; if it persists the fork release lacks compiler-rt)" >&2
    [ "$SOURCED" -eq 0 ] && exit 1 || return 1
fi

# No system LLVM, and no `sudo`: the self-host ToolChain finds the compiler-rt
# builtins next to its own binary (stage 1 and 2 copy them into
# .fly/bootstrap/stage<N>/lib/clang/…, the layout the release ships) or in .fly/bootstrap/llvm.
# This used to `sudo ln -s .fly/bootstrap/llvm /usr/lib/llvm-20` so the ToolChain's
# system-path probe would hit — which also hid that a release without the
# builtins could link nothing on a host without LLVM 20.

# The LLVM of another platform, for the bridge: nothing more.
if [ "$LLVM_ONLY" = "1" ]; then
    echo "stage0: LLVM $LLVM_VERSION for $LLVM_PLATFORM -> $FORK_LLVM"
    [ "$SOURCED" -eq 0 ] && exit 0 || return 0
fi

# --- Download the bootstrap fly (stage 0) --------------------------------------
# Reuse an existing seed only when it is EXACTLY the pinned version (local
# convenience; a fresh CI runner never has one).
#
# Presence alone is not enough: after a pin bump, a checkout that already had the
# previous seed would keep it forever and this script would still report the
# pinned version it had not installed. The failure that follows is thoroughly
# misleading — stage1 compiles std with an old seed and a handful of suites fail
# on constructs the language does support.
#
# The downloaded archive is checked against a PINNED SHA-256 before it is
# extracted. The seed compiles the whole tree at stage 1, so it is the root of
# trust of every artifact Fly ships: an archive that is not byte-for-byte the one
# this pin was taken from must not be used. That covers a corrupted or tampered
# download, and also a seed RE-CUT under the same version number — which the
# `--version` check above cannot see. A re-cut must therefore update the hash
# here (and in ci/windows/stage0.ps1) in the same change.
#
# seed_sha256 VERSION — the pinned SHA-256 of the Linux archive of that seed.
# Taken from the published release asset (GitHub records the same digest):
#   0.13.18  fly-0.13.18-linux-x86_64.tar.gz, released 2026-09-20 from the
#            `bootstrap` branch at 32528a0bf (sources = release/0.13.X df0b20f0c)
#   0.13.19  fly-0.13.19-{linux-x86_64,macos-arm64}.tar.gz, released 2026-11-20
#            from the `bootstrap` branch at fb2a6cb12 (sources = release/0.13.X
#            7ff8a1789); the first seed with a macOS arm64 archive
#   0.14.9   fly-0.14.9-{linux-x86_64,macos-arm64}.tar.gz, the self-host release of
#            2026-11-20 (tag v0.14.9, release/0.14.X 1b7047976): the first
#            self-host seed (SHA256SUMS of the release)
#   0.15.2   fly-0.15.2-{linux-x86_64,macos-arm64}.tar.gz, the self-host release of
#            2026-11-24 (tag v0.15.2, release/0.15.X 37f78e069, main dbe6f1734):
#            the seed of release/0.16.X (SHA256SUMS of the release)
#   0.16.0   fly-0.16.0-{linux-x86_64,macos-arm64}.tar.gz, the self-host release of
#            2026-12-05 (tag v0.16.0, release/0.16.X 0a8f59c6a, main 5c705e1cc):
#            the seed of release/0.17.X (SHA256SUMS of the release)
#   0.17.0   fly-0.17.0-{linux-x86_64,macos-arm64}.tar.gz, the self-host release of
#            2026-12-07 (tag v0.17.0, release/0.17.X e0b45a989): the seed of
#            release/0.18.X (SHA256SUMS of the release)
#   0.18.0   fly-0.18.0-{linux-x86_64,macos-arm64}.tar.gz, the self-host release of
#            2026-12-09 (tag v0.18.0, release/0.18.X 28da1d1ce, main f7360342b):
#            the seed of release/0.19.X (SHA256SUMS of the release)
#   0.19.0   fly-0.19.0-{linux-x86_64,macos-arm64}.tar.gz, the self-host release of
#            2026-12-12 (tag v0.19.0, release/0.19.X 3ce520c9e, main 76492767d):
#            the seed of release/0.20.X (SHA256SUMS of the release)
#   0.20.0   fly-0.20.0-{linux-x86_64,macos-arm64}.tar.gz, the self-host release of
#            2026-12-12 (tag v0.20.0, release/0.20.X 608432c8d, main 6fae80e58):
#            the seed of release/0.21.X (SHA256SUMS of the release)
#   0.21.0   fly-0.21.0-{linux-x86_64,macos-arm64}.tar.gz, the self-host release of
#            2026-12-14 (tag v0.21.0, release/0.21.X dba89f539, main 754a6f375):
#            the seed of release/0.22.X (SHA256SUMS of the release)
#   0.22.0   fly-0.22.0-{linux-x86_64,macos-arm64}.tar.gz, the self-host release of
#            2026-12-14 (tag v0.22.0, release/0.22.X 77db29f57, main 8a6800011):
#            the seed of release/0.23.X (SHA256SUMS of the release)
#   0.23.0   fly-0.23.0-{linux-x86_64,macos-arm64}.tar.gz, the self-host release of
#            2026-12-16 (tag v0.23.0, release/0.23.X 1fc525c0d, main a8b227e68):
#            the seed of release/0.24.X (SHA256SUMS of the release)
#   0.24.0   fly-0.24.0-{linux-x86_64,linux-aarch64,macos-arm64}.tar.gz, the self-host
#            release of 2026-12-22 (tag v0.24.0, release/0.24.X ae52b65d7, main
#            200e03d1c): the seed of release/0.25.X up to 0.25.0 (SHA256SUMS of the release)
#   0.25.0   fly-0.25.0-{linux-x86_64,linux-aarch64,macos-arm64}.tar.gz, the self-host
#            release of 2026-12-29 (tag v0.25.0, release/0.25.X f46e1bd1d, main
#            11c58f0a9): the seed of release/0.25.X for 0.25.1 (SHA256SUMS of the release)
#   0.25.1   fly-0.25.1-{linux-x86_64,linux-aarch64,macos-arm64}.tar.gz, the self-host
#            release of 2027-01-02 (tag v0.25.1, release/0.25.X 81ec4d907, main
#            bbaf99b56): the seed of release/0.25.X after 0.25.1 (SHA256SUMS of the release)
seed_sha256() {
    case "$1/$2" in
        0.13.18/linux-x86_64) echo "f328c4d081de52140e3e704c6f73d71792f21b34b7039be8dc4470b7fb1bbf50" ;;
        0.13.19/linux-x86_64) echo "3efc3fe36de905c740c17ae6cb162ec3262ea8cd4bafee96e7acf8c25fd0bb54" ;;
        0.13.19/macos-arm64)  echo "f08d95898a321067eb5ca31c69a7b1e8c48bbd30ac1a02f123c3848ebd5ac484" ;;
        0.14.9/linux-x86_64)  echo "4d5f3eb67c0c9541eea0ce4214b6b3c1493f5e5195715422e6da6e4cc43cdd86" ;;
        0.14.9/macos-arm64)   echo "445afdd27c797a525d456fd21e84bcac38125b5a115c7101f4a338e185632489" ;;
        0.15.2/linux-x86_64)  echo "cc8097e6b00641369f502aa22a4f2b2c44221ca130599fdb0327032d4bfe388e" ;;
        0.15.2/macos-arm64)   echo "4235ce886c8eacff1943fb737ce9953f93e9a7940e12386edb5620ea8aad6cce" ;;
        0.16.0/linux-x86_64)  echo "97e00712b078b788e4ec4cfafeed076e97e597c2fbf1fc1e11ad3e62495678bd" ;;
        0.16.0/macos-arm64)   echo "6357968ec35385efad4ec7acd92e5b3f17858470ac6c84df250c15bff8ab3882" ;;
        0.17.0/linux-x86_64)  echo "96b495d71f655fb286a611a5c62e9e925ccd8ccb331b71639fb2ff7068d94220" ;;
        0.17.0/macos-arm64)   echo "52544fe20e446e821214589e701a53293a1b6e28956884b8cf55befc6f7271c7" ;;
        0.18.0/linux-x86_64)  echo "45350992dd619475f68573d0493a7bec74e40c621ab73867d144736bfbabd091" ;;
        0.18.0/macos-arm64)   echo "7e90a8613983b7ab90c36727f481a8e9b3c4bd6465443918a3452057008d39ca" ;;
        0.19.0/linux-x86_64)  echo "8f34a81439c1a1453c50be63922fa2f2be8dc808b64c1516f91082ee191d22c4" ;;
        0.19.0/macos-arm64)   echo "e5df2f4fff6e283b3af008f96fa62ce91fb6223651ffab8ab6ef5ba9c5f906ca" ;;
        0.20.0/linux-x86_64)  echo "4a0d9e7e4c9a08512850c29db1d2f141e576983227b73a3852fe7f265ffcef4e" ;;
        0.20.0/macos-arm64)   echo "17186954daa21cdb8f97eaaa4afe7e68bffb71c5f31e33ddae74ca71d530bdf7" ;;
        0.21.0/linux-x86_64)  echo "6c5191160c1aac0ff884051a21201ba4908f454500f401d651c8bb1a6024d3a4" ;;
        0.21.0/macos-arm64)   echo "c0a8f52f45f861f4f9137ba2313a9d41e9cc0e5e4dc3a3f047e82f08f17d4e39" ;;
        0.22.0/linux-x86_64)  echo "817d108776a6a2a871674e2cac630a1e133890708587cfd8934ea9fd5e653a30" ;;
        0.22.0/macos-arm64)   echo "cac8c38ae140832e4b81bee74c8131328d7c07acfc5fd915902a5188d5f7434d" ;;
        0.23.0/linux-x86_64)  echo "e24739037a8e0f9679cc35a8f06a9994b6280cd3564b55171e0092cfe1963304" ;;
        0.23.0/macos-arm64)   echo "c23e79461897924a710b360a5be8b9d09034a23ce9e4ed1e5e88884d41e9b8ae" ;;
        0.24.0/linux-x86_64)  echo "96818dac9b8efcde82fbb39f30912bfddbd319c14682385ed911cdb5058b04ab" ;;
        0.24.0/linux-aarch64) echo "db4e246d0d28bd99f5b6c433c403d1de705cf481cde73ace6c795950a848fbf7" ;;
        0.24.0/macos-arm64)   echo "ff41409a81ce6b2198bcca39e6242b273ed62f85c7be2ee7c5a929efe8c47ceb" ;;
        0.25.0/linux-x86_64)  echo "56077d9fb8f44ad7f2f46c5ea153c9702cf3b76d2ccbe0d11fc269092d608d96" ;;
        0.25.0/linux-aarch64) echo "1da960190fc8e5af5508c24016bd293099676c216d946ad64256b474c368250b" ;;
        0.25.0/macos-arm64)   echo "2f10ef5f75e713c03ed82129fcb21afedf7e885fa9ff0314b137021dbeab5de8" ;;
        0.25.1/linux-x86_64)  echo "186966906977a64d43e939acd6a00cb7edbac963b1e1217c60a9c389bbe3a51a" ;;
        0.25.1/linux-aarch64) echo "013de311de1863d00a64cc159eff4b53b892ec05ea45532f24218377159e8619" ;;
        0.25.1/macos-arm64)   echo "bf40f06e917f4567a9b3d1516740a7e034488282dbecffec2e07a3fb23e806ac" ;;
        *)                    echo "" ;;
    esac
}
# FLY_SEED_SHA256 overrides the table: the hash of a candidate seed under test,
# or `none` to skip verification (testing only — never set it in CI).
SEED_SHA256="${FLY_SEED_SHA256:-$(seed_sha256 "$FLY_VERSION" "$HOST_PLATFORM")}"

have=""
if [ -x "$FLY_BIN" ]; then
    have="$("$FLY_BIN" --version 2>/dev/null | grep -oE '[0-9]+\.[0-9]+\.[0-9]+' | head -1)"
fi

if [ "${FLY_STAGE0_NO_SEED:-0}" = "1" ]; then
    echo "stage0: no seed (FLY_STAGE0_NO_SEED=1): stage 1 comes from the bridge (ci/linux/stage1_bridge.sh)"
elif [ "$have" != "$FLY_VERSION" ]; then
    [ -n "$have" ] && echo "stage0: seed is $have, pinned is $FLY_VERSION — fetching the pinned one."
    if [ -z "$SEED_SHA256" ]; then
        echo "error: no pinned SHA-256 for seed v$FLY_VERSION." >&2
        echo "       add it to seed_sha256() in ci/linux/stage0.sh, or set FLY_SEED_SHA256" >&2
        echo "       (FLY_SEED_SHA256=none skips the check — for testing a candidate seed only)." >&2
        [ "$SOURCED" -eq 0 ] && exit 1 || return 1
    fi
    url="https://github.com/fly-lang/fly/releases/download/v${FLY_VERSION}/fly-${FLY_VERSION}-${HOST_PLATFORM}.tar.gz"
    # Staged swap: an existing seed is replaced only AFTER the new one is in
    # hand. Deleting first would strand a machine whose pinned release is not
    # published yet — which is a real state during a seed re-cut.
    rm -rf "$STAGE0_DIR.new"
    mkdir -p "$STAGE0_DIR.new"
    if curl -fsSL --retry 6 --retry-delay 15 --retry-all-errors "$url" -o "$BUILD_DIR/fly.tar.gz"; then
        if [ "$SEED_SHA256" = "none" ]; then
            echo "warning: FLY_SEED_SHA256=none — the seed archive is NOT verified." >&2
        else
            got="$(sha256_of "$BUILD_DIR/fly.tar.gz")"
            if [ "$got" != "$SEED_SHA256" ]; then
                rm -rf "$STAGE0_DIR.new" "$BUILD_DIR/fly.tar.gz"
                echo "error: seed v$FLY_VERSION failed verification: the archive is not the pinned one." >&2
                echo "       expected sha256 $SEED_SHA256" >&2
                echo "       got      sha256 $got" >&2
                echo "       a corrupted download, or the release was re-cut: if the re-cut is intended," >&2
                echo "       update seed_sha256() in this script and in ci/windows/stage0.ps1." >&2
                [ -n "$have" ] && echo "       the existing $have seed was left in place." >&2
                [ "$SOURCED" -eq 0 ] && exit 1 || return 1
            fi
            echo "stage0: seed v$FLY_VERSION verified (sha256 $got)"
        fi
        tar -xzf "$BUILD_DIR/fly.tar.gz" -C "$STAGE0_DIR.new"
        rm -f "$BUILD_DIR/fly.tar.gz"
        rm -rf "$STAGE0_DIR"
        mv "$STAGE0_DIR.new" "$STAGE0_DIR"
        chmod +x "$FLY_BIN"
    else
        rm -rf "$STAGE0_DIR.new" "$BUILD_DIR/fly.tar.gz"
        echo "error: seed v$FLY_VERSION is not downloadable ($url)." >&2
        if [ -n "$have" ]; then
            echo "       the existing $have seed was left in place, but it does NOT match the pin:" >&2
            echo "       stage1 will compile std with it and can fail on newer constructs." >&2
        fi
        exit 1
    fi
fi

# --- The bridge to CryptoKit (macOS) ---------------------------------------------
# The one piece of the runtime written in Swift, compiled once for every stage.
if is_macos; then
    if ! bash ci/linux/build_cryptokit.sh; then
        echo "error: the bridge to CryptoKit does not build (swiftc comes with Xcode and with the Command Line Tools)." >&2
        [ "$SOURCED" -eq 0 ] && exit 1 || return 1
    fi
fi

# --- Environment -------------------------------------------------------------
# The .fly/bootstrap/test scripts derive their compiler from $STAGE (see stage1.sh /
# stage2.sh) — no $FLY export needed. Only the fork LLVM is wired up: its bin on
# PATH (ld.lld, llvm-config), its lib on LIBRARY_PATH (the `-lLLVM-22` link) and
# LD_LIBRARY_PATH (the non-bundled staged `fly` loads libLLVM.so at run time).
if [ -n "${GITHUB_ENV:-}" ]; then
    echo "$FORK_LLVM/bin"                              >> "$GITHUB_PATH"
    echo "LIBRARY_PATH=$FORK_LLVM/lib:${LIBRARY_PATH:-}"       >> "$GITHUB_ENV"
    echo "$LOADER_PATH_VAR=$FORK_LLVM/lib:${!LOADER_PATH_VAR:-}" >> "$GITHUB_ENV"
else
    export PATH="$FORK_LLVM/bin:$PATH"
    export LIBRARY_PATH="$FORK_LLVM/lib:${LIBRARY_PATH:-}"
    export "$LOADER_PATH_VAR=$FORK_LLVM/lib:${!LOADER_PATH_VAR:-}"
    echo "stage0 ready:"
    echo "  fly $FLY_VERSION  -> $FLY_BIN"
    echo "  LLVM $LLVM_VERSION (fork) -> PATH += $FORK_LLVM/bin ; LIBRARY_PATH/$LOADER_PATH_VAR += $FORK_LLVM/lib"
fi
