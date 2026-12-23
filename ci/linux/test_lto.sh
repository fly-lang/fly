#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_lto.sh - a program optimized together with its libraries
# (fly-lang/fly#547), by itself from -O2 (fly-lang/fly#588). Mirror of
# ci/windows/test_lto.ps1.
#
#   1. the runtime and the standard library of the toolchain hold both forms: the
#      machine code, and the form the optimizer of a link reads;
#   2. --lib at -O2, or at -O1 with --lto, writes a library as one file with both
#      forms; with --no-lto, or at -O1, with the first only;
#   3. a program built at -O2 prints what it prints with --no-lto, with no warning,
#      and a short function of a library that has the second form is fused into
#      it, and not at -O1, where --lto links at that level; a library without that form
#      is linked as it is; no program holds the second
#      form, nor does the shared runtime, and the link leaves no file behind;
#      a library whose bitcode a later LLVM wrote is linked as machine code, with a
#      warning (fly-lang/fly#565);
#   4. --lto without optimization, or with nothing to link, is an error;
#   5. `fly build` with a profile at optLevel 2 or above, or with `lto = true`,
#      builds the dependencies of the project that way too; --no-lto and
#      `lto = false` turn it off; a profile with lto and optLevel 0 is an error,
#      and so is --lto on one;
#   6. a dependency is built with the profile of the project, whatever its own
#      manifest declares, and a warning in it stays a warning (fly-lang/fly#566).
#
# The sources are in ci/lto_probe. $STAGE selects the self-host under test
# (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
set -u
cd "$(dirname "$0")/../.."
. ./ci/linux/platform.sh

STAGE="${STAGE:-2}"
FLY="${FLY:-.fly/bootstrap/stage$STAGE/bin/fly}"
[ -x "$FLY" ] || { echo "error: compiler '$FLY' not found."; exit 1; }
FLY="$(cd "$(dirname "$FLY")" && pwd)/$(basename "$FLY")"
LIB="$(dirname "$FLY")/../lib"
SRC="$PWD/ci/lto_probe"
OUT="$(mktemp -d "${TMPDIR:-/tmp}/fly_lto.XXXXXX")"
trap 'rm -rf "$OUT"' EXIT
WANT="lto total=500500 FUSED 5"

failed=0
check() {                                # $1=text  $2=0 when it holds
    if [ "$2" -eq 0 ]; then
        echo "  ok    $1"
    else
        echo "  FAIL  $1"
        failed=$((failed + 1))
    fi
}
# names FILE - how many times the library's function is named in FILE
names() {
    LC_ALL=C grep -ac ltoAdd "$1" || true
}

# open FILE - FILE holds the form the optimizer of a link reads: LLVM bitcode,
# which starts with these six bytes
open() {
    [ -f "$1" ] && LC_ALL=C grep -aq "$(printf 'BC\300\336\065\024')" "$1"
}

echo "test_lto: $FLY"

# 1. the toolchain
open "$LIB/fly_std_lib.a" && open "$LIB/fly_runtime_lib.a" && [ ! -e "$LIB/lto" ]
check "the runtime and the standard library of the toolchain hold both forms" $?

# 2. a library in both forms
"$FLY" --lib -O2 --no-lto --src-dir "$SRC/sum" -o ltosum --out-dir "$OUT/plain" > "$OUT/lib.log" 2>&1
[ $? -eq 0 ] && [ -f "$OUT/plain/ltosum.a" ] && ! open "$OUT/plain/ltosum.a"
check "--lib -O2 --no-lto writes the machine code alone" $?
"$FLY" --lib -O1 --src-dir "$SRC/sum" -o ltosum --out-dir "$OUT/one" > "$OUT/lib.log" 2>&1
[ $? -eq 0 ] && [ -f "$OUT/one/ltosum.a" ] && ! open "$OUT/one/ltosum.a"
check "--lib -O1 writes the machine code alone" $?
"$FLY" --lib -O2 --src-dir "$SRC/sum" -o ltosum --out-dir "$OUT/open" > "$OUT/lib.log" 2>&1
[ $? -eq 0 ] && open "$OUT/open/ltosum.a" && [ "$(find "$OUT/open" -type f ! -name '*.fly.h' | wc -l | tr -d ' ')" = 1 ]
check "--lib -O2 writes the library as one file with both forms" $?
"$FLY" --lib -O1 --lto --src-dir "$SRC/sum" -o ltosum --out-dir "$OUT/asked" > "$OUT/lib.log" 2>&1
[ $? -eq 0 ] && open "$OUT/asked/ltosum.a"
check "--lib -O1 --lto does too" $?

