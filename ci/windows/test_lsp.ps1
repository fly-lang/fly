# -----------------------------------------------------------------------------
# test_lsp.ps1 - end-to-end smoke test of fly-lsp over a scripted stdio session.
#
# Drives .fly\bootstrap\stage$STAGE\fly-lsp.exe through a real LSP conversation and
# asserts on the raw framed output:
#   1. initialize        -> capabilities + serverInfo, id echoed
#   2. didOpen broken    -> publishDiagnostics carrying the REAL sema error
#   3. didOpen clean     -> publishDiagnostics with an empty list
#   4. didClose broken   -> publishDiagnostics clearing the file
#   5. unknown request   -> error -32601 (a client promise must never hang)
#   6. shutdown/exit     -> null result, process exits 0
#   7. the navigation of each method, columns in UTF-16 units after a non-ASCII
#      letter, a body that is not JSON (-32700), a header in lower case, a
#      request after shutdown (-32600); a second session: exit without shutdown
#      exits 1
#
# The transport is exercised for real: frames are composed as exact bytes and
# the output is checked for \r\n\r\n terminators - the thing a text-mode fd
# silently corrupts on Windows, which is the platform this file guards.
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$EXE = ".fly/bootstrap/stage$STAGE/fly-lsp.exe"
if (-not (Test-Path $EXE)) { Write-Host "error: '$EXE' not found - run ci/windows/stage2.ps1 first."; exit 1 }

$D = ".fly/bootstrap/stage$STAGE/lsp_test"
New-Item -ItemType Directory -Force $D | Out-Null
$DirAbs = (Resolve-Path $D).Path
# Each fixture is a project of its own (a directory with a Manifest.fly): the
# files with no namespace of one project are one namespace (fly-lang/fly#278),
# and three programs side by side would be three `main` in it. Without a
# manifest of their own the root would be the repository's, with every probe.
foreach ($fx in 'broken', 'clean', 'navfix', 'utf') {
    New-Item -ItemType Directory -Force "$D/$fx" | Out-Null
    "class Fixture : fly.meta.Manifest {`n}`n" | Set-Content -NoNewline -Encoding ascii "$D/$fx/Manifest.fly"
}

# Two fixtures: one with a genuine sema error, one clean.
@"
import fly.str

void main() {
    int n = fly.str.len("abc")
    undefinedFunction(n)
}
"@ | Set-Content -NoNewline -Encoding ascii "$D/broken/broken.fly"
@"
import fly.str

void main() {
    int n = fly.str.len("abc")
    if n != 3 {
        fail 1, "len"
    }
}
"@ | Set-Content -NoNewline -Encoding ascii "$D/clean/main.fly"
# Navigation fixture: a call, a local, a class — every nav feature has a target.
# The class sits AFTER main so the earlier assertions' line numbers stay fixed.
@"
import fly.str

int square(const int n) {
    return n * n
}

void main() {
    int base = 3
    int result = square(base)
    int len = fly.str.len("abc")
    Point p = new Point()
    int px = p.getX()
    int py = p.x
}

class Point {
    int x
    public Point() { this.x = 0 }
    public int getX() { return this.x }
}
"@ | Set-Content -NoNewline -Encoding ascii "$D/navfix/navfix.fly"

# A line with a letter of two bytes before a call: the editor counts the column
# of `name` in UTF-16 units (character 32), the compiler in bytes (column 35).
$e2 = [string][char]0xE8
@"
import fly.str

string name() {
    return "x"
}

void main() {
    string s = str.concat("$e2$e2", name())
    if str.len(s) == 0 {
        fail 1, "empty"
    }
}
"@ | Set-Content -NoNewline -Encoding utf8NoBOM "$D/utf/utf.fly"

