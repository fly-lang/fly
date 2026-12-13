#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_lsp.sh - end-to-end smoke test of fly-lsp over a scripted stdio session.
# Mirror of ci/windows/test_lsp.ps1; see that file for the session walkthrough.
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."
. ci/linux/platform.sh

STAGE="${STAGE:-2}"
EXE=".fly/bootstrap/stage$STAGE/bin/fly-lsp"
[ -x "$EXE" ] || { echo "error: '$EXE' not found - run ci/linux/stage2.sh first."; exit 1; }

D=".fly/bootstrap/stage$STAGE/lsp_test"
mkdir -p "$D"
DIRABS="$(cd "$D" && pwd)"
# Each fixture is a project of its own (a directory with a Manifest.fly): the
# files with no namespace of one project are one namespace (fly-lang/fly#278),
# and three programs side by side would be three `main` in it. Without a
# manifest of their own the root would be the repository's, with every probe.
for fx in broken clean navfix utf; do
    mkdir -p "$D/$fx"
    printf 'class Fixture : fly.meta.Manifest {\n}\n' > "$D/$fx/Manifest.fly"
done

cat > "$D/broken/broken.fly" << 'EOF'
import fly.str

void main() {
    int n = fly.str.len("abc")
    undefinedFunction(n)
}
EOF
cat > "$D/clean/main.fly" << 'EOF'
import fly.str

void main() {
    int n = fly.str.len("abc")
    if n != 3 {
        fail 1, "len"
    }
}
EOF
# Navigation fixture: a call, a local, a class — every nav feature has a target.
# The class sits AFTER main so the earlier assertions' line numbers stay fixed.
cat > "$D/navfix/navfix.fly" << 'EOF'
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
EOF

# Programs of one project (fly-lang/fly#282): a manifest whose target is src/,
# and under examples/ two programs of their own, all with no namespace - three
# `main` under one manifest. Each is compiled with what the toolchain would be
# given to build it: src/main.fly with the project (its default namespace being
# src/ alone), an example with its own directory, a helper below an example
# with that example. The manifest itself is read as `fly build` reads it, not
# compiled (fly-lang/fly#298): opened, it publishes nothing.
mkdir -p "$D/progs/src" "$D/progs/examples/one/part" "$D/progs/examples/two"
cat > "$D/progs/Manifest.fly" << 'EOF'
class Progs : fly.meta.Manifest {
    Target[] targets = {
        { name = "app", srcDirs = { "src" } }
    }
}
EOF
# A manifest that writes a field the schema does not have (fly-lang/fly#299):
# `srcDir` for `srcDirs`. Opened, it publishes that, at the place it is written.
mkdir -p "$D/badmf"
cat > "$D/badmf/Manifest.fly" << 'EOF'
class Bad : fly.meta.Manifest {
    Target[] targets = {
        { name = "app", srcDir = { "src" } }
    }
}
EOF
cat > "$D/progs/src/main.fly" << 'EOF'
void main() {
    int v = 1
    if v != 1 {
        fail 1, "src"
    }
}
EOF
cat > "$D/progs/examples/one/main.fly" << 'EOF'
void main() {
    int v = twice(2)
    if v != 4 {
        fail 1, "one"
    }
}
EOF
cat > "$D/progs/examples/one/part/twice.fly" << 'EOF'
int twice(const int n) {
    return n * 2
}
EOF
cat > "$D/progs/examples/two/main.fly" << 'EOF'
void main() {
    int v = 2
    if v != 2 {
        fail 1, "two"
    }
}
EOF

# A line with a letter of two bytes before a call: the editor counts the column
# of `name` in UTF-16 units (character 32), the compiler in bytes (column 35).
{
    printf 'import fly.str\n\nstring name() {\n    return "x"\n}\n\nvoid main() {\n'
    printf '    string s = str.concat("\303\250\303\250", name())\n'
    printf '    if str.len(s) == 0 {\n        fail 1, "empty"\n    }\n}\n'
} > "$D/utf/utf.fly"

