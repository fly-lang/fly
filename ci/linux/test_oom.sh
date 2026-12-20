#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_oom.sh - a failed allocation stops the program with "fatal error: out of
# memory" and exit code 134 (fly-lang/fly#359). Mirror of ci/windows/test_oom.ps1.
#
# Every program under ci/oom_probes/<name>/ allocates through one path until the
# memory runs out: a string (the generated code's malloc), objects (the object
# heap and its system-malloc fallback), a container (the std's mem_realloc). Each
# is compiled by the compiler under test, with the options its `flags` file
# lists, and run with its address space capped at LIMIT_KB (ulimit -v), so the
# system allocator answers null long before the machine runs short. A probe passes when it exits with 134 and one stderr line
# is exactly "fatal error: out of memory".
#
# The cap also keeps the object heap from reserving its region: the objects then
# come from the system allocator, the fallback path. The probes are bounded (a
# few GB), so a missing cap ends them with exit 0 - a failure.
# macOS does not enforce an address-space limit: the probes are skipped there. A
# size the system can never give (fly.mem.alloc of 4 EiB, a sized array too
# large) needs no limit: conformance/suites/traps checks it on every platform.
#
# The TLS probe (flags --tls, fly-lang/fly#363) is only built here: OpenSSL
# reaches its one allocation after a handshake, which the probe cannot run. The
# link proves the backend reaches the runtime's out-of-memory stop without
# defining a symbol the runtime defines. Where libssl has no development link
# (libssl.so, as on the CI runners and a bare Ubuntu) the run-time libraries
# libssl.so.3 and libcrypto.so.3 are linked through a scratch directory of
# links passed with -L; with neither, the probe is skipped.
#
# STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."
. ci/linux/platform.sh

if is_macos; then
    echo "test_oom: skipped - macOS does not enforce a memory limit on a process"
    exit 0
fi

STAGE="${STAGE:-2}"
FLY="${FLY:-.fly/bootstrap/stage$STAGE/bin/fly}"
[ -x "$FLY" ] || { echo "error: compiler '$FLY' not found."; exit 1; }
FLY="$(cd "$(dirname "$FLY")" && pwd)/$(basename "$FLY")"

LIMIT_KB=$((256 * 1024))
OUT=".fly/bootstrap/test/oom"
mkdir -p "$OUT"

failed=0
for probe in ci/oom_probes/*/; do
    name="$(basename "$probe")"
    dir="$OUT/$name"
    mkdir -p "$dir"
    exe="$dir/$name"
    rm -f "$exe"

    flags=""
    [ -f "$probe/flags" ] && flags="$(cat "$probe/flags")"
    tls=0
    case " $flags " in *" --tls "*) tls=1 ;; esac
    if [ "$tls" -eq 1 ] && ! ls /usr/lib/libssl.so /usr/lib/*/libssl.so /usr/lib64/libssl.so > /dev/null 2>&1; then
        ssl3="$(ls /usr/lib/libssl.so.3 /usr/lib/*/libssl.so.3 /usr/lib64/libssl.so.3 2> /dev/null | head -n 1)"
        crypto3="$(ls /usr/lib/libcrypto.so.3 /usr/lib/*/libcrypto.so.3 /usr/lib64/libcrypto.so.3 2> /dev/null | head -n 1)"
        if [ -z "$ssl3" ] || [ -z "$crypto3" ]; then
            echo "  skip  $name: no libssl for -lssl"
            continue
        fi
        mkdir -p "$dir/ssl"
        ln -sf "$ssl3" "$dir/ssl/libssl.so"
        ln -sf "$crypto3" "$dir/ssl/libcrypto.so"
        flags="$flags -L $(cd "$dir/ssl" && pwd)"
    fi

    # shellcheck disable=SC2086
    if ! "$FLY" $flags --src-dir "$probe" -o "$name" --out-dir "$dir" > "$dir/compile.log" 2>&1 || [ ! -x "$exe" ]; then
        echo "  FAIL  $name (compile)"; tail -n 10 "$dir/compile.log"
        failed=$((failed + 1)); continue
    fi
    if [ "$tls" -eq 1 ]; then
        echo "  ok    $name built with --tls"
        continue
    fi

    (ulimit -v "$LIMIT_KB" && exec "$exe") > "$dir/stdout.log" 2> "$dir/stderr.log"
    rc=$?
    if [ "$rc" -eq 134 ] && grep -qx 'fatal error: out of memory' "$dir/stderr.log"; then
        echo "  ok    $name stopped: out of memory, exit 134"
    else
        echo "  FAIL  $name exit $rc, expected 134 with 'fatal error: out of memory'"
        tail -n 3 "$dir/stderr.log" | sed 's/^/        /'
        failed=$((failed + 1))
    fi
done

if [ "$failed" -gt 0 ]; then echo "test_oom: $failed probe(s) failed"; exit 1; fi
echo "test_oom: every probe stopped as out of memory"
exit 0
