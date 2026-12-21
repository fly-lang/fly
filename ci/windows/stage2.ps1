# -----------------------------------------------------------------------------
# stage2.ps1 - stage 2 of the staged bootstrap (see the stage map in stage1.ps1):
# the fly built by stage1 (.fly\bootstrap\stage1\fly.exe) produces the SHIPPED
# artifacts into .fly\bootstrap\stage2 - what CI uploads and the release packages.
#
# From 0.16 the stage is `fly build`: on the root Manifest.fly, then (0.17,
# fly-lang/fly#297) on the packages of its workspace, Workspace.fly: tools/lsp
# and tools/registry:
#
#   .fly\bootstrap\stage1\fly.exe build --profile dist[-debug] --out-dir .fly\bootstrap\stage2 --keep-objects
#
# runtime, TLS archives, std, compiler, the compiler as a library (lib/compiler,
# not shipped), then fly-lsp and fly-registry linking those, all compiled
# by the stage-1 fly, plus the LLVM pieces stage 0 fetched (LLVM-C, ld.lld,
# lldb, the mingw sysroot, llvm.fly.h), laid out as the Windows release: the
# programs and their DLLs in the top directory, next to lib\ and mingw\
# (fly-lang/fly#365).
# The profile is `dist-debug` when FLY_DEBUG_SYMBOLS=1 (CI on push: DWARF, so a
# crash symbolizes), `dist` otherwise (the release). Up to 0.15 the stage ran
# one hand-written script per artifact; the Manifest now says what they said.
#
# --keep-objects leaves each executable's object next to it; they are moved to
# .fly\bootstrap\stage2\obj (outside what the release packages): stage 3 compiles the
# compiler again with the stage-2 fly and compares its object with obj\fly.o.
#
# The build itself is build_stage2.ps1, shared with repro_check.ps1.
#
# A failed stage-2 build is FATAL, exactly as in ci/linux/stage2.sh: there is
# no fallback to the stage-1 artifacts. .fly\bootstrap\stage2 is what the release
# packages verbatim: it must be the stage-2 build or not exist.
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))
$env:STAGE = '2'

& "$PSScriptRoot\build_stage2.ps1"
if ($LASTEXITCODE -ne 0) { Write-Host "error: build_stage2.ps1 failed (exit $LASTEXITCODE)"; exit 1 }

# -- the guards: properties of the artifact no suite can see ---------------------
#
# The tools are PRODUCTS of the toolchain and ship from .fly\bootstrap\stage2; a tool
# failure here is a real failure of the artifact.
# test_dbg: the debugger is PROVISIONED (copied by the Manifest's copy targets
# from the fork LLVM), not compiled - but it ships from .fly\bootstrap\stage2 like
# the tools, so it is verified here with them.
# test_abi: the calling conventions of the compiler that ships must match the
# seed's (a library and a program compiled by different releases link together).
# test_leaks: programs that free their temporaries stay under a memory ceiling.
# test_hardening: the headers of a built program and of the shipped tools carry
# the system's protections - ASLR, NX, CET compatibility (fly-lang/fly#320) and
# Control Flow Guard (fly-lang/fly#357).
# test_gc_sections: a program holds only the code it reaches, and all of it
# (fly-lang/fly#476).
# test_lto: a program built with --lto is optimized together with the runtime, the
# standard library and the libraries built that way, and prints the same
# (fly-lang/fly#547).
# test_version_info: a program and a library carry the name and the version of their
# manifest, the toolchain's own included (fly-lang/fly#489).
# test_oom: a program that runs out of memory (string, objects, a container, the
# TLS backend, in a Job object with a memory limit) stops with "fatal error: out
# of memory" (fly-lang/fly#359, fly-lang/fly#363).
# test_stop: Ctrl+Break reaches a program: the functions of fly.os.signal.onStop run,
# a server stops by itself, a second stop or a program that asks for nothing ends
# (fly-lang/fly#543).
# test_shared_tls: a program built with --tls finds TLS in the runtime it shares
# with its dynamic libraries, whoever built it (fly-lang/fly#478).
# What the compiler must refuse, the run-time traps, the object report and the
# library boundary are the probe suites of compiler/test/probes (fly-lang/fly#305),
# run by test_compiler with the compiler's suites.
# test_fly_build: .fly\bootstrap\stage2 is a toolchain of its own (bare PATH, no option),
# and a project built with `fly build` reads its own manifest.
# test_installer: the script that installs Fly, from this stage packed as a release,
# in a temporary home, and the commands that run it (fly-lang/fly#261).
foreach ($step in 'test_lsp', 'test_registry', 'test_tools', 'test_abi', 'test_leaks', 'test_dbg', 'test_hardening', 'test_gc_sections', 'test_lto', 'test_version_info', 'test_oom', 'test_stop', 'test_shared_tls', 'test_fly_build', 'test_installer') {
    & ".\ci\windows\$step.ps1"
    if ($LASTEXITCODE -ne 0) { Write-Host "error: $step.ps1 failed (exit $LASTEXITCODE)"; exit 1 }
}

Write-Host "stage2: done - .fly\bootstrap\stage2\fly.exe"
exit 0
