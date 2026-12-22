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
#     no TEXTREL          no relocation writes into the code;
#     x86 feature: IBT, SHSTK
#                         x86-64 only: the GNU property note of Intel CET
#                         (fly-lang/fly#358). The linker keeps it only when every
#                         input object carries it, so its presence proves the
#                         whole program was built for the shadow stack and with
#                         an endbr64 at every indirect target.
#     AArch64 feature: BTI, PAC
#                         aarch64 only: the GNU property note of BTI and PAC
#                         (fly-lang/fly#538), kept by the linker, as CET's, only
#                         when every input object carries it. Where the system's
#                         own inputs (glibc start files, compiler-rt) have no
#                         note, no program there can keep it: the instructions
#                         (paciasp, bti c) are checked instead;
#     shadow stack run    x86-64 only, when the CPU, kernel and glibc support it:
#                         the probe program and `fly` itself run with the shadow
#                         stack enforced (glibc tunable). Elsewhere it is skipped
#                         with a note: it cannot be observed there.
#     guarded pages run   aarch64 only, when the CPU has BTI: the loader maps the
#                         code of the probe program and of the shared runtime as
#                         guarded pages (VmFlags "bt" in /proc/<pid>/smaps).
#   Both processors: --no-cf-protection builds a program without the property,
#   and the switches it replaced (--no-cet, --no-guard-cf) are refused.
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

# aarch64: the linker keeps the BTI/PAC note only when every input carries it, and
# some inputs are the system's: the start files of glibc and the compiler-rt
# builtins. Where one of them has no note (Ubuntu 24.04 builds glibc without
# branch protection), no program of that system can carry it, whatever compiler
# built it: the check then reads the instructions instead (paciasp signs the
# return address, bti c marks an indirect target), and the run on guarded pages
# is skipped. sys_no_bti lists the system inputs without the note.
sys_no_bti=""
if ! is_macos && [ "$(uname -m)" = "aarch64" ]; then
    for f in Scrt1.o crti.o crtn.o; do
        p=""
        for d in /usr/lib/aarch64-linux-gnu /lib/aarch64-linux-gnu /usr/lib64 /usr/lib; do
            if [ -f "$d/$f" ]; then
                p="$d/$f"
                break
            fi
        done
        if [ -z "$p" ]; then
            sys_no_bti="$sys_no_bti $f(not found)"
        elif ! readelf -nW "$p" | grep -q 'AArch64 feature: BTI'; then
            sys_no_bti="$sys_no_bti $p"
        fi
    done
    rt="$(ls "$BIN"/../lib/clang/*/lib/*/libclang_rt.builtins.a \
             "$BIN"/../../llvm/lib/clang/*/lib/*/libclang_rt.builtins.a 2>/dev/null | head -1)"
    if [ -n "$rt" ]; then
        members="$(readelf -nW "$rt" | grep -c '^File:')"
        marked="$(readelf -nW "$rt" | grep -c 'AArch64 feature: BTI')"
        [ "$members" -eq "$marked" ] || sys_no_bti="$sys_no_bti $rt($marked/$members)"
    fi
    if [ -n "$sys_no_bti" ]; then
        echo "  note  the system's inputs carry no BTI note:$sys_no_bti"
        echo "        so no linked program keeps it: the instructions are checked instead"
    fi
fi

# has_bti_pac FILE: the program carries BTI and PAC, by its note where the system
# lets the linker keep it, else by its instructions.
has_bti_pac() {
    if [ -z "$sys_no_bti" ]; then
        readelf -nW "$1" | grep -q 'AArch64 feature: BTI, PAC'
    else
        # grep stops at the first match, and objdump with it
        objdump -d "$1" 2>/dev/null | grep -m1 -qw paciasp \
            && objdump -d "$1" 2>/dev/null | grep -m1 -Eq 'bti[[:space:]]+c'
    fi
}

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
        case "$(uname -m)" in
            x86_64)
                readelf -nW "$t" | grep -q 'x86 feature: IBT, SHSTK' || miss="$miss CET(IBT,SHSTK)" ;;
            aarch64)
                has_bti_pac "$t" || miss="$miss BTI,PAC" ;;
        esac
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

# The module flags and attributes the code generator writes, and what
# --no-cf-protection leaves out (fly-lang/fly#538).
if ! is_macos; then
    case "$(uname -m)" in
        x86_64)
            flags='"cf-protection-branch" "cf-protection-return"'
            note='x86 feature: IBT'
            ;;
        aarch64)
            flags='"branch-target-enforcement" "sign-return-address" "sign-return-address"="non-leaf" "sign-return-address-key"="a_key"'
            note='AArch64 feature: BTI'
            ;;
        *)
            flags=""
            note=""
            ;;
    esac
    if [ -n "$flags" ]; then
        missing=""
        for f in $flags; do
            grep -qF "$f" "$OUT/hello.ll" || missing="$missing $f"
        done
        if [ -z "$missing" ]; then
            echo "  ok    $flags in the generated code"
        else
            echo "  FAIL  not in the generated code:$missing"
            failed=$((failed + 1))
        fi
        "$FLY" --src-dir "$OUT/src" --no-cf-protection -o hello_nocfp --out-dir "$OUT" \
            || { echo "error: the probe program does not compile with --no-cf-protection"; exit 1; }
        nocfp_marked=0
        if [ -n "$sys_no_bti" ]; then
            # no note to lose: the program's own code must have none of the flags
            # (the runtime and the std linked into it keep their instructions)
            "$FLY" --src-dir "$OUT/src" --no-cf-protection --emit-ll -o hello_nocfp.ll --out-dir "$OUT" \
                || { echo "error: the probe program does not emit IR with --no-cf-protection"; exit 1; }
            for f in $flags; do
                grep -qF "$f" "$OUT/hello_nocfp.ll" && nocfp_marked=1
            done
        elif readelf -nW "$OUT/hello_nocfp" | grep -q "$note"; then
            nocfp_marked=1
        fi
        if [ "$nocfp_marked" -eq 1 ]; then
            echo "  FAIL  --no-cf-protection still marks the program ($note)"
            failed=$((failed + 1))
        else
            echo "  ok    --no-cf-protection builds a program without the property"
        fi
    fi
    for old in --no-cet --no-guard-cf; do
        if "$FLY" --src-dir "$OUT/src" "$old" -o hello_old --out-dir "$OUT" > /dev/null 2>&1; then
            echo "  FAIL  $old is still accepted"
            failed=$((failed + 1))
        else
            echo "  ok    $old is refused"
        fi
    done
