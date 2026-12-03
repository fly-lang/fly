#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# test_fly_build.sh - the toolchain `fly build` built is one of its own.
# Linux/macOS mirror of ci/windows/test_fly_build.ps1.
#
# From 0.16 stage 2 IS `fly build --profile dist --out-dir .fly/bootstrap/stage2` on the
# root Manifest.fly (runtime, TLS archives, std, compiler, tools and the LLVM
# pieces a release ships), so .fly/bootstrap/stage<N> must be a complete release laid
# out as bin/ and lib/. Then, in a bare environment (PATH=/usr/bin:/bin, no
# LD_LIBRARY_PATH / DYLD_LIBRARY_PATH / LIBRARY_PATH, no option pointing into
# .fly/bootstrap/):
#   1. the stage's fly starts - libLLVM is found through its RUNPATH
#      ($ORIGIN/../lib) alone - and reports the version Manifest.fly declares;
#   2. that fly compiles and runs a program with what lies next to it alone:
#      the std, runtime and compiler-rt builtins in lib/, the linker in bin/;
#      at -O3 the optimization pipeline runs (fly-lang/fly#313);
#   3. a scratch project built with `fly build` reads its own manifest through
#      the generated fly.meta.package module (name() and version());
#   4. with no -o, an output under --out-dir is named by the entry's stem alone,
#      or by the source directory when several suites share one executable;
#   5. a source file under a path longer than 260 characters is compiled, and a
#      source directory that cannot be read stops the build with its path;
#   6. the command line is strict: unknown options, missing or invalid values and
#      extra arguments are errors, and --target-cpu / --mcmodel reach LLVM.
# Run from stage2.sh (STAGE=2 by default). Exit 0 = all checks passed.
# -----------------------------------------------------------------------------
set -euo pipefail
cd "$(dirname "$0")/../.."
. ci/linux/platform.sh

STAGE="${STAGE:-2}"
FLY="$(cd ".fly/bootstrap/stage$STAGE/bin" && pwd)/fly"
OUT=.fly/bootstrap/test/fly_build
rm -rf "$OUT"
mkdir -p "$OUT"

# The version Manifest.fly declares (`string version = "x.y.z"`, its single source).
VERSION="$(sed -n 's/^[[:space:]]*string[[:space:]]\{1,\}version[[:space:]]*=[[:space:]]*"\([0-9]*\.[0-9]*\.[0-9]*\)".*/\1/p' Manifest.fly | head -1)"
[ -n "$VERSION" ] || { echo '  FAIL  Manifest.fly has no `string version = "x.y.z"` line'; exit 1; }
# The tools are packages of their own (fly-lang/fly#296) and ship in the release
# of Fly: their manifests carry its version, and must say the same.
for tm in tools/lsp/Manifest.fly tools/registry/Manifest.fly; do
    tv="$(sed -n 's/^[[:space:]]*string[[:space:]]\{1,\}version[[:space:]]*=[[:space:]]*"\([0-9]*\.[0-9]*\.[0-9]*\)".*/\1/p' "$tm" | head -1)"
    [ "$tv" = "$VERSION" ] || { echo "  FAIL  $tm does not declare the version of Manifest.fly ($VERSION)"; exit 1; }
done
echo "  ok    the tools' manifests declare the version of Manifest.fly ($VERSION)"

# -- the layout of the release ----------------------------------------------------
R=".fly/bootstrap/stage$STAGE"
WANT="bin/fly bin/fly-lsp bin/fly-registry bin/lldb bin/lldb-dap lib/fly_std_lib.a lib/fly_runtime_lib.a"
WANT="$WANT lib/fly_tls_stub.a lib/fly_tls_lib.a lib/llvm.fly.h lib/str.fly.h"
if is_macos; then
    WANT="$WANT bin/ld64.lld lib/libLLVM.dylib"
else
    WANT="$WANT bin/ld.lld lib/libLLVM.so.20.1 lib/clang/20/lib/x86_64-unknown-linux-gnu/libclang_rt.builtins.a"
fi
for a in $WANT; do
    [ -f "$R/$a" ] || { echo "  FAIL  $R/$a missing"; exit 1; }
