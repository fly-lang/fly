# -----------------------------------------------------------------------------
# test_installer.ps1 - tools\installer\install.ps1 and the commands that run it,
# `fly upgrade`, `versions`, `use` and `uninstall` (fly-lang/fly#261).
#
# The stage is packed as a release is, and the script installs it from there
# (-From) into a home of its own, with a space and letters outside ASCII in its
# name; small stand-ins make the other versions. Once in Windows PowerShell 5.1
# and once in PowerShell 7:
#   1. install: fly runs in a new shell and builds a program; the same install
#      again downloads nothing and leaves PATH alone;
#   2. fly upgrade, with a program of the old version running; versions, use and
#      uninstall, and what they refuse; the local registry stops first;
#   3. an archive or a SHA256SUMS that was changed, a missing line, a failed
#      attestation: the install fails and the version before still works;
#   4. PATH keeps its %NAME% entries and values longer than 1024 characters;
#   5. uninstall: no Fly, PATH as it was, the registry and what others put there stay;
#   6. a script cut half-way runs nothing.
# Nothing of this machine is touched: the home is temporary, and a file stands for
# the user's PATH (FLYLANG_INSTALL_PATH_FILE). The registry is read and written in
# a hive of its own, loaded from a file; only on a GitHub runner, thrown away after
# the job, in the real place.
# Run from stage2.ps1 (STAGE=2 by default). Exit 0 = all checks passed.
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$R = (Resolve-Path ".fly/bootstrap/stage$STAGE").Path
$FLY = "$R\fly.exe"
$SCRIPT = (Resolve-Path 'tools/installer/install.ps1').Path
$OUT = '.fly/bootstrap/test/installer'
if (Test-Path $OUT) { Remove-Item $OUT -Recurse -Force }
$OUT = (New-Item -ItemType Directory -Force $OUT).FullName

function Fail([string]$What, $Text = '') {
    Write-Host "  FAIL  $What"
    if ($Text) { Write-Host ($Text | Out-String) }
    exit 1
}
function Ok([string]$What) { Write-Host "  ok    $What" }

$m = Select-String -Path 'Manifest.fly' -Pattern '^\s*string\s+version\s*=\s*"([0-9.]+)"' | Select-Object -First 1
$V = $m.Matches[0].Groups[1].Value
$NEW = '99.1.0'
$OLD = '0.17.9'

if (-not (Test-Path "$R\lib\install.ps1")) { Fail "$R\lib\install.ps1 missing: the release has no copy of the installer" }
if ((Get-FileHash "$R\lib\install.ps1").Hash -ne (Get-FileHash $SCRIPT).Hash) { Fail 'lib\install.ps1 is not tools\installer\install.ps1' }

# -- the releases ---------------------------------------------------------------
Add-Type -AssemblyName System.IO.Compression, System.IO.Compression.FileSystem

# Write-Sums DIR - SHA256SUMS of the archive in DIR, as release.yml writes it
function Write-Sums([string]$Dir) {
    $lines = Get-ChildItem $Dir -Filter *.zip | ForEach-Object { (Get-FileHash $_).Hash.ToLower() + '  ' + $_.Name }
    [IO.File]::WriteAllText("$Dir\SHA256SUMS", ($lines -join "`n") + "`n")
}