BROKEN_URI="file://$DIRABS/broken/broken.fly"
CLEAN_URI="file://$DIRABS/clean/main.fly"

# frame <json> [<header name>] — emit "Content-Length: N\r\n\r\n<json>" with REAL
# CR bytes (the bodies are ASCII: ${#body} is their length in bytes).
frame() {
    local body="$1"
    local name="${2:-Content-Length: }"
    printf '%s%d\r\n\r\n%s' "$name" "${#body}" "$body"
}

SESSION="$D/session.bin"
{
    frame '{"jsonrpc":"2.0","id":1,"method":"initialize","params":{}}'
    frame '{"jsonrpc":"2.0","method":"initialized","params":{}}'
    frame '{"jsonrpc":"2.0","method":"textDocument/didOpen","params":{"textDocument":{"uri":"'"$BROKEN_URI"'"}}}'
    frame '{"jsonrpc":"2.0","method":"textDocument/didOpen","params":{"textDocument":{"uri":"'"$CLEAN_URI"'"}}}'
    # didSave with UNCHANGED bytes: coalesced — no recompile, no publish, so the
    # expected frame count below does NOT grow by this line.
    frame '{"jsonrpc":"2.0","method":"textDocument/didSave","params":{"textDocument":{"uri":"'"$CLEAN_URI"'"}}}'
    frame '{"jsonrpc":"2.0","method":"textDocument/didClose","params":{"textDocument":{"uri":"'"$BROKEN_URI"'"}}}'
    frame '{"jsonrpc":"2.0","id":9,"method":"no/suchMethod","params":{}}'
    # navigation over navfix.fly
    NAV_URI="file://$DIRABS/navfix/navfix.fly"
    NTD='"textDocument":{"uri":"'"$NAV_URI"'"}'
    frame '{"jsonrpc":"2.0","method":"textDocument/didOpen","params":{'"$NTD"'}}'
    frame '{"jsonrpc":"2.0","id":20,"method":"textDocument/definition","params":{'"$NTD"',"position":{"line":8,"character":17}}}'
    frame '{"jsonrpc":"2.0","id":21,"method":"textDocument/hover","params":{'"$NTD"',"position":{"line":8,"character":17}}}'
    frame '{"jsonrpc":"2.0","id":22,"method":"textDocument/references","params":{'"$NTD"',"position":{"line":7,"character":8},"context":{"includeDeclaration":false}}}'
    frame '{"jsonrpc":"2.0","id":23,"method":"textDocument/documentSymbol","params":{'"$NTD"'}}'
    frame '{"jsonrpc":"2.0","id":24,"method":"textDocument/foldingRange","params":{'"$NTD"'}}'
    frame '{"jsonrpc":"2.0","id":25,"method":"textDocument/completion","params":{'"$NTD"',"position":{"line":9,"character":4}}}'
    frame '{"jsonrpc":"2.0","id":26,"method":"textDocument/signatureHelp","params":{'"$NTD"',"position":{"line":8,"character":24}}}'
    frame '{"jsonrpc":"2.0","id":27,"method":"textDocument/semanticTokens/full","params":{'"$NTD"'}}'
    frame '{"jsonrpc":"2.0","id":28,"method":"workspace/symbol","params":{"query":"square"}}'
    frame '{"jsonrpc":"2.0","id":29,"method":"textDocument/typeDefinition","params":{'"$NTD"',"position":{"line":10,"character":10}}}'
    frame '{"jsonrpc":"2.0","id":30,"method":"textDocument/inlayHint","params":{'"$NTD"',"range":{"start":{"line":0,"character":0},"end":{"line":50,"character":0}}}}'
    frame '{"jsonrpc":"2.0","id":31,"method":"textDocument/implementation","params":{'"$NTD"',"position":{"line":8,"character":17}}}'
    frame '{"jsonrpc":"2.0","id":32,"method":"textDocument/references","params":{'"$NTD"',"position":{"line":7,"character":8},"context":{"includeDeclaration":true}}}'
    frame '{"jsonrpc":"2.0","id":33,"method":"textDocument/documentHighlight","params":{'"$NTD"',"position":{"line":7,"character":8}}}'
    frame '{"jsonrpc":"2.0","id":34,"method":"textDocument/documentLink","params":{'"$NTD"'}}'
    # UTF-16 columns (utf.fly, line 7: `    string s = str.concat("<e-grave><e-grave>", name())`)
    UTD='"textDocument":{"uri":"'"file://$DIRABS/utf/utf.fly"'"}'
    frame '{"jsonrpc":"2.0","method":"textDocument/didOpen","params":{'"$UTD"'}}'
    frame '{"jsonrpc":"2.0","id":35,"method":"textDocument/definition","params":{'"$UTD"',"position":{"line":7,"character":32}}}'
    frame '{"jsonrpc":"2.0","id":36,"method":"textDocument/references","params":{'"$UTD"',"position":{"line":7,"character":32},"context":{"includeDeclaration":false}}}'
    # the transport: a body that is not JSON, a header in lower case
    frame '{this is not json'
    frame '{"jsonrpc":"2.0","id":37,"method":"no/suchMethod","params":{}}' 'content-length: '
    # receiver typing: a method call and a field access
    frame '{"jsonrpc":"2.0","id":40,"method":"textDocument/definition","params":{'"$NTD"',"position":{"line":11,"character":15}}}'
    frame '{"jsonrpc":"2.0","id":41,"method":"textDocument/hover","params":{'"$NTD"',"position":{"line":11,"character":15}}}'
    frame '{"jsonrpc":"2.0","id":42,"method":"textDocument/definition","params":{'"$NTD"',"position":{"line":12,"character":15}}}'
    frame '{"jsonrpc":"2.0","id":43,"method":"textDocument/hover","params":{'"$NTD"',"position":{"line":12,"character":15}}}'
    # programs of one project, each opened in turn (fly-lang/fly#282)
    for prog in examples/one/main.fly examples/two/main.fly examples/one/part/twice.fly src/main.fly Manifest.fly; do
        frame '{"jsonrpc":"2.0","method":"textDocument/didOpen","params":{"textDocument":{"uri":"'"file://$DIRABS/progs/$prog"'"}}}'
    done
    frame '{"jsonrpc":"2.0","method":"textDocument/didOpen","params":{"textDocument":{"uri":"'"file://$DIRABS/badmf/Manifest.fly"'"}}}'
    frame '{"jsonrpc":"2.0","id":2,"method":"shutdown"}'
    frame '{"jsonrpc":"2.0","id":50,"method":"textDocument/hover","params":{'"$NTD"',"position":{"line":8,"character":17}}}'
    frame '{"jsonrpc":"2.0","method":"exit"}'
} > "$SESSION"

