# -----------------------------------------------------------------------------
# test_abi.ps1 - the library boundary: a package archive and its .fly.h on one
# side, a program that imports it through -L on the other.
# Mirror: ci/linux/test_abi.sh.
#
# The suites compile a program and everything it uses in one go, so they cannot
# see what only exists across that boundary: the symbol a header consumer builds
# for a function it never saw the body of, and the convention it calls it with.
#
# Two kinds of probe, each a directory with
#   lib/   compiled with --lib -> archive + .fly.h
#   prog/  compiled by the compiler under test, linking that archive via -L
# prog/main.fly checks every value it gets back and `fail`s with a distinct code
# and message, so a mismatch names the clause that broke instead of crashing.
# A probe with more than one library names them lib_<x>/ instead of lib/: each
# is built into a directory of its own and the program gets one -L per library
# (fly-lang/fly#287: only the last -L used to be read).
# A library directory named dyn/ (or dyn_<x>/) is built with --lib-dyn instead:
# a dynamic library and its .fly.h, written NEXT TO THE PROGRAM - where a
# program looks for its dynamic libraries on every system - and that directory
# is the -L (fly-lang/fly#289: -L linked archives only).
# What the header must REFUSE is a directory reject_<x>/ beside prog/: a program
# (main.fly) that must not compile against the same libraries, and expect.txt
# with a fragment of the diagnostic - the one the library's source gives
# (fly-lang/fly#292: a header wrote a member without its modifiers). A suite/
# directory is built with --test against them and its cases must pass.
#
# ci/lib_probes/<name>/  both sides by the compiler under test: the names. The
#   program must find, through the header alone, each function the library
#   defines (two overloads on two classes of one short name, fly-lang/fly#288).
#
# ci/abi_probes/<name>/  lib/ by .fly\bootstrap\stage0 (the seed, the previous release):
#   the calling convention across releases. SUSPENDED on this series
#   ($SEED_NAMES_AGREE): from 0.16 a parameter of class, struct or enum type is
#   spelled with its namespace in a symbol (`_C9probe.Rec`, fly-lang/fly#288;
#   `_CRec` in the 0.15.2 seed), and a namespace with its dots
#   (fly-lang/fly#283), so a library built by the seed does not link into a
#   program built by this tree. The probes come back when the seed is a release
#   that spells the symbols the same way: set $SEED_NAMES_AGREE to $true then.
#
# STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))
. "$PSScriptRoot\gnu_common.ps1"

$SEED_NAMES_AGREE = $false

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$FLY = if ($env:FLY) { $env:FLY } else { ".fly/bootstrap/stage$STAGE/bin/fly.exe" }
if (-not (Test-Path $FLY -PathType Leaf)) { Write-Host "error: compiler '$FLY' not found."; exit 1 }
$FLY = (Resolve-Path $FLY).Path

# The seed. Not overridable by $env:FLY - the whole point of its probes is that
# the two sides are DIFFERENT compilers.
$SEED = '.fly/bootstrap/stage0/bin/fly.exe'
if ($SEED_NAMES_AGREE) {
    if (-not (Test-Path $SEED -PathType Leaf)) {
        Write-Host "error: seed compiler '$SEED' not found - run ci\windows\stage0.ps1 first."; exit 1
    }
    $SEED = (Resolve-Path $SEED).Path
}

# The self-host loads LLVM-C.dll at runtime and reaches ld.lld from .fly\bootstrap\llvm\bin.
$llvmBin = Join-Path (Get-Location) '.fly\bootstrap\llvm\bin'
if (Test-Path $llvmBin) {
    if ($env:PATH -notlike "*$llvmBin*") { $env:PATH = "$llvmBin;$env:PATH" }
}

# The standard library's headers, for a probe that imports it: the lib dir next
# to the compiler under test (its LLVM and lldb libraries are not linked).
$STDLIB = Join-Path (Split-Path (Split-Path $FLY -Parent) -Parent) 'lib'

$OUT = '.fly/bootstrap/test/abi'
New-Item -ItemType Directory -Force $OUT | Out-Null