done
echo "  ok    $R holds bin/ (fly, tools, linker, debugger) and lib/ (archives, headers, LLVM)"

# bare COMMAND... — run it with nothing found through .fly/bootstrap/ or a loader path.
bare() {
    env -u LD_LIBRARY_PATH -u DYLD_LIBRARY_PATH -u LIBRARY_PATH PATH=/usr/bin:/bin "$@"
}

# -- 1. it starts on its own and reports its version -------------------------------
v="$(bare "$FLY" --version 2>&1 || true)"
case "$v" in
    "fly version $VERSION "*) ;;
    *) echo "  FAIL  $R/bin/fly --version in a bare environment: $v (want $VERSION)"; exit 1 ;;
esac
echo "  ok    the stage's fly starts in a bare environment (RUNPATH) and reports $VERSION (Manifest.fly)"

# -- 2. it compiles and runs a program with what lies next to it --------------------
P="$(cd "$OUT" && pwd)/hello"
mkdir -p "$P"
cat > "$P/main.fly" <<'EOF'
import fly.os.io
import fly.str

void main() {
    io.printLn(str.concat("hello ", str.convertD(0.25)))
}
EOF
if ! bare "$FLY" --src-dir "$P" -o hello --out-dir "$P" > "$P/compile.log" 2>&1; then
    echo "  FAIL  the stage's fly compiling a program with no options"
    tail -10 "$P/compile.log"
    exit 1
fi
run="$(bare "$P/hello" 2>&1 || true)"
[ "$run" = "hello 0.25" ] || { echo "  FAIL  program built by the stage's fly printed: $run"; exit 1; }
echo "  ok    the stage's fly compiles and runs a program with no options: std, runtime, linker of its own"

# -- 2b. -O1..-O3 run LLVM's optimization pipeline (fly-lang/fly#313) ---------------
# It never ran: -O3 wrote the IR of -O0. A local of a small function is an alloca
# at -O0 and is gone at -O3 (mem2reg/SROA ran); the program still runs.
O="$(cd "$OUT" && pwd)/opt"
mkdir -p "$O"
cat > "$O/main.fly" <<'EOF'
import fly.os.io
import fly.str

int twice(const int x) {
    int y = x * 2
    return y
}

void main() {
    io.printLn(str.concat("twice ", str.convert(twice(21))))
}
EOF
for lv in 0 3; do
    if ! "$FLY" --src-dir "$O" "-O$lv" --emit-ll -o "o$lv.ll" --out-dir "$O" > "$O/emit$lv.log" 2>&1; then
        echo "  FAIL  --emit-ll -O$lv:"; cat "$O/emit$lv.log"; exit 1
    fi
done
f0="$(awk '/^define .*twice/,/^}/' "$O/o0.ll")"
f3="$(awk '/^define .*twice/,/^}/' "$O/o3.ll")"
case "$f0" in *alloca*) ;; *) echo "  FAIL  twice() at -O0 has no alloca:"; echo "$f0"; exit 1 ;; esac
if [ -z "$f3" ] || case "$f3" in *alloca*) true ;; *) false ;; esac; then
    echo "  FAIL  twice() at -O3 is not optimized (the pipeline did not run):"; echo "$f3"; exit 1
fi
if ! "$FLY" --src-dir "$O" -O3 -o opt3 --out-dir "$O" > "$O/build3.log" 2>&1; then
    echo "  FAIL  a program at -O3:"; cat "$O/build3.log"; exit 1
fi
r3="$("$O/opt3" 2>&1 || true)"
[ "$r3" = "twice 42" ] || { echo "  FAIL  the program at -O3 printed: $r3"; exit 1; }
echo "  ok    -O3 runs the optimization pipeline (no alloca left in a small function), and the program runs"

# -- 3. a project reads its own manifest (fly.meta.package) -------------------------
J="$(cd "$OUT" && pwd)/proj"
mkdir -p "$J/src"
cat > "$J/Manifest.fly" <<'EOF'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "pkgdemo"
    string version = "3.2.1"
    Target[] targets = { new Target("pkgdemo", "src/main.fly", "") }
}
EOF
cat > "$J/src/main.fly" <<'EOF'
import fly.os.io
import fly.str
import fly.meta.package

