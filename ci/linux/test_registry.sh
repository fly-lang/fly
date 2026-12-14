#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_registry.sh - end-to-end test of fly-registry over real HTTP.
# Mirror of ci/windows/test_registry.ps1; see that file for the walkthrough.
#
# One server run per request (--once); the storage directory carries state, so
# publish -> list -> download is a real sequence rather than isolated checks.
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."
. ci/linux/platform.sh

STAGE="${STAGE:-2}"
EXE=".fly/bootstrap/stage$STAGE/bin/fly-registry"
[ -x "$EXE" ] || { echo "error: '$EXE' not found - run ci/linux/stage2.sh first."; exit 1; }
EXE="$(cd "$(dirname "$EXE")" && pwd)/$(basename "$EXE")"

FIX="tools/registry/test/fixtures/regpkg.tar.gz"
[ -f "$FIX" ] || { echo "error: fixture '$FIX' not found."; exit 1; }
FIXABS="$(cd "$(dirname "$FIX")" && pwd)/$(basename "$FIX")"

D=".fly/bootstrap/stage$STAGE/registry_test"
rm -rf "$D"; mkdir -p "$D"
STORAGE="$(cd "$D" && pwd)"
TOKEN="secret-token"
HOST=127.0.0.1
TMP="$D/tmp"; mkdir -p "$TMP"

failed=0
check() { if [ "$1" -eq 1 ]; then echo "  ok    $2"; else echo "  FAIL  $2"; failed=1; fi; }

# serve_one <request-file> <response-file> — run the server for a single
# request and capture the raw response bytes.
serve_one() {
    local reqf="$1" respf="$2"
    local outf="$TMP/server.out"
    rm -f "$outf"
    "$EXE" --storage "$STORAGE" --host "$HOST" --port 0 --token "$TOKEN" --once > "$outf" 2>&1 &
    local pid=$!
    local port=0 tries=0
    while [ "$port" -eq 0 ] && [ "$tries" -lt 200 ]; do
        port=$(grep -oE 'ready[[:space:]]*:[[:space:]]*port[[:space:]]+[0-9]+' "$outf" 2>/dev/null | grep -oE '[0-9]+$' || echo 0)
        [ -z "$port" ] && port=0
        [ "$port" -eq 0 ] && sleep 0.05
        tries=$((tries+1))
    done
    if [ "$port" -eq 0 ]; then kill "$pid" 2>/dev/null; echo "  FAIL  server never reported a port"; failed=1; return 1; fi
    # nc talks raw bytes both ways. Debian's netcat needs -q1 to close after EOF
    # on stdin; macOS's has no -q, and needs none: the request says
    # `Connection: close`, so nc exits when the server closes. If nc fails, the
    # --once server never gets its request: kill it rather than wait forever.
    local ncq="-q1"
    [ "$(uname -s)" = "Darwin" ] && ncq=""
    if ! nc $ncq 127.0.0.1 "$port" < "$reqf" > "$respf"; then
        kill "$pid" 2>/dev/null
    fi
    wait "$pid" 2>/dev/null
    return 0
}

# build_request <method> <path> <auth|-> <bodyfile|-> <outfile>
build_request() {
    local method="$1" path="$2" auth="$3" bodyf="$4" outf="$5"
    { printf '%s %s HTTP/1.1\r\n' "$method" "$path"
      printf 'Host: 127.0.0.1\r\n'
      printf 'Connection: close\r\n'
      [ "$auth" != "-" ] && printf 'Authorization: Bearer %s\r\n' "$auth"
      if [ "$bodyf" != "-" ]; then printf 'Content-Length: %d\r\n' "$(wc -c < "$bodyf")"; fi
      printf '\r\n'
      [ "$bodyf" != "-" ] && cat "$bodyf"
    } > "$outf"
}

# body_of <response-file> <out-body-file> — the body, taken as the LAST
# Content-Length bytes. Splitting on the blank line instead would need a
# binary-safe search for "\r\n\r\n", and `grep -abo` cannot do that: it treats
# the newlines inside the pattern as line separators and reports offsets that
# land mid-header. The length the server itself declared is exact and needs no
# scanning.
body_of() {
    local cl
    # -a: the response body is binary, and without it grep prints
    # "binary file matches" instead of the header line.
    cl=$(tr -d '\r' < "$1" | grep -a -m1 -i '^Content-Length:' | sed 's/[^0-9]//g')
    if [ -z "$cl" ] || [ "$cl" -eq 0 ]; then : > "$2"; return; fi
    tail -c "$cl" "$1" > "$2"
}

REQ="$TMP/req.bin"; RESP="$TMP/resp.bin"; BODY="$TMP/body.bin"

# 1. list versions on an empty registry
build_request GET /v1/mypkg - - "$REQ"; serve_one "$REQ" "$RESP"
check "$(head -c 32 "$RESP" | grep -q '404' && echo 1 || echo 0)" "GET an unknown package answers 404"

