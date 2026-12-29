# -----------------------------------------------------------------------------
# stage1.ps1 - stage 1 of the Rust-style staged bootstrap (Windows mirror of
# ci/linux/stage1.sh):
#
#   stage0  the downloaded seed + its precompiled lib (.fly\bootstrap\stage0, set up by
#           stage0.ps1 - which also fetches LLVM). From 0.25.1 the seed is the
#           0.25.0 self-host release.
#   stage1  THIS SCRIPT: the seed runs `fly build` on the workspace - the root
#           Manifest.fly (runtime, TLS archives, std, the LLVM pieces), then the
#           packages of Workspace.fly (compiler, driver, tools\lsp,
#           tools\registry) - into .fly\bootstrap\stage1. THEN the suites run with
#           .fly\bootstrap\stage1\fly.exe, the compiler this stage just produced.
#   stage2  stage2.ps1: .fly\bootstrap\stage1\fly.exe rebuilds the shipped artifacts
#           into .fly\bootstrap\stage2 (the self-hosting fixpoint check).
#
# The stage is the stage-2 command run by the seed (the seed knows the workspace
# since 0.17.0, fly-lang/fly#297):
#
#   fly0 build --profile stage1[-debug] --out-dir .fly\bootstrap\stage1
#
# The compiler is the dynamic library fly_compiler.dll (fly-lang/fly#354),
# copied next to fly.exe by the compiler package's copy target, as in stage 2.
#
# Profile `stage1` (`stage1-debug` with FLY_DEBUG_SYMBOLS=1): -O0 and no
# --warnings-as-errors, since the seed's warnings are not the tree's contract;
# see the profiles in Manifest.fly. Every target lands where its `dir` says
# (the top directory for the programs and the DLLs, lib\, lib\compiler), as
# stage 2 lays them out, LLVM bundle and mingw sysroot included: the layout of
# a Windows release (fly-lang/fly#365).
#
# The seed has no bin\ (fly-lang/fly#365, from 0.17.0); stage0.ps1 moved its fly.exe
# and DLLs into .fly\bootstrap\stage0\bin. It runs here from the hardlink
# .fly\bootstrap\stage1\bin\fly0.exe, with the seed's DLLs hardlinked beside it
# (fly.exe loads fly_compiler.dll and fly_runtime.dll from its own directory,
# never the ones this build writes into .fly\bootstrap\stage1), so its lib
# lookup <exe>\lib, then <exe>\..\lib, finds .fly\bootstrap\stage1\lib - the
# output directory's lib\, never the seed's own lib, whose std headers would
# clash with the in-tree std - and every target finds there the headers of the
# ones before it: the runtime's for TLS and std, the std headers for the
# compiler, the compiler's for fly. Its mingw sysroot is the output's too
# (<exe>\..\mingw), copied by the root's llvm-windows target before anything
# is linked.
#
# After the link, the std is built AGAIN by the fly just produced: the seed's
# std only served to link that fly; the stage-1 suites and stage 2 use a std
# built by the tree's own compiler.
#
# FLY_STAGE1_TESTS=0 skips the test steps (fast local builds; CI sets it and
# runs the same three suites from its own "Test stage 1" step).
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
# Link-HardOrCopy SRC DST - a hardlink, or a copy where the volume has none.
function Link-HardOrCopy([string]$src, [string]$dst) {
    try { New-Item -ItemType HardLink -Path $dst -Target (Resolve-Path $src).Path -ErrorAction Stop | Out-Null }
    catch { Copy-Item $src $dst -Force }
}
$FLY0 = "$BIN/fly0.exe"
Link-HardOrCopy '.fly/bootstrap/stage0/bin/fly.exe' $FLY0
Get-ChildItem '.fly/bootstrap/stage0/bin/*.dll' | ForEach-Object { Link-HardOrCopy $_.FullName (Join-Path $BIN $_.Name) }
$absOut = (Resolve-Path $OUT).Path

# -- by the seed: the whole workspace ----------------------------------------------
Write-Host "stage1: fly build --profile $FLY_PROFILE --out-dir $OUT (the seed)"
& (Resolve-Path $FLY0).Path build --profile $FLY_PROFILE --out-dir $absOut
if ($LASTEXITCODE -ne 0) { Write-Host "error: the seed's fly build failed (exit $LASTEXITCODE)"; exit 1 }
foreach ($need in "$OUT/fly.exe", "$OUT/fly_compiler.dll", "$OUT/fly_runtime.dll") {
    if (-not (Test-Path $need)) { Write-Host "error: $need was not built."; exit 1 }
}
# The `fly.meta.package` module the seed's Builder wrote for the compiler is in
# $OUT\.state\gen\fly-windows (the target's name), where stage 2 keeps its own:
# test_compiler and test_tools compile the compiler sources with the stage's copy.
# The driver package writes no version: it takes the root manifest's.
$rootVersion = (Select-String -Path 'Manifest.fly' -Pattern '^\s*string\s+version\s*=\s*"([0-9.]+)"' |
    Select-Object -First 1).Matches[0].Groups[1].Value
$pkgFile = "$OUT/.state/gen/fly-windows/package.fly"
if (-not (Test-Path $pkgFile)) { Write-Host "error: $pkgFile was not written."; exit 1 }
if (-not (Select-String -Path $pkgFile -Pattern "return `"$rootVersion`"" -Quiet)) {
    Write-Host "error: $pkgFile does not carry the version $rootVersion."; exit 1
}
# -- the std again, built by the stage-1 fly ---------------------------------------
Write-Host "stage1: fly build --profile $FLY_PROFILE --target std --out-dir $OUT --force (the stage-1 fly)"
& (Resolve-Path "$OUT/fly.exe").Path build --profile $FLY_PROFILE --target std --out-dir $absOut --force
if ($LASTEXITCODE -ne 0) { Write-Host "error: fly build --target std failed (exit $LASTEXITCODE)"; exit 1 }
# fly.arch.x86, the instructions of an x86 processor (std/arch/x86/Manifest.fly): built by
# the stage-1 fly, since the seed does not know its building blocks (fly-lang/fly#608).
$archFly = (Resolve-Path "$OUT/fly.exe").Path
Push-Location std/arch/x86
try { & $archFly build --profile $FLY_PROFILE --out-dir $absOut } finally { Pop-Location }
if ($LASTEXITCODE -ne 0) { Write-Host "error: fly build of std/arch/x86 failed (exit $LASTEXITCODE)"; exit 1 }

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