void main() {
    io.printLn(str.concat(package.name(), str.concat(" ", package.version())))
}
EOF
if ! (cd "$J" && "$FLY" build > "$J/build.log" 2>&1); then
    echo "  FAIL  fly build of a project"
    tail -10 "$J/build.log"
    exit 1
fi
pr="$("$J/.fly/debug/pkgdemo" 2>&1 || true)"
[ "$pr" = "pkgdemo 3.2.1" ] || { echo "  FAIL  fly.meta.package: the program printed '$pr'"; exit 1; }
echo "  ok    a program reads its manifest: fly.meta.package name() and version()"

# A project's builds write below .fly/ alone (fly-lang/fly#285): the output in
# .fly/<profile>, a build's own state in .fly/<profile>/.state; no target/.
# `fly clean` removes .fly/.
[ -d "$J/.fly/debug/.state" ] && [ ! -e "$J/target" ] \
    || { echo "  FAIL  the build did not write below .fly/ alone:"; ls -a "$J"; exit 1; }
(cd "$J" && "$FLY" clean > /dev/null 2>&1) || { echo "  FAIL  fly clean"; exit 1; }
[ ! -e "$J/.fly" ] && [ -f "$J/Manifest.fly" ] || { echo "  FAIL  fly clean left .fly/ or took the manifest"; exit 1; }
echo "  ok    a project's builds write below .fly/ alone, and fly clean removes it"

# A manifest is checked against the fly.meta schema (fly-lang/fly#299): a field
# it does not declare - `srcDir` for `srcDirs` - stops the build, with the place
# it is written. It used to be left out without a word, and the project built
# was not the one written. A version is its author's: any letters, digits, '.',
# '-' and '_'.
B="$(cd "$OUT" && pwd)/projbad"
mkdir -p "$B/src"
cp "$J/src/main.fly" "$B/src/main.fly"
cat > "$B/Manifest.fly" <<'EOF'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "pkgbad"
    string version = "3.2.1.RC1-SNAPSHOT_demo"
    Target[] targets = {
        { name = "pkgbad", srcDir = { "src" } }
    }
}
EOF
brc=0
bl="$(cd "$B" && "$FLY" build 2>&1)" || brc=$?
case "$bl" in
    *"Manifest.fly:7:28: error: unknown field 'srcDir' in a target"*) ;;
    *) brc=0 ;;
esac
[ "$brc" != 0 ] || { echo "  FAIL  a manifest with a field the schema does not have:"; echo "$bl"; exit 1; }
[ ! -e "$B/target" ] || { echo "  FAIL  a manifest that is not valid built something"; exit 1; }
echo "  ok    a manifest field the schema does not have stops the build, with its place"
sed -i.bak 's/srcDir = /srcDirs = /' "$B/Manifest.fly"
if ! (cd "$B" && "$FLY" build > "$B/build.log" 2>&1); then
    echo "  FAIL  fly build of the project once its manifest is right"
    tail -10 "$B/build.log"
    exit 1
fi
bv="$("$B/.fly/debug/pkgbad" 2>&1 || true)"
[ "$bv" = "pkgbad 3.2.1.RC1-SNAPSHOT_demo" ] || { echo "  FAIL  a free-form version: the program printed '$bv'"; exit 1; }
echo "  ok    a version is its author's: 3.2.1.RC1-SNAPSHOT_demo"

# A project is built with its dependencies (fly-lang/fly#301). `app` depends on
# the package next to it, by path: `fly build` resolves (there is no Lock.fly),
# builds `greet` as a library from its own manifest under the project's output,
# and gives it to the program that imports it. A changed source of the
# dependency builds it again, and the program with it.
P="$(cd "$OUT" && pwd)/pathdep"
rm -rf "$P"; mkdir -p "$P/greet/src" "$P/app/src"
cat > "$P/greet/Manifest.fly" <<'EOF'
class Manifest : fly.meta.Manifest {
    string name = "greet"
    string version = "1.0.0"
    Target[] targets = { { name = "greet", lib = "static", srcDirs = { "src" } } }
}
EOF
cat > "$P/greet/src/greet.fly" <<'EOF'
namespace greet

