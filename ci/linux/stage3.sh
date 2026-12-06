#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# stage3.sh — fixpoint check of the staged bootstrap (see the stage map in
# stage1.sh; Windows mirror: ci/windows/stage3.ps1). CI runs it on every build.
#
#   stage1  built by the SEED (the previous release)   → self-host #1
#   stage2  built by stage1 (self-host #1)             → the SHIPPED compiler
#   stage3  built by stage2 (the shipped compiler)     → THIS SCRIPT
#
# stage2 and stage3 are compiled from the SAME sources; they differ only in the
# compiler that compiled them. If the shipped compiler generates the same code
# as the compiler that built it, the two outputs are byte-identical — the
# canonical bootstrap fixpoint (GCC: `cmp stage2 stage3`). A difference means
# the self-host's codegen depends on WHICH compiler built it: a latent codegen
# bug that the suites — which only ever run one compiler — cannot see.
#
# From 0.16 stage 3 is the same `fly build` as stage 2 (build_stage2.sh), for
# the compiler's two packages (fly-lang/fly#354), run by the stage-2 fly into
# .fly/bootstrap/stage3:
#
#   (in compiler/) ../.fly/bootstrap/stage2/bin/fly build --profile dist[-debug] --out-dir <stage3> --target compiler --keep-objects
#   (in driver/)   ../.fly/bootstrap/stage2/bin/fly build --profile dist[-debug] --out-dir <stage3> --target fly-<os> --keep-objects
#
# .fly/bootstrap/stage3/lib starts as a copy of .fly/bootstrap/stage2/lib, so the compiler links
# and reads headers exactly as at stage 2. What is compared is the output of the
# compile before any link — the compiler's own product: the OBJECTS of the
# compiler library, lib/compiler/fly_compiler.o (fly-lang/fly#354), and of the
# driver, bin/fly.o (stage 2 keeps its own in .fly/bootstrap/stage2/obj); the
# fly program is the driver linked with that library (fly-lang/fly#306). A
# linked file adds what the linker records (on Mach-O the path of the object).
# The profile's
# prefix map writes the package root, the compiling fly's lib/ and the output
# directory the same way at both stages, so the two can be compared at all.
#
# stage3 does NOT touch .fly/bootstrap/stage2 (that is what ships). On a mismatch it
# builds ONCE MORE with the same stage2 compiler to tell apart the two causes:
# stage3a != stage3b means the compiler is not deterministic (no verdict — fix
# that first), stage3a == stage3b != stage2 means a genuine fixpoint failure.
#
# Exit codes: 0 fixpoint holds, 1 fixpoint broken or stage3 failed to build,
#             2 compiler non-deterministic (no verdict).
# FLY_DEBUG_SYMBOLS must be the same as when stage2 was built.
# ─────────────────────────────────────────────────────────────────────────────
set -euo pipefail
cd "$(dirname "$0")/../.."
. ci/linux/platform.sh

FLY2=.fly/bootstrap/stage2/bin/fly
OBJ2=.fly/bootstrap/stage2/obj/fly.o
CLIB2=.fly/bootstrap/stage2/obj/fly_compiler.o
for need in "$FLY2" "$OBJ2" "$CLIB2"; do
    [ -f "$need" ] || { echo "error: '$need' missing — run ci/linux/stage2.sh first." >&2; exit 1; }
done
PROFILE=dist; [ "${FLY_DEBUG_SYMBOLS:-0}" = "1" ] && PROFILE=dist-debug

# compile_fly DIR — the compiler library and the fly program, built by the
# stage-2 fly into DIR.
compile_fly() {
    local dir="$1"
    rm -rf "$dir"
    mkdir -p "$dir"
    cp -R .fly/bootstrap/stage2/lib "$dir/lib"
    rm -rf "$dir/lib/compiler"
    local fly out
    fly="$(pwd)/$FLY2"
    out="$(pwd)/$dir"
    (cd compiler && "$fly" build --profile "$PROFILE" --out-dir "$out" --target compiler --keep-objects) \
            > "$dir/build.log" 2>&1 \
        && (cd driver && "$fly" build --profile "$PROFILE" --out-dir "$out" --target fly-$OSKEY --keep-objects) \
            >> "$dir/build.log" 2>&1 \
        || true
    if [ ! -f "$dir/bin/fly.o" ] || [ ! -f "$dir/lib/compiler/fly_compiler.o" ]; then
        echo "error: stage3 compiler not built; see $dir/build.log:" >&2
        grep -m5 -E 'error|broken|abort' "$dir/build.log" | sed 's/^/      /' >&2 || true
        exit 1
    fi
}

sha() { sha256_of "$1"; }
size() { wc -c < "$1" | tr -d ' '; }

echo "stage3: compiling the compiler with the stage2 fly (fixpoint check, profile $PROFILE) ..."
start=$SECONDS
compile_fly .fly/bootstrap/stage3
echo "stage3: built in $((SECONDS - start))s"
# The pairs compared, stage 2's product and stage 3's: the library, then the driver.
CLIB3=.fly/bootstrap/stage3/lib/compiler/fly_compiler.o
OBJ3=.fly/bootstrap/stage3/bin/fly.o
differ=""
for pair in "$CLIB2:$CLIB3:fly_compiler.o" "$OBJ2:$OBJ3:fly.o"; do
    a="${pair%%:*}"; rest="${pair#*:}"; b="${rest%%:*}"; what="${rest#*:}"
    h2="$(sha "$a")"; h3="$(sha "$b")"
    printf '  stage2 %-17s %s  (%s bytes)\n' "$what" "$h2" "$(size "$a")"
    printf '  stage3 %-17s %s  (%s bytes)\n' "$what" "$h3" "$(size "$b")"
    if [ "$h2" != "$h3" ] && [ -z "$differ" ]; then
        differ="$pair"
    fi
done
if [ -z "$differ" ]; then
    echo "stage3: OK — fixpoint holds (stage2 == stage3, byte-identical objects of the library and of fly)."
    exit 0
fi
OBJ2="${differ%%:*}"; rest="${differ#*:}"; OBJ3="${rest%%:*}"; what="${rest#*:}"

echo "stage3: $what differs — building once more to classify ..."
compile_fly .fly/bootstrap/stage3_repeat
for f in lib/compiler/fly_compiler.o bin/fly.o; do
    if [ "$(sha ".fly/bootstrap/stage3/$f")" != "$(sha ".fly/bootstrap/stage3_repeat/$f")" ]; then
        echo "stage3: INCONCLUSIVE — the stage2 compiler is not deterministic (two runs on the same input differ)."
        echo "        make it deterministic first; compare .fly/bootstrap/stage3/$f and .fly/bootstrap/stage3_repeat/$f."
        exit 2
    fi
done
echo "stage3: FAILED — the fixpoint is broken: the stage2 compiler generates different code than the"
echo "        stage1 compiler that built it, from the same sources."
echo "        $(cmp "$OBJ2" "$OBJ3" 2>&1 | head -1) (sizes $(size "$OBJ2") vs $(size "$OBJ3"))."
echo "        inspect: nm / objdump -d on $OBJ2 vs $OBJ3"
exit 1