# 2. publish WITHOUT the token: refused from the headers alone, the body never comes
printf 'POST /v1/mypkg/1.0.0 HTTP/1.1\r\nHost: x\r\nContent-Length: 50000000\r\n\r\n' > "$REQ"; serve_one "$REQ" "$RESP"
check "$(head -c 32 "$RESP" | grep -q '401' && echo 1 || echo 0)" "a POST without the token is refused before its body"
build_request POST /v1/mypkg/1.0.0 - "$FIXABS" "$REQ"; serve_one "$REQ" "$RESP"
check "$(head -c 32 "$RESP" | grep -q '401' && echo 1 || echo 0)" "POST without a Bearer token answers 401"

# 3. publish WITH the token
build_request POST /v1/mypkg/1.0.0 "$TOKEN" "$FIXABS" "$REQ"; serve_one "$REQ" "$RESP"
check "$(head -c 32 "$RESP" | grep -q '201' && echo 1 || echo 0)" "POST with the Bearer token answers 201"
check "$([ -f "$STORAGE/mypkg/1.0.0.tar.gz" ] && echo 1 || echo 0)" "the tarball is stored under <storage>/<name>/<version>.tar.gz"
check "$([ -f "$STORAGE/mypkg/1.0.0/Manifest.fly" ] && echo 1 || echo 0)" "Manifest.fly was extracted in-process at publish"

# 4. list versions
build_request GET /v1/mypkg - - "$REQ"; serve_one "$REQ" "$RESP"; body_of "$RESP" "$BODY"
check "$([ "$(cat "$BODY")" = '["1.0.0"]' ] && echo 1 || echo 0)" "GET /v1/mypkg lists the version (got $(cat "$BODY"))"

# 5. metadata
build_request GET /v1/mypkg/1.0.0 - - "$REQ"; serve_one "$REQ" "$RESP"; body_of "$RESP" "$BODY"
check "$(grep -q 'name = "mypkg"' "$BODY" && echo 1 || echo 0)" "GET metadata returns the Manifest.fly content"

# 6. download - byte-exact round trip of a BINARY payload
build_request GET /v1/mypkg/1.0.0/download - - "$REQ"; serve_one "$REQ" "$RESP"; body_of "$RESP" "$BODY"
check "$(cmp -s "$BODY" "$FIXABS" && echo 1 || echo 0)" "download returns the tarball byte-for-byte ($(wc -c < "$BODY")/$(wc -c < "$FIXABS") bytes)"

# 7. search
build_request GET '/v1/search?q=my' - - "$REQ"; serve_one "$REQ" "$RESP"; body_of "$RESP" "$BODY"
check "$([ "$(cat "$BODY")" = '["mypkg"]' ] && echo 1 || echo 0)" "search finds the package (got $(cat "$BODY"))"

# 8. path traversal
build_request GET '/v1/..%2f..%2fetc' - - "$REQ"; serve_one "$REQ" "$RESP"
check "$(head -c 32 "$RESP" | grep -q '400' && echo 1 || echo 0)" "a path-traversal name is rejected with 400"

# 9. a non-gzip body is refused rather than stored
printf 'this is not a gzip archive at all' > "$TMP/junk.bin"
build_request POST /v1/other/9.9.9 "$TOKEN" "$TMP/junk.bin" "$REQ"; serve_one "$REQ" "$RESP"
check "$(head -c 32 "$RESP" | grep -q '400' && echo 1 || echo 0)" "a non-gzip publish body is rejected with 400"
check "$([ ! -f "$STORAGE/other/9.9.9.tar.gz" ] && echo 1 || echo 0)" "the rejected upload left nothing on disk"

# 9b. a command line it cannot read stops it before it listens, and the message
# names the option (fly-lang/fly#460)
refuses() {
    want="$1"; shift
    with_timeout 10 "$EXE" "$@" > /dev/null 2> "$TMP/refused.err"
    rc=$?
    check "$([ $rc -eq 1 ] && grep -qF -- "$want" "$TMP/refused.err" && echo 1 || echo 0)" "fly-registry $* stops: $(head -1 "$TMP/refused.err")"
}
refuses "unknown option '--prot'" --prot 8080
refuses "option '--port' needs a value" --port
refuses "option '--port' needs a number" --port abc
refuses "option '--max-upload' needs a number" --max-upload 0
refuses "option '--once' takes no value" --once=1
refuses "unexpected argument '8080'" 8080