public string word() {
    return "hello"
}
EOF
cat > "$P/app/Manifest.fly" <<'EOF'
class Manifest : fly.meta.Manifest {
    string name = "app"
    string version = "0.1.0"
    Dependency[] dependencies = { new Dependency("greet", "", "", "", "", "", "", "../greet") }
    Target[] targets = { { name = "app", srcDirs = { "src" } } }
}
EOF
cat > "$P/app/src/main.fly" <<'EOF'
import fly.os.io
import greet

void main() {
    io.printLn(greet.word())
}
EOF
if ! (cd "$P/app" && FLYLANG_CACHE="$P/cache" "$FLY" build > "$P/build.log" 2>&1); then
    echo "  FAIL  fly build of a project with a path dependency"
    tail -10 "$P/build.log"
    exit 1
fi
dr="$("$P/app/.fly/debug/app" 2>&1 || true)"
[ "$dr" = "hello" ] || { echo "  FAIL  a path dependency: the program printed '$dr'"; exit 1; }
[ -f "$P/app/Lock.fly" ] || { echo "  FAIL  the build did not write Lock.fly"; exit 1; }
echo "  ok    a project builds with a path dependency, and calls it"
sed -i.bak 's/"hello"/"ciao"/' "$P/greet/src/greet.fly"; rm -f "$P/greet/src/greet.fly.bak"
(cd "$P/app" && FLYLANG_CACHE="$P/cache" "$FLY" build > "$P/build2.log" 2>&1) || { echo "  FAIL  the second build"; tail -10 "$P/build2.log"; exit 1; }
dr="$("$P/app/.fly/debug/app" 2>&1 || true)"
[ "$dr" = "ciao" ] || { echo "  FAIL  a changed dependency: the program printed '$dr'"; cat "$P/build2.log"; exit 1; }
echo "  ok    a changed source of the dependency rebuilds it and the program"
(cd "$P/app" && FLYLANG_CACHE="$P/cache" "$FLY" build > "$P/build3.log" 2>&1) || true
grep -q 'up-to-date app' "$P/build3.log" || { echo "  FAIL  a third build is not up to date:"; cat "$P/build3.log"; exit 1; }
echo "  ok    with nothing changed, everything is up to date"
# a dependency with no library is told so
sed -i.bak 's/lib = "static", //' "$P/greet/Manifest.fly"; rm -f "$P/greet/Manifest.fly.bak"
nl="$(cd "$P/app" && FLYLANG_CACHE="$P/cache" "$FLY" build 2>&1)" && nrc=0 || nrc=$?
case "$nl" in
    *"error: dependency 'greet' has no library target"*) ;;
    *) nrc=0 ;;
esac
[ "$nrc" != 0 ] || { echo "  FAIL  a dependency with no library target:"; echo "$nl"; exit 1; }
echo "  ok    a dependency with no library target stops the build, and says so"


# A target is linked again when a library it reads has changed (fly-lang/fly#310):
# `app` links `greet`, a library target of the same manifest written into
# @out/lib. Building `greet` alone, then `app`, relinks `app`; it used to report
# it up to date and keep the old program. With nothing changed, both are up to date.
R="$(cd "$OUT" && pwd)/relink"
rm -rf "$R"
mkdir -p "$R/greet" "$R/app"
cat > "$R/Manifest.fly" <<'EOF'
class Manifest : fly.meta.Manifest {
    string name = "relink"
    string version = "1.0.0"
    Target[] targets = {
        { name = "greet", lib = "static", artifact = "greet", dir = "lib", srcDirs = { "greet" } },
        { name = "app", dir = "bin", srcDirs = { "app" }, libDirs = { "@out/lib" } }
    }
}
EOF
cat > "$R/greet/greet.fly" <<'EOF'
namespace demo.greet

public string hello() {
    return "version 1"
}
EOF
cat > "$R/app/main.fly" <<'EOF'
import fly.os.io
import demo.greet