# Programs of one project (fly-lang/fly#282): a manifest whose target is src/,
# and under examples/ two programs of their own, all with no namespace - three
# `main` under one manifest. Each is compiled with what the toolchain would be
# given to build it: src/main.fly with the project (its default namespace being
# src/ alone), an example with its own directory, a helper below an example
# with that example. The manifest itself is read as `fly build` reads it, not
# compiled (fly-lang/fly#298): opened, it publishes nothing.
New-Item -ItemType Directory -Force "$D/progs/src", "$D/progs/examples/one/part", "$D/progs/examples/two" | Out-Null
@"
class Progs : fly.meta.Manifest {
    Target[] targets = {
        { name = "app", srcDirs = { "src" } }
    }
}
"@ | Set-Content -NoNewline -Encoding ascii "$D/progs/Manifest.fly"
@"
void main() {
    int v = 1
    if v != 1 {
        fail 1, "src"
    }
}
"@ | Set-Content -NoNewline -Encoding ascii "$D/progs/src/main.fly"
@"
void main() {
    int v = twice(2)
    if v != 4 {
        fail 1, "one"
    }
}
"@ | Set-Content -NoNewline -Encoding ascii "$D/progs/examples/one/main.fly"
@"
int twice(const int n) {
    return n * 2
}
"@ | Set-Content -NoNewline -Encoding ascii "$D/progs/examples/one/part/twice.fly"
@"
void main() {
    int v = 2
    if v != 2 {
        fail 1, "two"
    }
}
"@ | Set-Content -NoNewline -Encoding ascii "$D/progs/examples/two/main.fly"
# A manifest that writes a field the schema does not have (fly-lang/fly#299):
# `srcDir` for `srcDirs`. Opened, it publishes that, at the place it is written.
New-Item -ItemType Directory -Force "$D/badmf" | Out-Null
@"
class Bad : fly.meta.Manifest {
    Target[] targets = {
        { name = "app", srcDir = { "src" } }
    }
}
"@ | Set-Content -NoNewline -Encoding ascii "$D/badmf/Manifest.fly"
$PROGS = 'examples/one/main.fly', 'examples/two/main.fly', 'examples/one/part/twice.fly', 'src/main.fly', 'Manifest.fly'

