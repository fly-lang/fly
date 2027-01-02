#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_gc_sections.sh - a program holds only the code it reaches
# (fly-lang/fly#476). Mirror of ci/windows/test_gc_sections.ps1.
#
#   1. Linux: at -O0 and at -O2 no two functions of an object share a section, and
#      a name defined in two objects is still a link error;
#   2. the empty program holds nothing of fly.json, fly.net, fly.targz and
#      fly.data, at -O0 and at -O2, and stays under a size limit; with
#      --no-gc-sections it holds them;
#   3. what no call names is kept: a method reached through an interface, the
#      initializer of a static field, the exports of a Fly dynamic library and of
#      the shared runtime (the same names with and without --no-gc-sections);
#   4. Linux, with a C compiler: a C library whose parts register themselves works
#      with --no-gc-sections;
#   5. the compiler writes only the instances of generics the code uses
#      (fly-lang/fly#477): none in the object of the empty program and in a
#      library that names none, List<int> alone in one that uses it.
#
# The sources are in ci/gc_probe. STAGE selects the self-host under test (default
# 2, the compiler that ships).
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."
. ./ci/linux/platform.sh

STAGE="${STAGE:-2}"
FLY="${FLY:-.fly/bootstrap/stage$STAGE/bin/fly}"
[ -x "$FLY" ] || { echo "error: compiler '$FLY' not found."; exit 1; }
FLY="$(cd "$(dirname "$FLY")" && pwd)/$(basename "$FLY")"
BIN="$(dirname "$FLY")"

SRC="$PWD/ci/gc_probe"
OUT="$(mktemp -d "${TMPDIR:-/tmp}/fly_gc.XXXXXX")"
trap 'rm -rf "$OUT"' EXIT

# The size of the empty program at -O2 when this was written is 27,512 bytes on
# Linux x86-64; macOS puts each segment on pages of 16 KB. Without optimization it
# is 47,416 bytes on Linux x86-64 and 49,184 on Linux aarch64 (it was 48,904 there
# in 0.25.0): the limit leaves room for the code of a check to grow, and a module
# that comes in by mistake is many times that.
LIMIT=65536
is_macos && LIMIT=131072

failed=0
check() {                                # $1=text  $2=0 when it holds
    if [ "$2" -eq 0 ]; then
        echo "  ok    $1"
    else
        echo "  FAIL  $1"
        failed=$((failed + 1))
    fi
}

# build NAME SRC OPTIONS... - a program of ci/gc_probe, as $OUT/NAME
build() {
    local name="$1" dir="$2"
    shift 2
    "$FLY" --src-dir "$SRC/$dir" -o "$name" --out-dir "$OUT" "$@" > "$OUT/build.log" 2>&1 \
        || { echo "error: $name does not build"; cat "$OUT/build.log"; exit 1; }
}

# holds FILE - which of the four modules have a symbol in the program
holds() {
    local m found=""
    for m in _F8fly.json _F7fly.net _F9fly.targz _F8fly.data; do
        LC_ALL=C grep -aFq "$m" "$1" && found="$found ${m#_F?}"
    done
    echo "${found# }"
}

# lists FILE - the instances of fly.data.List whose methods are in an object or a library
lists() {
    LC_ALL=C grep -aoE '[A-Za-z]*List<[^>]*>+_F8fly\.data' "$1" | grep '^_*List<' | sed 's/^_*//; s/_F8fly.*//' \
        | sort -u | tr '\n' ' ' | sed 's/ $//'
}

# exports FILE - the names a dynamic library exports, sorted
exports() {
    if is_macos; then
        nm -gU "$1" | awk '{print $NF}' | sort -u
    else
        readelf --dyn-syms -W "$1" | awk '$7 != "UND" && NR > 3 {print $8}' | sort -u
    fi
}

# -- 1. a section for each definition ---------------------------------------------
if ! is_macos; then
    for lv in 0 2; do
        build "kept$lv.o" kept "-O$lv" -c
        shared="$(readelf -sW "$OUT/kept$lv.o" | awk '$4 == "FUNC" && $7 != "UND" {n[$7]++; f++}
            END {for (s in n) if (n[s] > 1) d++; print f + 0, d + 0}')"
        [ "${shared% *}" -gt 3 ] && [ "${shared#* }" -eq 0 ]
        check "-O$lv: each function has a section of its own (functions, sections shared: $shared)" $?
        build "greet$lv.o" greet "-O$lv" -c
        cp "$OUT/greet$lv.o" "$OUT/again$lv.o"
        "$BIN/ld.lld" -shared -o "$OUT/twice.so" "$OUT/greet$lv.o" "$OUT/again$lv.o" > "$OUT/twice.log" 2>&1
        rc=$?
        [ "$rc" -ne 0 ] && grep -q 'duplicate symbol' "$OUT/twice.log"
        check "-O$lv: a name defined in two objects is a link error" $?
    done
fi

