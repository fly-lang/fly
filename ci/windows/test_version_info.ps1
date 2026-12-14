# -----------------------------------------------------------------------------
# test_version_info.ps1 - what Windows shows of a built program
# (fly-lang/fly#489).
#
#   1. `fly build` writes the manifest's name, version, description, publisher and
#      copyright in a program and in a dynamic library; a package of a workspace
#      shows the workspace's name, and its publisher and copyright unless it writes
#      its own;
#   2. a program gets its text to C functions as UTF-8, whichever way it was built,
#      and the plain `fly` command writes no name and no version;
#   3. the same sources give the same bytes, in another directory too; a manifest
#      that says something else is built again, and no .res file stays behind;
#   4. the programs and libraries of the toolchain carry Fly's name and version.
#
# The project is ci/version_probe. Windows itself reads the data back.
# $env:STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$FLY = if ($env:FLY) { $env:FLY } else { ".fly/bootstrap/stage$STAGE/fly.exe" }
if (-not (Test-Path $FLY -PathType Leaf)) { Write-Host "error: compiler '$FLY' not found."; exit 1 }
$FLY = (Resolve-Path $FLY).Path
$HOME_DIR = Split-Path $FLY -Parent

$OUT = Join-Path ([IO.Path]::GetTempPath()) "fly_version.$PID"
New-Item -ItemType Directory -Force $OUT | Out-Null
$script:failed = 0

function Check([string]$what, [bool]$holds) {
    if ($holds) {
        Write-Host "  ok    $what"
    } else {
        Write-Host "  FAIL  $what"
        $script:failed++
    }
}

# Get-Said FILE - the version data of a file, as one line
function Get-Said([string]$file) {
    $v = (Get-Item $file).VersionInfo
    return @($v.ProductName, $v.ProductVersion, $v.FileVersionRaw, $v.FileDescription, $v.CompanyName,
        $v.LegalCopyright, $v.OriginalFilename, $v.InternalName) -join '|'
}

function Expect([string]$what, [string]$file, [string]$want) {
    $got = Get-Said $file
    Check "$what ($got)" ($got -ceq $want)
    if ($got -cne $want) { Write-Host "        wanted $want" }
}

# Build DIR - `fly build` there, with the options given
function Build([string]$dir, [string[]]$options) {
    Push-Location $dir
    try {
        $log = & $FLY build @options 2>&1 | Out-String
        if ($LASTEXITCODE -ne 0) { throw "fly build fails:`n$log" }
    } finally {
        Pop-Location
    }
}

function Hash([string]$file) {
    return (Get-FileHash $file).Hash
}

try {
    # -- 1. what the manifest says --------------------------------------------------
    $P = "$OUT\one"
    Copy-Item 'ci\version_probe' $P -Recurse
    Build $P @()
    $B = "$P\.fly\debug"
    $smile = [char]::ConvertFromUtf32(0x1F642)
    $what = "Conta i caff$([char]0xE8) $([char]0x65E5)$([char]0x672C) $smile"
    $by = 'Rossi "R" Srl'
    $c = "$([char]0xA9) 2026 Rossi Srl"
    Expect 'a program' "$B\coffee.exe" "coffee|1.4.0-RC1|1.4.0.0|$what|$by|$c|coffee.exe|coffee"
    Expect 'a dynamic library' "$B\beans.dll" "coffee|1.4.0-RC1|1.4.0.0|$what|$by|$c|beans.dll|beans"
    Expect 'a package of a workspace' "$B\side.exe" "coffee|1.4.0-RC1|1.4.0.0|side|Anna Rossi|$c|side.exe|side"

    # -- 2. the manifest of the program ---------------------------------------------
    Push-Location $OUT
    $said = (& "$B\coffee.exe" 2>&1 | Out-String).Trim()
    Check "fly build: a C function takes UTF-8 text ($said)" ($said -eq '65001 true')
    $log = & $FLY --src-dir "$P\src" -o plain --out-dir $OUT 2>&1 | Out-String
    if ($LASTEXITCODE -ne 0) { throw "plain.exe does not build:`n$log" }
    $said = (& "$OUT\plain.exe" 2>&1 | Out-String).Trim()
    Check "fly: a C function takes UTF-8 text ($said)" ($said -eq '65001 true')
    Pop-Location
    Expect 'fly alone writes no name and no version' "$OUT\plain.exe" '||0.0.0.0|||||'
    $text = [Text.Encoding]::Latin1.GetString([IO.File]::ReadAllBytes("$OUT\plain.exe"))
    Check 'a program asks for no administrator rights' ($text.Contains("level='asInvoker'"))

    # -- 3. the same bytes ------------------------------------------------------------
    $Q = "$OUT\another directory"
    Copy-Item 'ci\version_probe' $Q -Recurse
    Build $Q @('--release')
    Build $P @('--release')
    foreach ($f in 'coffee.exe', 'beans.dll', 'side.exe') {
        Check "$f is the same from two directories" ((Hash "$P\.fly\release\$f") -eq (Hash "$Q\.fly\release\$f"))
    }
    $was = Hash "$P\.fly\release\coffee.exe"
    Build $P @('--release', '--force')
    Check 'building again gives the same file' ((Hash "$P\.fly\release\coffee.exe") -eq $was)
    $m = [IO.File]::ReadAllText("$P\Manifest.fly").Replace('2026 Rossi', '2027 Rossi')
    [IO.File]::WriteAllText("$P\Manifest.fly", $m)
    Build $P @('--release')
    $year = (Get-Item "$P\.fly\release\beans.dll").VersionInfo.LegalCopyright
    Check "another copyright builds the library again ($year)" ($year.Contains('2027'))
    $left = @(Get-ChildItem $OUT -Recurse -Filter *.res)
    Check "no .res file is left ($($left.Count))" ($left.Count -eq 0)

    # -- 4. the toolchain -------------------------------------------------------------
    $line = Select-String -Path 'Manifest.fly' -Pattern '^\s*string version = "([^"]+)"' | Select-Object -First 1
    $version = $line.Matches[0].Groups[1].Value
    foreach ($f in 'fly.exe', 'fly-lsp.exe', 'fly-registry.exe', 'fly_compiler.dll', 'fly_runtime.dll') {
        $v = (Get-Item (Join-Path $HOME_DIR $f)).VersionInfo
        Check "$f says $($v.ProductName) $($v.ProductVersion), $($v.FileDescription)" `
            ($v.ProductName -ceq 'fly' -and $v.ProductVersion -ceq $version -and $v.FileDescription)
    }
} catch {
    Write-Host "  FAIL  $_"
    $script:failed++
} finally {
    Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))
    Remove-Item $OUT -Recurse -Force -ErrorAction SilentlyContinue
}

if ($script:failed -ne 0) {
    Write-Host "test_version_info: $($script:failed) check(s) failed"
    exit 1
}
Write-Host 'test_version_info: a program says what its manifest says'
exit 0