function Frame([string]$json, [string]$name = 'Content-Length: ') {
    $body = [System.Text.Encoding]::UTF8.GetBytes($json)
    $hdr  = [System.Text.Encoding]::ASCII.GetBytes("$name$($body.Length)`r`n`r`n")
    return $hdr + $body
}
$brokenUri = "file:///" + ($DirAbs.Replace([char]92, [char]47)) + "/broken/broken.fly"
$cleanUri  = "file:///" + ($DirAbs.Replace([char]92, [char]47)) + "/clean/main.fly"
$bytes = @()
$bytes += Frame('{"jsonrpc":"2.0","id":1,"method":"initialize","params":{}}')
$bytes += Frame('{"jsonrpc":"2.0","method":"initialized","params":{}}')
$bytes += Frame('{"jsonrpc":"2.0","method":"textDocument/didOpen","params":{"textDocument":{"uri":"' + $brokenUri + '"}}}')
$bytes += Frame('{"jsonrpc":"2.0","method":"textDocument/didOpen","params":{"textDocument":{"uri":"' + $cleanUri + '"}}}')
# didSave with UNCHANGED bytes: the server must coalesce (skip the recompile and
# publish nothing), so the expected frame count below does NOT grow by this line.
$bytes += Frame('{"jsonrpc":"2.0","method":"textDocument/didSave","params":{"textDocument":{"uri":"' + $cleanUri + '"}}}')
$bytes += Frame('{"jsonrpc":"2.0","method":"textDocument/didClose","params":{"textDocument":{"uri":"' + $brokenUri + '"}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":9,"method":"no/suchMethod","params":{}}')
# ── navigation over navfix.fly ────────────────────────────────────────────────
$navUri = "file:///" + ($DirAbs.Replace([char]92, [char]47)) + "/navfix/navfix.fly"
$ntd = '"textDocument":{"uri":"' + $navUri + '"}'
$bytes += Frame('{"jsonrpc":"2.0","method":"textDocument/didOpen","params":{' + $ntd + '}}')
$bytes += Frame('{"jsonrpc":"2.0","id":20,"method":"textDocument/definition","params":{' + $ntd + ',"position":{"line":8,"character":17}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":21,"method":"textDocument/hover","params":{' + $ntd + ',"position":{"line":8,"character":17}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":22,"method":"textDocument/references","params":{' + $ntd + ',"position":{"line":7,"character":8},"context":{"includeDeclaration":false}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":23,"method":"textDocument/documentSymbol","params":{' + $ntd + '}}')
$bytes += Frame('{"jsonrpc":"2.0","id":24,"method":"textDocument/foldingRange","params":{' + $ntd + '}}')
$bytes += Frame('{"jsonrpc":"2.0","id":25,"method":"textDocument/completion","params":{' + $ntd + ',"position":{"line":9,"character":4}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":26,"method":"textDocument/signatureHelp","params":{' + $ntd + ',"position":{"line":8,"character":24}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":27,"method":"textDocument/semanticTokens/full","params":{' + $ntd + '}}')
$bytes += Frame('{"jsonrpc":"2.0","id":28,"method":"workspace/symbol","params":{"query":"square"}}')
$bytes += Frame('{"jsonrpc":"2.0","id":29,"method":"textDocument/typeDefinition","params":{' + $ntd + ',"position":{"line":10,"character":10}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":30,"method":"textDocument/inlayHint","params":{' + $ntd + ',"range":{"start":{"line":0,"character":0},"end":{"line":50,"character":0}}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":31,"method":"textDocument/implementation","params":{' + $ntd + ',"position":{"line":8,"character":17}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":32,"method":"textDocument/references","params":{' + $ntd + ',"position":{"line":7,"character":8},"context":{"includeDeclaration":true}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":33,"method":"textDocument/documentHighlight","params":{' + $ntd + ',"position":{"line":7,"character":8}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":34,"method":"textDocument/documentLink","params":{' + $ntd + '}}')
# UTF-16 columns (utf.fly, line 7: `    string s = str.concat("<e-grave><e-grave>", name())`)
$utfUri = "file:///" + ($DirAbs.Replace([char]92, [char]47)) + "/utf/utf.fly"
$utd = '"textDocument":{"uri":"' + $utfUri + '"}'
$bytes += Frame('{"jsonrpc":"2.0","method":"textDocument/didOpen","params":{' + $utd + '}}')
$bytes += Frame('{"jsonrpc":"2.0","id":35,"method":"textDocument/definition","params":{' + $utd + ',"position":{"line":7,"character":32}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":36,"method":"textDocument/references","params":{' + $utd + ',"position":{"line":7,"character":32},"context":{"includeDeclaration":false}}}')
# the transport: a body that is not JSON, a header in lower case
$bytes += Frame('{this is not json')
# two arguments without parentheses: `Frame('a', 'b')` passes ONE array, which
# put ' content-length: ' after the body and sent the default header
$bytes += Frame '{"jsonrpc":"2.0","id":37,"method":"no/suchMethod","params":{}}' 'content-length: '
# receiver typing: a method call and a field access
$bytes += Frame('{"jsonrpc":"2.0","id":40,"method":"textDocument/definition","params":{' + $ntd + ',"position":{"line":11,"character":15}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":41,"method":"textDocument/hover","params":{' + $ntd + ',"position":{"line":11,"character":15}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":42,"method":"textDocument/definition","params":{' + $ntd + ',"position":{"line":12,"character":15}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":43,"method":"textDocument/hover","params":{' + $ntd + ',"position":{"line":12,"character":15}}}')
# programs of one project, each opened in turn (fly-lang/fly#282)
$progsUri = "file:///" + ($DirAbs.Replace([char]92, [char]47)) + "/progs/"
foreach ($prog in $PROGS) {
    $bytes += Frame('{"jsonrpc":"2.0","method":"textDocument/didOpen","params":{"textDocument":{"uri":"' + $progsUri + $prog + '"}}}')
}
$badUri = "file:///" + ($DirAbs.Replace([char]92, [char]47)) + "/badmf/Manifest.fly"
$bytes += Frame('{"jsonrpc":"2.0","method":"textDocument/didOpen","params":{"textDocument":{"uri":"' + $badUri + '"}}}')
$bytes += Frame('{"jsonrpc":"2.0","id":2,"method":"shutdown"}')
$bytes += Frame('{"jsonrpc":"2.0","id":50,"method":"textDocument/hover","params":{' + $ntd + ',"position":{"line":8,"character":17}}}')
$bytes += Frame('{"jsonrpc":"2.0","method":"exit"}')