# 3. programs
"$FLY" -O2 --no-lto --src-dir "$SRC/app" -L "$OUT/open" -o plain --out-dir "$OUT/p" > "$OUT/plain.log" 2>&1
[ $? -eq 0 ] && [ "$("$OUT/p/plain" 2>&1)" = "$WANT" ]
check "the program with --no-lto prints '$WANT'" $?
"$FLY" -O2 --src-dir "$SRC/app" -L "$OUT/open" -o fused --out-dir "$OUT/p" > "$OUT/fused.log" 2>&1
[ $? -eq 0 ] && [ "$("$OUT/p/fused" 2>&1)" = "$WANT" ]
check "the program at -O2 prints the same" $?
[ ! -s "$OUT/fused.log" ]
check "the build at -O2 says nothing" $?
[ "$(names "$OUT/p/plain")" != 0 ] && [ "$(names "$OUT/p/fused")" = 0 ]
check "at -O2 the library's function is fused into the program, with --no-lto it is called" $?
"$FLY" -O1 --lto --src-dir "$SRC/app" -L "$OUT/open" -o asked --out-dir "$OUT/p" > "$OUT/asked.log" 2>&1
[ $? -eq 0 ] && [ "$("$OUT/p/asked" 2>&1)" = "$WANT" ] && [ ! -s "$OUT/asked.log" ]
check "at -O1 with --lto the program prints the same, and nothing is said" $?
"$FLY" -O1 --src-dir "$SRC/app" -L "$OUT/open" -o called --out-dir "$OUT/p" > "$OUT/called.log" 2>&1
[ $? -eq 0 ] && [ "$("$OUT/p/called" 2>&1)" = "$WANT" ] && [ "$(names "$OUT/p/called")" != 0 ]
check "at -O1 alone it is called" $?
"$FLY" -O2 --src-dir "$SRC/app" -L "$OUT/plain" -o closed --out-dir "$OUT/p" > "$OUT/closed.log" 2>&1
[ $? -eq 0 ] && [ "$("$OUT/p/closed" 2>&1)" = "$WANT" ] && [ "$(names "$OUT/p/closed")" != 0 ] && [ ! -s "$OUT/closed.log" ]
check "a library without the second form is linked as it is, and nothing is said" $?
"$FLY" -O2 --no-gc-sections --src-dir "$SRC/app" -L "$OUT/open" -o kept --out-dir "$OUT/p" > "$OUT/kept.log" 2>&1
[ $? -eq 0 ] && ! open "$OUT/p/plain" && ! open "$OUT/p/fused" && ! open "$OUT/p/closed" && ! open "$OUT/p/kept" \
    && ! open "$OUT/p/asked" && ! open "$OUT/p/called"
check "no program holds the second form, --no-gc-sections or not" $?
[ "$(ls "$OUT/p" | tr '\n' ' ')" = "asked called closed fused kept plain " ]
check "the link leaves no file behind" $?
"$FLY" --lib-dyn -O2 --src-dir "$SRC/sum" -o ltosum --out-dir "$OUT/dyn" > "$OUT/dyn.log" 2>&1
rc=$?
held=0
for f in $(find "$OUT/dyn" -type f); do
    open "$f" && held=1
done
[ "$rc" -eq 0 ] && [ -n "$(find "$OUT/dyn" -name '*fly_runtime*')" ] && [ "$held" = 0 ]
check "nor does the shared runtime, which is built from the two libraries" $?

# a library whose bitcode says a later LLVM wrote it (fly-lang/fly#565)
mkdir -p "$OUT/newer"
cp -R "$OUT/open/." "$OUT/newer/"
held=0
for f in plain fused closed kept asked called; do
    LC_ALL=C grep -aq 'fly-lto-llvm=' "$OUT/p/$f" && held=1
