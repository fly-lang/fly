# -----------------------------------------------------------------------------
# test_tools.ps1 - run the UNIT suites of the tools (tools/*/test/*Suite.fly).
#
# These are the in-process counterparts of the end-to-end scripts: test_lsp.ps1
# and test_registry.ps1 drive the BUILT binaries over stdio and sockets, while
# these suites call the libraries directly and can therefore reach the corners a
# wire test cannot (before-compile state, malformed input, every branch of the
# routing table).
#
# Each tool is a package of the root's workspace (Workspace.fly), and its suites
# run with `fly test` in its directory (fly-lang/fly#297):
#
#   fly test --out-dir .fly\bootstrap\stage<N>
#
# compiled like the tool itself, with its target's settings: fly-lsp's suites
# link the compiler library the stage built (`@out/lib/compiler`, the dynamic
# library fly_compiler.dll, which carries LLVM: fly-lang/fly#354), as fly-lsp
# does; the suites land in .fly\bootstrap\stage<N>\test\<tool>. They run from
# there, not from the stage's top directory: PATH gets that directory, which
# holds the compiler library, and LLVM-C.dll.
#
# Optional SELECTOR (first argument, or $env:FLY_TEST_SUITE): a tool directory,
# lsp or registry. Empty = both.
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))
$ROOT = (Get-Location).Path

$SEL = if ($args.Count -gt 0 -and $args[0]) { $args[0] } elseif ($env:FLY_TEST_SUITE) { $env:FLY_TEST_SUITE } else { '' }

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$FLY = if ($env:FLY) { $env:FLY } else { ".fly/bootstrap/stage$STAGE/fly.exe" }
if (-not (Test-Path $FLY -PathType Leaf)) { Write-Host "error: compiler '$FLY' not found."; exit 1 }
$FLY = (Resolve-Path $FLY).Path
$OUTDIR = Join-Path $ROOT ".fly\bootstrap\stage$STAGE"
if (-not (Test-Path "$OUTDIR/lib/compiler/fly_compiler.dll" -PathType Leaf)) {
    Write-Host "error: $OUTDIR\lib\compiler\fly_compiler.dll missing - run ci\windows\stage$STAGE.ps1 first."; exit 1
}

# The LSP suites import fly_compiler.dll, which imports LLVM-C.dll; they run
# from the stage's test\ directory, not next to them.
$env:PATH = "$OUTDIR;$env:PATH"
$llvmBin = Join-Path $ROOT '.fly\bootstrap\llvm\bin'
if (Test-Path (Join-Path $llvmBin 'LLVM-C.dll')) { $env:PATH = "$llvmBin;$env:PATH" }

$LOGS = Join-Path $ROOT '.fly\bootstrap\test'
New-Item -ItemType Directory -Force $LOGS | Out-Null

$passed = 0
$failed = 0
foreach ($tool in 'lsp', 'registry') {
    if ($SEL -and $tool -ne $SEL) { continue }
    $log = Join-Path $LOGS "tools_$tool.log"
    Push-Location "tools/$tool"
    try { & $FLY test --out-dir $OUTDIR *> $log; $rc = $LASTEXITCODE }
    finally { Pop-Location }
    Get-Content $log | Where-Object { $_ -match '^  (PASS|FAIL|COMPILE FAIL|skip) ' } |
        ForEach-Object { Write-Host "  tools/${tool}:$_" }
    if ($rc -eq 0) {
        $passed++
    } else {
        Write-Host "  FAIL  tools/$tool (fly test exit $rc)"
        Get-Content $log | Where-Object { $_ -match 'FAIL|error:' } | Select-Object -First 10 | ForEach-Object { Write-Host "        $_" }
        $failed++
    }
}

Write-Host ''
Write-Host "  $passed tools passed, $failed failed"
if ($failed -ne 0) { exit 1 }
exit 0