OUT="$D/out.bin"
# the options an editor adds by itself (fly-lang/fly#460)
with_timeout 120 "$EXE" --stdio --clientProcessId=1 < "$SESSION" > "$OUT"
RC=$?

failed=0
check() {  # check <0|1> <label>
    if [ "$1" -eq 1 ]; then echo "  ok    $2"; else echo "  FAIL  $2"; failed=1; fi
}

check "$([ $RC -eq 0 ] && echo 1 || echo 0)" "process exited 0"
# initialize + 4 publishDiagnostics + -32601 + 16 nav responses + the 4 programs
# of progs/ and its manifest (one publish each) + the manifest of badmf/ +
# shutdown = 29; then 3 more nav responses (32-34), utf.fly's publish and its 2
# responses, -32700, the lower-case request and the request after shutdown = 38.
FRAMES=$(grep -o 'Content-Length' "$OUT" | wc -l)
check "$([ "$FRAMES" -eq 38 ] && echo 1 || echo 0)" "38 framed messages (got $FRAMES)"
CRLF=$(od -An -tx1 "$OUT" | tr -d ' \n' | grep -o '0d0a0d0a' | wc -l)
check "$([ "$CRLF" -eq 38 ] && echo 1 || echo 0)" "frame terminators are real CRLFCRLF (got $CRLF)"
# msg <id> - the one response with that id. A body starts the line after its
# header's blank line and runs up to the next header (portable: no \n in sed).
msg() {
    tr -d '\r' < "$OUT" | grep "^{\"jsonrpc\":\"2.0\",\"id\":$1," | sed 's/Content-Length: [0-9]*$//'
}
check "$(grep -q '"id":1' "$OUT" && grep -q '"textDocumentSync":{' "$OUT" && grep -q '"save":true' "$OUT" && echo 1 || echo 0)" "initialize answered with sync-object capabilities (save enabled)"
check "$(grep -q '"serverInfo"' "$OUT" && echo 1 || echo 0)" "serverInfo present"
check "$(grep -q 'undefinedFunction' "$OUT" && echo 1 || echo 0)" "sema diagnostic published for the broken file"
check "$(grep -q "$CLEAN_URI\",\"diagnostics\":\[\]" "$OUT" && echo 1 || echo 0)" "clean file published an empty list"
BOPEN=$(grep -o "$BROKEN_URI" "$OUT" | wc -l)
check "$([ "$BOPEN" -ge 2 ] && echo 1 || echo 0)" "broken file published twice (diagnostics, then the didClose clear)"
check "$(grep -q '\-32601' "$OUT" && echo 1 || echo 0)" "unknown request answered -32601"
check "$(grep -q '"id":2,"result":null' "$OUT" && echo 1 || echo 0)" "shutdown answered null"
# programs of one project: each published once, clean, and nothing about another
for prog in examples/one/main.fly examples/two/main.fly examples/one/part/twice.fly src/main.fly Manifest.fly; do
    PN=$(grep -o "file://$DIRABS/progs/$prog" "$OUT" | wc -l)
    check "$([ "$PN" -eq 1 ] && grep -q "file://$DIRABS/progs/$prog\",\"diagnostics\":\[\]" "$OUT" && echo 1 || echo 0)" "progs/$prog is analysed on its own: one publish, no diagnostic"