done
LC_ALL=C grep -aq 'fly-lto-llvm=[0-9][0-9]' "$OUT/open/ltosum.a" && [ "$held" = 0 ]
check "a library with both forms says which LLVM wrote its bitcode, a program does not" $?
LC_ALL=C perl -pi -e 's/fly-lto-llvm=[0-9][0-9]/fly-lto-llvm=99/' "$OUT/newer/ltosum.a"
said="$("$FLY" -O2 --lto --src-dir "$SRC/app" -L "$OUT/newer" -o newer --out-dir "$OUT/p" 2>&1)" && rc=0 || rc=$?
case "$said" in "warning[lto-library-newer]: "*"ltosum.a"*"LLVM 99"*) ;; *) rc=1 ;; esac
[ "$rc" = 0 ] && [ "$("$OUT/p/newer" 2>&1)" = "$WANT" ] && [ "$(names "$OUT/p/newer")" != 0 ]
check "a library from a later LLVM is linked as machine code, and a warning names it" $?
[ "$(ls "$OUT/p" | tr '\n' ' ')" = "asked called closed fused kept newer plain " ]
check "and that link leaves no file behind either" $?

# 4. errors
said="$("$FLY" --lto --src-dir "$SRC/app" -L "$OUT/open" -o bad --out-dir "$OUT/p" 2>&1)" && rc=0 || rc=$?
case "$said" in "error[lto-without-optimization]: "*) ;; *) rc=0 ;; esac
[ "$rc" != 0 ]
check "--lto without -O is an error" $?
said="$("$FLY" -O2 --lto -c --src-dir "$SRC/app" -L "$OUT/open" -o bad.o --out-dir "$OUT/p" 2>&1)" && rc=0 || rc=$?
case "$said" in "error[lto-without-link]: "*) ;; *) rc=0 ;; esac
[ "$rc" != 0 ]
check "--lto with -c is an error" $?

# 5. fly build: `app` asks for lto in its profile, `app2` on the command line
P="$OUT/pkg"
mkdir -p "$P/sum/src" "$P/app/src" "$P/app2/src"
cp "$SRC/sum/ltosum.fly" "$P/sum/src/"
cp "$SRC/app/main.fly" "$P/app/src/"
cp "$SRC/app/main.fly" "$P/app2/src/"
cat > "$P/sum/Manifest.fly" <<'MAN'
class Manifest : fly.meta.Manifest {
    string name = "ltosum"
    string version = "1.0.0"
    Target[] targets = { { name = "ltosum", lib = "static", srcDirs = { "src" } } }
}
MAN
cat > "$P/app/Manifest.fly" <<'MAN'
class Manifest : fly.meta.Manifest {
    string name = "app"
    string version = "0.1.0"
    Dependency[] dependencies = { new Dependency("ltosum", "", "", "", "../sum") }
    Profile[] profiles = {
        { name = "release", optLevel = 2, debugInfo = false, lto = true },
        { name = "slow", optLevel = 0, lto = true },
        { name = "closed", optLevel = 2, debugInfo = false, lto = false }
    }
    Target[] targets = { { name = "app", srcDirs = { "src" } } }
}
MAN
sed -e '/Profile\[\] profiles/,/^    }$/d' -e 's/"app"/"app2"/g' "$P/app/Manifest.fly" > "$P/app2/Manifest.fly"
# opened DIR - the libraries of the dependencies of the build in DIR that hold the second form
opened() {
    find "$1/deps" -name '*.a' -type f 2>/dev/null | while read -r f; do open "$f" && echo "$f"; done
}
(cd "$P/app" && FLYLANG_HOME="$P/home" "$FLY" build --release > "$P/release.log" 2>&1)
[ $? -eq 0 ] && [ "$("$P/app/.fly/release/app" 2>&1)" = "$WANT" ] && [ "$(names "$P/app/.fly/release/app")" = 0 ]
check "fly build with lto in the profile: the dependency is fused into the program" $?
[ -n "$(opened "$P/app/.fly/release")" ]
check "the dependency is built in both forms" $?
(cd "$P/app" && FLYLANG_HOME="$P/home" "$FLY" build --profile closed > "$P/closed.log" 2>&1)
[ $? -eq 0 ] && [ "$("$P/app/.fly/closed/app" 2>&1)" = "$WANT" ] && [ "$(names "$P/app/.fly/closed/app")" != 0 ] \
    && [ -z "$(opened "$P/app/.fly/closed")" ]
