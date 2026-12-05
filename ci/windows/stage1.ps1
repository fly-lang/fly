# -----------------------------------------------------------------------------
# stage1.ps1 - stage 1 of the Rust-style staged bootstrap (Windows mirror of
# ci/linux/stage1.sh):
#
#   stage0  the downloaded seed + its precompiled lib (.fly\bootstrap\stage0, set up by
#           stage0.ps1 - which also fetches LLVM). From 0.16 the seed is the
#           0.15.2 self-host release, the first one that can build Fly with
#           `fly build`.
#   stage1  THIS SCRIPT: the seed runs `fly build` on the root Manifest.fly -
#           runtime, TLS archives, std, compiler, one target at a time - and
#           the results are laid out in .fly\bootstrap\stage1. THEN the suites run with
#           .fly\bootstrap\stage1\bin\fly.exe, the compiler this stage just produced.
#   stage2  stage2.ps1: .fly\bootstrap\stage1\bin\fly.exe rebuilds the shipped artifacts
#           into .fly\bootstrap\stage2 (the self-hosting fixpoint check).
#
# `fly build` (0.16): up to 0.15 this stage drove the seed with one hand-written
# `fly --lib` / `fly -c` per artifact and linked fly.exe by hand (those scripts
# are gone since 0.16). Now the Manifest describes the artifacts
# and the seed's own Builder compiles and links them, the same way any Fly
# project is built. Profile `stage1` (`stage1-debug` with FLY_DEBUG_SYMBOLS=1),
# output .fly\bootstrap\stage1\work\target\<profile> (written `target\<profile>` below,
# relative to the working copy); see the profiles in Manifest.fly.
#
# One target per `fly build --target`, laid out after each: the seed runs from
# the hardlink .fly\bootstrap\stage1\bin\fly0.exe, so its <exe>\..\lib is .fly\bootstrap\stage1\lib
# (never the seed's own lib, whose std headers would clash with the in-tree
# std), and every target finds there the headers of the ones before it -
# the runtime's for TLS and std, the std headers for the compiler.
#
# The seed (0.15.2) knows neither `dir` nor `rpaths` and writes every target
# flat into target\<profile>, but expands `@out/lib` - where the targets find
# the libraries before them - to target\<profile>\lib: that directory is kept a
# mirror of .fly\bootstrap\stage1\lib. The stage-1 fly honours `dir`, so the std it
# rebuilds lands in target\<profile>\lib.
#
# After the link, the std is built AGAIN by the fly just produced: the seed's
# std only served to link that fly; the stage-1 suites and stage 2 use a std
# built by the tree's own compiler.
#
# FLY_STAGE1_TESTS=0 skips the test steps (fast local builds; CI sets it and
# runs the same three suites from its own "Test stage 1" step). The tools
# (fly-lsp, fly-registry) are built at stage 2, by the fly that ships.
# FLY_BUNDLE_LLVM=1 adds the LLVM bundle next to fly.exe: the Manifest's copy
# target llvm-windows, run by the stage-1 fly (the seed knows no copy targets).
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))
$env:STAGE = '1'

$stage1Tests = if ($env:FLY_STAGE1_TESTS) { $env:FLY_STAGE1_TESTS } else { '1' }

$BIN = '.fly/bootstrap/stage1/bin'
$LIB = '.fly/bootstrap/stage1/lib'
$FLY_PROFILE = if ($env:FLY_DEBUG_SYMBOLS -eq '1') { 'stage1-debug' } else { 'stage1' }
# The seed's `fly build` (0.15.2) writes target\<profile> below the directory it
# runs in, and has no --out-dir: it runs in a working copy of the sources under
# .fly\bootstrap\, so building Fly writes nothing outside .fly\bootstrap\ (fly-lang/fly#247).
$WORK = '.fly/bootstrap/stage1/work'
$T = "$WORK/target/$FLY_PROFILE"
$TLIB = "$T/lib"

