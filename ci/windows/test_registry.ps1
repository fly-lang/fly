# -----------------------------------------------------------------------------
# test_registry.ps1 - end-to-end test of the local registry (fly-lang/fly#494):
# fly-registry as a program, over real sockets, and `fly` building projects whose
# dependencies it brings.
#
# Two directories of Fly, each with its registry:
#   corp/   stands for a registry on another machine. Its releases are made here
#           by hand, and a fly-registry started on a port serves them.
#   home/   is the machine of the developer (FLYLANG_HOME for every `fly` run
#           below). Nobody starts its fly-registry: `fly` does.
#
#   1. fly-registry refuses a command line it cannot read
#   2. another machine reads the releases of corp/, and only reads
#   3. a second fly-registry on a registry that is served says so and ends
#   4. a project with a dependency from corp, one from a git tag and one that is
#      a release of this machine builds; `fly` started the registry by itself;
#      Lock.fly holds name, version and checksum of each
#   5. Lock.fly is followed: a newer version is taken only with --update
#   6. a package that is no longer the one Lock.fly holds stops the build;
#      --refresh takes it, and says so
#   7. what cannot be: a branch, a package its registry does not have, a
#      registry named `local`, a Lock.fly of an earlier release, `fly lock`
#   8. `fly registry clean` removes what was downloaded, never a release
#   9. a download that fails leaves nothing in the registry
#  10. two builds at once, with no registry running, start one and both succeed
#  11. `fly registry stop` stops it; one started with --idle stops by itself
#  12. `fly release` makes a release of a project, which another project uses at
#      once: what it holds, what stops it, --override, the `release` of the manifest
#  13. `fly registry start` and `list`, and the page of the registry
#  14. `fly verify`, and a file of a package changed on the disk
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))
$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$BIN = ".fly/bootstrap/stage$STAGE"
if (-not (Test-Path "$BIN/fly-registry.exe")) { Write-Host "error: '$BIN/fly-registry.exe' not found - run ci/windows/stage2.ps1 first."; exit 1 }
$BIN = (Resolve-Path $BIN).Path
$REG = Join-Path $BIN 'fly-registry.exe'
$FLY = Join-Path $BIN 'fly.exe'
if (-not (Get-Command git -ErrorAction SilentlyContinue)) { Write-Host 'error: git not found: a git dependency needs it.'; exit 1 }

$D = Join-Path $BIN 'registry_test'
Remove-Item $D -Recurse -Force -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force $D | Out-Null
$CORP = Join-Path $D 'corp'
$HOMEDIR = Join-Path $D 'home'
$utf8 = New-Object System.Text.UTF8Encoding($false)

$failed = 0
function Check([bool]$cond, [string]$what) {
    if ($cond) { Write-Host "  ok    $what" } else { Write-Host "  FAIL  $what"; $script:failed = 1 }
}
function Write-Text([string]$Path, [string]$Text) {
    New-Item -ItemType Directory -Force (Split-Path $Path) | Out-Null
    # LF, and one at the end: the same bytes as ci/linux/test_registry.sh writes
    $lf = $Text.Replace("`r`n", "`n")
    if (-not $lf.EndsWith("`n")) { $lf += "`n" }
    [System.IO.File]::WriteAllText($Path, $lf, $utf8)
}
function Get-Sha256([byte[]]$Bytes) {
    $sha = [System.Security.Cryptography.SHA256]::Create()
    try { return -join ($sha.ComputeHash($Bytes) | ForEach-Object { $_.ToString('x2') }) } finally { $sha.Dispose() }
}