$failed = 0
$passed = 0
$skipped = 0
$probes = @(Get-ChildItem 'ci/lib_probes' -Directory -ErrorAction SilentlyContinue | Sort-Object Name) +
          @(Get-ChildItem 'ci/abi_probes' -Directory -ErrorAction SilentlyContinue | Sort-Object Name)
foreach ($probe in $probes) {
    $seedSide = ($probe.Parent.Name -eq 'abi_probes')
    $name = if ($seedSide) { "seed/$($probe.Name)" } else { "lib/$($probe.Name)" }
    if ($seedSide -and -not $SEED_NAMES_AGREE) {
        Write-Host "  skip  $name - suspended: the seed spells the symbols differently (see the header)"
        $skipped++; continue
    }
    $libFly = if ($seedSide) { $SEED } else { $FLY }
    $stem = "abi_$($probe.Name)"
    $dir = Join-Path $OUT ($name -replace '/', '_')
    Remove-Item $dir -Recurse -Force -ErrorAction SilentlyContinue
    New-Item -ItemType Directory -Force $dir | Out-Null
    $libSrcs = @(Get-ChildItem $probe.FullName -Directory |
                 Where-Object { $_.Name -eq 'lib' -or $_.Name -like 'lib_*' -or
                                $_.Name -eq 'dyn' -or $_.Name -like 'dyn_*' } | Sort-Object Name)
    if ($libSrcs.Count -eq 0) {
        Write-Host "  FAIL  $name (no lib/, lib_<x>/, dyn/ or dyn_<x>/ directory)"
        $failed++; continue
    }

    # (1) the CALLEE side. --lib emits one object plus one .fly.h per public
    # module into --out-dir; the object is given the archive name a -L package
    # dir is scanned for (the linker reads it by content).
    # One library, one directory, one -L.
    $libArgs = @()
    $libOk = $true
    foreach ($libSrc in $libSrcs) {
        $libStem = if ($libSrc.Name -eq 'lib') { $stem } else { "${stem}_$($libSrc.Name)" }
        if ($libSrc.Name -eq 'dyn' -or $libSrc.Name -like 'dyn_*') {
            # --lib-dyn writes <stem>.dll and the headers; no import library:
            # ld.lld reads the .dll as it is.
            & $libFly --lib-dyn @FLY_TARGET_ARGS -o $libStem --out-dir $dir `
                      --src-dir $libSrc.FullName -L $STDLIB *> "$dir/$($libSrc.Name).log"
            if ($LASTEXITCODE -ne 0) {
                Write-Host "  FAIL  $name (--lib-dyn $($libSrc.Name), exit $LASTEXITCODE)"
                Get-Content "$dir/$($libSrc.Name).log" | Select-Object -Last 8 | ForEach-Object { "        $_" }
                $libOk = $false; break
            }
            if (-not (Test-Path (Join-Path $dir "$libStem.dll") -PathType Leaf) -or
                @(Get-ChildItem $dir -Filter '*.fly.h').Count -eq 0) {
                Write-Host "  FAIL  $name (--lib-dyn $($libSrc.Name) produced no $libStem.dll/header)"
                $libOk = $false; break
            }
            $libArgs += @('-L', $dir)
            continue
        }
        $libDir = Join-Path $dir $libSrc.Name
        New-Item -ItemType Directory -Force $libDir | Out-Null
        & $libFly --lib @FLY_TARGET_ARGS -o $libStem --out-dir $libDir `
                  --src-dir $libSrc.FullName *> "$dir/$($libSrc.Name).log"
        if ($LASTEXITCODE -ne 0) {
            Write-Host "  FAIL  $name (--lib $($libSrc.Name), exit $LASTEXITCODE)"
            Get-Content "$dir/$($libSrc.Name).log" | Select-Object -Last 8 | ForEach-Object { "        $_" }
            $libOk = $false; break
        }
        $bare = Join-Path $libDir $libStem
        if (Test-Path $bare -PathType Leaf) { Move-Item $bare "$bare.lib" -Force }
        $emitted = @(Get-ChildItem $libDir | Where-Object { $_.Extension -in '.a', '.lib' })
        $header = @(Get-ChildItem $libDir -Filter '*.fly.h')
        if ($emitted.Count -eq 0 -or $header.Count -eq 0) {
            Write-Host "  FAIL  $name (--lib $($libSrc.Name) produced no archive/header)"
            $libOk = $false; break
        }
        $libArgs += @('-L', $libDir)
    }
    if (-not $libOk) { $failed++; continue }

    # (2) the CALLER side, built by the compiler under test, resolving the
    # imports through those .fly.h and linking those archives.
    $exe = Join-Path $dir "$stem.exe"
    & $FLY @FLY_TARGET_ARGS --src-dir (Join-Path $probe.FullName 'prog') `
           -o "$stem.exe" --out-dir $dir @libArgs -L $STDLIB *> "$dir/compile.log"
    if ($LASTEXITCODE -ne 0 -or -not (Test-Path $exe)) {
        Write-Host "  FAIL  $name (program, exit $LASTEXITCODE)"
        Get-Content $dir/compile.log | Select-Object -Last 8 | ForEach-Object { "        $_" }
        $failed++; continue
    }

    # (3) run it. Exit 0 = every clause agreed; anything else is the `fail` code,
    # and the probe printed which check it was.
    & $exe *> "$dir/run.log"
    $rc = $LASTEXITCODE
    if ($rc -ne 0) {
        Write-Host "  FAIL  $name (exit $rc) - the two sides of the library boundary disagree"
        Get-Content $dir/run.log -ErrorAction SilentlyContinue | ForEach-Object { "        $_" }
        $failed++; continue
    }

    # (4) what the header must refuse, with the diagnostic of the source build.
    $bad = ''
    foreach ($rej in @(Get-ChildItem $probe.FullName -Directory | Where-Object { $_.Name -like 'reject_*' } |
                       Sort-Object Name)) {
        $expect = (Get-Content (Join-Path $rej.FullName 'expect.txt') -Raw).Trim()
        $text = (& $FLY @FLY_TARGET_ARGS --src-dir $rej.FullName --no-output @libArgs -L $STDLIB 2>&1 |
                 Out-String)
        if ($LASTEXITCODE -eq 0) { $bad = "$($rej.Name) - ACCEPTED (expected: $expect)"; break }
        if (-not $text.Contains($expect)) {
            $bad = "$($rej.Name) - WRONG MSG (expected: $expect)"
            $text -split "`n" | Select-Object -First 5 | ForEach-Object { Write-Host "        $_" }
            break
        }
    }
    if ($bad) { Write-Host "  FAIL  $name ($bad)"; $failed++; continue }

    # (5) a suite against the same libraries: not subject to visibility.
    $suiteSrc = Join-Path $probe.FullName 'suite'
    if (Test-Path $suiteSrc -PathType Container) {
        $suiteExe = Join-Path $dir "${stem}_suite.exe"
        & $FLY @FLY_TARGET_ARGS --test --src-dir $suiteSrc -o "${stem}_suite.exe" --out-dir $dir `
               @libArgs -L $STDLIB *> "$dir/suite_compile.log"
        if ($LASTEXITCODE -ne 0 -or -not (Test-Path $suiteExe)) {
            Write-Host "  FAIL  $name (suite, exit $LASTEXITCODE)"
            Get-Content $dir/suite_compile.log | Select-Object -Last 8 | ForEach-Object { "        $_" }
            $failed++; continue
        }
        & $suiteExe *> "$dir/suite_run.log"
        if ($LASTEXITCODE -ne 0) {
            Write-Host "  FAIL  $name (suite run, exit $LASTEXITCODE)"
            Get-Content $dir/suite_run.log -ErrorAction SilentlyContinue | ForEach-Object { "        $_" }
            $failed++; continue
        }
    }
    Write-Host "  ok    $name"
    $passed++
}

if ($passed -eq 0 -and $failed -eq 0) { Write-Host 'error: no probe ran (ci/lib_probes, ci/abi_probes)'; exit 1 }
if ($failed -gt 0) { Write-Host "test_abi: $failed probe(s) failed"; exit 1 }
Write-Host "test_abi: all checks passed ($passed probe(s), $skipped suspended)"
exit 0