$psi = New-Object System.Diagnostics.ProcessStartInfo
$psi.FileName = (Resolve-Path $EXE).Path
# the options an editor adds by itself (fly-lang/fly#460)
$psi.Arguments = '--stdio --clientProcessId=1'
$psi.RedirectStandardInput = $true
$psi.RedirectStandardOutput = $true
$psi.UseShellExecute = $false
$p = [System.Diagnostics.Process]::Start($psi)
# Read stdout WHILE writing stdin: the pipes hold 4 KB, the session is larger in
# both directions, and writing it all first deadlocks once fly-lsp blocks on a
# full stdout (seen on the CI runner: stage 2 hung until the job timeout).
$outStream = New-Object System.IO.MemoryStream
$copy = $p.StandardOutput.BaseStream.CopyToAsync($outStream)
$p.StandardInput.BaseStream.Write($bytes, 0, $bytes.Length)
$p.StandardInput.BaseStream.Flush()
$p.StandardInput.Close()
if (-not $copy.Wait(120000) -or -not $p.WaitForExit(120000)) {
    $p.Kill()
    Write-Host 'FAIL: fly-lsp did not exit (transport hang?)'
    exit 1
}
$outBytes = $outStream.ToArray()
$outText  = [System.Text.Encoding]::UTF8.GetString($outBytes)

$failed = 0
function Check([bool]$cond, [string]$what) {
    if ($cond) { Write-Host "  ok    $what" }
    else       { Write-Host "  FAIL  $what"; $script:failed = 1 }
}