check "with 'lto = false' the dependency is machine code alone, and the program calls it" $?
(cd "$P/app2" && FLYLANG_HOME="$P/home" "$FLY" build --release --no-lto > "$P/plain.log" 2>&1)
[ $? -eq 0 ] && [ "$(names "$P/app2/.fly/release/app2")" != 0 ] && [ -z "$(opened "$P/app2/.fly/release")" ]
check "fly build --no-lto does the same from the command line" $?
(cd "$P/app2" && FLYLANG_HOME="$P/home" "$FLY" build --release --force > "$P/asked.log" 2>&1)
[ $? -eq 0 ] && [ "$("$P/app2/.fly/release/app2" 2>&1)" = "$WANT" ] && [ "$(names "$P/app2/.fly/release/app2")" = 0 ] \
    && [ -n "$(opened "$P/app2/.fly/release")" ]
check "fly build with a profile at optLevel 3 and no lto entry fuses the dependency too" $?
said="$(cd "$P/app" && FLYLANG_HOME="$P/home" "$FLY" build --profile slow 2>&1)" && rc=0 || rc=$?
case "$said" in "error[lto-profile-unoptimized]: profile 'slow' "*) ;; *) rc=0 ;; esac
[ "$rc" != 0 ]
check "a profile with lto and optLevel 0 is an error" $?
said="$(cd "$P/app2" && FLYLANG_HOME="$P/home" "$FLY" build --lto 2>&1)" && rc=0 || rc=$?
case "$said" in "error[lto-on-unoptimized-profile]: "*"profile 'debug'"*) ;; *) rc=0 ;; esac
[ "$rc" != 0 ]
check "fly build --lto on a profile with optLevel 0 is an error" $?

# 6. a profile of the project's own: `sum3` declares it without optimization, and its code has a warning
mkdir -p "$P/sum3/src" "$P/app3/src"
cp "$SRC/sum/ltosum.fly" "$P/sum3/src/"
printf '\nint ltoTwice(int v) {\n    return v + v\n}\n' >> "$P/sum3/src/ltosum.fly"
cp "$SRC/app/main.fly" "$P/app3/src/"
cat > "$P/sum3/Manifest.fly" <<'MAN'
class Manifest : fly.meta.Manifest {
    string name = "ltosum"
    string version = "1.0.0"
    Profile[] profiles = { { name = "fast", optLevel = 0, warningsAsErrors = true } }
    Target[] targets = { { name = "ltosum", lib = "static", srcDirs = { "src" } } }
}
MAN
cat > "$P/app3/Manifest.fly" <<'MAN'
class Manifest : fly.meta.Manifest {
    string name = "app3"
    string version = "0.1.0"
    Dependency[] dependencies = { new Dependency("ltosum", "", "", "", "../sum3") }
    Profile[] profiles = { { name = "fast", optLevel = 2, debugInfo = false, lto = true, warningsAsErrors = true } }
    Target[] targets = { { name = "app3", srcDirs = { "src" } } }
}
MAN
said="$(cd "$P/app3" && FLYLANG_HOME="$P/home" "$FLY" build --profile fast 2>&1)" && rc=0 || rc=$?
[ "$rc" = 0 ] && [ "$("$P/app3/.fly/fast/app3" 2>&1)" = "$WANT" ] && [ "$(names "$P/app3/.fly/fast/app3")" = 0 ] \
    && [ -n "$(opened "$P/app3/.fly/fast")" ]
check "a dependency is built with the project's profile, not its own of that name" $?
case "$said" in *"error["*) rc=1 ;; *"warning[missing-const]: "*) ;; *) rc=1 ;; esac
[ "$rc" = 0 ]
check "a warning in a dependency stays a warning under the project's warningsAsErrors" $?

if [ "$failed" -ne 0 ]; then
    echo "test_lto: $failed check(s) failed"
    exit 1
fi
echo "test_lto: programs are optimized together with their libraries"