# -- 2. the empty program ---------------------------------------------------------
for lv in 0 2; do
    build "empty$lv" empty "-O$lv"
    "$OUT/empty$lv"
    check "-O$lv: the empty program runs" $?
    found="$(holds "$OUT/empty$lv")"
    [ -z "$found" ]
    check "-O$lv: the empty program holds no module it does not use${found:+, but: $found}" $?
    # without the debug information a stage built with it (FLY_DEBUG_SYMBOLS=1) leaves
    # in the library: a release has none
    strip -S -o "$OUT/bare$lv" "$OUT/empty$lv" 2> /dev/null || { echo "error: strip fails"; exit 1; }
    size="$(wc -c < "$OUT/bare$lv" | tr -d ' ')"
    [ "$size" -le "$LIMIT" ]
    check "-O$lv: the empty program is $size bytes (limit $LIMIT)" $?
done
build whole empty -O2 --no-gc-sections
"$OUT/whole"
check "--no-gc-sections: the empty program runs" $?
found="$(holds "$OUT/whole")"
[ "$found" = "fly.json fly.net fly.targz fly.data" ]
check "--no-gc-sections keeps every module ($found)" $?

# -- 3. what no call names --------------------------------------------------------
for lv in 0 2; do
    build "kept$lv" kept "-O$lv"
    said="$("$OUT/kept$lv" 2>&1)"
    [ "$said" = "36, conf loaded" ]
    check "-O$lv: a method reached through an interface and a static initializer ($said)" $?
done
for d in gc whole_lib; do
    opt=""
    [ "$d" = whole_lib ] && opt="--no-gc-sections"
    mkdir -p "$OUT/$d"
    # shellcheck disable=SC2086
    { "$FLY" --lib-dyn $opt --src-dir "$SRC/greet" -o greet --out-dir "$OUT/$d" \
        && "$FLY" $opt --src-dir "$SRC/app" -L "$OUT/$d" -o app --out-dir "$OUT/$d"; } > "$OUT/build.log" 2>&1 \
        || { echo "error: the dynamic library or its program does not build"; cat "$OUT/build.log"; exit 1; }
    said="$("$OUT/$d/app" 2>&1)"
    [ "$said" = "hello from the library" ]
    check "a program with a Fly dynamic library${opt:+, $opt} ($said)" $?
done
EXT=so
is_macos && EXT=dylib
for l in greet.$EXT libfly_runtime.$EXT; do
    exports "$OUT/gc/$l" > "$OUT/one.txt"
    exports "$OUT/whole_lib/$l" > "$OUT/two.txt"
    n="$(wc -l < "$OUT/one.txt" | tr -d ' ')"
    [ "$n" -gt 0 ] && cmp -s "$OUT/one.txt" "$OUT/two.txt"
    check "$l exports the same names with and without --no-gc-sections ($n)" $?
done
grep -q unused "$OUT/gc/greet.$EXT"
check "greet.$EXT keeps a function nobody calls" $?

# -- 4. a C library whose parts register themselves ---------------------------------
if ! is_macos; then
    if command -v cc > /dev/null 2>&1; then
        mkdir -p "$OUT/c"
        cc -O1 -fPIC -ffunction-sections -c "$SRC/plugins.c" -o "$OUT/plugins.o" && ar rcs "$OUT/c/libgcplugins.a" "$OUT/plugins.o" \
            || { echo "error: plugins.c does not compile"; exit 1; }
        build plugins cprog -L "$OUT/c" --no-gc-sections
        said="$("$OUT/plugins" 2>&1)"
        [ "$said" = "2 plugins" ]
        check "--no-gc-sections: a C library whose parts register themselves ($said)" $?
    else
        echo "  skip  a C library that registers itself: no C compiler on this machine"
    fi
fi

# -- 5. the instances of generics -------------------------------------------------
for lv in 0 2; do
    build "empty$lv.o" empty "-O$lv" -c
    found="$(holds "$OUT/empty$lv.o")"
    [ -z "$found" ]
    check "-O$lv: the object of the empty program holds no module${found:+, but: $found}" $?
    build "tiny$lv.a" tiny "-O$lv" --lib
    found="$(holds "$OUT/tiny$lv.a")"
    size="$(wc -c < "$OUT/tiny$lv.a" | tr -d ' ')"
    [ -z "$found" ] && [ "$size" -le 4096 ]
    check "-O$lv: a library that uses nothing holds no module${found:+, but: $found} ($size bytes, limit 4096)" $?
    build "uses$lv.a" uses "-O$lv" --lib
    found="$(lists "$OUT/uses$lv.a")"
    [ "$found" = "List<int>" ]
    check "-O$lv: a library holds the one instance of List it uses ($found)" $?
done

if [ "$failed" -ne 0 ]; then
    echo "test_gc_sections: $failed check(s) failed"
    exit 1
fi
echo "test_gc_sections: a program holds only what it reaches"
exit 0
