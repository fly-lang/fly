# -----------------------------------------------------------------------------
# test_cross.ps1 <fly.exe> <platforms> <out> <target>... - the cross builds of the
# Windows host (fly-lang/fly#537): this fly builds the program of ci\cross for each
# target platform with `fly build --platform <target> --platform-dir
# <platforms>\<target>` (that platform's release: lib\ and sysroot\), and puts it in
# <out>\win-x64-to-<target>\ for the job that runs it on its own platform. A
# program for macOS is refused: it is built on a Mac only.
# Run with pwsh 7 (CI: shell: pwsh).
# -----------------------------------------------------------------------------
param(
    [Parameter(Mandatory)] [string]$Fly,
    [Parameter(Mandatory)] [string]$Platforms,
    [Parameter(Mandatory)] [string]$Out,
    [Parameter(Mandatory, ValueFromRemainingArguments)] [string[]]$Targets
)
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false

$Fly = (Resolve-Path $Fly).Path
$Platforms = (Resolve-Path $Platforms).Path
New-Item -ItemType Directory -Force $Out | Out-Null
$Out = (Resolve-Path $Out).Path
$main = Join-Path $PSScriptRoot '..\cross\main.fly'
$work = Join-Path ([IO.Path]::GetTempPath()) ("fly-cross-" + [Guid]::NewGuid().ToString('N').Substring(0, 8))
New-Item -ItemType Directory -Force $work | Out-Null

$fails = 0
try {
    foreach ($target in $Targets) {
        $dir = Join-Path $work $target
        New-Item -ItemType Directory -Force $dir | Out-Null
        Push-Location $dir
        try {
            & $Fly init --name cross | Out-Null
            Copy-Item $main (Join-Path $dir 'src\main.fly') -Force
            $log = & $Fly build --platform $target --platform-dir (Join-Path $Platforms $target) 2>&1 | Out-String
            $rc = $LASTEXITCODE
        } finally { Pop-Location }
        if ($rc -ne 0) {
            Write-Host "FAIL win-x64 -> ${target}:"
            Write-Host $log
            $fails++
            continue
        }
        $built = Get-ChildItem -Path (Join-Path $dir ".fly\$target") -Recurse -File -Filter 'cross' | Select-Object -First 1
        if (-not $built) {
            Write-Host "FAIL win-x64 -> ${target}: no cross under .fly\$target"
            $fails++
            continue
        }
        $to = Join-Path $Out "win-x64-to-$target"
        New-Item -ItemType Directory -Force $to | Out-Null
        Copy-Item $built.FullName $to
        Write-Host "ok   win-x64 -> ${target}: cross ($($built.Length) bytes)"
    }

    # macOS is built on a Mac only: the SDK of macOS may be used on a Mac only
    $dir = Join-Path $work 'mac'
    New-Item -ItemType Directory -Force $dir | Out-Null
    Push-Location $dir
    try {
        & $Fly init --name cross | Out-Null
        $log = & $Fly build --platform macos-arm64 2>&1 | Out-String
        $rc = $LASTEXITCODE
    } finally { Pop-Location }
    if ($rc -eq 0) {
        Write-Host 'FAIL win-x64 -> macos-arm64 was built'
        $fails++
    } elseif ($log -match 'is built on a Mac') {
        Write-Host 'ok   win-x64 -> macos-arm64 refused'
    } else {
        Write-Host 'FAIL win-x64 -> macos-arm64: another error'
        Write-Host $log
        $fails++
    }
} finally {
    Remove-Item -Recurse -Force $work -ErrorAction SilentlyContinue
}
if ($fails -ne 0) { Write-Host "$fails cross build(s) failed"; exit 1 }
# the exit code of the last program run is not the result
exit 0
