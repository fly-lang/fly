# -----------------------------------------------------------------------------
# fuzz_std.ps1 - fuzz the fuzz methods of the standard library's suites
# (std/test/fuzz, fly-lang/fly#533) with the standard library itself built with
# --fuzz, so that the fuzzer sees the blocks and the comparisons of its parsers.
# By hand only: the CI does not fuzz; test_std runs the inputs saved in
# std/test/fuzz/fuzz/<suite>/<method>, where this run writes what it finds.
# Windows mirror of ci/linux/fuzz_std.sh.
#
#   pwsh -File ci\windows\fuzz_std.ps1 [suite | namespace]   (default: fly.test.fuzz)
#   $env:FLY_FUZZ_TIME  the seconds of each method (default 60)
#   $env:STAGE          the stage whose fly runs (2 when built, else 1)
# The inputs kept between runs are in .fly\fuzz; the toolchain built here in
# .fly\bootstrap\fuzz.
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
$SEL = if ($args.Count -gt 0) { $args[0] } else { 'fly.test.fuzz' }
$ROOT = "$PWD/.fly/bootstrap/fuzz"
$TC   = "$ROOT/tc"

Remove-Item $ROOT -Recurse -Force -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force "$ROOT/out" | Out-Null
Copy-Item $PLAIN $TC -Recurse
$sw = [Diagnostics.Stopwatch]::StartNew()
& "$TC/fly.exe" -O2 --lib --fuzz --src-dir std/lib -L "$TC/lib" -o fly_std_lib --out-dir "$TC/lib" *> "$ROOT/std.log"
if ($LASTEXITCODE -ne 0) {
    Write-Host 'error: the standard library does not build with --fuzz'; Get-Content "$ROOT/std.log" -Tail 20; exit 1
}
Write-Host ("fuzz: the standard library built with --fuzz in {0:n0}s" -f $sw.Elapsed.TotalSeconds)
& "$TC/fly.exe" "--suite=$SEL" --fuzz --src-dir std -o std_fuzz --out-dir "$ROOT/out"
exit $LASTEXITCODE
