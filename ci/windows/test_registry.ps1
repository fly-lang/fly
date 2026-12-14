# -----------------------------------------------------------------------------
# test_registry.ps1 - end-to-end test of fly-registry over real HTTP.
#
# Starts the server on an OS-chosen port (--port 0, the bound port is printed on
# stdout), then drives it with real requests over a real socket:
#   1. GET  /v1/mypkg              on an empty registry -> 404
#   2. POST /v1/mypkg/1.0.0        without a token      -> 401
#   3. POST /v1/mypkg/1.0.0        with the token       -> 201
#   4. GET  /v1/mypkg                                   -> ["1.0.0"]
#   5. GET  /v1/mypkg/1.0.0                             -> Manifest.fly content,
#                                                          extracted IN-PROCESS
#   6. GET  /v1/mypkg/1.0.0/download                    -> the tarball, byte-exact
#   7. GET  /v1/search?q=my                             -> ["mypkg"]
#   8. GET  /v1/..%2f..%2fetc                           -> 400 (path traversal)
#   9. POST of a non-gzip body                          -> 400
#
# The server serves ONE request per run (--once) so nothing is left listening;
# the storage directory carries state across the runs, which is what makes the
# publish→list→download sequence a real integration test rather than nine
# independent unit checks.
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$EXE = ".fly/bootstrap/stage$STAGE/fly-registry.exe"
if (-not (Test-Path $EXE)) { Write-Host "error: '$EXE' not found - run ci/windows/stage2.ps1 first."; exit 1 }
$EXE = (Resolve-Path $EXE).Path

$FIX = 'tools/registry/test/fixtures/regpkg.tar.gz'
if (-not (Test-Path $FIX)) { Write-Host "error: fixture '$FIX' not found."; exit 1 }
$tarball = [System.IO.File]::ReadAllBytes((Resolve-Path $FIX).Path)

$D = ".fly/bootstrap/stage$STAGE/registry_test"
Remove-Item $D -Recurse -Force -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force $D | Out-Null
$STORAGE = (Resolve-Path $D).Path
$TOKEN = 'secret-token'

$failed = 0
function Check([bool]$cond, [string]$what) {
    if ($cond) { Write-Host "  ok    $what" }
    else       { Write-Host "  FAIL  $what"; $script:failed = 1 }
}

# Serve exactly one request and return the raw response bytes.
function Invoke-Registry([byte[]]$RequestBytes) {
    $psi = New-Object System.Diagnostics.ProcessStartInfo
    $psi.FileName = $EXE
    $psi.Arguments = "--storage `"$STORAGE`" --host 127.0.0.1 --port 0 --token $TOKEN --once"
    $psi.RedirectStandardOutput = $true
    $psi.UseShellExecute = $false
    $p = [System.Diagnostics.Process]::Start($psi)

    # Wait for the "ready : port N" line, which is emitted after listen().
    $port = 0
    while ($true) {
        $line = $p.StandardOutput.ReadLine()
        if ($null -eq $line) { break }
        if ($line -match 'ready\s*:\s*port\s+(\d+)') { $port = [int]$Matches[1]; break }
    }
    if ($port -eq 0) { $p.Kill(); throw 'fly-registry never reported a port' }

    $client = New-Object System.Net.Sockets.TcpClient('127.0.0.1', $port)
    $ns = $client.GetStream()
    $ns.Write($RequestBytes, 0, $RequestBytes.Length)
    $ns.Flush()
    $ms = New-Object System.IO.MemoryStream
    $buf = New-Object byte[] 8192
    while ($true) {
        $n = $ns.Read($buf, 0, $buf.Length)
        if ($n -le 0) { break }
        $ms.Write($buf, 0, $n)
    }
    $client.Close()
    if (-not $p.WaitForExit(30000)) { $p.Kill(); throw 'fly-registry did not exit after --once' }
    return $ms.ToArray()
}

function Build-Request([string]$Method, [string]$Path, [hashtable]$Headers, [byte[]]$Body) {
    $head = "$Method $Path HTTP/1.1`r`nHost: 127.0.0.1`r`nConnection: close`r`n"
    if ($Headers) { foreach ($k in $Headers.Keys) { $head += "$k`: $($Headers[$k])`r`n" } }
    if ($Body) { $head += "Content-Length: $($Body.Length)`r`n" }
    $head += "`r`n"
    $bytes = [System.Text.Encoding]::ASCII.GetBytes($head)
    if ($Body) { $bytes += $Body }
    return $bytes
}