# 10. a project fetches its dependency from the registry (fly-lang/fly#300).
# The registry holds mypkg 1.0.0 and, published here, the free version
# 1.0.0-RC1. A project names the registry in its manifest (`registries`, and
# `registry` for the dependencies that name none) and `fly lock` resolves:
# `^1.0` takes 1.0.0 - an operator never selects a free version - and
# `1.0.0-RC1`, written in full, takes that one.
build_request POST /v1/mypkg/1.0.0-RC1 "$TOKEN" "$FIXABS" "$REQ"; serve_one "$REQ" "$RESP"
check "$(head -c 32 "$RESP" | grep -q '201' && echo 1 || echo 0)" "a free version (1.0.0-RC1) is published"

# 10a. with no token, a server the network reaches takes no uploads
HOST=0.0.0.0; KEEP="$TOKEN"; TOKEN=""
build_request POST /v1/mypkg/3.0.0 - "$FIXABS" "$REQ"; serve_one "$REQ" "$RESP"
check "$(head -c 32 "$RESP" | grep -q '403' && echo 1 || echo 0)" "with no token, an upload from the network is refused"
HOST=127.0.0.1; TOKEN="$KEEP"

FLYBIN="$(dirname "$EXE")/fly"
SRVOUT="$TMP/serve.out"
"$EXE" --storage "$STORAGE" --host 127.0.0.1 --port 0 --token "$TOKEN" > "$SRVOUT" 2>&1 &
SRV=$!
PORT=0; tries=0
while [ "$PORT" -eq 0 ] && [ "$tries" -lt 200 ]; do
    PORT=$(grep -oE 'ready[[:space:]]*:[[:space:]]*port[[:space:]]+[0-9]+' "$SRVOUT" 2>/dev/null | grep -oE '[0-9]+$' || echo 0)
    [ -z "$PORT" ] && PORT=0
    [ "$PORT" -eq 0 ] && sleep 0.05
    tries=$((tries+1))
done
check "$([ "$PORT" -ne 0 ] && echo 1 || echo 0)" "the registry serves on a port ($PORT)"

# 10b. uploads of one version at once, each its own file (the time in the gzip
# header differs): one is published, the others are told it is there already
if [ "$PORT" -ne 0 ]; then
    ncq="-q1"; [ "$(uname -s)" = "Darwin" ] && ncq=""
    ups=""
    for i in 1 2 3 4 5 6; do
        cp "$FIXABS" "$TMP/up$i.tgz"
        printf "\\$i" | dd of="$TMP/up$i.tgz" bs=1 seek=4 conv=notrunc 2>/dev/null
        build_request POST /v1/race/1.0.0 "$TOKEN" "$TMP/up$i.tgz" "$TMP/up$i.req"
        nc $ncq 127.0.0.1 "$PORT" < "$TMP/up$i.req" > "$TMP/up$i.resp" &
        ups="$ups $!"
    done
    wait $ups
    won=0; lost=0; winner=""
    for i in 1 2 3 4 5 6; do
        case "$(head -c 12 "$TMP/up$i.resp")" in
            *201) won=$((won+1)); winner="$TMP/up$i.tgz" ;;
            *409) lost=$((lost+1)) ;;
        esac
    done
    check "$([ $won -eq 1 ] && [ $lost -eq 5 ] && cmp -s "$winner" "$STORAGE/race/1.0.0.tar.gz" && echo 1 || echo 0)" "of 6 uploads of one version at once, one is published ($won) and 5 answer 409 ($lost)"
fi

