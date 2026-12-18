# -----------------------------------------------------------------------------
# run_cross.ps1 <dir> <host>... - runs on Windows the programs the other hosts built
# for win-x64 (fly-lang/fly#537): <dir>\<host>-to-win-x64\cross.exe of each host,
# which must be there and print the system and processor it runs on and the sum of
# 1..100.
# Run with pwsh 7 (CI: shell: pwsh).
# -----------------------------------------------------------------------------
param(
    [Parameter(Mandatory)] [string]$Dir,
    [Parameter(Mandatory, ValueFromRemainingArguments)] [string[]]$Hosts
)
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false

$want = 'cross: windows x86_64 sum=5050'
$fails = 0
foreach ($from in $Hosts) {
    $prog = Join-Path (Join-Path $Dir "$from-to-win-x64") 'cross.exe'
    if (-not (Test-Path -LiteralPath $prog -PathType Leaf)) {
        Write-Host "FAIL ${from}: built nothing for win-x64"
        $fails++
        continue
    }
    $got = (& $prog 2>&1 | Out-String).Trim()
    if ($LASTEXITCODE -ne 0) {
        Write-Host "FAIL ${from}: exit ${LASTEXITCODE}: $got"
        $fails++
    } elseif ($got -ceq $want) {
        Write-Host "ok   ${from}: $got"
    } else {
        Write-Host "FAIL ${from}: '$got', not '$want'"
        $fails++
    }
}
if ($fails -ne 0) { exit 1 }
# the exit code of the last program run is not the result
exit 0