# Split a raw HTTP response into its status line and body bytes.
function Split-Response([byte[]]$Raw) {
    for ($i = 0; $i -lt $Raw.Length - 3; $i++) {
        if ($Raw[$i] -eq 13 -and $Raw[$i+1] -eq 10 -and $Raw[$i+2] -eq 13 -and $Raw[$i+3] -eq 10) {
            $head = [System.Text.Encoding]::ASCII.GetString($Raw, 0, $i)
            $bodyLen = $Raw.Length - ($i + 4)
            $body = New-Object byte[] $bodyLen
            [Array]::Copy($Raw, $i + 4, $body, 0, $bodyLen)
            return @{ Head = $head; Body = $body }
        }
    }
    return @{ Head = [System.Text.Encoding]::ASCII.GetString($Raw); Body = @() }
}

# 1. list versions on an empty registry
$r = Split-Response (Invoke-Registry (Build-Request 'GET' '/v1/mypkg' $null $null))
Check ($r.Head -match '404') 'GET an unknown package answers 404'

# 2. publish WITHOUT the token: refused from the headers alone, the body never comes
$r = Split-Response (Invoke-Registry ([System.Text.Encoding]::ASCII.GetBytes("POST /v1/mypkg/1.0.0 HTTP/1.1`r`nHost: x`r`nContent-Length: 50000000`r`n`r`n")))
Check ($r.Head -match '401') 'a POST without the token is refused before its body'
$r = Split-Response (Invoke-Registry (Build-Request 'POST' '/v1/mypkg/1.0.0' $null $tarball))
Check ($r.Head -match '401') 'POST without a Bearer token answers 401'

# 3. publish WITH the token
$r = Split-Response (Invoke-Registry (Build-Request 'POST' '/v1/mypkg/1.0.0' @{ Authorization = "Bearer $TOKEN" } $tarball))
Check ($r.Head -match '201') 'POST with the Bearer token answers 201'
Check (Test-Path (Join-Path $STORAGE 'mypkg/1.0.0.tar.gz')) 'the tarball is stored under <storage>/<name>/<version>.tar.gz'
Check (Test-Path (Join-Path $STORAGE 'mypkg/1.0.0/Manifest.fly')) 'Manifest.fly was extracted in-process at publish'

# 4. list versions
$r = Split-Response (Invoke-Registry (Build-Request 'GET' '/v1/mypkg' $null $null))
$listBody = [System.Text.Encoding]::UTF8.GetString($r.Body)
Check ($r.Head -match '200' -and $listBody -eq '["1.0.0"]') "GET /v1/mypkg lists the version (got $listBody)"

# 5. metadata
$r = Split-Response (Invoke-Registry (Build-Request 'GET' '/v1/mypkg/1.0.0' $null $null))
$meta = [System.Text.Encoding]::UTF8.GetString($r.Body)
Check ($r.Head -match '200' -and $meta -match 'name\s*=\s*"mypkg"') 'GET metadata returns the Manifest.fly content'

# 6. download - byte-exact round trip of a BINARY payload
$r = Split-Response (Invoke-Registry (Build-Request 'GET' '/v1/mypkg/1.0.0/download' $null $null))
$same = ($r.Body.Length -eq $tarball.Length)
if ($same) { for ($i = 0; $i -lt $tarball.Length; $i++) { if ($r.Body[$i] -ne $tarball[$i]) { $same = $false; break } } }
Check ($r.Head -match '200' -and $same) "download returns the tarball byte-for-byte ($($r.Body.Length)/$($tarball.Length) bytes)"

# 7. search
$r = Split-Response (Invoke-Registry (Build-Request 'GET' '/v1/search?q=my' $null $null))
$searchBody = [System.Text.Encoding]::UTF8.GetString($r.Body)
Check ($r.Head -match '200' -and $searchBody -eq '["mypkg"]') "search finds the package (got $searchBody)"

# 8. path traversal must not escape the storage directory
$r = Split-Response (Invoke-Registry (Build-Request 'GET' '/v1/..%2f..%2fetc' $null $null))
Check ($r.Head -match '400') 'a path-traversal name is rejected with 400'

# 9. a non-gzip body is refused rather than stored
$junk = [System.Text.Encoding]::ASCII.GetBytes('this is not a gzip archive at all')
$r = Split-Response (Invoke-Registry (Build-Request 'POST' '/v1/other/9.9.9' @{ Authorization = "Bearer $TOKEN" } $junk))
Check ($r.Head -match '400') 'a non-gzip publish body is rejected with 400'
Check (-not (Test-Path (Join-Path $STORAGE 'other/9.9.9.tar.gz'))) 'the rejected upload left nothing on disk'