# The checksum of a package, worked out here and not by the code under test: the
# path of each file (with '/', sorted byte by byte) and its SHA-256, a line each.
function Get-TreeHash([string]$Dir) {
    $root = (Resolve-Path $Dir).Path
    $files = @(Get-ChildItem $root -Recurse -File | ForEach-Object { $_.FullName.Substring($root.Length + 1).Replace('\', '/') })
    [Array]::Sort($files, [System.StringComparer]::Ordinal)
    $lines = ''
    foreach ($f in $files) { $lines += "$f`nsha256:$(Get-Sha256 ([System.IO.File]::ReadAllBytes((Join-Path $root $f))))`n" }
    return "sha256:$(Get-Sha256 $utf8.GetBytes($lines))"
}

# A library package: its manifest and one source whose answer() returns $Answer.
function Write-Package([string]$Dir, [string]$Name, [string]$Version, [int]$Answer) {
    $ns = $Name.Replace('-', '')
    Write-Text (Join-Path $Dir 'Manifest.fly') @"
class Manifest : fly.meta.Manifest {
    string name = "$Name"
    string version = "$Version"
    Target[] targets = { { name = "$ns", lib = "static", srcDirs = { "src/main" } } }
}
"@
    Write-Text (Join-Path $Dir "src/main/$ns.fly") @"
namespace $ns

public int answer() {
    return $Answer
}
"@
}

# A release made by hand in the registry of the directory of Fly $FlyHome.
function New-Release([string]$FlyHome, [string]$Name, [string]$Version, [int]$Answer) {
    $registry = Join-Path $FlyHome 'registry'
    $dir = Join-Path $registry "packages/$Name/$Version"
    Write-Package (Join-Path $dir 'files') $Name $Version $Answer
    $hash = Get-TreeHash (Join-Path $dir 'files')
    Write-Text (Join-Path $dir 'info') "{`"name`":`"$Name`",`"version`":`"$Version`",`"released`":true,`"hash`":`"$hash`"}"
    Write-Text (Join-Path $registry 'format') "1`n"
    return $hash
}

# fly-registry with these arguments, for the directory of Fly $FlyHome: the
# process, and the address it prints once it listens ('' if it never does).
function Start-Registry([string]$FlyHome, [string]$Arguments) {
    $psi = New-Object System.Diagnostics.ProcessStartInfo
    $psi.FileName = $REG
    $psi.Arguments = $Arguments
    $psi.RedirectStandardOutput = $true
    $psi.RedirectStandardError = $true
    $psi.UseShellExecute = $false
    $psi.Environment['FLYLANG_HOME'] = $FlyHome
    $p = [System.Diagnostics.Process]::Start($psi)
    $url = ''
    $said = ''
    while ($true) {
        $line = $p.StandardOutput.ReadLine()
        if ($null -eq $line) { break }
        $said += "$line`n"
        if ($line -match 'address\s*:\s*(http://\S+)') { $url = $Matches[1]; break }
        if ($line -match 'already runs') { break }
    }
    return @{ Proc = $p; Url = $url; Said = $said }
}

# `fly` with these arguments in $Dir, on the machine whose directory of Fly is
# home/: its exit code and what it printed.
function Invoke-Fly([string]$Dir, [string[]]$Arguments) {
    $old = $env:FLYLANG_HOME
    $env:FLYLANG_HOME = $HOMEDIR
    Push-Location $Dir
    try {
        $out = (& $FLY @Arguments 2>&1 | Out-String)
        return @{ Code = $LASTEXITCODE; Out = $out }
    } finally {
        Pop-Location
        $env:FLYLANG_HOME = $old
    }
}

$http = New-Object System.Net.Http.HttpClient
function Get-Url([string]$Url, [string]$Token = '', [string]$Method = 'GET') {
    $q = New-Object System.Net.Http.HttpRequestMessage ([System.Net.Http.HttpMethod]::new($Method)), $Url
    if ($Token) { $q.Headers.TryAddWithoutValidation('Authorization', "Bearer $Token") | Out-Null }
    $r = $http.SendAsync($q).Result
    return @{ Status = [int]$r.StatusCode; Bytes = $r.Content.ReadAsByteArrayAsync().Result; Text = $r.Content.ReadAsStringAsync().Result }
}

function Run-Program([string]$Exe) { return (& $Exe 2>&1 | Out-String).Trim() }
function Get-Text([string]$Path) { if (Test-Path $Path) { return [System.IO.File]::ReadAllText((Resolve-Path $Path).Path) }; return '' }
function Count-Registries { return @(Get-Process fly-registry -ErrorAction SilentlyContinue).Count }

$served = $null
try {
    # 1. a command line it cannot read stops it before it listens, and the message
    # names what is wrong
    foreach ($bad in @(@('--idle x', "error[bad-idle]"), @('--port 80', '--port'),
            @('nowhere', "'nowhere' is not an address"), @('127.0.0.1:99999', 'is not an address'),
            @('127.0.0.1:0 extra', "unexpected argument 'extra'"))) {
        $r = Start-Registry $CORP $bad[0]
        $err = $r.Proc.StandardError.ReadToEnd()
        if (-not $r.Proc.WaitForExit(10000)) { $r.Proc.Kill(); Check $false "fly-registry $($bad[0]) stops"; continue }
        Check ($r.Proc.ExitCode -eq 1 -and $err.Contains($bad[1])) "fly-registry $($bad[0]) stops: $($err.Trim())"
    }
    Check (-not (Test-Path (Join-Path $CORP 'registry/lock'))) 'and leaves no registry behind'

    # 2. another machine reads the releases of corp
    $h100 = New-Release $CORP 'mypkg' '1.0.0' 10
    $null = New-Release $CORP 'mypkg' '1.1.0' 11
    $null = New-Release $CORP 'mypkg' '2.0.0' 20
    $null = New-Release $CORP 'mypkg' '1.0.0-RC1' 9
    $served = Start-Registry $CORP '127.0.0.1:0'
    $U = $served.Url
    Check ($U -match '^http://127\.0\.0\.1:\d+$') "a fly-registry started on an address serves it ($U)"
    $r = Get-Url "$U/packages/mypkg"
    Check ($r.Status -eq 200 -and $r.Text -eq '["1.0.0","1.1.0","2.0.0","1.0.0-RC1"]') "the versions of a package, in their order ($($r.Text))"
    $r = Get-Url "$U/packages/mypkg/1.0.0"
    Check ($r.Status -eq 200 -and $r.Text.Contains("`"hash`":`"$h100`"") -and $r.Text.Contains('"files":["Manifest.fly","src/main/mypkg.fly"]')) 'a version tells its files and their checksum, the one worked out here'
    $r = Get-Url "$U/packages/mypkg/1.0.0/files/src/main/mypkg.fly"
    $want = [System.IO.File]::ReadAllBytes((Join-Path $CORP 'registry/packages/mypkg/1.0.0/files/src/main/mypkg.fly'))
    Check ($r.Status -eq 200 -and [System.Linq.Enumerable]::SequenceEqual([byte[]]$r.Bytes, [byte[]]$want)) 'a file comes byte for byte'
    Check ((Get-Url "$U/packages/nothing").Text -eq '[]') 'a package it does not have has no versions'
    Check ((Get-Url "$U/packages/mypkg/9.9.9").Status -eq 404) 'a version it does not have is 404'
    Check ((Get-Url "$U/packages/mypkg/1.0.0/files/..%2finfo").Status -eq 400) 'a path that leaves the package is 400'
    Check ((Get-Url "$U/packages/mypkg/3.0.0" '' 'POST').Status -eq 405) 'nothing is written through /packages'
    Check ((Get-Url "$U/api/status").Status -eq 401) 'what fly asks needs the token of the registry'
    $server = Get-Text (Join-Path $CORP 'registry/server') | ConvertFrom-Json
    Check ((Get-Url "$U/api/status" $server.token).Status -eq 200) 'which the registry writes next to its address'

    # 3. one fly-registry serves a registry
    $second = Start-Registry $CORP '127.0.0.1:0'
    $ended = $second.Proc.WaitForExit(15000)
    if (-not $ended) { $second.Proc.Kill() }
    Check ($ended -and $second.Proc.ExitCode -eq 0 -and $second.Said.Contains('already runs')) 'a second fly-registry on the same registry says it runs already, and ends'
    Check ((Get-Url "$U/api/status" $server.token).Status -eq 200) 'and the first one still answers'

    # 4. a project with three dependencies, each from its own place
    $repo = Join-Path $D 'gitlib'
    Write-Package $repo 'gitlib' '0.0.0' 7
    $git = @('-C', $repo, '-c', 'user.name=fly', '-c', 'user.email=fly@localhost', '-c', 'core.autocrlf=false')
    & git -C $repo init --quiet --initial-branch=main; & git @git add -A; & git @git commit --quiet -m one; & git @git tag v1.2.0
    $hLocal = New-Release $HOMEDIR 'locallib' '0.3.0' 3
    $app = Join-Path $D 'app'
    $manifest = @"
class Manifest : fly.meta.Manifest {
    string name = "app"
    string version = "0.1.0"
    Registry[] registries = { { name = "corp", url = "$U" } }
    Dependency[] dependencies = {
        new Dependency("mypkg", "~1.0", "corp"),
        new Dependency("gitlib", "v1.2.0", "", "$($repo.Replace('\', '/'))"),
        new Dependency("locallib", "^0.3")
    }
    Target[] targets = { { name = "app", srcDirs = { "src/main" } } }
}
"@
    Write-Text (Join-Path $app 'Manifest.fly') $manifest
    Write-Text (Join-Path $app 'src/main/main.fly') @'
import fly.os.io
import mypkg
import gitlib
import locallib

void main() {
    io.printLn("mypkg {mypkg.answer()} gitlib {gitlib.answer()} locallib {locallib.answer()}")
}
'@
    $exe = Join-Path $app '.fly/debug/app.exe'
    $b = Invoke-Fly $app @('build')
    Check ($b.Code -eq 0) "fly build of a project with a registry, a git and a local dependency ($(($b.Out.Trim() -split "`n")[-1]))"
    Check ((Run-Program $exe) -eq 'mypkg 10 gitlib 7 locallib 3') "the program calls the three ($(Run-Program $exe))"
    Check (Test-Path (Join-Path $HOMEDIR 'registry/server')) 'fly started the registry of the machine by itself'
    $lock = Get-Text (Join-Path $app 'Lock.fly')
    Check ($lock.Contains("new LockedPackage(`"mypkg`", `"1.0.0`", `"$h100`")")) 'Lock.fly holds mypkg 1.0.0 with the checksum of its files'
    $hGit = Get-TreeHash (Join-Path $HOMEDIR 'registry/packages/gitlib/1.2.0/files')
    Check ($lock.Contains("new LockedPackage(`"gitlib`", `"1.2.0`", `"$hGit`")")) 'the version of a git dependency is its tag, v1.2.0 -> 1.2.0'
    Check ($lock.Contains("new LockedPackage(`"locallib`", `"0.3.0`", `"$hLocal`")")) 'a dependency with no registry is the release made on this machine'
    Check (-not $lock.Contains('git+') -and -not $lock.Contains($U)) 'and Lock.fly does not say where a package comes from'
    $info = Get-Text (Join-Path $HOMEDIR 'registry/packages/gitlib/1.2.0/info') | ConvertFrom-Json
    Check ($info.type -eq 'git' -and $info.head.Length -eq 40 -and -not $info.released) 'the registry keeps where a package came from, and its commit'
    $b = Invoke-Fly $app @('build')
    Check ($b.Code -eq 0 -and $b.Out.Contains('up-to-date app') -and -not $b.Out.Contains('wrote Lock.fly')) 'a second build finds everything up to date, and leaves Lock.fly alone'

    # 5. Lock.fly is followed
    Write-Text (Join-Path $app 'Manifest.fly') $manifest.Replace('"~1.0"', '"^1.0"')
    $b = Invoke-Fly $app @('build')
    Check ($b.Code -eq 0 -and (Get-Text (Join-Path $app 'Lock.fly')).Contains('"mypkg", "1.0.0"')) 'a wider requirement keeps the version Lock.fly holds (1.0.0, not 1.1.0)'
    $b = Invoke-Fly $app @('build', '--update')
    Check ($b.Code -eq 0 -and $b.Out.Contains('updated mypkg 1.0.0 -> 1.1.0') -and $b.Out.Contains('wrote Lock.fly')) '--update takes the newest version the requirement allows, and says so'
    Check ((Run-Program $exe) -eq 'mypkg 11 gitlib 7 locallib 3') "the program is built with it ($(Run-Program $exe))"
    Check (-not (Get-Text (Join-Path $app 'Lock.fly')).Contains('RC1')) 'an operator never takes a free version (1.0.0-RC1)'

    # 6. a tag that was moved: the same version, another content
    Write-Package $repo 'gitlib' '0.0.0' 8
    & git @git commit --quiet -am two; & git @git tag -f v1.2.0 | Out-Null
    $b = Invoke-Fly $app @('build')
    Check ($b.Code -eq 0 -and (Run-Program $exe) -eq 'mypkg 11 gitlib 7 locallib 3') 'a build downloads nothing it has: the registry still holds the package that was locked'
    $c = Invoke-Fly $app @('registry', 'clean', 'gitlib', '1.2.0')
    Check ($c.Code -eq 0 -and $c.Out.Contains('removed 1 package')) "fly registry clean <name> <version> removes that one ($($c.Out.Trim()))"
    $b = Invoke-Fly $app @('build')
    Check ($b.Code -ne 0 -and $b.Out.Contains("error[changed-package]: 'gitlib' 1.2.0") -and $b.Out.Contains('--refresh')) 'downloaded again, it is not the package Lock.fly holds: the build stops and names --refresh'
    Check ((Get-Text (Join-Path $app 'Lock.fly')).Contains($hGit)) 'and Lock.fly is as it was'
    $b = Invoke-Fly $app @('build', '--refresh')
    Check ($b.Code -eq 0 -and $b.Out.Contains('refreshed gitlib 1.2.0') -and -not $b.Out.Contains('refreshed mypkg')) "--refresh takes it as it is now, with a line for the package that changed"
    Check ((Run-Program $exe) -eq 'mypkg 11 gitlib 8 locallib 3') "and the program has the new content ($(Run-Program $exe))"
    Check (-not (Get-Text (Join-Path $app 'Lock.fly')).Contains($hGit)) 'Lock.fly has its new checksum'

    # 7. what cannot be
    function Try-Manifest([string]$Text, [string]$Want, [string]$What, [string]$Name = '') {
        $dir = Join-Path $D 'refused'
        Remove-Item $dir -Recurse -Force -ErrorAction SilentlyContinue
        Write-Text (Join-Path $dir 'Manifest.fly') $Text
        Write-Text (Join-Path $dir 'src/main/main.fly') "void main() {`n}`n"
        $r = Invoke-Fly $dir @('build')
        Check ($r.Code -ne 0 -and $r.Out.Contains($Want) -and ($Name -eq '' -or $r.Out.Contains($Name))) "$What ($((($r.Out.Trim() -split "`n") | Where-Object { $_ -match 'error' } | Select-Object -First 1)))"
    }
    $head = "class Manifest : fly.meta.Manifest {`n    string name = `"refused`"`n    string version = `"0.1.0`"`n"
    $tail = "    Target[] targets = { { name = `"refused`", srcDirs = { `"src/main`" } } }`n}`n"
    $gitUrl = $repo.Replace('\', '/')
    Try-Manifest "$head    Dependency[] dependencies = { new Dependency(`"gitlib`", `"main`", `"`", `"$gitUrl`") }`n$tail" "'main' is not a tag of" 'a git dependency on a branch is an error' 'error[dependency-fetch-failed]'
    Try-Manifest "$head    Dependency[] dependencies = { new Dependency(`"gitlib`", `"^1.2`", `"`", `"$gitUrl`") }`n$tail" 'is not a tag: a git dependency names one tag' 'a git dependency takes no operator'
    Try-Manifest "$head    Dependency[] dependencies = { new Dependency(`"gitlib`", `"`", `"`", `"$gitUrl`", `"v1.2.0`") }`n$tail" 'names more than one of' 'the tag is the version, not an argument of its own'
    Try-Manifest "$head    Registry[] registries = { { name = `"corp`", url = `"$U`" } }`n    Dependency[] dependencies = { new Dependency(`"locallib`", `"^0.3`", `"corp`") }`n$tail" "has no version of 'locallib'" 'a package its registry does not have is never taken from a release of this machine' 'error[no-satisfying-version]'
    Try-Manifest "$head    Dependency[] dependencies = { new Dependency(`"mypkg`", `"^1.0`") }`n$tail" "the local registry has no version of 'mypkg'" 'nor one the local registry does not have from a server' 'error[no-satisfying-version]'
    Try-Manifest "$head    Registry[] registries = { { name = `"local`", url = `"$U`" } }`n$tail" "registry 'local' is the local registry of the machine" 'no manifest defines a registry named local'
    # a Lock.fly an earlier release wrote says where each package comes from, and no format
    Write-Text (Join-Path $app 'Lock.fly') @'
