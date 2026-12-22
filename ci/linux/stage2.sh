#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# stage2.sh — stage 2 of the staged bootstrap (see the stage map in stage1.sh):
# the fly built by stage1 (.fly/bootstrap/stage1/bin/fly) produces the SHIPPED artifacts
# into .fly/bootstrap/stage2/ — this is what CI uploads and the release packages.
#
# From 0.16 the stage is `fly build`: on the root Manifest.fly, then (0.17,
# fly-lang/fly#297) on the packages of its workspace, Workspace.fly: tools/lsp
# and tools/registry (build_stage2.sh, shared with repro_check.sh):
#
#   .fly/bootstrap/stage1/bin/fly build --profile dist[-debug] --out-dir .fly/bootstrap/stage2 --keep-objects
#
# runtime, TLS archives, std, compiler, the compiler as a library (lib/compiler,
# not shipped), then fly-lsp and fly-registry linking those, all compiled
# by the stage-1 fly, plus the LLVM pieces stage 0 fetched (libLLVM, ld.lld,
# lldb, compiler-rt builtins, llvm.fly.h), laid out as the release: bin/ and
# lib/, the executables finding lib/ through $ORIGIN/../lib. Up to 0.15 the
# stage ran one hand-written script per artifact; the Manifest now says what
# they said.
#
# A failed stage-2 build is FATAL: there is no fallback to the stage-1
# artifacts. .fly/bootstrap/stage2 is what the release packages verbatim.
# ─────────────────────────────────────────────────────────────────────────────
set -euo pipefail
cd "$(dirname "$0")/../.."
export STAGE=2

./ci/linux/build_stage2.sh

# ── the guards: properties of the artifact no suite can see ──────────────────
#
# The tools are PRODUCTS of the toolchain and ship from .fly/bootstrap/stage2/bin; a tool
# failure here is a real failure of the artifact.
# test_dbg: the debugger is PROVISIONED (copied by the Manifest's copy targets
# from the fork LLVM), not compiled — but it ships from .fly/bootstrap/stage2/bin like
# the tools, so it is verified here with them.
# test_abi: the calling conventions of the compiler that ships must match the
# seed's (a library and a program compiled by different releases link together).
# test_leaks: programs that free their temporaries stay under a memory ceiling.
# test_hardening: the headers of a built program and of the shipped tools carry
# the system's protections - PIE, full RELRO, a non-executable stack, the stack
# probes (fly-lang/fly#320).
# test_gc_sections: a program holds only the code it reaches, and all of it
# (fly-lang/fly#476).
# test_lto: a program built with --lto is optimized together with the runtime, the
# standard library and the libraries built that way, and prints the same
# (fly-lang/fly#547).
# test_oom: a program that runs out of memory (string, objects, a container,
# under ulimit -v) stops with "fatal error: out of memory" (fly-lang/fly#359);
# a --tls program links (fly-lang/fly#363).
# test_stop: SIGTERM and SIGINT reach a program: the functions of fly.os.signal.onStop
# run, a server stops by itself, a second stop or a program that asks for nothing
# ends, a program it starts blocks no signal (fly-lang/fly#543).
# test_swift: macOS only - a Fly program calls Swift code (CryptoKit) through C
# functions, linked by Fly's own linker (fly-lang/fly#471).
# test_sign: the signatures of fly.crypto with OpenSSL (--tls) on Linux; on macOS,
# that only a program that signs loads the Security framework (fly-lang/fly#472).
# test_shared_tls: a program built with --tls finds TLS in the runtime it shares
# with its dynamic libraries, whoever built it (fly-lang/fly#478).
# What the compiler must refuse, the run-time traps, the object report and the
# library boundary are the probe suites of compiler/test/probes (fly-lang/fly#305),
# run by test_compiler with the compiler's suites.
# test_fly_build: .fly/bootstrap/stage2 is a toolchain of its own (bare environment, no
# option), and a project built with `fly build` reads its own manifest.
# test_installer: the script that installs Fly, from this stage packed as a release,
# in a temporary home, and the commands that run it (fly-lang/fly#261).
./ci/linux/test_lsp.sh
./ci/linux/test_registry.sh
./ci/linux/test_tools.sh
./ci/linux/test_abi.sh
./ci/linux/test_leaks.sh
./ci/linux/test_dbg.sh
./ci/linux/test_hardening.sh
./ci/linux/test_gc_sections.sh
bash ./ci/linux/test_lto.sh
./ci/linux/test_oom.sh
./ci/linux/test_stop.sh
./ci/linux/test_swift.sh
./ci/linux/test_sign.sh
./ci/linux/test_shared_tls.sh
bash ./ci/linux/test_fly_build.sh
bash ./ci/linux/test_installer.sh

echo "stage2: done — .fly/bootstrap/stage2/bin/fly"