# 9b. a command line it cannot read stops it before it listens, and the message
# names the option (fly-lang/fly#460)
foreach ($bad in @(@('--prot 8080', "unknown option '--prot'"), @('--port', "option '--port' needs a value"),
                   @('--port abc', "option '--port' needs a number"),
                   @('--max-upload 0', "option '--max-upload' needs a number"), @('--once=1', "option '--once' takes no value"),
                   @('8080', "unexpected argument '8080'"))) {
    $psi = New-Object System.Diagnostics.ProcessStartInfo
    $psi.FileName = $EXE
    $psi.Arguments = $bad[0]
    $psi.RedirectStandardError = $true
    $psi.UseShellExecute = $false
    $p = [System.Diagnostics.Process]::Start($psi)
    if (-not $p.WaitForExit(10000)) { $p.Kill(); Check $false "fly-registry $($bad[0]) stops"; continue }
    $said = $p.StandardError.ReadToEnd()
    Check ($p.ExitCode -eq 1 -and $said.Contains($bad[1])) "fly-registry $($bad[0]) stops: $($said.Trim())"
}

# 10. a project fetches its dependency from the registry (fly-lang/fly#300).
# The registry holds mypkg 1.0.0 and, published here, the free version
# 1.0.0-RC1. A project names the registry in its manifest (`registries`, and
# `registry` for the dependencies that name none) and `fly lock` resolves:
# `^1.0` takes 1.0.0 - an operator never selects a free version - and
# `1.0.0-RC1`, written in full, takes that one.
$r = Split-Response (Invoke-Registry (Build-Request 'POST' '/v1/mypkg/1.0.0-RC1' @{ Authorization = "Bearer $TOKEN" } $tarball))
Check ($r.Head -match '201') 'a free version (1.0.0-RC1) is published'

