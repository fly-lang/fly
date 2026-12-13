# -----------------------------------------------------------------------------
# test_shared_tls.ps1 - --tls with a Fly dynamic library (fly-lang/fly#478).
# Mirror of ci/linux/test_shared_tls.sh, which says what each case is. On Windows TLS
# is part of the system, and is there with and without --tls (fly-lang/fly#482).
#
# $env:STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

$stage = if ($env:STAGE) { $env:STAGE } else { '2' }
$fly = if ($env:FLY) { $env:FLY } else { ".fly\bootstrap\stage$stage\fly.exe" }
if (-not (Test-Path $fly)) { Write-Host "error: compiler '$fly' not found."; exit 1 }
$fly = (Resolve-Path $fly).Path

$src = (Resolve-Path 'ci\tls_probe').Path
$out = Join-Path ([IO.Path]::GetTempPath()) "fly_shared_tls.$PID"
New-Item -ItemType Directory -Force "$out\one", "$out\two" | Out-Null
$script:failed = 0

function Test-Output([string]$What, [string]$Program, [string]$Want) {
    $got = (& $Program 2>&1 | Out-String).Trim()
    if ($got -eq $Want) {
        Write-Host "  ok    $What"
    } else {
        Write-Host "  FAIL  ${What}: '$got', not '$Want'"
        $script:failed++
    }
}

function Build-Lib([string]$Dir) {
    & $fly --lib-dyn --src-dir "$src\greet" -o greet --out-dir $Dir
    if ($LASTEXITCODE -ne 0) { throw 'the dynamic library does not build' }
}

function Build-Program([string]$Dir, [string]$Name, [string[]]$Options) {
    & $fly @Options --src-dir "$src\$Name" -L $Dir -o $Name --out-dir $Dir
    if ($LASTEXITCODE -ne 0) { throw "the program '$Name' does not build" }
}

try {
    Build-Lib "$out\one"
    Build-Program "$out\one" 'app' @('--tls')
    Test-Output '--tls given to the program alone' "$out\one\app.exe" 'hello, tls true'

    Build-Lib "$out\two"
    Build-Program "$out\two" 'app' @()
    Test-Output 'without --tls, TLS all the same' "$out\two\app.exe" 'hello, tls true'
    Build-Program "$out\two" 'app' @('--tls')
    Test-Output '--tls added to a program already built' "$out\two\app.exe" 'hello, tls true'

    $rt = Get-Item "$out\two\fly_runtime.dll"
    $rt.LastWriteTime = [datetime]'2001-01-01'
    Build-Program "$out\two" 'plain' @()
    if ((Get-Item "$out\two\fly_runtime.dll").LastWriteTime.Year -lt 2002) {
        Write-Host '  FAIL  an old runtime was not linked again'
        $script:failed++
    }
    Test-Output 'an old runtime, linked again without --tls, keeps TLS' "$out\two\app.exe" 'hello, tls true'

    Copy-Item $src "$out\proj" -Recurse
    Push-Location "$out\proj"
    try { & $fly build; $rc = $LASTEXITCODE } finally { Pop-Location }
    if ($rc -ne 0) { throw 'fly build fails' }
    $app = Get-ChildItem "$out\proj" -Recurse -Filter app.exe | Select-Object -First 1
    Test-Output 'fly build, a target without --tls built last' $app.FullName 'hello, tls true'
} catch {
    Write-Host "  FAIL  $_"
    $script:failed++
} finally {
    Remove-Item $out -Recurse -Force -ErrorAction SilentlyContinue
}

if ($script:failed -ne 0) {
    Write-Host "test_shared_tls: $($script:failed) check(s) failed"
    exit 1
}
exit 0