Check ($p.ExitCode -eq 0) 'process exited 0'
# Framing: every response terminated by real \r\n\r\n (6 messages expected).
$frames = 0
for ($i = 0; $i -lt $outBytes.Length - 3; $i++) {
    if ($outBytes[$i] -eq 13 -and $outBytes[$i+1] -eq 10 -and $outBytes[$i+2] -eq 13 -and $outBytes[$i+3] -eq 10) { $frames++ }
}
# initialize + 4 publishDiagnostics + -32601 + 16 nav responses + the 4 programs
# of progs/ and its manifest (one publish each) + the manifest of badmf/ +
# shutdown = 29; then 3 more nav responses (32-34), utf.fly's publish and its 2
# responses, -32700, the lower-case request and the request after shutdown = 38.
# The 4 publishes: didOpen broken (its own diagnostics), didOpen clean (empty
# list), didClose broken (the clear), didOpen nav (empty). The didSave with
# unchanged bytes publishes NOTHING (coalesced) — a growth here means either the
# coalescing broke or a compile spilled diagnostics onto unrelated files again.
Check ($frames -eq 38) "38 CRLF-framed messages (got $frames)"
Check ($outText.Contains('"id":1') -and $outText.Contains('"textDocumentSync":{') -and $outText.Contains('"save":true')) 'initialize answered with sync-object capabilities (save enabled)'
Check ($outText.Contains('"serverInfo"')) 'serverInfo present'
Check ($outText.Contains("undefinedFunction")) 'sema diagnostic published for the broken file'
Check ($outText.Contains($cleanUri + '","diagnostics":[]')) 'clean file published an empty list'
Check (($outText -split [regex]::Escape($brokenUri)).Count -ge 3) 'broken file published twice (diagnostics, then the didClose clear)'
Check ($outText.Contains('-32601')) 'unknown request answered -32601'
Check ($outText.Contains('"id":2,"result":null')) 'shutdown answered null'
# programs of one project: each published once, clean, and nothing about another
foreach ($prog in $PROGS) {
    $pn = ($outText -split [regex]::Escape($progsUri + $prog)).Count - 1
    Check ($pn -eq 1 -and $outText.Contains($progsUri + $prog + '","diagnostics":[]')) "progs/$prog is analysed on its own: one publish, no diagnostic"
}
Check (-not $outText.Contains('already defined')) 'no program reports the main of another'
# a manifest is checked against the schema as `fly build` reads it (fly-lang/fly#299)
$badMsg = (($outText -split 'Content-Length: \d+' | Where-Object { $_.Contains('badmf/Manifest.fly') }) -join '')
Check ($badMsg.Contains("unknown field 'srcDir' in a target") -and $badMsg.Contains('"line":2,"character":24')) 'a manifest field the schema does not have is published where it is written'
# ── navigation ────────────────────────────────────────────────────────────────
$def = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":20' })
# character 4 (0-based) = column 5 = the NAME `square` in "int square(...)".
# It used to be character 0 — the return type — because a declaration node's
# location is where the declaration starts; nameLoc points at the identifier.
Check ([bool]($def -match '"line":2,"character":4')) 'definition of square() lands on the NAME, not the return type'
$hov = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":21' })
Check ([bool]($hov -match 'int square\(const int n')) 'hover shows the resolved signature'
$refs = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":22,' })
Check (-not [bool]($refs -match '"line":7,"character":8') -and [bool]($refs -match '"line":8,"character":24')) 'references of base without the declaration: the use only'
$refs2 = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":32,' })
Check ((($refs2 -split '"line":7,"character":8').Count -eq 2) -and [bool]($refs2 -match '"line":8,"character":24')) 'references of base with the declaration: declared once, and the use'
$hl = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":33,' })
Check ([bool]($hl -match '"line":8,"character":24') -and [bool]($hl -match '"kind":2')) 'documentHighlight marks the uses of base'
$dl = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":34,' })
Check ([bool]($dl -match '"id":34,"result":\[')) 'documentLink answers a list'
$ud = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":35,' })
Check ([bool]($ud -match '"line":2,"character":7')) 'definition from a UTF-16 column after a non-ASCII letter lands on name()'
$ur = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":36,' })
Check ([bool]($ur -match '"start":\{"line":7,"character":32\},"end":\{"line":7,"character":36\}')) 'a use after a non-ASCII letter is sent in UTF-16 characters'
Check ($outText.Contains('"id":null,"error":{"code":-32700')) 'a body that is not JSON answered -32700 with a null id'
Check ($outText.Contains('"id":37,"error":{"code":-32601')) 'a header in lower case is read'
Check ($outText.Contains('"id":50,"error":{"code":-32600')) 'a request after shutdown answered -32600'
$ds = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":23' })
Check ([bool]($ds -match '"name":"square","kind":12')) 'documentSymbol lists square as a function'
$fr = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":24' })
Check ([bool]($fr -match '"startLine":2,"endLine":3')) 'foldingRange folds the square body'
$cmp = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":25' })
Check ([bool]($cmp -match '"label":"base"') -and [bool]($cmp -match '"label":"square"')) 'completion offers locals and functions'
$sh2 = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":26' })
Check ([bool]($sh2 -match 'int square\(const int n') -and [bool]($sh2 -match '"activeParameter":0')) 'signatureHelp shows the call signature'
$st = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":27' })
Check ([bool]($st -match '"data":\[\d')) 'semanticTokens returns a non-empty data array'
$ws = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":28' })
Check ([bool]($ws -match '"name":"square"')) 'workspace/symbol finds square'
$td2 = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":29' })
Check ([bool]($td2 -match '"line":15')) 'typeDefinition of a Point variable lands on class Point'
$ih = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":30' })
Check ([bool]($ih -match '"label":"n:"') -and [bool]($ih -match '"line":8,"character":24')) 'inlayHint names the square() argument'
$impl = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":31,' })
Check ([bool]($impl -match '"line":2,"character":4')) 'implementation of a function is its declaration'
$mdef = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":40' })
Check ([bool]($mdef -match '"line":18')) 'definition of p.getX() lands on the method (receiver typed)'
$mhov = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":41' })
Check ([bool]($mhov -match 'int getX\(')) 'hover on a method shows its signature'
$fdef = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":42' })
Check ([bool]($fdef -match '"line":16')) 'definition of p.x lands on the field'
$fhov = ($outText -split 'Content-Length: \d+' | Where-Object { $_ -match '"id":43' })
Check ([bool]($fhov -match '\(field\) int x')) 'hover on a field shows (field) type name'

# exit without shutdown: the process exits 1 (LSP 3.17)
$b2 = @()
$b2 += Frame('{"jsonrpc":"2.0","id":1,"method":"initialize","params":{}}')
$b2 += Frame('{"jsonrpc":"2.0","method":"exit"}')
$p2 = [System.Diagnostics.Process]::Start($psi)
$copy2 = $p2.StandardOutput.BaseStream.CopyToAsync([System.IO.Stream]::Null)
$p2.StandardInput.BaseStream.Write($b2, 0, $b2.Length)
$p2.StandardInput.Close()
if (-not $copy2.Wait(60000) -or -not $p2.WaitForExit(60000)) { $p2.Kill() }
Check ($p2.ExitCode -eq 1) "exit without shutdown exits 1 (got $($p2.ExitCode))"

if ($failed -ne 0) { Write-Host 'test_lsp: FAILED'; exit 1 }
Write-Host 'test_lsp: all checks passed'
exit 0