# the stage, without what a release leaves out
$REL = (New-Item -ItemType Directory "$OUT\rel-$V").FullName
$zip = [IO.Compression.ZipFile]::Open("$REL\fly-$V-win-x64.zip", 'Create')
$leave = '^(obj|test|\.state|lib\\compiler)\\|^[^\\]*\.o$'
foreach ($f in Get-ChildItem $R -Recurse -File) {
    $entry = $f.FullName.Substring($R.Length + 1)
    if ($entry -notmatch $leave) {
        [void][IO.Compression.ZipFileExtensions]::CreateEntryFromFile($zip, $f.FullName, $entry.Replace('\', '/'), 'Fastest')
    }
}
$zip.Dispose()
Write-Sums $REL

# a stand-in for another version: a fly that only says its version
function New-StandIn([string]$Version, [string]$Says = $Version) {
    $dir = (New-Item -ItemType Directory -Force "$OUT\rel-$Version").FullName
    $src = (New-Item -ItemType Directory -Force "$OUT\src-$Version\a").FullName
    "import fly.os.io`n`nvoid main() {`n    io.printLn(`"fly version $Says (a stand-in)`")`n}`n" | Set-Content "$src\main.fly" -NoNewline
    $tree = (New-Item -ItemType Directory -Force "$OUT\tree-$Version").FullName
    $log = & $FLY --src-dir $src -o fly --out-dir $tree 2>&1
    if ($LASTEXITCODE -ne 0) { Fail "the stand-in for $Version does not compile" $log }
    Get-ChildItem $tree -File | Where-Object Name -ne 'fly.exe' | Remove-Item
    [IO.Compression.ZipFile]::CreateFromDirectory($tree, "$dir\fly-$Version-win-x64.zip")
    Write-Sums $dir
    return $dir
}
# a stand-in for the release of linux-aarch64 and its system files, for -Platform
# (fly-lang/fly#537): a runtime archive and a licenses\README are what is checked
$PREL = (New-Item -ItemType Directory "$OUT\rel-platform").FullName
$ptree = (New-Item -ItemType Directory "$OUT\tree-platform\lib").FullName
'not an archive' | Set-Content "$ptree\fly_runtime_lib.a"
$stree = (New-Item -ItemType Directory "$OUT\tree-sysroot\licenses").FullName
'stand-in' | Set-Content "$stree\README"
& "$env:SystemRoot\System32\tar.exe" -czf "$PREL\fly-$V-linux-aarch64.tar.gz" -C "$OUT\tree-platform" lib
& "$env:SystemRoot\System32\tar.exe" -czf "$PREL\fly-$V-sysroot-linux-aarch64.tar.gz" -C "$OUT\tree-sysroot" licenses
$plines = Get-ChildItem $PREL -Filter *.tar.gz | ForEach-Object { (Get-FileHash $_).Hash.ToLower() + '  ' + $_.Name }
[IO.File]::WriteAllText("$PREL\SHA256SUMS", ($plines -join "`n") + "`n")

$REL_NEW = New-StandIn $NEW
$REL_OLD = New-StandIn $OLD
$REL_LIAR = New-StandIn '99.2.0' '99.0.0'

# -- how it is run ----------------------------------------------------------------
$SYSTEM = "$env:SystemRoot\System32"
$PS5 = "$SYSTEM\WindowsPowerShell\v1.0\powershell.exe"
$PS7 = (Get-Process -Id $PID).Path

# Invoke-In PROGRAM ARGS - run it with the temporary home and PATH; what it wrote,
# then `rc=<code>`. $script:Extra are more variables.
$script:Extra = @{}
function Invoke-In([string]$Program, [string[]]$Arguments, [string]$Cwd = $script:UserHome) {
    $i = [Diagnostics.ProcessStartInfo]::new($Program)
    foreach ($a in $Arguments) { $i.ArgumentList.Add($a) }
    $i.WorkingDirectory = $Cwd
    $i.UseShellExecute = $false
    $i.RedirectStandardOutput = $true
    $i.RedirectStandardError = $true
    $i.RedirectStandardInput = $true
    foreach ($n in 'HOME', 'FLYLANG_HOME', 'FLYLANG_INSTALL_ROOT', 'FLYLANG_INSTALL_FROM', 'GH_TOKEN', 'GITHUB_TOKEN') {
        [void]$i.Environment.Remove($n)
    }
    $i.Environment['USERPROFILE'] = $script:UserHome
    $i.Environment['FLYLANG_INSTALL_PATH_FILE'] = $script:PathFile
    # the system and what the user's PATH names, as a new shell has them
    $user = if (Test-Path -LiteralPath $script:PathFile) { [IO.File]::ReadAllText($script:PathFile) } else { '' }
    $i.Environment['PATH'] = "$SYSTEM;$SYSTEM\WindowsPowerShell\v1.0;" + $user.Replace('%USERPROFILE%', $script:UserHome)
    foreach ($k in $script:Extra.Keys) { $i.Environment[$k] = $script:Extra[$k] }
    $p = [Diagnostics.Process]::Start($i)
    $p.StandardInput.Close()
    $err = $p.StandardError.ReadToEndAsync()
    $text = $p.StandardOutput.ReadToEnd()
    $p.WaitForExit()
    return $text + $err.Result + "rc=$($p.ExitCode)"
}
function Invoke-Script([string[]]$Arguments) {
    return Invoke-In $script:Shell (@('-NoProfile', '-ExecutionPolicy', 'Bypass', '-File', $SCRIPT) + $Arguments)
}
# a program found through the PATH a new shell would have
function Invoke-New([string]$Command) {
    return Invoke-In "$SYSTEM\cmd.exe" @('/d', '/c', $Command)
}
function Assert-Has([string]$Text, [string[]]$Parts, [string]$What) {
    foreach ($p in $Parts) { if (-not $Text.Contains($p)) { Fail "$What (wanted: $p)" $Text } }
}
function Get-Current {
    $item = Get-Item -LiteralPath "$FH\current" -Force -ErrorAction SilentlyContinue
    if (-not $item) { return '' }
    return Split-Path -Leaf $item.Target
}
function Assert-NoLeftover([string]$What) {
    $left = Get-ChildItem -LiteralPath $FH -Force -Filter '.installing.*'
    if ($left) { Fail "$What left $($left.Name) behind" }
}
function Start-Running([string]$Exe) {
    $i = [Diagnostics.ProcessStartInfo]::new($Exe)
    $i.UseShellExecute = $false
    $i.RedirectStandardInput = $true        # fly-lsp waits for its client
    $i.RedirectStandardOutput = $true
    return [Diagnostics.Process]::Start($i)
}

# a build left running, with the temporary home
function Start-Build([string]$Exe, [string]$Cwd) {
    $i = [Diagnostics.ProcessStartInfo]::new($Exe)
    $i.ArgumentList.Add('build')
    $i.WorkingDirectory = $Cwd
    $i.UseShellExecute = $false
    $i.RedirectStandardOutput = $true
    $i.RedirectStandardError = $true
    foreach ($n in 'HOME', 'FLYLANG_HOME') { [void]$i.Environment.Remove($n) }
    $i.Environment['USERPROFILE'] = $script:UserHome
    return [Diagnostics.Process]::Start($i)
}
# what `fly use` does, at once
function Set-Current([string]$To) {
    [IO.Directory]::Delete("$FH\current")
    [void](New-Item -ItemType Junction -Path "$FH\current" -Target "$FH\versions\$To")
}

$TRICKY = '%USERPROFILE%\bin;C:\tools;;"C:\with quotes";' + (('C:\long\' + ('x' * 60) + ';') * 20) + 'C:\last'
$GH = (New-Item -ItemType Directory "$OUT\gh").FullName
@'
@echo off
if "%~1 %~2" == "auth status" exit /b %FAKE_GH_AUTH%
if "%~3" == "--help" exit /b 0
echo fake gh: %*
exit /b %FAKE_GH_VERIFY%
'@ | Set-Content "$GH\gh.cmd"

$round = 0
foreach ($script:Shell in $PS5, $PS7) {
    $round++
    $name = if ($round -eq 1) { 'PowerShell 5.1' } else { 'PowerShell 7' }
    Write-Host "  $name"
    $script:UserHome = (New-Item -ItemType Directory "$OUT\h$round Zo$([char]0xEB) $([char]0x017D)").FullName
    if ($round -eq 2) {
        # a home reached through a junction: PATH keeps the name the user has for it
        $link = "$OUT\link$round"
        [void](New-Item -ItemType Junction -Path $link -Target $script:UserHome)
        $script:UserHome = $link
    }
    $script:PathFile = "$OUT\path$round.txt"
    [IO.File]::WriteAllText($script:PathFile, $TRICKY)
    $FH = "$script:UserHome\.flylang"

    # 1. install
    $t = Invoke-Script '-From', $REL
    Assert-Has $t "Fly $V is installed in", 'rc=0' "installing $V"
    Assert-NoLeftover 'the install'
    $path = [IO.File]::ReadAllText($script:PathFile)
    if ($path -cne "$FH\current;$TRICKY") { Fail 'the PATH after the install' $path }
    $t = Invoke-New 'fly --version'
    Assert-Has $t "fly version $V ", 'rc=0' 'fly --version in a new shell'
    $proj = (New-Item -ItemType Directory "$script:UserHome\my project").FullName
    $exe = "$FH\current\fly.exe"
    Assert-Has (Invoke-In $exe @('init', '--name', 'hello') $proj) 'rc=0' 'fly init in the new home'
    $t = Invoke-In $exe @('run') $proj
    Assert-Has $t 'Hello, world!', 'rc=0' 'building and running a program in the new home'
    Ok "install: fly $V runs in a new shell and builds a program, under '$(Split-Path -Leaf $script:UserHome)'"

    # a project with a dependency builds; the local registry is in ~/.flylang, with HOME
    # not set too, and `fly clean` leaves it alone
    [void](New-Item -ItemType Directory "$script:UserHome\greet\src")
    "namespace greet`n`npublic string word() {`n    return `"hello from greet`"`n}`n" | Set-Content -LiteralPath "$script:UserHome\greet\src\greet.fly" -NoNewline
    @'
class Manifest : fly.meta.Manifest {
    string name = "greet"
    string version = "1.0.0"
    Target[] targets = { { name = "greet", lib = "static", srcDirs = { "src" } } }
}
'@ | Set-Content -LiteralPath "$script:UserHome\greet\Manifest.fly"
    @'
class Manifest : fly.meta.Manifest {
    string name = "hello"
    string version = "0.1.0"
    Dependency[] dependencies = { new Dependency("greet", "", "", "", "../greet") }
    Target[] targets = { { name = "hello", srcDirs = { "src" } } }
}
'@ | Set-Content -LiteralPath "$proj\Manifest.fly"
    "import fly.os.io`nimport greet`n`nvoid main() {`n    io.printLn(greet.word())`n}`n" | Set-Content -LiteralPath "$proj\src\main.fly" -NoNewline
    Assert-Has (Invoke-In $exe @('run') $proj) 'hello from greet', 'rc=0' 'a project with a dependency'
    [void](New-Item -ItemType Directory -Force "$FH\registry")
    'x' | Set-Content -LiteralPath "$FH\registry\kept"
    Assert-Has (Invoke-In $exe @('clean') $proj) 'rc=0' 'fly clean'
    if (-not (Test-Path -LiteralPath "$FH\registry\kept")) { Fail 'fly clean deleted the local registry' }
    Remove-Item -LiteralPath "$FH\registry" -Recurse
    Ok 'a project with a dependency builds, and fly clean leaves the local registry alone'

    # the same again, with no archive to download
    $again = (New-Item -ItemType Directory "$OUT\again$round").FullName
    Copy-Item "$REL\SHA256SUMS" $again
    $t = Invoke-Script '-From', $again
    Assert-Has $t "Fly $V is already installed and current", 'rc=0' 'the same install again'
    if ([IO.File]::ReadAllText($script:PathFile) -cne $path) { Fail 'the same install again changed PATH' }
    Ok 'the same install again downloads nothing and leaves PATH alone'

    # 2. the commands
    $run = Start-Running "$FH\current\fly-lsp.exe"
    $script:Extra = @{ FLYLANG_INSTALL_FROM = $REL_NEW }
    $t = Invoke-In $exe 'upgrade'
    $script:Extra = @{}
    Assert-Has $t "Fly $NEW is installed in", "Fly $V is still installed", 'Checked the SHA-256 only', 'rc=0' 'fly upgrade'
    if ($run.HasExited) { Fail 'the running program of the old version ended' }
    if ((Get-Current) -ne $NEW) { Fail "current is $(Get-Current) after fly upgrade" }
    Assert-Has (Invoke-New 'fly --version') "fly version $NEW " 'the new version in a new shell'
    Ok 'fly upgrade, with a program of the old version running'

    # the stand-in has no commands: the real one, from its own directory
    $exe = "$FH\versions\$V\fly.exe"
    $t = Invoke-In $exe 'versions'
    Assert-Has $t "  $V", "* $NEW (current)", 'rc=0' 'fly versions'
    $t = Invoke-In $exe 'uninstall', $V
    Assert-Has $t "a program of Fly $V is running", 'rc=1' 'uninstalling a version in use'
    $run.Kill(); $run.WaitForExit()
    Assert-Has (Invoke-In $exe 'use', $V) "Fly $V is now the current version", 'rc=0' 'fly use'
    $exe = "$FH\current\fly.exe"

    # the local registry is a program of the version that goes: `fly use` stops it
    # (fly-lang/fly#510). `registry stop` says what it finds, and leaves none running
    Assert-Has (Invoke-In $exe 'registry', 'start') 'the local registry runs at', 'rc=0' 'fly registry start'
    Assert-Has (Invoke-In $exe 'use', $NEW) "Fly $NEW is now the current version", 'rc=0' 'fly use with the registry running'
    $exe = "$FH\versions\$V\fly.exe"
    Assert-Has (Invoke-In $exe 'registry', 'stop') 'the local registry is not running', 'rc=0' 'the registry after fly use'
    try { ([IO.File]::Open("$FH\versions\$V\fly-registry.exe", 'Open', 'ReadWrite', 'None')).Close() }
    catch { Fail 'fly-registry is in use after fly use' $_ }
    # the script run by itself does the same
    Assert-Has (Invoke-In $exe 'use', $V) "Fly $V is now the current version", 'rc=0' 'fly use, back'
    Assert-Has (Invoke-In $exe 'registry', 'start') 'the local registry runs at', 'rc=0' 'fly registry start, again'
    Assert-Has (Invoke-Script '-From', $REL_NEW) "Fly $NEW was already installed", 'rc=0' 'the script with the registry running'
    Assert-Has (Invoke-In $exe 'registry', 'stop') 'the local registry is not running', 'rc=0' 'the registry after the script'
    Assert-Has (Invoke-In $exe 'use', $V) "Fly $V is now the current version", 'rc=0' 'fly use, back again'
    $exe = "$FH\current\fly.exe"
    Remove-Item -LiteralPath "$FH\registry" -Recurse
    Ok 'fly use, and the script, stop the local registry of the version that goes'

    # a build keeps the version it started with when `current` changes meanwhile: the
    # stand-in has no lib, so a file taken from it fails the build
    Assert-Has (Invoke-In $exe @('clean') $proj) 'rc=0' 'fly clean'
    if (Test-Path -LiteralPath "$proj\.fly") { Remove-Item -LiteralPath "$proj\.fly" -Recurse -Force }
    $build = Start-Build $exe $proj
    while (-not $build.HasExited -and -not (Test-Path -LiteralPath "$proj\.fly")) { Start-Sleep -Milliseconds 5 }
    if ($build.HasExited) { Fail 'the build ended before the version changed' ($build.StandardOutput.ReadToEnd() + $build.StandardError.ReadToEnd()) }
    Set-Current $NEW
    $t = $build.StandardOutput.ReadToEndAsync(); $e = $build.StandardError.ReadToEndAsync()
    $build.WaitForExit()
    if ($build.ExitCode -ne 0) { Fail 'a build during which the version changed' ($t.Result + $e.Result) }
    Set-Current $V
    Assert-Has (Invoke-In $exe @('run') $proj) 'hello from greet', 'rc=0' 'the program of that build'
    Ok 'a build keeps its version when the current one changes meanwhile'

    Assert-Has (Invoke-In $exe 'use', $V) 'already the current version', 'rc=0' 'fly use of the current version'
    Assert-Has (Invoke-In $exe 'use', '1.2.3') 'Fly 1.2.3 is not installed', 'rc=1' 'fly use of an unknown version'
    Assert-Has (Invoke-In $exe 'use', '..\x') 'is not a version', 'rc=1' 'fly use of a path'
    Assert-Has (Invoke-In $exe 'use') 'usage: fly use', 'rc=1' 'fly use alone'
    Assert-Has (Invoke-In $exe 'uninstall') 'usage: fly uninstall', 'rc=1' 'fly uninstall alone'
    Assert-Has (Invoke-In $exe 'uninstall', $V) 'is the current version', 'rc=1' 'uninstalling the current version'
    Assert-Has (Invoke-In $exe 'uninstall', '1.2.3') 'nothing was removed', 'rc=1' 'uninstalling an unknown version'
    $script:Extra = @{ FLYLANG_INSTALL_FROM = $REL }
    Assert-Has (Invoke-In $exe 'upgrade') "Fly $V is the latest version", 'rc=0' 'fly upgrade with nothing newer'
    $script:Extra = @{ FLYLANG_INSTALL_FROM = $REL_OLD }
    Assert-Has (Invoke-In $exe 'upgrade') 'nothing was changed', 'rc=0' 'fly upgrade never goes back'
    $script:Extra = @{}
    Assert-Has (Invoke-In $exe 'uninstall', $NEW) "Removed Fly $NEW", 'rc=0' 'fly uninstall'
    if (Test-Path -LiteralPath "$FH\versions\$NEW") { Fail "versions\$NEW is still there" }
    if ((Get-Current) -ne $V) { Fail "current is $(Get-Current) after the commands" }
    if ([IO.File]::ReadAllText($script:PathFile) -cne $path) { Fail 'a command changed PATH' }
    Ok 'fly versions, use and uninstall, and what they refuse'

    foreach ($c in @('upgrade'), @('versions'), @('use', $V), @('uninstall', $V), @('uninstall', '--all')) {
        Assert-Has (Invoke-In $FLY $c) 'the installer did not install this fly', 'rc=1' "fly $c of a fly not installed"
    }
    Ok 'a fly that the script did not install changes nothing'

    # 3. what must not be installed
    function Assert-Refused([string]$Dir, [string]$Why, [string]$What) {
        $t = Invoke-Script '-From', $Dir
        Assert-Has $t $Why, 'rc=1' $What
        if ((Get-Current) -ne $V -or (Test-Path -LiteralPath "$FH\versions\$NEW")) { Fail "$What changed the installation" }
        Assert-Has (Invoke-New 'fly --version') "fly version $V " "the version before, after $What"
        Assert-NoLeftover $What
    }
    $bad = (New-Item -ItemType Directory "$OUT\bad$round").FullName
    $file = "fly-$NEW-win-x64.zip"
    $bytes = [IO.File]::ReadAllBytes("$REL_NEW\$file")
    $sums = [IO.File]::ReadAllText("$REL_NEW\SHA256SUMS")
    Copy-Item "$REL_NEW\*" $bad
    $changed = [byte[]]$bytes.Clone(); $changed[$changed.Length - 100] = $changed[$changed.Length - 100] -bxor 1
    [IO.File]::WriteAllBytes("$bad\$file", $changed)
    Assert-Refused $bad 'is not the one in SHA256SUMS' 'a changed archive'
    [IO.File]::WriteAllBytes("$bad\$file", $bytes)
    $digit = if ($sums[0] -eq 'a') { 'b' } else { 'a' }
    [IO.File]::WriteAllText("$bad\SHA256SUMS", $digit + $sums.Substring(1))
    Assert-Refused $bad 'is not the one in SHA256SUMS' 'a changed SHA256SUMS'
    [IO.File]::WriteAllText("$bad\SHA256SUMS", "nothing  $file`n")
    Assert-Refused $bad 'no valid line' 'a SHA256SUMS with no hash'
    [IO.File]::WriteAllText("$bad\SHA256SUMS", $sums.Replace($file, 'other.zip'))
    $t = Invoke-Script '-From', $bad, '-Version', $NEW
    Assert-Has $t 'has no line for', 'rc=1' 'a SHA256SUMS without the archive'
    Remove-Item "$bad\SHA256SUMS"
    $t = Invoke-Script '-From', $bad, '-Version', $NEW
    Assert-Has $t 'cannot download', 'rc=1' 'a release without SHA256SUMS'
    Assert-Refused $REL_LIAR 'holds another version' 'an archive of another version'
    foreach ($bogus in '0.16.0', '1.2', '1.2.3.4', 'latest', '1.2.3;x') {
        Assert-Has (Invoke-Script '-Version', $bogus, '-From', $REL) 'rc=1' "version $bogus"
    }
    Ok 'a changed archive or SHA256SUMS, a missing line, another version inside, a version before 0.17.0: refused'

    $withGh = "$GH;$SYSTEM;$SYSTEM\WindowsPowerShell\v1.0"
    $script:Extra = @{ PATH = $withGh; FAKE_GH_AUTH = '0'; FAKE_GH_VERIFY = '1' }
    $t = Invoke-Script '-From', $REL_NEW
    Assert-Has $t 'fake gh: attestation verify', '-R fly-lang/fly', 'does not verify', 'rc=1' 'a failed attestation'
    if ((Get-Current) -ne $V) { Fail 'a failed attestation changed the version' }
    $script:Extra.FAKE_GH_AUTH = '1'
    Assert-Has (Invoke-Script '-From', $REL_NEW) 'SHA-256 only', 'signed in', 'rc=0' 'gh not signed in'
    $script:Extra = @{}
    Assert-Has (Invoke-Script '-From', $REL, '-Version', $V) 'was already installed', 'rc=0' 'back with the script'
    Assert-Has (Invoke-Script '-Uninstall', '-Version', $NEW) "Removed Fly $NEW", 'rc=0' 'removing one version with the script'
    $script:Extra = @{ PATH = $withGh; FAKE_GH_AUTH = '0'; FAKE_GH_VERIFY = '0' }
    Assert-Has (Invoke-Script '-From', $REL_NEW) 'Checked the SHA-256 and the attestation', 'rc=0' 'a good attestation'
    $script:Extra = @{}
    Ok 'the attestation: checked when gh is signed in, a failed one stops the install'

    # the release of a Linux platform and its system files, which `fly build
    # --platform` links (fly-lang/fly#537)
    Assert-Has (Invoke-Script '-Platform', 'linux-aarch64', '-From', $PREL) '-Platform needs -Version', 'rc=1' '-Platform without a version'
    Assert-Has (Invoke-Script '-Platform', 'macos-arm64', '-Version', $V, '-From', $PREL) 'built on a Mac', 'rc=1' '-Platform macos-arm64'
    Assert-Has (Invoke-Script '-Platform', 'win-x64', '-Version', $V, '-From', $PREL) 'builds for linux-x86_64 and linux-aarch64', 'rc=1' `
        '-Platform win-x64'
    $pdir = "$FH\platforms\$V\linux-aarch64"
    $before = Get-Current
    Assert-Has (Invoke-Script '-Platform', 'linux-aarch64', '-Version', $V, '-From', $PREL) 'for linux-aarch64 is in', 'rc=0' '-Platform'
    if (-not (Test-Path -LiteralPath "$pdir\lib\fly_runtime_lib.a")) { Fail '-Platform left no lib\fly_runtime_lib.a' }
    if (-not (Test-Path -LiteralPath "$pdir\sysroot\licenses\README")) { Fail '-Platform left no sysroot\licenses\README' }
    if ((Get-Current) -ne $before) { Fail '-Platform changed the current version' }
    Assert-Has (Invoke-Script '-Platform', 'linux-aarch64', '-Version', $V, '-From', $PREL) 'already in', 'rc=0' '-Platform again'
    Remove-Item -Recurse -Force "$pdir\sysroot"
    Assert-Has (Invoke-Script '-Platform', 'linux-aarch64', '-Version', $V, '-From', $PREL) 'for linux-aarch64 is in', 'rc=0' `
        '-Platform without its system files'
    if (-not (Test-Path -LiteralPath "$pdir\sysroot\licenses\README")) { Fail '-Platform did not bring the system files back' }
    Assert-NoLeftover '-Platform'
    Ok '-Platform: a Linux release and its system files into platforms\, checked like an install; current unchanged'

    $t = Invoke-Script '-From', $REL_OLD
    Assert-Has $t "Fly $OLD is installed", "Fly $OLD has no ``fly upgrade``", 'rc=0' 'a version before the commands'
    Assert-Has (Invoke-Script '-From', $REL) "Fly $V was already installed", 'rc=0' 'the way back from it'
    Ok "a version before 0.22.0: the script says it has no commands, and is the way back"

    # 5. uninstall; first with the script run by itself while the registry runs, and
    # $NEW, which has no such command, asked before $V
    Assert-Has (Invoke-Script '-From', $REL_NEW) "Fly $NEW", 'rc=0' 'a version with no registry'
    Assert-Has (Invoke-Script '-From', $REL) "Fly $V was already installed", 'rc=0' 'back to the version with the registry'
    Assert-Has (Invoke-In "$FH\current\fly.exe" 'registry', 'start') 'the local registry runs at', 'rc=0' 'fly registry start before the uninstall'
    $t = Invoke-Script '-Uninstall'
    $served = Test-Path -LiteralPath "$FH\registry\server"
    Assert-Has (Invoke-In $FLY @('registry', 'stop')) 'rc=0' 'fly registry stop of the stage'
    if ($served) { Fail 'the registry still runs after the script removed Fly' $t }
    Assert-Has $t "Removed Fly $V", 'The local registry stays', 'rc=0' 'removing Fly with the script'
    Assert-NoLeftover 'removing Fly with the script'
    Remove-Item -LiteralPath "$FH\registry" -Recurse
    Assert-Has (Invoke-Script '-From', $REL) "Fly $V is installed in", 'rc=0' 'installing again'
    Ok 'the script removes Fly while the local registry runs'
    [void](New-Item -ItemType Directory -Force "$FH\registry\packages")
    'x' | Set-Content -LiteralPath "$FH\registry\packages\x"
    [void](New-Item -ItemType Directory "$FH\versions\1.2.3")
    'mine' | Set-Content -LiteralPath "$FH\versions\1.2.3\mine.txt"
    Assert-Has (Invoke-Script '-From', $REL, '-Version', '1.2.3') 'the installer did not make it', 'rc=1' 'a version directory of others'
    $t = Invoke-In "$FH\current\fly.exe" 'uninstall', '--all'
    Assert-Has $t "Removed Fly $V", '1.2.3 stays', 'The local registry stays', 'rc=0' 'fly uninstall --all'
    for ($i = 0; $i -lt 120 -and (Get-ChildItem -LiteralPath $FH -Force -Filter '.installing.*'); $i++) { Start-Sleep -Milliseconds 500 }
    Assert-NoLeftover 'fly uninstall --all'
    $left = (Get-ChildItem -LiteralPath $FH -Force -Recurse -File | ForEach-Object Name | Sort-Object) -join ' '
    if ($left -ne 'mine.txt x') { Fail 'fly uninstall --all left' $left }
    if (Get-Current) { Fail 'fly uninstall --all left current' }
    if ([IO.File]::ReadAllText($script:PathFile) -cne $TRICKY) { Fail 'the PATH after the uninstall' ([IO.File]::ReadAllText($script:PathFile)) }
    Assert-Has (Invoke-Script '-Uninstall') 'nothing was removed', 'rc=1' 'a second uninstall'
    Ok 'uninstall: no Fly, PATH as it was; the registry and what the installer did not make stay'

    # a directory of someone else's, named by FLYLANG_HOME
    $mine = (New-Item -ItemType Directory "$OUT\mine$round\versions\$V").FullName
    'mine' | Set-Content "$mine\mine.txt"
    [void](New-Item -ItemType Directory "$OUT\mine$round\current")
    $script:Extra = @{ FLYLANG_HOME = "$OUT\mine$round" }
    Assert-Has (Invoke-Script '-Uninstall') 'nothing was removed', 'rc=1' 'uninstalling a directory of others'
    Assert-Has (Invoke-Script '-Uninstall', '-Version', $V) 'nothing was removed', 'rc=1' 'uninstalling a version of others'
    Assert-Has (Invoke-Script '-From', $REL_NEW) 'is not a junction the installer made', 'rc=1' 'installing over a current of others'
    if (-not (Test-Path "$mine\mine.txt")) { Fail 'a file of others is gone' }
    $script:Extra = @{ FLYLANG_HOME = 'relative\dir' }
    Assert-Has (Invoke-Script '-From', $REL_NEW) 'must be an absolute path', 'rc=1' 'a relative FLYLANG_HOME'
    Ok 'what the installer did not make is neither removed nor written over'

    # 1b. `irm | iex`, and with -NoModifyPath in a FLYLANG_HOME of its own
    $fh2 = "$OUT\other$round"
    $script:Extra = @{ FLYLANG_HOME = $fh2; FLYLANG_INSTALL_FROM = $REL_NEW }
    $quoted = $SCRIPT.Replace("'", "''")
    $read = "`$t = [IO.File]::ReadAllText('$quoted'); "
    $t = Invoke-In $script:Shell '-NoProfile', '-Command', ($read + '$t | iex; "alive"; fly --version')
    Assert-Has $t "Fly $NEW is installed in $fh2", 'Keep FLYLANG_HOME set', 'alive', "fly version $NEW ", 'rc=0' 'irm | iex'
    Assert-Has (Invoke-In $script:Shell '-NoProfile', '-Command', ($read + '& ([scriptblock]::Create($t)) -Uninstall')) 'rc=0' 'a script block with options'
    if (Test-Path $fh2) { Fail "$fh2 is still there" }
    $before = [IO.File]::ReadAllText($script:PathFile)
    Assert-Has (Invoke-In $script:Shell '-NoProfile', '-Command', ($read + '& ([scriptblock]::Create($t)) -NoModifyPath')) 'PATH was not changed', 'rc=0' '-NoModifyPath'
    if ([IO.File]::ReadAllText($script:PathFile) -cne $before) { Fail '-NoModifyPath changed PATH' }
    Assert-Has (Invoke-Script '-Uninstall') 'rc=0' 'uninstall'
    $script:Extra = @{ FLYLANG_HOME = $fh2; FLYLANG_INSTALL_FROM = "$OUT\none" }
    $t = Invoke-In $script:Shell '-NoProfile', '-Command', ($read + 'try { $t | iex } catch { "caught" }; "alive"')
    Assert-Has $t 'caught', 'alive', 'rc=0' 'a failed irm | iex does not close the shell'
    if (Test-Path $fh2) { Fail 'a failed first install left its directory' }
    Ok 'irm | iex, a script block with options, -NoModifyPath; a failure does not close the shell'

    # 6. the script cut half-way: the whole one would install
    $script:Extra = @{ FLYLANG_HOME = $fh2; FLYLANG_INSTALL_FROM = $REL_NEW }
    $cut = $read + '$n = $t.TrimEnd().Length; $at = @(1..40 | ForEach-Object { [int]($n * $_ / 41) }) + @(1..400 | ForEach-Object { $n - $_ }); ' +
        'foreach ($c in $at) { try { iex $t.Substring(0, $c) } catch { } }; "cuts=$($at.Count)"'
    $t = Invoke-In $script:Shell '-NoProfile', '-Command', $cut
    Assert-Has $t 'cuts=440', 'rc=0' 'the script cut half-way'
    if (Test-Path $fh2) { Fail 'a script cut half-way installed something' $t }
    $script:Extra = @{}
    Ok 'a script cut at 440 places runs nothing'
}

# -- 4. the registry ----------------------------------------------------------------
# Read-PathValue and Write-PathValue of the script, on a hive loaded from a file of
# the test: the registry of this user is not opened.
Add-Type -Namespace Fly -Name Hive -MemberDefinition @'
[DllImport("advapi32.dll", CharSet = CharSet.Unicode)]
public static extern int RegLoadAppKeyW(string file, out Microsoft.Win32.SafeHandles.SafeRegistryHandle key, int access, int options, int reserved);
'@
$tree = [Management.Automation.Language.Parser]::ParseFile($SCRIPT, [ref]$null, [ref]$null)
foreach ($fn in $tree.FindAll({ $args[0] -is [Management.Automation.Language.FunctionDefinitionAst] }, $true)) {
    if ('Read-PathValue', 'Write-PathValue', 'Add-PathEntry', 'Remove-PathEntry', 'Test-SameDir' -contains $fn.Name) {
        Invoke-Expression $fn.Extent.Text
    }
}
$handle = $null
$rc = [Fly.Hive]::RegLoadAppKeyW("$OUT\test.hiv", [ref]$handle, 0xF003F, 0, 0)
if ($rc -ne 0) { Fail "the hive of the test cannot be loaded (error $rc)" }
$key = [Microsoft.Win32.RegistryKey]::FromHandle($handle)
$key.SetValue('Path', $TRICKY, 'ExpandString')
Write-PathValue $key (Add-PathEntry (Read-PathValue $key) 'C:\h\.flylang\current')
$got = Read-PathValue $key
if ($got -cne "C:\h\.flylang\current;$TRICKY" -or $key.GetValueKind('Path') -ne 'ExpandString') { Fail 'PATH written to a registry' $got }
Write-PathValue $key (Remove-PathEntry $got 'C:\h\.flylang\current')
if ((Read-PathValue $key) -cne $TRICKY) { Fail 'PATH taken back from a registry' (Read-PathValue $key) }
$key.Close()
Ok "PATH in a registry: $($TRICKY.Length) characters and %USERPROFILE% survive, as an expandable string"

if ($env:GITHUB_ACTIONS -eq 'true') {
    $real = [Microsoft.Win32.Registry]::CurrentUser.OpenSubKey('Environment')
    $raw = { $real.GetValue('Path', '', 'DoNotExpandEnvironmentNames') }
    $before = & $raw
    $script:Shell = $PS5
    $script:PathFile = "$OUT\unused.txt"
    $script:Extra = @{ FLYLANG_HOME = "$OUT\real"; FLYLANG_INSTALL_PATH_FILE = '' }
    Assert-Has (Invoke-Script '-From', $REL_NEW) 'to the PATH of the user', 'rc=0' 'install with the real registry'
    if ((& $raw) -cne (Add-PathEntry $before "$OUT\real\current") -or $real.GetValueKind('Path') -ne 'ExpandString') {
        Fail 'the PATH of the user after an install' (& $raw)
    }
    Assert-Has (Invoke-Script '-Uninstall') 'rc=0' 'uninstall with the real registry'
    if ((& $raw) -cne $before) { Fail 'the PATH of the user after the uninstall' (& $raw) }
    $real.Close()
    Ok 'the PATH of the user of this runner, in the registry: added, then as it was'
}

Remove-Item $OUT -Recurse -Force -ErrorAction SilentlyContinue
Write-Host 'test_installer: all checks passed'
exit 0