# lock_with <dir> <requirement> — a project whose one dependency is mypkg
lock_with() {
    mkdir -p "$D/$1"
    cat > "$D/$1/Manifest.fly" << EOF
class Consumer : fly.meta.Manifest {
    string name = "consumer"
    string version = "0.1.0"
    Registry[] registries = { { name = "local", url = "http://127.0.0.1:$PORT" } }
    string registry = "local"
    Dependency[] dependencies = { new Dependency("mypkg", "$2") }
    Target[] targets = { { name = "consumer", srcDirs = { "src" } } }
}
EOF
    mkdir -p "$D/$1/src"
    cat > "$D/$1/src/main.fly" << 'EOF'
import fly.os.io
import mypkg

void main() {
    io.printLn("mypkg answers {mypkg.answer()}")
}
EOF
    (cd "$D/$1" && FLYLANG_CACHE="$STORAGE/cache_$1" "$FLYBIN" lock > lock.log 2>&1)
}
# build_in <dir> — fly build of that project, with its own cache
build_in() {
    (cd "$D/$1" && FLYLANG_CACHE="$STORAGE/cache_$1" "$FLYBIN" build > build.log 2>&1)
}
if [ "$PORT" -ne 0 ]; then
    lock_with consumer '^1.0'; lrc=$?
    check "$([ $lrc -eq 0 ] && [ -f "$D/consumer/Lock.fly" ] && echo 1 || echo 0)" "fly lock resolves a dependency from the project's registry ($(tail -1 "$D/consumer/lock.log"))"
    check "$(grep -q '"mypkg"' "$D/consumer/Lock.fly" 2>/dev/null && grep -q '"1.0.0"' "$D/consumer/Lock.fly" && ! grep -q 'RC1' "$D/consumer/Lock.fly" && echo 1 || echo 0)" "^1.0 locks mypkg 1.0.0, never the free 1.0.0-RC1"
    check "$(find "$STORAGE/cache_consumer" -name Manifest.fly 2>/dev/null | grep -q . && echo 1 || echo 0)" "the package is unpacked in the cache"
    lock_with consumer_rc '1.0.0-RC1'; lrc=$?
    check "$([ $lrc -eq 0 ] && grep -q '"1.0.0-RC1"' "$D/consumer_rc/Lock.fly" 2>/dev/null && echo 1 || echo 0)" "a free version is had by writing it in full ($(tail -1 "$D/consumer_rc/lock.log"))"
    lock_with consumer_none '^7.0'; lrc=$?
    check "$([ $lrc -ne 0 ] && grep -q 'no version of mypkg satisfies' "$D/consumer_none/lock.log" && echo 1 || echo 0)" "a requirement no version satisfies is an error"

    # 11. the build uses the dependency (fly-lang/fly#301): `fly build` builds
    # mypkg as a library from its own manifest, under the project's output, and
    # the program that imports it links it and runs.
    build_in consumer; brc=$?
    check "$([ $brc -eq 0 ] && echo 1 || echo 0)" "fly build of a project with a registry dependency ($(tail -1 "$D/consumer/build.log"))"
    check "$(ls "$D/consumer/.fly/debug/deps/mypkg" 2>/dev/null | grep -q 'mypkg' && echo 1 || echo 0)" "the dependency is built under the project's output (target/debug/deps/mypkg)"
    cr="$("$D/consumer/.fly/debug/consumer" 2>&1 || true)"
    check "$([ "$cr" = "mypkg answers 42" ] && echo 1 || echo 0)" "the program calls a function of the dependency (printed: $cr)"
    build_in consumer; brc=$?
    check "$([ $brc -eq 0 ] && grep -q 'up-to-date consumer' "$D/consumer/build.log" && echo 1 || echo 0)" "a second build finds everything up to date"
    # with no Lock.fly the build resolves by itself and writes it
    lock_with consumer_fresh '^1.0'
    rm -f "$D/consumer_fresh/Lock.fly"; rm -rf "$STORAGE/cache_consumer_fresh"
    build_in consumer_fresh; brc=$?
    fr="$("$D/consumer_fresh/.fly/debug/consumer" 2>&1 || true)"
    check "$([ $brc -eq 0 ] && [ -f "$D/consumer_fresh/Lock.fly" ] && [ "$fr" = "mypkg answers 42" ] && echo 1 || echo 0)" "with no Lock.fly the build resolves, fetches and writes it ($(tail -1 "$D/consumer_fresh/build.log"))"
fi
kill "$SRV" 2>/dev/null; wait "$SRV" 2>/dev/null

# 12. more silent connections than the server may have open: it makes room, and a
# client that asks is answered
( ulimit -n 64; exec "$EXE" --storage "$STORAGE" --host 127.0.0.1 --port 0 --token "$TOKEN" ) > "$SRVOUT" 2>&1 &
SRV=$!
PORT=0; tries=0
while [ "$PORT" -eq 0 ] && [ "$tries" -lt 200 ]; do
    PORT=$(grep -oE 'ready[[:space:]]*:[[:space:]]*port[[:space:]]+[0-9]+' "$SRVOUT" 2>/dev/null | grep -oE '[0-9]+$' || echo 0)
    [ -z "$PORT" ] && PORT=0
    [ "$PORT" -eq 0 ] && sleep 0.05
    tries=$((tries+1))
done
if [ "$PORT" -ne 0 ]; then
    n=20
    while [ $n -lt 120 ]; do eval "exec $n<>/dev/tcp/127.0.0.1/$PORT" 2>/dev/null; n=$((n+1)); done
    sleep 1.2
    build_request GET '/v1/search?q=my' - - "$REQ"
    ncq="-q1"; [ "$(uname -s)" = "Darwin" ] && ncq=""
    with_timeout 15 nc $ncq 127.0.0.1 "$PORT" < "$REQ" > "$RESP"
    check "$(head -c 32 "$RESP" | grep -q '200' && echo 1 || echo 0)" "with 100 silent connections and room for 64, a request is answered"
    n=20
    while [ $n -lt 120 ]; do eval "exec $n>&-" 2>/dev/null; n=$((n+1)); done
else
    check 0 "the registry starts with room for 64 files"
fi
kill "$SRV" 2>/dev/null; wait "$SRV" 2>/dev/null

if [ "$failed" -ne 0 ]; then echo "test_registry: FAILED"; exit 1; fi
echo "test_registry: all checks passed"
exit 0
