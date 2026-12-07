# -----------------------------------------------------------------------------
# stage1.ps1 - stage 1 of the Rust-style staged bootstrap (Windows mirror of
# ci/linux/stage1.sh):
#
#   stage0  the downloaded seed + its precompiled lib (.fly\bootstrap\stage0, set up by
#           stage0.ps1 - which also fetches LLVM). From 0.17 the seed is the
#           0.16.0 self-host release.
#   stage1  THIS SCRIPT: the seed runs `fly build` on the root Manifest.fly -
#           runtime, TLS archives, std - then on the packages compiler (the
#           compiler library) and driver (fly), one target at a time, into
#           .fly\bootstrap\stage1. THEN the suites run with
#           .fly\bootstrap\stage1\fly.exe, the compiler this stage just produced.
#   stage2  stage2.ps1: .fly\bootstrap\stage1\fly.exe rebuilds the shipped artifacts
#           into .fly\bootstrap\stage2 (the self-hosting fixpoint check).
#
# The stage is the stage-2 command run by the seed, one target at a time, in
# the package's directory (the seed knows no Workspace.fly):
#
#   fly0 build --profile stage1[-debug] --target <name> --out-dir .fly\bootstrap\stage1
#
# The compiler is the dynamic library fly_compiler.dll (fly-lang/fly#354),
# copied next to fly.exe by the compiler package's copy target, as in stage 2.
#
# Profile `stage1` (`stage1-debug` with FLY_DEBUG_SYMBOLS=1): -O0 and no
# --warnings-as-errors, since the seed's warnings are not the tree's contract;
# see the profiles in Manifest.fly. Every target lands where its `dir` says
# (the top directory for the programs and the DLLs, lib\, lib\compiler), as
# stage 2 lays them out: the layout of a Windows release (fly-lang/fly#365).
#
# The seed runs from the hardlink .fly\bootstrap\stage1\bin\fly0.exe (the
# 0.16.0 seed looks for its lib\ above its own directory), so its
# <exe>\..\lib is .fly\bootstrap\stage1\lib - the output directory's lib\, never
# the seed's own lib, whose std headers would clash with the in-tree std - and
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
# FLY_BUNDLE_LLVM=1 adds the LLVM bundle next to fly.exe: the Manifest's copy
# target llvm-windows. Without it fly.exe runs on the LLVM-C.dll that stage 0
# put on PATH (.fly\bootstrap\llvm\bin).
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))
$env:STAGE = '1'

$stage1Tests = if ($env:FLY_STAGE1_TESTS) { $env:FLY_STAGE1_TESTS } else { '1' }

$OUT = '.fly/bootstrap/stage1'
$BIN = "$OUT/bin"
$FLY_PROFILE = if ($env:FLY_DEBUG_SYMBOLS -eq '1') { 'stage1-debug' } else { 'stage1' }

if (-not (Test-Path '.fly/bootstrap/stage0/bin/fly.exe' -PathType Leaf)) {
    Write-Host "error: stage0 compiler missing - run ci\windows\stage0.ps1 first."; exit 1
}
if (-not (Test-Path '.fly/bootstrap/stage0/lib/llvm.fly.h')) {
    Write-Host "error: .fly\bootstrap\stage0\lib\llvm.fly.h missing - run stage0.ps1 first."; exit 1
}
Remove-Item $OUT -Recurse -Force -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force $BIN, "$OUT/lib" | Out-Null
$FLY0 = "$BIN/fly0.exe"
try { New-Item -ItemType HardLink -Path $FLY0 -Target (Resolve-Path '.fly/bootstrap/stage0/bin/fly.exe').Path -ErrorAction Stop | Out-Null }
catch { Copy-Item '.fly/bootstrap/stage0/bin/fly.exe' $FLY0 -Force }

