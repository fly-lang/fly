#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_hardening.sh - the programs Fly produces carry the protections of the
# operating system (fly-lang/fly#320). Mirror of ci/windows/test_hardening.ps1.
#
# Reads the headers of a program built by the compiler under test and of the
# executables and libraries it ships (fly, fly-lsp, fly-registry, and in lib/
# the compiler library and the shared runtime: fly-lang/fly#354).
#   Linux (readelf):
#     ELF type DYN        position independent (PIE): ASLR moves the program too;
#     GNU_RELRO + BIND_NOW full RELRO: every symbol bound at start-up, the GOT
#                         then read-only;
#     GNU_STACK not E     the stack is never executable;
#     no TEXTREL          no relocation writes into the code.
#   macOS (otool):
#     PIE                 the Mach-O flag;
#     no ALLOW_STACK_EXECUTION.
#   Both: every function the compiler defines carries the stack probe
#   ("probe-stack"="inline-asm" in the IR): a frame over a page touches each page
#   as it grows, so it cannot jump the guard page (stack clash).
#
# STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."
. ./ci/linux/platform.sh

STAGE="${STAGE:-2}"
FLY="${FLY:-.fly/bootstrap/stage$STAGE/bin/fly}"
[ -x "$FLY" ] || { echo "error: compiler '$FLY' not found."; exit 1; }
FLY="$(cd "$(dirname "$FLY")" && pwd)/$(basename "$FLY")"
BIN="$(dirname "$FLY")"

OUT="$(mktemp -d "${TMPDIR:-/tmp}/fly_hardening.XXXXXX")"
trap 'rm -rf "$OUT"' EXIT
mkdir -p "$OUT/src"
printf 'import fly.os.io\n\nvoid main() {\n    io.printLn("hardened")\n}\n' > "$OUT/src/main.fly"
"$FLY" --src-dir "$OUT/src" -o hello --out-dir "$OUT" || { echo "error: the probe program does not compile"; exit 1; }
"$FLY" --src-dir "$OUT/src" --emit-ll -o hello.ll --out-dir "$OUT" || { echo "error: the probe program does not emit IR"; exit 1; }

failed=0
targets="$OUT/hello"
for t in fly fly-lsp fly-registry; do
    [ -x "$BIN/$t" ] && targets="$targets $BIN/$t"
done
for t in "$BIN"/../lib/fly_compiler.* "$BIN"/../lib/libfly_runtime.*; do
    [ -f "$t" ] && targets="$targets $t"
done

for t in $targets; do
    name="$(basename "$t")"
    miss=""
    if is_macos; then
        hdr="$(otool -hv "$t")"
        # a dylib is position independent by its type: MH_PIE is an executable's flag
        case "$name" in
            *.dylib) ;;
            *) echo "$hdr" | grep -q ' PIE' || miss="$miss PIE" ;;
        esac
        echo "$hdr" | grep -q 'ALLOW_STACK_EXECUTION' && miss="$miss non-executable-stack"
    else
        readelf -hW "$t" | grep -q 'Type:[[:space:]]*DYN' || miss="$miss PIE"
        progs="$(readelf -lW "$t")"
        echo "$progs" | grep -q 'GNU_RELRO' || miss="$miss RELRO"
        stack="$(echo "$progs" | grep 'GNU_STACK')"
        if [ -z "$stack" ] || echo "$stack" | grep -q 'RWE'; then
            miss="$miss non-executable-stack"
        fi
        dyn="$(readelf -dW "$t")"
        echo "$dyn" | grep -Eq 'BIND_NOW|FLAGS_1.*NOW' || miss="$miss BIND_NOW"
        echo "$dyn" | grep -q 'TEXTREL' && miss="$miss no-TEXTREL"
    fi
    if [ -z "$miss" ]; then
        echo "  ok    $name"
    else
        echo "  FAIL  $name  missing:$miss"
        failed=$((failed + 1))
    fi
done

if grep -q '"probe-stack"="inline-asm"' "$OUT/hello.ll"; then
    echo "  ok    stack probes in the generated code"
else
    echo "  FAIL  no \"probe-stack\"=\"inline-asm\" in the generated code"
    failed=$((failed + 1))
fi

if [ "$failed" -ne 0 ]; then
    echo "test_hardening: $failed check(s) failed"
    exit 1
fi
echo "test_hardening: hardened"
exit 0
