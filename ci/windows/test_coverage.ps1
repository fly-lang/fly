# -----------------------------------------------------------------------------
# test_coverage.ps1 - how much of the standard library and of the compiler the
# suites run (fly-lang/fly#223). Windows mirror of ci/linux/test_coverage.sh, which
# says what the three trees under .fly\bootstrap\coverage are. The CI runs the Linux one
# alone; this one is for a run by hand.
#
#   pwsh -File ci\windows\test_coverage.ps1      ($env:STAGE: 2 when built, else 1)
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Continue'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

if (-not $env:STAGE) {
    $env:STAGE = if (Test-Path '.fly/bootstrap/stage2/fly.exe' -PathType Leaf) { '2' } else { '1' }
}
$PLAIN = "$PWD/.fly/bootstrap/stage$($env:STAGE)"
if (-not (Test-Path "$PLAIN/fly.exe" -PathType Leaf)) {
    Write-Host "error: $PLAIN/fly.exe missing - run ci\windows\stage$($env:STAGE).ps1 first."; exit 1
}
$ROOT   = "$PWD/.fly/bootstrap/coverage"
$MARKED = "$ROOT/marked"
$BUILD  = "$ROOT/build"
$OUT    = "$ROOT/test"
$DATA   = "$MARKED/coverage/data"
$PKG    = "$MARKED/.state/gen/fly-windows"
$env:PATH = "$PWD\.fly\bootstrap\llvm\bin;$env:PATH"
$env:LIB = "$PWD\.fly\bootstrap\llvm\lib;$env:LIB"      # the LLVM a program links
New-Item -ItemType Directory -Force "$($PWD.Drive.Root)tmp\cg" | Out-Null

Remove-Item $ROOT -Recurse -Force -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force $OUT | Out-Null
$sw = [Diagnostics.Stopwatch]::StartNew()
& "$PLAIN/fly.exe" build --coverage --profile dist --out-dir $MARKED *> "$OUT/build.log"
if ($LASTEXITCODE -ne 0) {
    Write-Host 'error: fly build --coverage failed'; Get-Content "$OUT/build.log" -Tail 20; exit 1
}
# fly.arch.x86, which the probes import; the plain compiler builds it, and marks nothing
Push-Location std/arch/x86
& "$PLAIN/fly.exe" build --profile dist --out-dir $MARKED *>> "$OUT/build.log"
$archExit = $LASTEXITCODE
Pop-Location
if ($archExit -ne 0) {
    Write-Host 'error: the module of the processor failed'; Get-Content "$OUT/build.log" -Tail 20; exit 1
}
Copy-Item $MARKED $BUILD -Recurse
# the plain compiler, with the run-time library it was built with
Copy-Item "$PLAIN/fly.exe", "$PLAIN/fly_compiler.dll", "$PLAIN/fly_runtime.dll" $BUILD -Force
Write-Host ("coverage: the toolchain built with --coverage in {0:n0}s" -f $sw.Elapsed.TotalSeconds)

$bad = 0
# Invoke-Suites - build and run suites, marking what they run
function Invoke-Suites([string]$name, [string[]]$flyArgs) {
    $log = "$OUT/$name.log"
    $env:FLY = "$MARKED/fly.exe"
    & "$BUILD/fly.exe" --suite @flyArgs --out-dir $OUT -L std/lib --coverage-data $DATA *> $log
    if ($LASTEXITCODE -ne 0) {
        Write-Host "  FAIL  $log"
        Select-String -Path $log -Pattern 'FAIL\(|^(ld\.lld: |fatal )?error:' | Select-Object -First 12 |
            ForEach-Object { Write-Host "      $($_.Line)" }
        $script:bad = 1
    }
    $env:FLY = $null
    $cases = 0; $failed = 0
    Select-String -Path $log -Pattern '^suite \w+: (\d+) cases, \d+ passed, (\d+) failed' | ForEach-Object {
        $cases += [int]$_.Matches[0].Groups[1].Value; $failed += [int]$_.Matches[0].Groups[2].Value
    }
    Write-Host "  $cases cases, $failed failed"
}
# Save-Report - the report at the end of a log, as <name>.txt and <name>.info
function Save-Report([string]$log, [string]$name) {
    $lines = @(Get-Content "$OUT/$log.log")
    $from = [Array]::LastIndexOf($lines, 'coverage')
    $total = @($lines | Where-Object { $_ -like '  total *' }) | Select-Object -Last 1
    if ($from -lt 0 -or -not $total) {
        Write-Host "error: no coverage report for $name (see $OUT/$log.log)"; $script:bad = 1; return
    }
    $lines[$from..($lines.Count - 1)] | Where-Object { $_ -notlike 'written: *' } | Set-Content "$OUT/$name.txt"
    Copy-Item "$DATA/lcov.info" "$OUT/$name.info" -Force
    Write-Host ("  $name " + ($total -replace '^  total +', '' -replace ' +', ' '))
}

$sw.Restart()
Invoke-Suites 'suites_std' @('--src-dir', 'std', '-o', 'std_all', '--coverage=std/lib')
Save-Report 'suites_std' 'std'
Write-Host ("coverage: the suites of std in {0:n0}s" -f $sw.Elapsed.TotalSeconds)

$sw.Restart()
$dirs = @('--coverage=compiler/lib', '--coverage=driver/lib')
Invoke-Suites 'suites_compiler' (@('--src-dir', 'compiler/test', '--src-dir', 'compiler/lib', '--src-dir', $PKG,
        '-o', 'test_compiler') + $dirs)
Invoke-Suites 'suites_driver' (@('--src-dir', 'driver/test', '--src-dir', 'driver/lib', '--src-dir', 'compiler/lib',
        '--src-dir', $PKG, '-o', 'test_driver') + $dirs)
Save-Report 'suites_driver' 'compiler'
Write-Host ("coverage: the suites of the compiler in {0:n0}s" -f $sw.Elapsed.TotalSeconds)
exit $bad