# Invoke-FlyBuild FLY KEY [-Package DIR] [-Force] - `fly build` one target of the
# root Manifest (or of the package in DIR) into $OUT.
function Invoke-FlyBuild([string]$fly, [string]$key, [string]$Package = '.', [switch]$Force) {
    $extra = @(); if ($Force) { $extra += '--force' }
    $exe = (Resolve-Path $fly).Path
    $out = (Resolve-Path $OUT).Path
    Write-Host "stage1: fly build --profile $FLY_PROFILE --target $key --out-dir $OUT in $Package ($(Split-Path $fly -Leaf))"
    Push-Location $Package
    & $exe build --profile $FLY_PROFILE --target $key --out-dir $out @extra
    $rc = $LASTEXITCODE
    Pop-Location
    if ($rc -ne 0) { Write-Host "error: fly build --target $key in $Package failed (exit $rc)"; exit 1 }
}

# -- by the seed: the LLVM C API declarations, runtime, TLS, std, compiler, fly ----
foreach ($key in 'llvm-header', 'runtime-windows', 'tls-stub', 'tls-schannel', 'std') {
    Invoke-FlyBuild $FLY0 $key
}
foreach ($key in 'compiler', 'compiler-windows') {
    Invoke-FlyBuild $FLY0 $key -Package 'compiler'
}
Invoke-FlyBuild $FLY0 'fly-windows' -Package 'driver'
foreach ($need in "$OUT/fly.exe", "$OUT/fly_compiler.dll", "$OUT/fly_runtime.dll") {
    if (-not (Test-Path $need)) { Write-Host "error: $need was not built."; exit 1 }
}
# The `fly.meta.package` module the seed's Builder wrote for the compiler is in
# $OUT\.state\gen\fly-windows (the target's name), where stage 2 keeps its own:
# test_compiler and test_tools compile the compiler sources with the stage's copy.
if (-not (Test-Path "$OUT/.state/gen/fly-windows/package.fly")) {
    Write-Host "error: $OUT\.state\gen\fly-windows\package.fly was not written."; exit 1
}
# SEED (v0.16.0): the seed knows no workspace (fly-lang/fly#297), so the driver
# package, which writes no version, gets an empty one in that module. The suites
# compile the compiler sources with it and check it against the root manifest:
# write the root manifest's version in. The stage-1 fly itself reports an empty
# version; nothing reads it.
$rootVersion = (Select-String -Path 'Manifest.fly' -Pattern '^\s*string\s+version\s*=\s*"([0-9.]+)"' |
    Select-Object -First 1).Matches[0].Groups[1].Value
$pkgFile = "$OUT/.state/gen/fly-windows/package.fly"
(Get-Content -Raw $pkgFile) -replace '(public string version\(\) \{\s*return )""', "`$1`"$rootVersion`"" |
    Set-Content -NoNewline $pkgFile
if (-not (Select-String -Path $pkgFile -Pattern "return `"$rootVersion`"" -Quiet)) {
    Write-Host "error: $pkgFile does not carry the version $rootVersion."; exit 1
}

# -- the LLVM bundle (FLY_BUNDLE_LLVM=1) -------------------------------------------
# The Manifest's copy target llvm-windows: LLVM-C.dll, ld.lld.exe, the debugger and
# the mingw sysroot into .fly\bootstrap\stage1, as stage 2 lays them out. Without
# it the stage-1 fly finds the sysroot at .fly\bootstrap\mingw (<exe>\..\mingw).
if ($env:FLY_BUNDLE_LLVM -eq '1') {
    Invoke-FlyBuild $FLY0 'llvm-windows'
}

# -- the std again, built by the stage-1 fly ---------------------------------------
Invoke-FlyBuild "$OUT/fly.exe" 'std' -Force

# -- the stage-1 suites, bottom-up (runtime -> std -> compiler) ---------------------
# No $env:FLY override: at STAGE=1 the test scripts default to
# .fly\bootstrap\stage1\fly.exe. test_compiler is the largest set and the one most
# likely to catch a stage-1 codegen defect.
if ($stage1Tests -ne '0') {
    foreach ($step in 'test_runtime', 'test_std', 'test_compiler') {
        & ".\ci\windows\$step.ps1"
        if ($LASTEXITCODE -ne 0) { Write-Host "error: $step.ps1 failed (exit $LASTEXITCODE)"; exit 1 }
    }
}

Write-Host "stage1: done - .fly\bootstrap\stage1\fly.exe"
exit 0