void main() {
    io.printLn(greet.hello())
}
EOF
(cd "$R" && "$FLY" build --out-dir out > "$R/build.log" 2>&1) || { echo "  FAIL  fly build of a library and a program that links it"; tail -10 "$R/build.log"; exit 1; }
rr="$("$R/out/bin/app" 2>&1 || true)"
[ "$rr" = "version 1" ] || { echo "  FAIL  the program linking a library target printed '$rr'"; exit 1; }
(cd "$R" && "$FLY" build --out-dir out > "$R/build2.log" 2>&1) || true
grep -q 'up-to-date greet' "$R/build2.log" && grep -q 'up-to-date app' "$R/build2.log" || { echo "  FAIL  a second build is not up to date:"; cat "$R/build2.log"; exit 1; }
sed -i.bak 's/version 1/version 2/' "$R/greet/greet.fly"; rm -f "$R/greet/greet.fly.bak"
(cd "$R" && "$FLY" build --out-dir out --target greet > "$R/build3.log" 2>&1) || { echo "  FAIL  fly build --target greet"; cat "$R/build3.log"; exit 1; }
(cd "$R" && "$FLY" build --out-dir out --target app > "$R/build4.log" 2>&1) || { echo "  FAIL  fly build --target app"; cat "$R/build4.log"; exit 1; }
rr="$("$R/out/bin/app" 2>&1 || true)"
[ "$rr" = "version 2" ] || { echo "  FAIL  a library rebuilt alone: the program printed '$rr' (not relinked)"; cat "$R/build4.log"; exit 1; }
echo "  ok    a library rebuilt alone relinks the program that reads it (fly-lang/fly#310)"


# -- 4. a default output name under --out-dir (fly-lang/fly#281) --------------------
# With no -o the output is named after the entry: the file's stem alone under
# --out-dir (never the file's directories, which do not exist there), and the
# source directory's own name when several suites share one executable - `.`
# being the directory it is.
S="$(cd "$OUT" && pwd)/suites"
mkdir -p "$S/test" "$S/src"
for n in One Two; do
    cat > "$S/test/${n}Suite.fly" <<EOF
import fly.assert

suite ${n}Suite {

    void firstTest() {
        case "first": {
            assert.assertTrue(true, 1)
        }
    }
}
EOF
done
if ! (cd "$S" && "$FLY" --src-dir . --out-dir out --suite > "$S/suite.log" 2>&1); then
    echo "  FAIL  fly --suite with no -o over suites in a subdirectory"
    tail -10 "$S/suite.log"
    exit 1
fi
for n in One Two; do
    grep -q "^suite ${n}Suite: 1 cases, 1 passed, 0 failed" "$S/suite.log" \
        || { echo "  FAIL  fly --suite did not run ${n}Suite"; tail -10 "$S/suite.log"; exit 1; }
done
[ -f "$S/out/suites" ] || { echo "  FAIL  fly --suite: no $S/out/suites (the source directory's name)"; exit 1; }
echo "  ok    fly --suite with no -o builds and runs the suites of a subdirectory: out/suites"

cat > "$S/src/main.fly" <<'EOF'
import fly.os.io

void main() {
    io.printLn("in a subdirectory")
}
EOF
if ! (cd "$S" && "$FLY" --src-dir . --out-dir prog > "$S/prog.log" 2>&1); then
    echo "  FAIL  fly with no -o over a main() in a subdirectory"
    tail -10 "$S/prog.log"
    exit 1
fi
sr="$("$S/prog/main" 2>&1 || true)"
[ "$sr" = "in a subdirectory" ] || { echo "  FAIL  $S/prog/main printed: $sr"; exit 1; }
echo "  ok    a program whose main() is in a subdirectory is named by the file's stem: prog/main"

# an output that cannot be written is named in the error
el="$(cd "$S" && "$FLY" --src-dir . -o missing/dir/app --out-dir prog 2>&1 || true)"
case "$el" in
    *"object emission failed: cannot write 'prog/missing/dir/app.o'"*) ;;
    *) echo "  FAIL  an unwritable object is not named: $el"; exit 1 ;;
esac
echo "  ok    a failed emission names the path it could not write"