$FLYBIN = Join-Path (Split-Path $EXE) 'fly.exe'
$psi = New-Object System.Diagnostics.ProcessStartInfo
$psi.FileName = $EXE
$psi.Arguments = "--storage `"$STORAGE`" --host 127.0.0.1 --port 0 --token $TOKEN"
$psi.RedirectStandardOutput = $true
$psi.UseShellExecute = $false
$srv = [System.Diagnostics.Process]::Start($psi)
$port = 0
while ($true) {
    $line = $srv.StandardOutput.ReadLine()
    if ($null -eq $line) { break }
    if ($line -match 'ready\s*:\s*port\s+(\d+)') { $port = [int]$Matches[1]; break }
}
Check ($port -ne 0) "the registry serves on a port ($port)"

# 10b. uploads of one version at once, each its own file (the time in the gzip
# header differs): one is published, the others are told it is there already
if ($port -ne 0) {
    $http = New-Object System.Net.Http.HttpClient
    $http.DefaultRequestHeaders.Add('Authorization', "Bearer $TOKEN")
    $ups = foreach ($i in 1..6) {
        $up = [byte[]]$tarball.Clone()
        $up[4] = $i
        @{ Bytes = $up; Task = $http.PostAsync("http://127.0.0.1:$port/v1/race/1.0.0", [System.Net.Http.ByteArrayContent]::new($up)) }
    }
    $won = @($ups | Where-Object { [int]$_.Task.Result.StatusCode -eq 201 })
    $lost = @($ups | Where-Object { [int]$_.Task.Result.StatusCode -eq 409 })
    $http.Dispose()
    $kept = [System.IO.File]::ReadAllBytes((Join-Path $STORAGE 'race/1.0.0.tar.gz'))
    Check ($won.Count -eq 1 -and $lost.Count -eq 5 -and $kept[4] -eq $won[0].Bytes[4]) "of 6 uploads of one version at once, one is published ($($won.Count)) and 5 answer 409 ($($lost.Count))"
}

# a project whose one dependency is mypkg; returns fly lock's exit code
function Invoke-Lock([string]$Name, [string]$Requirement) {
    $dir = Join-Path $STORAGE $Name
    New-Item -ItemType Directory -Force $dir | Out-Null
    $manifest = @"
class Consumer : fly.meta.Manifest {
    string name = "consumer"
    string version = "0.1.0"
    Registry[] registries = { { name = "local", url = "http://127.0.0.1:$port" } }
    string registry = "local"
    Dependency[] dependencies = { new Dependency("mypkg", "$Requirement") }
    Target[] targets = { { name = "consumer", srcDirs = { "src" } } }
}
"@
    $manifest | Set-Content (Join-Path $dir 'Manifest.fly') -Encoding UTF8
    New-Item -ItemType Directory -Force (Join-Path $dir 'src') | Out-Null
    @'
import fly.os.io
import mypkg

void main() {
    io.printLn("mypkg answers {mypkg.answer()}")
}
'@ | Set-Content (Join-Path $dir 'src/main.fly') -Encoding UTF8
    $env:FLYLANG_CACHE = Join-Path $STORAGE "cache_$Name"
    Push-Location $dir
    try {
        & $FLYBIN lock *> lock.log
        return $LASTEXITCODE
    } finally {
        Pop-Location
        Remove-Item Env:FLYLANG_CACHE
    }
}
# fly build of that project, with its own cache; returns the exit code
function Invoke-Build([string]$Name) {
    $env:FLYLANG_CACHE = Join-Path $STORAGE "cache_$Name"
    Push-Location (Join-Path $STORAGE $Name)
    try {
        & $FLYBIN build *> build.log
        return $LASTEXITCODE
    } finally {
        Pop-Location
        Remove-Item Env:FLYLANG_CACHE
    }
}
function Get-Text([string]$Path) { if (Test-Path $Path) { Get-Content $Path -Raw } else { '' } }
try {
    if ($port -ne 0) {
        $lrc = Invoke-Lock 'consumer' '^1.0'
        $lock = Get-Text (Join-Path $STORAGE 'consumer/Lock.fly')
        Check ($lrc -eq 0 -and $lock) "fly lock resolves a dependency from the project's registry ($((Get-Text (Join-Path $STORAGE 'consumer/lock.log')).Trim()))"
        Check ($lock.Contains('"mypkg"') -and $lock.Contains('"1.0.0"') -and -not $lock.Contains('RC1')) '^1.0 locks mypkg 1.0.0, never the free 1.0.0-RC1'
        Check ([bool](Get-ChildItem (Join-Path $STORAGE 'cache_consumer') -Recurse -Filter Manifest.fly -ErrorAction SilentlyContinue)) 'the package is unpacked in the cache'
        $lrc = Invoke-Lock 'consumer_rc' '1.0.0-RC1'
        Check ($lrc -eq 0 -and (Get-Text (Join-Path $STORAGE 'consumer_rc/Lock.fly')).Contains('"1.0.0-RC1"')) "a free version is had by writing it in full ($((Get-Text (Join-Path $STORAGE 'consumer_rc/lock.log')).Trim()))"
        $lrc = Invoke-Lock 'consumer_none' '^7.0'
        Check ($lrc -ne 0 -and (Get-Text (Join-Path $STORAGE 'consumer_none/lock.log')).Contains('no version of mypkg satisfies')) 'a requirement no version satisfies is an error'

        # 11. the build uses the dependency (fly-lang/fly#301): `fly build` builds
        # mypkg as a library from its own manifest, under the project's output,
        # and the program that imports it links it and runs.
        $brc = Invoke-Build 'consumer'
        $blog = (Get-Text (Join-Path $STORAGE 'consumer/build.log')).Trim()
        Check ($brc -eq 0) "fly build of a project with a registry dependency ($(($blog -split "`n")[-1]))"
        Check ([bool](Get-ChildItem (Join-Path $STORAGE 'consumer/.fly/debug/deps/mypkg') -Filter 'mypkg*' -ErrorAction SilentlyContinue)) "the dependency is built under the project's output (target/debug/deps/mypkg)"
        $cexe = Join-Path $STORAGE 'consumer/.fly/debug/consumer.exe'
        $cr = if (Test-Path $cexe) { (& $cexe 2>&1 | Out-String).Trim() } else { '' }
        Check ($cr -eq 'mypkg answers 42') "the program calls a function of the dependency (printed: $cr)"
        $brc = Invoke-Build 'consumer'
        Check ($brc -eq 0 -and (Get-Text (Join-Path $STORAGE 'consumer/build.log')).Contains('up-to-date consumer')) 'a second build finds everything up to date'
        # with no Lock.fly the build resolves by itself and writes it
        $null = Invoke-Lock 'consumer_fresh' '^1.0'
        Remove-Item (Join-Path $STORAGE 'consumer_fresh/Lock.fly') -Force -ErrorAction SilentlyContinue
        Remove-Item (Join-Path $STORAGE 'cache_consumer_fresh') -Recurse -Force -ErrorAction SilentlyContinue
        $brc = Invoke-Build 'consumer_fresh'
        $fexe = Join-Path $STORAGE 'consumer_fresh/.fly/debug/consumer.exe'
        $fr = if (Test-Path $fexe) { (& $fexe 2>&1 | Out-String).Trim() } else { '' }
        Check ($brc -eq 0 -and (Test-Path (Join-Path $STORAGE 'consumer_fresh/Lock.fly')) -and $fr -eq 'mypkg answers 42') "with no Lock.fly the build resolves, fetches and writes it ($(((Get-Text (Join-Path $STORAGE 'consumer_fresh/build.log')).Trim() -split "`n")[-1]))"
    }
} finally {
    if (-not $srv.HasExited) { $srv.Kill() }
}

if ($failed -ne 0) { Write-Host 'test_registry: FAILED'; exit 1 }
Write-Host 'test_registry: all checks passed'
exit 0