done
check "$(grep -q 'already defined' "$OUT" && echo 0 || echo 1)" "no program reports the main of another"
# a manifest is checked against the schema as `fly build` reads it (fly-lang/fly#299)
BADMF=$(grep -a -o 'badmf/Manifest.fly[^C]*' "$OUT" | head -1)
check "$(echo "$BADMF" | grep -q "unknown field 'srcDir' in a target" && echo "$BADMF" | grep -q '"line":2,"character":24' && echo 1 || echo 0)" "a manifest field the schema does not have is published where it is written"
# navigation — each response carries its id, so a per-id grep pins the payload.
# character 4 (0-based) = column 5 = the NAME `square` in "int square(...)".
# It used to be character 0 — the return type — because a declaration node's
# location is where the declaration starts; nameLoc points at the identifier.
check "$(grep -q '"id":20,"result":{"uri".*"line":2,"character":4' "$OUT" && echo 1 || echo 0)" "definition of square() lands on the NAME, not the return type"
check "$(grep -q 'int square(const int n' "$OUT" && echo 1 || echo 0)" "hover shows the resolved signature"
check "$(msg 22 | grep -q '"line":7,"character":8' && echo 0 || echo 1)" "references of base without the declaration: no declaration"
check "$(msg 22 | grep -q '"line":8,"character":24' && echo 1 || echo 0)" "references of base without the declaration: the use"
check "$([ "$(msg 32 | grep -o '"line":7,"character":8' | wc -l)" -eq 1 ] && msg 32 | grep -q '"line":8,"character":24' && echo 1 || echo 0)" "references of base with the declaration: declared once, and the use"
check "$(msg 33 | grep -q '"line":8,"character":24' && msg 33 | grep -q '"kind":2' && echo 1 || echo 0)" "documentHighlight marks the uses of base"
check "$(msg 34 | grep -q '"id":34,"result":\[' && echo 1 || echo 0)" "documentLink answers a list"
check "$(msg 35 | grep -q '"line":2,"character":7' && echo 1 || echo 0)" "definition from a UTF-16 column after a non-ASCII letter lands on name()"
check "$(msg 36 | grep -q '"start":{"line":7,"character":32},"end":{"line":7,"character":36}' && echo 1 || echo 0)" "a use after a non-ASCII letter is sent in UTF-16 characters"
check "$(grep -q '"id":null,"error":{"code":-32700' "$OUT" && echo 1 || echo 0)" "a body that is not JSON answered -32700 with a null id"
check "$(grep -q '"id":37,"error":{"code":-32601' "$OUT" && echo 1 || echo 0)" "a header in lower case is read"
check "$(grep -q '"id":50,"error":{"code":-32600' "$OUT" && echo 1 || echo 0)" "a request after shutdown answered -32600"
check "$(grep -q '"name":"square","kind":12' "$OUT" && echo 1 || echo 0)" "documentSymbol lists square as a function"
check "$(grep -q '"startLine":2,"endLine":3' "$OUT" && echo 1 || echo 0)" "foldingRange folds the square body"
check "$(grep -q '"label":"base"' "$OUT" && echo 1 || echo 0)" "completion offers locals"
check "$(grep -q '"id":26,"result":{"signatures".*"activeParameter":0' "$OUT" && echo 1 || echo 0)" "signatureHelp shows the call signature"
check "$(grep -q '"id":27,"result":{"data":\[[0-9]' "$OUT" && echo 1 || echo 0)" "semanticTokens returns a non-empty data array"
check "$(grep -q '"id":28,"result":\[{"name":"square"' "$OUT" && echo 1 || echo 0)" "workspace/symbol finds square"
check "$(grep -q '"id":29,"result":{"uri".*"line":15' "$OUT" && echo 1 || echo 0)" "typeDefinition of a Point variable lands on class Point"
check "$(grep -q '"id":30,"result":\[.*"label":"n:"' "$OUT" && echo 1 || echo 0)" "inlayHint names the square() argument"
check "$(msg 31 | grep -q '"line":2,"character":4' && echo 1 || echo 0)" "implementation of a function is its declaration"
check "$(grep -q '"id":40,"result":{"uri".*"line":18' "$OUT" && echo 1 || echo 0)" "definition of p.getX() lands on the method (receiver typed)"
check "$(grep -q '"id":41,"result".*int getX(' "$OUT" && echo 1 || echo 0)" "hover on a method shows its signature"
check "$(grep -q '"id":42,"result":{"uri".*"line":16' "$OUT" && echo 1 || echo 0)" "definition of p.x lands on the field"
check "$(grep -q '(field) int x' "$OUT" && echo 1 || echo 0)" "hover on a field shows (field) type name"

# exit without shutdown: the process exits 1 (LSP 3.17)
{
    frame '{"jsonrpc":"2.0","id":1,"method":"initialize","params":{}}'
    frame '{"jsonrpc":"2.0","method":"exit"}'
} > "$D/session2.bin"
with_timeout 60 "$EXE" < "$D/session2.bin" > /dev/null
RC2=$?
check "$([ $RC2 -eq 1 ] && echo 1 || echo 0)" "exit without shutdown exits 1 (got $RC2)"

if [ "$failed" -ne 0 ]; then echo "test_lsp: FAILED"; exit 1; fi
echo "test_lsp: all checks passed"
exit 0