# -- 5. no source is left out without a word (fly-lang/fly#284) ----------------------
# A source file under a path longer than 260 characters is read like any other
# (on Windows the ANSI calls stopped there and the walk went on without the
# file; here it is the same check, which has always held), and a directory the
# walk cannot read stops the build with its path. In the temp directory, as on
# Windows.
L="$(mktemp -d "${TMPDIR:-/tmp}/fly_long_paths.XXXXXX")"
cleanup_long() {
    chmod -R u+rwx "$L" 2>/dev/null || true
    rm -rf "$L"
}
trap cleanup_long EXIT
deep="$L/proj/src/a"
for k in 1 2 3 4 5 6 7 8; do
    deep="$deep/a_directory_with_a_long_name_x$k"
done
mkdir -p "$deep"
plen="$(printf '%s' "$deep/p.fly" | wc -c | tr -d ' ')"
[ "$plen" -gt 260 ] || { echo "  FAIL  the probe path is only $plen characters"; exit 1; }
cat > "$L/proj/src/main.fly" <<'EOF'
import a
import fly.os.io
import fly.str

void main() {
    io.printLn(str.concat("from a long path: ", str.convert(a.fromA())))
}
EOF
cat > "$deep/p.fly" <<'EOF'
namespace a

public int fromA() {
    return 42
}
EOF
if ! "$FLY" --src-dir "$L/proj/src" -o long --out-dir "$L/proj/out" > "$L/long.log" 2>&1; then
    echo "  FAIL  a program with a source file under a path longer than 260 characters:"
    tail -10 "$L/long.log"
    exit 1
fi
lr="$("$L/proj/out/long" 2>&1 || true)"
[ "$lr" = "from a long path: 42" ] || { echo "  FAIL  the program printed: $lr"; exit 1; }
echo "  ok    a source file under a path of $plen characters is compiled, and the program runs"

# a directory the walk cannot list (root reads everything: nothing to check then)
if [ "$(id -u)" != 0 ]; then
    mkdir -p "$L/deny/src/locked"
    cp "$L/proj/src/main.fly" "$L/deny/src/main.fly"
    cp "$deep/p.fly" "$L/deny/src/locked/p.fly"
    chmod 000 "$L/deny/src/locked"
    drc=0
    dl="$("$FLY" --src-dir "$L/deny/src" -o deny --out-dir "$L/deny/out" 2>&1)" || drc=$?
    case "$dl" in
        *"error: cannot read directory '"*"locked'"*) ;;
        *) drc=0 ;;
    esac
    [ "$drc" != 0 ] || { echo "  FAIL  a source directory that cannot be read:"; echo "$dl"; exit 1; }
    echo "  ok    a source directory that cannot be read stops the build with its path"
else
    echo "  skip  a source directory that cannot be read (running as root)"
fi

# -- 6. the command line is strict (fly-lang/fly#346) --------------------------------
# An unknown option, a missing or invalid value, an argument too many and an
# option combination that cannot do what it says are errors (exit 1, never 0
# and never a crash), in the subcommands too. They used to be ignored: -O4 was
# -O3, `fly build --relase` built the debug profile, `--suite --no-output`
# exited 0 without running a suite.
C="$(mkdir -p "$OUT/cli" && cd "$OUT/cli" && pwd)"
cat > "$C/main.fly" <<'EOF'
import fly.os.io

