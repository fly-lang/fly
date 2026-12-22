#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_stop.sh - a stop of the system reaches the program (fly-lang/fly#543).
# Mirror of ci/windows/test_stop.ps1; Linux and macOS.
#
# Every program under ci/stop_probes/<name>/ prints "ready" once it waits, then
# gets SIGTERM (`signals 2`: two of them, half a second apart); its `expect` file
# says how it must end (`exit 0`, or `exit killed`: ended by the signal, 143) and
# which lines its output holds, in that order (`out <line>`). `os linux` keeps a
# probe to Linux; `signals 0` sends nothing. The server probe gets SIGINT instead,
# as Ctrl+C sends it; job control is on, so a background program does not start
# with SIGINT ignored.
#
# STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."
. ci/linux/platform.sh
set -m

STAGE="${STAGE:-2}"
FLY="${FLY:-.fly/bootstrap/stage$STAGE/bin/fly}"
[ -x "$FLY" ] || { echo "error: compiler '$FLY' not found."; exit 1; }
FLY="$(cd "$(dirname "$FLY")" && pwd)/$(basename "$FLY")"

OUT=".fly/bootstrap/test/stop"
mkdir -p "$OUT"

# field — the value of `key` in an expect file, "" when absent
field() {
    sed -n "s/^$2 //p" "$1" | head -n 1
}

failed=0
for probe in ci/stop_probes/*/; do
    name="$(basename "$probe")"
    expect="$probe/expect"
    os="$(field "$expect" os)"
    if [ "$os" = linux ] && is_macos; then
        echo "  skip  $name: $os only"
        continue
    fi
    dir="$OUT/$name"
    mkdir -p "$dir"
    exe="$dir/$name"
    rm -f "$exe"
    if ! "$FLY" --src-dir "$probe" -o "$name" --out-dir "$dir" > "$dir/compile.log" 2>&1 || [ ! -x "$exe" ]; then
        echo "  FAIL  $name (compile)"; tail -n 10 "$dir/compile.log"
        failed=$((failed + 1)); continue
    fi

    sig=TERM
    [ "$name" = server ] && sig=INT
    signals="$(field "$expect" signals)"
    "$exe" > "$dir/stdout.log" 2> "$dir/stderr.log" &
    pid=$!
    ready=0
    i=0
    while [ "$i" -lt 100 ] && [ "$ready" -eq 0 ]; do
        grep -q '^ready$' "$dir/stdout.log" 2> /dev/null && ready=1
        [ "$ready" -eq 0 ] && sleep 0.1
        i=$((i + 1))
    done
    k=0
    while [ "$k" -lt "$signals" ]; do
        kill "-$sig" "$pid" 2> /dev/null
        sleep 0.5
        k=$((k + 1))
    done
    # the probes end within 20 s on their own; a stuck one is ended here
    i=0
    while kill -0 "$pid" 2> /dev/null && [ "$i" -lt 300 ]; do
        sleep 0.1
        i=$((i + 1))
    done
    kill -KILL "$pid" 2> /dev/null
    wait "$pid"
    rc=$?

    want="$(field "$expect" exit)"
    ok=1
    if [ "$want" = killed ]; then
        [ "$rc" -eq 143 ] || ok=0
    else
        [ "$rc" -eq "$want" ] || ok=0
    fi
    # the lines, in order
    rest="$dir/rest.log"
    cp "$dir/stdout.log" "$rest"
    while IFS= read -r line; do
        case "$line" in
            "out "*) ;;
            *) continue ;;
        esac
        text="${line#out }"
        at="$(grep -nxF -- "$text" "$rest" | head -n 1 | cut -d: -f1)"
        if [ -z "$at" ]; then
            ok=0
            echo "        missing: $text"
            break
        fi
        tail -n "+$((at + 1))" "$rest" > "$rest.next"
        mv "$rest.next" "$rest"
    done < "$expect"

    if [ "$ok" -eq 1 ]; then
        echo "  ok    $name: exit $rc"
    else
        echo "  FAIL  $name: exit $rc, expected $want (ready=$ready)"
        sed 's/^/        out: /' "$dir/stdout.log" | tail -n 5
        sed 's/^/        err: /' "$dir/stderr.log" | tail -n 5
        failed=$((failed + 1))
    fi
done

if [ "$failed" -gt 0 ]; then echo "test_stop: $failed probe(s) failed"; exit 1; fi
echo "test_stop: every probe stopped as asked"
exit 0