namespace pkg.lock
import fly.meta.*

class Lockfile : fly.meta.Lockfile {
  string flyVersion = "0.22.0"
  string checksum = "sha256:aa"
  LockedPackage[] packages = { new LockedPackage("mypkg", "1.0.0", "registry+http://corp", "", "", "sha256:bb") }
}
'@
    $b = Invoke-Fly $app @('build')
    Check ($b.Code -ne 0 -and $b.Out.Contains('Lock.fly was written by an earlier release of Fly') -and $b.Out.Contains('fly build --update')) 'a Lock.fly of an earlier release stops the build, and names --update'
    $b = Invoke-Fly $app @('build', '--update')
    $relocked = Get-Text (Join-Path $app 'Lock.fly')
    Check ($b.Code -eq 0 -and $relocked.Contains('string format = "2"') -and $relocked.Contains('"mypkg", "1.1.0"')) 'which writes it again'
    $l = Invoke-Fly $app @('lock')
    Check ($l.Code -eq 1 -and $l.Out.Contains("'fly lock' was removed") -and $l.Out.Contains('fly build --update')) 'fly lock is gone, and says what does its work'

    # 8. cleaning
    $c = Invoke-Fly $app @('registry', 'clean', 'locallib', '0.3.0')
    Check ($c.Code -eq 1 -and $c.Out.Contains('is a release made on this machine: it is not removed')) 'a release made on this machine is not removed by name'
    $c = Invoke-Fly $app @('registry', 'clean')
    # mypkg 1.0.0 and 1.1.0, and gitlib
    Check ($c.Code -eq 0 -and $c.Out.Contains('removed 3 packages')) "fly registry clean removes everything that was downloaded ($($c.Out.Trim()))"
    $left = @(Get-ChildItem (Join-Path $HOMEDIR 'registry/packages') -Directory | ForEach-Object Name)
    Check ($left.Count -eq 1 -and $left[0] -eq 'locallib') "and leaves the release where it is ($($left -join ', '))"
    $b = Invoke-Fly $app @('build')
    Check ($b.Code -eq 0 -and (Run-Program $exe) -eq 'mypkg 11 gitlib 8 locallib 3') 'the next build downloads again what Lock.fly holds'

    # 9. a download that fails leaves nothing
    $bare = Join-Path $D 'nomanifest'
    Write-Text (Join-Path $bare 'readme.txt') "not a package`n"
    $gitb = @('-C', $bare, '-c', 'user.name=fly', '-c', 'user.email=fly@localhost')
    & git -C $bare init --quiet --initial-branch=main; & git @gitb add -A; & git @gitb commit --quiet -m one; & git @gitb tag v1.0.0
    Try-Manifest "$head    Dependency[] dependencies = { new Dependency(`"nomanifest`", `"v1.0.0`", `"`", `"$($bare.Replace('\', '/'))`") }`n$tail" 'has no Manifest.fly' 'a repository that is no package is an error' 'error[dependency-fetch-failed]'
    Check (-not (Test-Path (Join-Path $HOMEDIR 'registry/packages/nomanifest')) -and @(Get-ChildItem (Join-Path $HOMEDIR 'registry/tmp')).Count -eq 0) 'and nothing of it is left in the registry'

    # 9b. a package of the registry whose manifest cannot be used (fly-lang/fly#564): a
    # release made by hand with another Manifest.fly, or none ($Text = $null)
    function Set-ReleaseManifest([string]$Name, [string]$Version, $Text) {
        $null = New-Release $HOMEDIR $Name $Version 1
        $dir = Join-Path $HOMEDIR "registry/packages/$Name/$Version"
        if ($null -eq $Text) { Remove-Item (Join-Path $dir 'files/Manifest.fly') } else { Write-Text (Join-Path $dir 'files/Manifest.fly') $Text }
        $hash = Get-TreeHash (Join-Path $dir 'files')
        Write-Text (Join-Path $dir 'info') "{`"name`":`"$Name`",`"version`":`"$Version`",`"released`":true,`"hash`":`"$hash`"}"
    }
    $pkgHead = "class Manifest : fly.meta.Manifest {`n    string version = `"1.0.0`"`n"
    $pkgTail = "    Target[] targets = { { name = `"pkg`", lib = `"static`", srcDirs = { `"src/main`" } } }`n}`n"
    Set-ReleaseManifest 'badfield' '1.0.0' "$pkgHead    string name = `"badfield`"`n    string nmae = `"x`"`n$pkgTail"
    Try-Manifest "$head    Dependency[] dependencies = { new Dependency(`"badfield`", `"^1.0`") }`n$tail" "'badfield'" 'a package whose manifest is not valid is an error' 'error[fetched-manifest-not-valid]'
    Set-ReleaseManifest 'noclass' '1.0.0' "class Settings {`n}`n"
    Try-Manifest "$head    Dependency[] dependencies = { new Dependency(`"noclass`", `"^1.0`") }`n$tail" "'noclass'" 'a package whose manifest declares no manifest is an error' 'error[fetched-manifest-unreadable]'
    Set-ReleaseManifest 'gone' '1.0.0' $null
    Try-Manifest "$head    Dependency[] dependencies = { new Dependency(`"gone`", `"^1.0`") }`n$tail" "'gone'" 'a package of the registry with no Manifest.fly is an error' 'error[fetched-no-manifest]'
    Set-ReleaseManifest 'relgit' '1.0.0' "$pkgHead    string name = `"relgit`"`n    Dependency[] dependencies = { new Dependency(`"gitlib`", `"v1.2.0`", `"`", `"../gitlib`") }`n$pkgTail"
    Try-Manifest "$head    Dependency[] dependencies = { new Dependency(`"relgit`", `"^1.0`") }`n$tail" "'../gitlib'" 'a package that names a git repository by a relative path is an error' 'error[relative-git-url]'
    Set-ReleaseManifest 'usescorp' '1.0.0' "$pkgHead    string name = `"usescorp`"`n    Registry[] registries = { { name = `"corp`", url = `"$U`" } }`n    Dependency[] dependencies = { new Dependency(`"mypkg`", `"^1.0`", `"corp`") }`n$pkgTail"
    Try-Manifest "$head    Dependency[] dependencies = { new Dependency(`"usescorp`", `"^1.0`") }`n$tail" "'corp'" 'a package that takes a dependency from a registry the project does not declare is an error' 'error[unknown-dependency-registry]'
    $repo2 = Join-Path $D 'gitlib2'
    & git clone --quiet $repo $repo2
    Set-ReleaseManifest 'usesgit' '1.0.0' "$pkgHead    string name = `"usesgit`"`n    Dependency[] dependencies = { new Dependency(`"gitlib`", `"v1.2.0`", `"`", `"$($repo2.Replace('\', '/'))`") }`n$pkgTail"
    Try-Manifest "$head    Dependency[] dependencies = {`n        new Dependency(`"gitlib`", `"v1.2.0`", `"`", `"$gitUrl`"),`n        new Dependency(`"usesgit`", `"^1.0`")`n    }`n$tail" "'gitlib'" 'one package from two repositories is a conflict' 'error[version-conflict]'

    # 10. two builds at once, with no registry running
    $s = Invoke-Fly $app @('registry', 'stop')
    Check ($s.Code -eq 0 -and $s.Out.Contains('the local registry stopped') -and -not (Test-Path (Join-Path $HOMEDIR 'registry/server'))) 'fly registry stop stops it'
    $s = Invoke-Fly $app @('registry', 'stop')
    Check ($s.Code -eq 0 -and $s.Out.Contains('is not running')) 'and says so when none runs'
    $app2 = Join-Path $D 'app2'
    Copy-Item $app $app2 -Recurse
    Remove-Item (Join-Path $app '.fly'), (Join-Path $app2 '.fly') -Recurse -Force
    $c = Invoke-Fly $app @('registry', 'clean')
    $null = Invoke-Fly $app @('registry', 'stop')
    $before = Count-Registries
    $env:FLYLANG_HOME = $HOMEDIR
    $jobs = foreach ($dir in $app, $app2) {
        Start-Process -FilePath $FLY -ArgumentList 'build' -WorkingDirectory $dir -NoNewWindow -PassThru -RedirectStandardOutput (Join-Path $dir 'build.out') -RedirectStandardError (Join-Path $dir 'build.err')
    }
    $jobs | ForEach-Object { $_.WaitForExit(300000) | Out-Null }
    Remove-Item Env:FLYLANG_HOME
    Check ($jobs[0].ExitCode -eq 0 -and $jobs[1].ExitCode -eq 0) "two builds at once that download the same packages both succeed ($((Get-Text (Join-Path $app 'build.err')).Trim()) $((Get-Text (Join-Path $app2 'build.err')).Trim()))"
    Check ((Count-Registries) -eq $before + 1) "and one fly-registry serves them ($((Count-Registries) - $before))"
    Check ((Run-Program (Join-Path $app2 '.fly/debug/app.exe')) -eq 'mypkg 11 gitlib 8 locallib 3') 'each has its program'
    $null = Invoke-Fly $app @('registry', 'stop')

    # 11. started with --idle it stops by itself
    $idleHome = Join-Path $D 'idle'
    $idle = Start-Registry $idleHome '--idle 2'
    Check ($idle.Url -ne '') 'a fly-registry started with --idle 2 serves'
    $gone = $idle.Proc.WaitForExit(15000)
    if (-not $gone) { $idle.Proc.Kill() }
    Check ($gone -and $idle.Proc.ExitCode -eq 0 -and -not (Test-Path (Join-Path $idleHome 'registry/server')) -and -not (Test-Path (Join-Path $idleHome 'registry/lock'))) 'and is gone after the time with no request, with nothing left to say it runs'
    # 12. fly release (fly-lang/fly#495): a release of a project in the local registry,
    # holding Manifest.fly, Lock.fly and src/, or what the manifest lists (fly-lang/fly#509)
    $lib = Join-Path $D 'mylib'
    function Write-Lib([string]$Version, [int]$Answer, [string]$Extra = '') {
        Write-Text (Join-Path $lib 'Manifest.fly') @"
class Manifest : fly.meta.Manifest {
    string name = "mylib"
    string version = "$Version"
$Extra    Target[] targets = { { name = "mylib", lib = "static", srcDirs = { "src/main" } } }
}
"@
        Write-Text (Join-Path $lib 'src/main/mylib.fly') "namespace mylib`n`npublic int answer() {`n    return $Answer`n}`n"
    }
    function Get-Released([string]$Version) {
        $root = Join-Path $HOMEDIR "registry/packages/mylib/$Version/files"
        if (-not (Test-Path $root)) { return '' }
        $root = (Resolve-Path $root).Path
        $files = @(Get-ChildItem $root -Recurse -File | ForEach-Object { $_.FullName.Substring($root.Length + 1).Replace('\', '/') })
        [Array]::Sort($files, [System.StringComparer]::Ordinal)
        return $files -join ' '
    }
    Write-Lib '0.5.0' 5
    Write-Text (Join-Path $lib 'src/test/AnswerSuite.fly') @'
import mylib
import fly.assert

suite AnswerSuite {

    void answerTest() {
        case "the answer": {
            assert.assertEqI(mylib.answer(), 5, 1)
        }
    }
}
'@
    Write-Text (Join-Path $lib 'notes.txt') "mine`n"
    Write-Text (Join-Path $lib '.gitignore') ".fly/`n"
    $r = Invoke-Fly $lib @('release')
    Check ($r.Code -eq 0 -and $r.Out.Contains('released mylib 0.5.0 in the local registry')) "fly release makes a release of the project ($(($r.Out.Trim() -split "`n")[-1]))"
    Check ((Get-Released '0.5.0') -eq 'Manifest.fly src/main/mylib.fly src/test/AnswerSuite.fly') "it holds Manifest.fly and src/, the tests among them, and no other file of the project ($(Get-Released '0.5.0'))"
    $relInfo = Get-Text (Join-Path $HOMEDIR 'registry/packages/mylib/0.5.0/info') | ConvertFrom-Json
    Check ($relInfo.released -and $relInfo.hash -eq (Get-TreeHash (Join-Path $HOMEDIR 'registry/packages/mylib/0.5.0/files'))) 'the registry knows it as a release made here, with the checksum of its files'
    $user = Join-Path $D 'user'
    Write-Text (Join-Path $user 'Manifest.fly') @'
class Manifest : fly.meta.Manifest {
    string name = "user"
    string version = "0.1.0"
    Dependency[] dependencies = { new Dependency("mylib", "^0.5") }
    Target[] targets = { { name = "user", srcDirs = { "src/main" } } }
}
'@
    Write-Text (Join-Path $user 'src/main/main.fly') "import fly.os.io`nimport mylib`n`nvoid main() {`n    io.printLn(`"mylib {mylib.answer()}`")`n}`n"
    $b = Invoke-Fly $user @('build')
    Check ($b.Code -eq 0 -and (Run-Program (Join-Path $user '.fly/debug/user.exe')) -eq 'mylib 5') 'another project of the machine uses it at once'
    $r = Invoke-Fly $lib @('release')
    Check ($r.Code -ne 0 -and $r.Out.Contains("'mylib' 0.5.0 is already released: 'fly release --override' replaces it") -and $r.Out.Contains('error[registry-refused]')) 'a version already released is an error'
    Check ((Get-Text (Join-Path $HOMEDIR 'registry/packages/mylib/0.5.0/info')).Contains($relInfo.hash)) 'and changes nothing'
    Write-Text (Join-Path $lib 'src/main/extra.fly') "namespace mylib`n`npublic int more() {`n    return 1`n}`n"
    $r = Invoke-Fly $lib @('release', '--override')
    Check ($r.Code -eq 0 -and $r.Out.Contains('warning[release-replaced]: mylib 0.5.0')) '--override replaces it, with a warning'
    Check ((Get-Released '0.5.0').Contains('src/main/extra.fly')) 'and the release is the new one'
    # what stops a release: nothing is written
    Write-Lib '0.6.0' 5 "    Dependency[] dependencies = { new Dependency(`"gitlib`", `"`", `"`", `"`", `"../gitlib`") }`n"
    $r = Invoke-Fly $lib @('release')
    Check ($r.Code -ne 0 -and $r.Out.Contains("dependency 'gitlib' is a directory of this machine") -and (Get-Released '0.6.0') -eq '') 'a dependency on a directory stops the release'
    Write-Lib '0.6.0' 6
    $r = Invoke-Fly $lib @('release')
    Check ($r.Code -ne 0 -and $r.Out.Contains('the tests of the project do not pass: no release was made') -and (Get-Released '0.6.0') -eq '') 'a test that fails stops the release'
    Write-Lib '0.6.0' 5
    Write-Text (Join-Path $lib 'src/main/extra.fly') "namespace mylib`n`npublic int more() {`n    return nothing`n}`n"
    $r = Invoke-Fly $lib @('release')
    Check ($r.Code -ne 0 -and $r.Out.Contains('the project does not build: no release was made') -and (Get-Released '0.6.0') -eq '') 'a project that does not build stops the release'
    Remove-Item (Join-Path $lib 'src/main/extra.fly')
    # changes that are not committed give a warning
    $gitl = @('-C', $lib, '-c', 'user.name=fly', '-c', 'user.email=fly@localhost')
    & git -C $lib init --quiet --initial-branch=main; & git @gitl add -A 2>$null; & git @gitl commit --quiet -m one
    $r = Invoke-Fly $lib @('release')
    Check ($r.Code -eq 0 -and -not $r.Out.Contains('not committed')) 'with everything committed in git the release says nothing more'
    Write-Text (Join-Path $lib 'notes.txt') "changed`n"
    $r = Invoke-Fly $lib @('release', '--override')
    Check ($r.Code -eq 0 -and $r.Out.Contains('warning[release-uncommitted]')) 'changes that are not committed give a warning, and the release is made'
    # the manifest says what a release holds
    Write-Lib '0.7.0' 5 "    string[] release = { `"src/main`", `"notes.txt`" }`n"
    $r = Invoke-Fly $lib @('release')
    Check ($r.Code -eq 0 -and (Get-Released '0.7.0') -eq 'Manifest.fly notes.txt src/main/mylib.fly') "a manifest that lists what a release holds is followed ($(Get-Released '0.7.0'))"
    Write-Lib '0.8.0' 5 "    string[] release = { `"src/main`", `"../gitlib`" }`n"
    $r = Invoke-Fly $lib @('release')
    Check ($r.Code -ne 0 -and $r.Out.Contains("names '../gitlib', which is not inside the project") -and (Get-Released '0.8.0') -eq '') 'a path outside the project stops the release'
    Write-Lib '0.8.0' 5 "    string[] release = { `"src/main`", `"nothing`" }`n"
    $r = Invoke-Fly $lib @('release')
    Check ($r.Code -ne 0 -and $r.Out.Contains("names 'nothing', which the project does not have") -and (Get-Released '0.8.0') -eq '') 'and so does one the project does not have'
    # 13. fly registry start and list, and the page (fly-lang/fly#496)
    $null = Invoke-Fly $app @('registry', 'stop')
    $s = Invoke-Fly $app @('registry', 'start')
    $page = if ($s.Out -match 'the local registry runs at (http://127\.0\.0\.1:\d+)') { $Matches[1] } else { '' }
    Check ($s.Code -eq 0 -and $page -ne '') "fly registry start starts it on 127.0.0.1 and says where its page is ($($s.Out.Trim()))"
    $running = Get-Text (Join-Path $HOMEDIR 'registry/server') | ConvertFrom-Json
    Check ($running.idle -eq 0) 'one started by hand runs until it is stopped'
    $s = Invoke-Fly $app @('registry', 'start')
    Check ($s.Code -eq 0 -and $s.Out.Contains("the local registry already runs at $page")) 'a second start says it runs already'
    $s = Invoke-Fly $app @('registry', 'start', '127.0.0.1:1')
    Check ($s.Code -eq 1 -and $s.Out.Contains("'fly registry stop' stops it") -and $s.Out.Contains('error[registry-runs-elsewhere]')) 'asked for another address while it runs, it says how to stop it'
    $l = Invoke-Fly $app @('registry', 'list')
    Check ($l.Code -eq 0 -and $l.Out -match 'mylib\s+0\.5\.0\s+released here' -and $l.Out -match 'gitlib\s+1\.2\.0\s+downloaded' -and $l.Out -match 'locallib\s+0\.3\.0\s+released here') 'fly registry list tells the releases made here from what was downloaded'
    $l = Invoke-Fly $app @('registry', 'list', 'gitlib')
    Check ($l.Code -eq 0 -and $l.Out -match 'repository\s+\S+gitlib \(git\)' -and $l.Out -match 'head\s+[0-9a-f]{40}' -and $l.Out -match 'hash\s+sha256:[0-9a-f]{64}' -and -not $l.Out.Contains('mylib')) 'fly registry list <name> shows where a package came from, its commit and its checksum'
    $l = Invoke-Fly $app @('registry', 'list', 'nothing')
    Check ($l.Code -eq 1 -and $l.Out.Contains("error[package-not-found]: no package 'nothing' in the local registry")) 'a package that is not there is an error'
    $r = Get-Url "$page/"
    Check ($r.Status -eq 200 -and $r.Text.Contains('released here') -and $r.Text.Contains('downloaded') -and $r.Text.Contains('gitlib') -and -not $r.Text.Contains('<script')) 'the page shows the same, with no token and no script'
    Check ((Get-Url "$page/" '' 'POST').Status -eq 405) 'and takes nothing'
    $null = Invoke-Fly $app @('registry', 'stop')
    # an address that is taken: the one corp listens on
    $s = Invoke-Fly $app @('registry', 'start', $U.Replace('http://', ''))
    Check ($s.Code -eq 1 -and $s.Out.Contains('the local registry did not start: cannot listen on')) "an address that is taken is told at once ($($s.Out.Trim()))"
    Check (-not (Test-Path (Join-Path $HOMEDIR 'registry/server')) -and -not (Test-Path (Join-Path $HOMEDIR 'registry/lock'))) 'and nothing is left running'
    # 14. the checksums are verified (fly-lang/fly#224)
    Check ($h100 -eq 'sha256:f8fded3f6a807e71db7f7d34aaacb182a43b4dd0e4dbf530b4ab29fd1e3665a2') "the same package has the same checksum on every system ($h100)"
    $v = Invoke-Fly $app @('verify')
    Check ($v.Code -eq 0 -and $v.Out -match 'ok\s+mypkg 1\.1\.0' -and $v.Out -match 'ok\s+gitlib 1\.2\.0' -and $v.Out -match 'ok\s+locallib 0\.3\.0') "fly verify checks every package of the project ($(($v.Out.Trim() -split "`n").Count) lines)"
    $tampered = Join-Path $HOMEDIR 'registry/packages/gitlib/1.2.0/files/src/main/gitlib.fly'
    $was = Get-Text $tampered
    Write-Text $tampered $was.Replace('return 8', 'return 666')
    $v = Invoke-Fly $app @('verify')
    Check ($v.Code -eq 1 -and $v.Out -match 'CHANGED\s+gitlib 1\.2\.0' -and $v.Out -match 'ok\s+mypkg 1\.1\.0' -and $v.Out.Contains('error[packages-changed]: 1 package is not what Lock.fly holds')) 'a file of a package changed on the disk fails fly verify, which names the package'
    $b = Invoke-Fly $app @('build')
    Check ($b.Code -ne 0 -and $b.Out.Contains("error[changed-package]: 'gitlib' 1.2.0")) 'and fails the build'
    $b = Invoke-Fly $app @('build', '--refresh')
    $v = Invoke-Fly $app @('verify')
    Check ($b.Code -eq 0 -and -not $b.Out.Contains('refreshed') -and $v.Code -eq 0 -and (Get-Text $tampered) -eq $was) '--refresh downloads it again as it was: Lock.fly has nothing to change'
    $null = Invoke-Fly $app @('registry', 'clean', 'gitlib', '1.2.0')
    $v = Invoke-Fly $app @('verify')
    Check ($v.Code -eq 1 -and $v.Out -match 'missing\s+gitlib 1\.2\.0' -and $v.Out.Contains('error[packages-changed]')) 'a package that is not in the registry is told, and nothing is downloaded for it'
    Check (-not (Test-Path (Join-Path $HOMEDIR 'registry/packages/gitlib'))) 'fly verify writes nothing'
    $null = Invoke-Fly $app @('registry', 'stop')
} finally {
    # nothing started here is left running: the stage's programs could not be replaced
    $env:FLYLANG_HOME = $HOMEDIR
    & $FLY registry stop *> $null
    $env:FLYLANG_HOME = $CORP
    & $FLY registry stop *> $null
    Remove-Item Env:FLYLANG_HOME -ErrorAction SilentlyContinue
    if ($served -and -not $served.Proc.HasExited) { $served.Proc.Kill() }
    $http.Dispose()
}

if ($failed -ne 0) { Write-Host 'test_registry: FAILED'; exit 1 }
Write-Host 'test_registry: all checks passed'
exit 0