void main() {
    io.printLn("cli")
}
EOF
cat > "$C/Manifest.fly" <<'EOF'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "cli"
    string version = "1.0.0"
    Target[] targets = { new Target("cli", "main.fly", "") }
}
EOF
# cli_error TEXT ARGS... - fly ARGS, run in $C, exits 1 and prints TEXT.
cli_errors=0
cli_error() {
    want="$1"
    shift
    crc=0
    co="$(cd "$C" && "$FLY" "$@" 2>&1)" || crc=$?
    case "$co" in
        *"$want"*) ;;
        *) crc=99 ;;
    esac
    if [ "$crc" != 1 ]; then
        echo "  FAIL  fly $*: want exit 1 and '$want', got:"
        echo "$co"
        exit 1
    fi
    cli_errors=$((cli_errors + 1))
}
cli_error "invalid value '4' for -O (expected 0, 1, 2 or 3)" -O4 --no-output
cli_error "invalid value 'x' for -O" -Ox --no-output
cli_error "invalid value '--emit-ll' for -O" -O --emit-ll -o x.ll
cli_error "invalid value '99999999999' for -O" -O99999999999 --no-output
cli_error "invalid value 'abc' for -j (expected a number)" -j abc --no-output
cli_error "invalid value '99999999999' for -j" -j 99999999999 --no-output
cli_error "cannot specify both --emit-ll and --emit-bc" --emit-ll --emit-bc
cli_error "cannot specify both --emit-as and --emit-ll" -S --emit-ll
cli_error "cannot specify --suite with --no-output" --suite --no-output
cli_error "cannot specify --suite with" --suite -c
cli_error "cannot specify --suite with" --suite --emit-ll
cli_error "cannot specify --suite with" --suite --lib-dyn
cli_error "option '--suite=' requires a value" --suite=
cli_error "option '--test=' requires a value" --test=
cli_error "option '--target' requires a value" --target=
cli_error "'--version' takes no other argument" --version extra
cli_error "'version' takes no other argument" version extra
cli_error "-L: no directory 'nothere'" -L nothere --no-output
cli_error "--src-dir: no directory 'nothere'" --src-dir nothere --no-output
cli_error "'build' is a subcommand: it comes first" -v build
cli_error "invalid --mcmodel 'banana'" --mcmodel banana -c
cli_error "unknown option '--relase' for fly build" build --relase
cli_error "option '--profile' requires a value" build --profile
cli_error "option '--target' requires a value" build --target
cli_error "cannot specify both --release and --profile" build --release --profile debug
cli_error "option '--profile' given twice" build --profile a --profile b
cli_error "no target named 'nope' in the manifest" build --target nope
cli_error "unexpected argument 'extra'" build extra
cli_error "unknown option '--bogus' for fly test" test --bogus
cli_error "unknown option '--bogus' for fly clean" clean --bogus
cli_error "unexpected argument 'a'" run a b
cli_error "unknown option '--bogus' for fly fmt" fmt --bogus main.fly
cli_error "option '--name' requires a value" init --name
echo "  ok    $cli_errors unknown options, invalid values and extra arguments are errors (exit 1)"
hrc=0
h="$(cd "$C" && "$FLY" build --help 2>&1)" || hrc=$?
case "$h" in
    *"usage: fly build [--release | --profile <name>]"*) ;;
    *) hrc=99 ;;
esac
[ "$hrc" = 0 ] || { echo "  FAIL  fly build --help:"; echo "$h"; exit 1; }
(cd "$C" && "$FLY" -O 2 -j 4 --no-output > /dev/null 2>&1) || { echo "  FAIL  fly -O 2 -j 4 --no-output"; exit 1; }
echo "  ok    fly build --help prints its options; -O 2 -j 4 are taken"
# --target-cpu and --mcmodel reach LLVM's target machine: an unknown CPU is
# reported by LLVM, a known one is not; on x86-64 the large code model calls
# through a 64-bit address (movabs), the default one does not.
cb="$(cd "$C" && "$FLY" --target-cpu banana -S -o bad.s 2>&1 || true)"
case "$cb" in
    *"'banana' is not a recognized processor"*) ;;
    *) echo "  FAIL  --target-cpu banana did not reach LLVM:"; echo "$cb"; exit 1 ;;
esac
cg="$(cd "$C" && "$FLY" --target-cpu generic -S -o generic.s 2>&1)" \
    || { echo "  FAIL  --target-cpu generic:"; echo "$cg"; exit 1; }
case "$cg" in
    *"not a recognized processor"*) echo "  FAIL  --target-cpu generic:"; echo "$cg"; exit 1 ;;
esac
if [ "$(uname -m)" = x86_64 ]; then
    (cd "$C" && "$FLY" -S -o small.s > /dev/null 2>&1 && "$FLY" --mcmodel large -S -o large.s > /dev/null 2>&1) \
        || { echo "  FAIL  --mcmodel large -S"; exit 1; }
    if ! grep -q movabs "$C/large.s" || grep -q movabs "$C/small.s"; then
        echo "  FAIL  --mcmodel large does not change the code"
        exit 1
    fi
fi
echo "  ok    --target-cpu and --mcmodel reach the target machine"

echo "test_fly_build: all checks passed"