if (-not (Test-Path '.fly/bootstrap/stage0/bin/fly.exe' -PathType Leaf)) {
    Write-Host "error: stage0 compiler missing - run ci\windows\stage0.ps1 first."; exit 1
}
if (-not (Test-Path '.fly/bootstrap/stage0/lib/llvm.fly.h')) {
    Write-Host "error: .fly\bootstrap\stage0\lib\llvm.fly.h missing - run stage0.ps1 first."; exit 1
}
Remove-Item $BIN, $LIB, $WORK, '.fly/bootstrap/stage1/.fly', '.fly/bootstrap/stage1/.state' -Recurse -Force -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force $BIN, $LIB, $WORK | Out-Null
# The working copy: the sources the root Manifest.fly names, copied (not linked:
# a junction into the tree from .fly\bootstrap\ would let a recursive delete of .fly\bootstrap\
# reach the sources), and the manifest, whose one path into .fly\bootstrap\ - the LLVM
# libraries the compiler links - is made absolute.
foreach ($d in 'compiler', 'driver', 'std', 'runtime') { Copy-Item $d "$WORK/$d" -Recurse -Force }
$llvmLib = (Resolve-Path '.fly/bootstrap/llvm/lib').Path.Replace('\', '/')
$flag = '"--llvm-lib-dir", ".fly/bootstrap/llvm/lib"'
$manifest = Get-Content 'Manifest.fly' -Raw
if (-not $manifest.Contains($flag)) { Write-Host "error: Manifest.fly does not hold $flag"; exit 1 }
# SEED (v0.15.2): the fly program is the driver linked with the compiler
# library (fly-lang/fly#306), but an archive the seed writes leaves the
# generic fly.llvm slot helpers it uses undefined, so the seed compiles the
# fly target from both trees at once. Drop with the next seed.
$linked = 'srcDirs = { "driver/lib" }, libDirs = { "@out/lib", "@out/lib/compiler" }, linkLibs = { "LLVM-20" },'
if (-not $manifest.Contains($linked)) { Write-Host "error: Manifest.fly does not hold the fly target's $linked"; exit 1 }
$manifest = $manifest.Replace($linked, 'srcDirs = { "driver/lib", "compiler/lib" }, libDirs = { "@out/lib" },')
[System.IO.File]::WriteAllText((Join-Path (Resolve-Path $WORK).Path 'Manifest.fly'),
    $manifest.Replace($flag, "`"--llvm-lib-dir`", `"$llvmLib`""))
New-Item -ItemType Directory -Force $TLIB | Out-Null
$FLY0 = "$BIN/fly0.exe"
try { New-Item -ItemType HardLink -Path $FLY0 -Target (Resolve-Path '.fly/bootstrap/stage0/bin/fly.exe').Path -ErrorAction Stop | Out-Null }
catch { Copy-Item '.fly/bootstrap/stage0/bin/fly.exe' $FLY0 -Force }
# The LLVM C API declarations every Fly compiler build needs.
Copy-Item '.fly/bootstrap/stage0/lib/llvm.fly.h' "$LIB/llvm.fly.h" -Force
Copy-Item '.fly/bootstrap/stage0/lib/llvm.fly.h' "$TLIB/llvm.fly.h" -Force
# Where the target just built left its output: flat for the seed, lib\ for the
# stage-1 fly (switched before the rebuild below).
$script:SRC = $T

# Invoke-FlyBuild FLY KEY [-Force] - `fly build` one Manifest target.
function Invoke-FlyBuild([string]$fly, [string]$key, [switch]$Force, [string]$OutDir = '') {
    $extra = @(); if ($Force) { $extra += '--force' }
    if ($OutDir) { $extra += '--out-dir', $OutDir }
    $flyAbs = (Resolve-Path $fly).Path
    Write-Host "stage1: fly build --profile $FLY_PROFILE --target $key ($(Split-Path $fly -Leaf), in $WORK)"
    Push-Location $WORK
    try {
        & $flyAbs build --profile $FLY_PROFILE --target $key @extra
        $rc = $LASTEXITCODE
    } finally { Pop-Location }
    if ($rc -ne 0) { Write-Host "error: fly build --target $key failed (exit $rc)"; exit 1 }
}

# Install-File SRC NAME - a file into .fly\bootstrap\stage1\lib and into its
# target\<profile>\lib mirror (unless SRC already is the mirror's copy).
function Install-File([string]$src, [string]$name) {
    Copy-Item $src "$LIB/$name" -Force
    $mirror = Join-Path (Resolve-Path $TLIB).Path $name
    if ((Resolve-Path $src).Path -ne $mirror) {
        Copy-Item $src $mirror -Force
    }
}

# Install-Artifact NAME - the built library NAME -> .fly\bootstrap\stage1\lib\NAME.
function Install-Artifact([string]$name) {
    if (-not (Test-Path "$script:SRC/$name")) { Write-Host "error: $script:SRC\$name was not built."; exit 1 }
    Install-File "$script:SRC/$name" $name
}

# Install-Headers - every header the targets built so far generated, under the
# name `fly build` gives it (RuntimeWindows.fly.h, TlsStub.fly.h, ...): stage 2
# lays out the same names, so the lib\ the stage-2 build reads headers from (this
# one) and the one it writes hold the same files - which the stage-3 fixpoint
# needs (a header present in both is read from the same place at both stages).
function Install-Headers {
    $n = 0
    Get-ChildItem "$script:SRC/*.fly.h" | ForEach-Object {
        Install-File $_.FullName $_.Name
        $n++
    }
    if ($n -eq 0) { Write-Host "error: no headers in $script:SRC."; exit 1 }
    Write-Host "stage1: headers -> $LIB ($n)"
}

# -- runtime and TLS archives, built by the seed ---------------------------------
Invoke-FlyBuild $FLY0 'runtime-windows'
Install-Artifact 'fly_runtime_lib.lib'
Install-Headers
Invoke-FlyBuild $FLY0 'tls-stub'
Install-Artifact 'fly_tls_stub.lib'
Invoke-FlyBuild $FLY0 'tls-schannel'
Install-Artifact 'fly_tls_lib.lib'
Install-Headers

# -- std and the compiler, built by the seed ---------------------------------------
Invoke-FlyBuild $FLY0 'std'
Install-Artifact 'fly_std_lib.lib'
Install-Headers
Invoke-FlyBuild $FLY0 'fly'
if (-not (Test-Path "$T/fly.exe")) { Write-Host "error: $T\fly.exe was not linked."; exit 1 }
Copy-Item "$T/fly.exe" "$BIN/fly.exe" -Force
# The `fly.meta.package` module the seed's Builder wrote for the compiler, where
# stage 2 keeps its own (.fly\bootstrap\stage2\.state\gen\fly; the seed still writes .fly): test_compiler and test_tools
# compile the compiler sources with the stage's copy.
$PKG = '.fly/bootstrap/stage1/.state/gen/fly'
New-Item -ItemType Directory -Force $PKG | Out-Null
Copy-Item "$T/.fly/gen/fly/package.fly" "$PKG/package.fly" -Force

# -- the LLVM bundle (FLY_BUNDLE_LLVM=1), by the stage-1 fly --------------------------
# The Manifest's copy target llvm-windows: LLVM-C.dll, ld.lld.exe, the debugger and
# the mingw sysroot into .fly\bootstrap\stage1\bin, as stage 2 lays them out. The seed knows
# no copy targets; the stage-1 fly runs here on the LLVM-C.dll that stage 0 put on
# PATH (.fly\bootstrap\llvm\bin).
if ($env:FLY_BUNDLE_LLVM -eq '1') {
    Write-Host "stage1: fly build --profile $FLY_PROFILE --target llvm-windows --out-dir .fly\bootstrap\stage1 (fly.exe)"
    & "$BIN/fly.exe" build --profile $FLY_PROFILE --target llvm-windows --out-dir .fly/bootstrap/stage1
    if ($LASTEXITCODE -ne 0) { Write-Host "error: fly build --target llvm-windows failed (exit $LASTEXITCODE)"; exit 1 }
}

# -- the std again, built by the stage-1 fly (which honours `dir`) --------------------
# Into the seed's output directory, named: a fly of 0.16 writes .fly\<profile> by
# default (fly-lang/fly#285), the seed target\<profile>.
Invoke-FlyBuild "$BIN/fly.exe" 'std' -Force -OutDir (Resolve-Path $T).Path
$script:SRC = $TLIB
Install-Artifact 'fly_std_lib.lib'
Install-Headers

# -- the stage-1 suites, bottom-up (runtime -> std -> compiler) ---------------------
# No $env:FLY override: at STAGE=1 the test scripts default to
# .fly\bootstrap\stage1\bin\fly.exe. test_compiler is the largest set and the one most
# likely to catch a stage-1 codegen defect.
if ($stage1Tests -ne '0') {
    foreach ($step in 'test_runtime', 'test_std', 'test_compiler') {
        & ".\ci\windows\$step.ps1"
        if ($LASTEXITCODE -ne 0) { Write-Host "error: $step.ps1 failed (exit $LASTEXITCODE)"; exit 1 }
    }
}

Write-Host "stage1: done - .fly\bootstrap\stage1\bin\fly.exe"
exit 0