fi

# Guarded pages at run time (aarch64): where the CPU has BTI, the loader maps the
# code of every object marked BTI with PROT_BTI, which the kernel shows as "bt"
# in VmFlags. The probe sleeps long enough for its mappings to be read.
if ! is_macos && [ "$(uname -m)" = "aarch64" ]; then
    if [ -n "$sys_no_bti" ]; then
        echo "  skip  guarded pages run: the system's inputs carry no BTI note"
    elif grep -qw bti /proc/cpuinfo; then
        mkdir -p "$OUT/btisrc"
        printf 'import fly.os.io\nimport fly.os.time\nimport fly.os.time.Duration\n\nvoid main() {\n    Duration d = new Duration()\n    d.nsec = 1000000000\n    time.sleep(d)\n    io.printLn("guarded")\n}\n' > "$OUT/btisrc/main.fly"
        "$FLY" --src-dir "$OUT/btisrc" -o bti --out-dir "$OUT" || { echo "error: the BTI probe does not compile"; exit 1; }
        "$OUT/bti" > "$OUT/bti.out" 2>&1 &
        pid=$!
        sleep 0.5
        # the executable mappings of the program and of the shared runtime, each
        # with its VmFlags line
        maps="$(awk '/^[0-9a-f]+-[0-9a-f]+ / { x = ($2 ~ /x/); f = $6; next } x && /^VmFlags:/ { print f ":" $0 }' "/proc/$pid/smaps" 2>/dev/null)"
        wait "$pid"
        rc=$?
        if [ "$rc" -ne 0 ] || ! grep -q guarded "$OUT/bti.out"; then
            echo "  FAIL  the BTI probe stops (exit $rc)"
            failed=$((failed + 1))
        fi
        for obj in "$OUT/bti" libfly_runtime; do
            line="$(echo "$maps" | grep -F "$obj" | head -1)"
            if [ -z "$line" ]; then
                echo "  skip  guarded pages of $(basename "$obj"): not mapped (statically linked)"
            elif echo "$line" | grep -qw bt; then
                echo "  ok    $(basename "$obj") runs on guarded pages (BTI enforced)"
            else
                echo "  FAIL  $(basename "$obj") is not on guarded pages: $line"
                failed=$((failed + 1))
            fi
        done
    else
        echo "  skip  guarded pages run: this CPU has no BTI"
    fi
fi

# The shadow stack at run time. The probe sleeps long enough for the kernel's
# view of it to be read: x86_Thread_features lists "shstk" once glibc turned the
# shadow stack on for the process. x86_shstk=on makes glibc refuse to load a
# library without the property instead of quietly running unprotected.
if ! is_macos && [ "$(uname -m)" = "x86_64" ]; then
    CET_TUNABLES="glibc.cpu.hwcaps=SHSTK:glibc.cpu.x86_shstk=on"
    mkdir -p "$OUT/cetsrc"
    printf 'import fly.os.io\nimport fly.os.time\nimport fly.os.time.Duration\n\nvoid main() {\n    Duration d = new Duration()\n    d.nsec = 1000000000\n    time.sleep(d)\n    io.printLn("shadow stack")\n}\n' > "$OUT/cetsrc/main.fly"
    "$FLY" --src-dir "$OUT/cetsrc" -o cet --out-dir "$OUT" || { echo "error: the shadow stack probe does not compile"; exit 1; }
    GLIBC_TUNABLES="$CET_TUNABLES" "$OUT/cet" > "$OUT/cet.out" 2>&1 &
    pid=$!
    sleep 0.5
    feats="$(grep '^x86_Thread_features:' "/proc/$pid/status" 2>/dev/null)"
    wait "$pid"
    rc=$?
    if echo "$feats" | grep -qw shstk; then
        if [ "$rc" -eq 0 ] && grep -q 'shadow stack' "$OUT/cet.out"; then
            echo "  ok    a program runs with the shadow stack enforced"
        else
            echo "  FAIL  a program stops with the shadow stack enforced (exit $rc)"
            failed=$((failed + 1))
        fi
        if GLIBC_TUNABLES="$CET_TUNABLES" "$FLY" --src-dir "$OUT/src" -o hello2 --out-dir "$OUT" >/dev/null 2>&1; then
            echo "  ok    fly compiles and links with the shadow stack enforced"
        else
            echo "  FAIL  fly stops with the shadow stack enforced"
            failed=$((failed + 1))
        fi
    else
        echo "  skip  shadow stack run: not supported by this CPU, kernel or glibc (${feats:-no x86_Thread_features})"
    fi
fi

if [ "$failed" -ne 0 ]; then
    echo "test_hardening: $failed check(s) failed"
    exit 1
fi
echo "test_hardening: hardened"
exit 0
