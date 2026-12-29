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
#   7. fly init, the target paths of fly build, --entry, fly test, fly fmt and fly doc
#      do what they say (fly-lang/fly#347), and a workspace (Workspace.fly)
#      builds, tests and cleans its packages with its own (fly-lang/fly#297).
#   8. fly build runs independent targets at the same time, -j 1 one by one;
#      a failed target skips the ones that read its output, and the lines come
#      in the manifest's order (fly-lang/fly#72).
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
# The compiler, the driver and the tools are packages of the root's workspace
# (Workspace.fly) and ship in the release of Fly: their manifests write no
# version, and take the root's (fly-lang/fly#297, fly-lang/fly#354).
for tm in compiler/Manifest.fly driver/Manifest.fly tools/lsp/Manifest.fly tools/registry/Manifest.fly; do
    if grep -Eq '^[[:space:]]*string[[:space:]]+(version|flyVersion)[[:space:]]*=' "$tm"; then
        echo "  FAIL  $tm writes a version: a package of the workspace takes the root's"; exit 1
    fi
done
echo "  ok    the packages' manifests write no version: they take the one of Manifest.fly ($VERSION)"

# -- the layout of the release ----------------------------------------------------
R=".fly/bootstrap/stage$STAGE"
WANT="bin/fly bin/fly-lsp bin/fly-registry bin/lldb bin/lldb-dap lib/fly_std_lib.a lib/fly_runtime_lib.a"
WANT="$WANT lib/fly_tls_stub.a lib/fly_tls_lib.a lib/llvm.fly.h lib/fly/str.fly.h"
WANT="$WANT lib/fly/unicode.fly.h lib/fly/regex.fly.h"
if is_macos; then
    WANT="$WANT bin/ld64.lld lib/libLLVM.dylib lib/fly_compiler.dylib lib/libfly_runtime.dylib lib/clang/22/lib/darwin/libclang_rt.osx.a"
    WANT="$WANT lib/fly_tls_lib.sign.a lib/fly_tls_lib.keys.a lib/fly_tls_lib.cryptokit.a"
else
    WANT="$WANT bin/ld.lld lib/libLLVM.so.22.1 lib/clang/22/lib/$(llvm_triple "$HOST_PLATFORM")/libclang_rt.builtins.a"
    WANT="$WANT lib/fly_compiler.so lib/libfly_runtime.so"
fi
for a in $WANT; do
    [ -f "$R/$a" ] || { echo "  FAIL  $R/$a missing"; exit 1; }
done
echo "  ok    $R holds bin/ (fly, tools, linker, debugger) and lib/ (archives, headers, LLVM, the compiler library)"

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

void main() {
    io.printLn("hello {0.25}")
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

# -- 2a. only a program that imports fly.unicode carries its tables (fly-lang/fly#459) -
# The linker leaves them out of the others (fly-lang/fly#476).
U="$(cd "$OUT" && pwd)/unicode"
mkdir -p "$U"
cat > "$U/main.fly" <<'EOF'
import fly.os.io
import fly.unicode

void main() {
    io.printLn(unicode.toUpper("stra\u{DF}e"))
}
EOF
if ! bare "$FLY" --src-dir "$U" -o upper --out-dir "$U" > "$U/compile.log" 2>&1; then
    echo "  FAIL  the stage's fly compiling a program that imports fly.unicode"
    tail -10 "$U/compile.log"
    exit 1
fi
run="$(bare "$U/upper" 2>&1 || true)"
[ "$run" = "STRASSE" ] || { echo "  FAIL  the program that imports fly.unicode printed: $run"; exit 1; }
# the second line of the first table, as it is in the source
row="$(sed -n '/UPPER = """/{n;p;}' std/lib/unicode/CaseTables.fly)"
if ! LC_ALL=C grep -aFq -e "$row" "$U/upper"; then
    echo "  FAIL  the program that imports fly.unicode does not hold its tables"; exit 1
fi
if LC_ALL=C grep -aFq -e "$row" "$P/hello"; then
    echo "  FAIL  a program that does not import fly.unicode holds its tables"; exit 1
fi
echo "  ok    only the program that imports fly.unicode carries its tables"

# the same for fly.regex (fly-lang/fly#463)
X="$(cd "$OUT" && pwd)/regex"
mkdir -p "$X"
cat > "$X/main.fly" <<'EOF'
import fly.os.io
import fly.regex.Regex

void main() {
    Regex r = new Regex("([a-z]+)=([0-9]+)")
    io.printLn(r.replace("port=80", "$1: $2"))
    delete r
}
EOF
if ! bare "$FLY" --src-dir "$X" -o ports --out-dir "$X" > "$X/compile.log" 2>&1; then
    echo "  FAIL  the stage's fly compiling a program that imports fly.regex"
    tail -10 "$X/compile.log"
    exit 1
fi
run="$(bare "$X/ports" 2>&1 || true)"
[ "$run" = "port: 80" ] || { echo "  FAIL  the program that imports fly.regex printed: $run"; exit 1; }
# one of its messages, as it is in the source
row="a group that is never closed"
grep -Fq -e "$row" std/lib/regex.fly || { echo "  FAIL  std/lib/regex.fly no longer says: $row"; exit 1; }
if ! LC_ALL=C grep -aFq -e "$row" "$X/ports"; then
    echo "  FAIL  the program that imports fly.regex does not hold it"; exit 1
fi
if LC_ALL=C grep -aFq -e "$row" "$P/hello"; then
    echo "  FAIL  a program that does not import fly.regex holds it"; exit 1
fi
echo "  ok    only the program that imports fly.regex carries it"

# -- 2b. -O1..-O3 run LLVM's optimization pipeline (fly-lang/fly#313) ---------------
# It never ran: -O3 wrote the IR of -O0. A local of a small function is an alloca
# at -O0 and is gone at -O3 (mem2reg/SROA ran); the program still runs.
O="$(cd "$OUT" && pwd)/opt"
mkdir -p "$O"
cat > "$O/main.fly" <<'EOF'
import fly.os.io

int twice(const int x) {
    int y = x * 2
    return y
}

void main() {
    io.printLn("twice {twice(21)}")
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
    *"Manifest.fly:7:28: error[manifest-unknown-field]: unknown field 'srcDir'"*) ;;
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
    Dependency[] dependencies = { new Dependency("greet", "", "", "", "../greet") }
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
if ! (cd "$P/app" && FLYLANG_HOME="$P/home" "$FLY" build > "$P/build.log" 2>&1); then
    echo "  FAIL  fly build of a project with a path dependency"
    tail -10 "$P/build.log"
    exit 1
fi
dr="$("$P/app/.fly/debug/app" 2>&1 || true)"
[ "$dr" = "hello" ] || { echo "  FAIL  a path dependency: the program printed '$dr'"; exit 1; }
[ -f "$P/app/Lock.fly" ] || { echo "  FAIL  the build did not write Lock.fly"; exit 1; }
echo "  ok    a project builds with a path dependency, and calls it"
sed -i.bak 's/"hello"/"ciao"/' "$P/greet/src/greet.fly"; rm -f "$P/greet/src/greet.fly.bak"
(cd "$P/app" && FLYLANG_HOME="$P/home" "$FLY" build > "$P/build2.log" 2>&1) || { echo "  FAIL  the second build"; tail -10 "$P/build2.log"; exit 1; }
dr="$("$P/app/.fly/debug/app" 2>&1 || true)"
[ "$dr" = "ciao" ] || { echo "  FAIL  a changed dependency: the program printed '$dr'"; cat "$P/build2.log"; exit 1; }
echo "  ok    a changed source of the dependency rebuilds it and the program"
(cd "$P/app" && FLYLANG_HOME="$P/home" "$FLY" build > "$P/build3.log" 2>&1) || true
grep -q 'up-to-date app' "$P/build3.log" || { echo "  FAIL  a third build is not up to date:"; cat "$P/build3.log"; exit 1; }
echo "  ok    with nothing changed, everything is up to date"
# a dependency with no library is told so
sed -i.bak 's/lib = "static", //' "$P/greet/Manifest.fly"; rm -f "$P/greet/Manifest.fly.bak"
nl="$(cd "$P/app" && FLYLANG_HOME="$P/home" "$FLY" build 2>&1)" && nrc=0 || nrc=$?
case "$nl" in
    *"error[dependency-no-library]: dependency 'greet'"*) ;;
    *) nrc=0 ;;
esac
[ "$nrc" != 0 ] || { echo "  FAIL  a dependency with no library target:"; echo "$nl"; exit 1; }
echo "  ok    a dependency with no library target stops the build, and says so"
# A namespace belongs to one package, `fly.*` to the toolchain (fly-lang/fly#415):
# a second dependency declaring `namespace greet` stops the build before anything
# is compiled, naming both packages (it used to be a duplicate symbol at link, or
# nothing); one declaring `fly.str` is refused; with a namespace of its own it builds.
sed -i.bak 's/name = "greet", srcDirs/name = "greet", lib = "static", srcDirs/' "$P/greet/Manifest.fly"; rm -f "$P/greet/Manifest.fly.bak"
mkdir -p "$P/hello/src"
sed 's/"greet"/"hello"/g' "$P/greet/Manifest.fly" > "$P/hello/Manifest.fly"
cat > "$P/hello/src/hello.fly" <<'EOF'
namespace greet

public string other() {
    return "other"
}
EOF
sed -i.bak 's#new Dependency("greet", "", "", "", "../greet")#&, new Dependency("hello", "", "", "", "../hello")#' "$P/app/Manifest.fly"
rm -f "$P/app/Manifest.fly.bak"
nl="$(cd "$P/app" && FLYLANG_HOME="$P/home" "$FLY" build 2>&1)" && nrc=0 || nrc=$?
case "$nl" in
    *"  fly greet"*) nrc=0 ;;
    *"error[namespace-two-packages]: namespace 'greet'"*) ;;
    *) nrc=0 ;;
esac
[ "$nrc" != 0 ] || { echo "  FAIL  two packages declaring one namespace:"; echo "$nl"; exit 1; }
echo "  ok    two packages declaring one namespace stop the build before it compiles, naming both"
sed -i.bak 's/^namespace greet$/namespace fly.str/' "$P/hello/src/hello.fly"; rm -f "$P/hello/src/hello.fly.bak"
nl="$(cd "$P/app" && FLYLANG_HOME="$P/home" "$FLY" build 2>&1)" && nrc=0 || nrc=$?
case "$nl" in
    *"error[reserved-namespace-dependency]: package 'hello'"*) ;;
    *) nrc=0 ;;
esac
[ "$nrc" != 0 ] || { echo "  FAIL  a dependency declaring fly.str:"; echo "$nl"; exit 1; }
echo "  ok    a dependency declaring a namespace of fly.* stops the build"
sed -i.bak 's/^namespace fly.str$/namespace hello/' "$P/hello/src/hello.fly"; rm -f "$P/hello/src/hello.fly.bak"
(cd "$P/app" && FLYLANG_HOME="$P/home" "$FLY" build > "$P/build7.log" 2>&1) || {
    echo "  FAIL  two dependencies with namespaces of their own"; tail -10 "$P/build7.log"; exit 1
}
echo "  ok    two dependencies with namespaces of their own build"
# A package imports the namespaces of the packages its Manifest.fly lists, not
# of the ones it reaches through them (fly-lang/fly#416): `greet` depends on
# `hello`, `app` on `greet` alone. `greet` imports `hello`; `app` importing it
# too is an error that names both packages; with `hello` in its manifest it builds.
cat > "$P/greet/Manifest.fly" <<'EOF'
class Manifest : fly.meta.Manifest {
    string name = "greet"
    string version = "1.0.0"
    Dependency[] dependencies = { new Dependency("hello", "", "", "", "../hello") }
    Target[] targets = { { name = "greet", lib = "static", srcDirs = { "src" } } }
}
EOF
cat > "$P/greet/src/greet.fly" <<'EOF'
namespace greet

import hello

public string word() {
    return hello.other()
}
EOF
cp "$P/app/Manifest.fly" "$P/app/Manifest.two"
sed -i.bak 's#, new Dependency("hello", "", "", "", "../hello")##' "$P/app/Manifest.fly"
rm -f "$P/app/Manifest.fly.bak"
cat > "$P/app/src/main.fly" <<'EOF'
import fly.os.io
import greet
import hello

void main() {
    io.printLn(greet.word())
    io.printLn(hello.other())
}
EOF
nl="$(cd "$P/app" && FLYLANG_HOME="$P/home" "$FLY" build 2>&1)" && nrc=0 || nrc=$?
case "$nl" in
    *greet.fly.h*) nrc=0 ;;
    *"namespace 'hello' belongs to package 'hello', which is not a dependency of 'app'"*) ;;
    *) nrc=0 ;;
esac
[ "$nrc" != 0 ] || { echo "  FAIL  importing the namespace of a dependency of a dependency:"; echo "$nl"; exit 1; }
echo "  ok    a namespace reached only through a dependency is not importable, and the error names both packages"
mv "$P/app/Manifest.two" "$P/app/Manifest.fly"
(cd "$P/app" && FLYLANG_HOME="$P/home" "$FLY" build > "$P/build9.log" 2>&1) || {
    echo "  FAIL  the program with the dependency declared"; tail -10 "$P/build9.log"; exit 1
}
dr="$("$P/app/.fly/debug/app" 2>&1 || true)"
[ "$dr" = "$(printf 'other\nother')" ] || { echo "  FAIL  with the dependency declared: the program printed '$dr'"; exit 1; }
echo "  ok    once the manifest lists it, the program imports it and builds"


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
    *"error[output-not-written]: cannot write the output file 'prog/missing/dir/app.o'"*) ;;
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

void main() {
    io.printLn("from a long path: {a.fromA()}")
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
        *"error[unreadable-directory]: cannot read the directory '"*"locked'"*) ;;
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
cli_error "error[bad-option-value]: invalid value '4' for '-O'" -O4 --no-output
cli_error "error[bad-option-value]: invalid value 'x' for '-O'" -Ox --no-output
cli_error "error[bad-option-value]: invalid value '--emit-ll' for '-O'" -O --emit-ll -o x.ll
cli_error "error[bad-option-value]: invalid value '99999999999' for '-O'" -O99999999999 --no-output
cli_error "error[bad-option-value]: invalid value 'abc' for '-j'" -j abc --no-output
cli_error "error[bad-option-value]: invalid value '99999999999' for '-j'" -j 99999999999 --no-output
cli_error "error[conflicting-formats]: cannot use both '--emit-ll' and '--emit-bc'" --emit-ll --emit-bc
cli_error "error[conflicting-formats]: cannot use both '--emit-as' and '--emit-ll'" -S --emit-ll
cli_error "error[suite-not-run]" --suite --no-output
cli_error "error[suite-not-run]" --suite -c
cli_error "error[suite-not-run]" --suite --emit-ll
cli_error "error[suite-not-run]" --suite --lib-dyn
cli_error "error[missing-option-value]: option '--suite='" --suite=
cli_error "error[missing-option-value]: option '--test='" --test=
cli_error "error[missing-option-value]: option '--target'" --target=
cli_error "error[option-alone]: '--version'" --version extra
cli_error "error[option-alone]: 'version'" version extra
cli_error "error[option-no-directory]: '-L' names no directory: 'nothere'" -L nothere --no-output
cli_error "error[option-no-directory]: '--src-dir' names no directory: 'nothere'" --src-dir nothere --no-output
cli_error "error[subcommand-not-first]: 'build'" -v build
cli_error "error[bad-option-value]: invalid value 'banana' for '--mcmodel'" --mcmodel banana -c
cli_error "error[unknown-command-option]: unknown option '--relase' for 'fly build'" build --relase
cli_error "error[missing-option-value]: option '--profile'" build --profile
cli_error "error[missing-option-value]: option '--target'" build --target
cli_error "error[release-and-profile]" build --release --profile debug
cli_error "error[option-twice]: option '--profile'" build --profile a --profile b
cli_error "error[unknown-target-name]: no target 'nope'" build --target nope
cli_error "error[unexpected-command-argument]: unexpected argument 'extra'" build extra
cli_error "error[bad-jobs]: option '-j' takes a number of 1 or more, not '0'" build -j 0
cli_error "error[bad-jobs]: option '--jobs' takes a number of 1 or more, not 'x'" build --jobs x
cli_error "error[jobs-twice]" build -j 2 --jobs 2
cli_error "error[unknown-command-option]: unknown option '--bogus' for 'fly test'" test --bogus
cli_error "error[unknown-command-option]: unknown option '--bogus' for 'fly clean'" clean --bogus
cli_error "error[unexpected-command-argument]: unexpected argument 'a'" run a b
cli_error "error[unknown-command-option]: unknown option '--bogus' for 'fly fmt'" fmt --bogus main.fly
cli_error "error[unknown-command-option]: unknown option '--bogus' for 'fly doc'" doc --bogus main.fly
cli_error "error[missing-option-value]: option '--name'" init --name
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
# native is this machine's processor (fly-lang/fly#548): LLVM knows its name, and it is
# refused for code built for another machine.
cn="$(cd "$C" && "$FLY" --target-cpu native -S -o native.s 2>&1)" \
    || { echo "  FAIL  --target-cpu native:"; echo "$cn"; exit 1; }
case "$cn" in
    *"not a recognized processor"*) echo "  FAIL  --target-cpu native:"; echo "$cn"; exit 1 ;;
esac
other=aarch64-unknown-linux-gnu
[ "$(uname -m)" = x86_64 ] || other=x86_64-unknown-linux-gnu
cx="$(cd "$C" && "$FLY" --target-cpu native --target "$other" -S -o cross.s 2>&1 && echo built || true)"
case "$cx" in
    *"error[native-cpu-cross]"*) ;;
    *) echo "  FAIL  --target-cpu native --target $other is not refused:"; echo "$cx"; exit 1 ;;
esac
if [ "$(uname -m)" = x86_64 ]; then
    (cd "$C" && "$FLY" -S -o small.s > /dev/null 2>&1 && "$FLY" --mcmodel large -S -o large.s > /dev/null 2>&1) \
        || { echo "  FAIL  --mcmodel large -S"; exit 1; }
    # movabsq $name is an address; movabsq $123 is a number too long for another form
    if ! grep -q 'movabsq\{0,1\}[[:space:]]*\$[^0-9-]' "$C/large.s" ||
        grep -q 'movabsq\{0,1\}[[:space:]]*\$[^0-9-]' "$C/small.s"; then
        echo "  FAIL  --mcmodel large does not change the code"
        exit 1
    fi
fi
echo "  ok    --target-cpu (native included) and --mcmodel reach the target machine"

# -- 7. the project commands keep their word (fly-lang/fly#347) ----------------------
# Run in .fly/bootstrap/test, each project a directory of its own.
C="$(cd "$OUT" && pwd)/commands"
mkdir -p "$C"
# prog NAME — a program that prints NAME
prog() {
    printf 'import fly.os.io\n\nvoid main() {\n    io.printLn("%s")\n}\n' "$1"
}
# run_in DIR ARGS... — run the stage's fly in DIR; its output, `rc=<exit>` last.
run_in() {
    local dir="$1"
    shift
    local rc=0
    local o
    o="$(cd "$dir" && "$FLY" "$@" 2>&1)" || rc=$?
    printf '%s\nrc=%s\n' "$o" "$rc"
}
# has TEXT NEEDLE — TEXT holds NEEDLE as written
has() {
    case "$1" in
        *"$2"*) return 0 ;;
    esac
    return 1
}

# fly init writes over nothing, and only a manifest that loads
I="$C/init"
mkdir -p "$I/src"
echo '// my own program' > "$I/src/main.fly"
io="$(run_in "$I" init --name mine)"
if ! has "$io" 'rc=3' || ! has "$io" "error[file-exists]: 'src/main.fly'" \
        || ! grep -q 'my own program' "$I/src/main.fly" || [ -e "$I/Manifest.fly" ]; then
    echo '  FAIL  fly init over an existing src/main.fly:'; echo "$io"; exit 1
fi
rm -rf "$I/src"
for bad in name version; do
    if [ "$bad" = name ]; then
        io="$(run_in "$I" init --name 'Bad Name')"
    else
        io="$(run_in "$I" init --version '1 0')"
    fi
    if ! has "$io" 'rc=3' || ! has "$io" 'error[no-project-created]' || [ -e "$I/Manifest.fly" ] || [ -e "$I/src" ]; then
        echo "  FAIL  fly init with a bad $bad wrote a project no command can read:"; echo "$io"; exit 1
    fi
done
echo '  ok    fly init writes over no src/main.fly, and refuses a name or a version the manifest refuses'

# the path of a positional target is the file built: two programs in one
# directory, announced by their names; a path missing, empty or above the
# project is an error
T="$C/targets"
mkdir -p "$T/src"
prog 'program a' > "$T/src/a.fly"
prog 'program b' > "$T/src/b.fly"
set_targets() {
    printf 'class Manifest : fly.meta.Manifest {\n    string name = "targets"\n    string version = "1.0.0"\n    Target[] targets = { %s }\n}\n' "$1" > "$T/Manifest.fly"
}
set_targets 'new Target("a", "src/a.fly", ""), new Target("b", "src/b.fly", "")'
to="$(run_in "$T" build)"
if ! has "$to" 'rc=0' || ! printf '%s\n' "$to" | grep -qx '  fly a' || ! printf '%s\n' "$to" | grep -qx '  fly b'; then
    echo '  FAIL  two positional targets in one directory:'; echo "$to"; exit 1
fi
ta="$("$T/.fly/debug/a" 2>&1 || true)"
tb="$("$T/.fly/debug/b" 2>&1 || true)"
[ "$ta" = 'program a' ] && [ "$tb" = 'program b' ] || { echo "  FAIL  the two programs printed '$ta' and '$tb'"; exit 1; }
check_target() {
    set_targets "$1"
    to="$(run_in "$T" build)"
    if ! has "$to" 'rc=1' || ! has "$to" "$2"; then
        echo "  FAIL  $1:"; echo "$to"; exit 1
    fi
}
check_target 'new Target("x", "src/nothere.fly", "")' "error[target-path-missing]: target 'x'"
check_target 'new Target("x", "", "")' "error[target-without-path]: target 'x'"
check_target 'new Target("x", "../a.fly", "")' "error[target-outside]: target 'x'"
echo '  ok    a positional target builds the file its path names; a path missing, empty or above the project is an error'

# a manifest that does not parse says where
set_targets 'new Target("a", "src/a.fly" "")'
to="$(run_in "$T" build)"
if ! has "$to" 'rc=210' || ! printf '%s\n' "$to" | grep -q '^Manifest.fly:4:[0-9]*: error\['; then
    echo '  FAIL  a manifest syntax error without its place:'; echo "$to"; exit 1
fi
echo '  ok    a manifest syntax error names its line and column'

# --entry: a second program with no namespace, next to the first (the other
# file's main() is not part of the build)
E="$C/entry"
mkdir -p "$E/tool" "$E/app" "$E/out"
prog 'the tool' > "$E/tool/Tool.fly"
prog 'the app' > "$E/app/main.fly"
eo="$(run_in "$E" --entry tool/Tool.fly --src-dir tool --src-dir app -o out/tool)"
er="$("$E/out/tool" 2>&1 || true)"
if ! has "$eo" 'rc=0' || [ "$er" != 'the tool' ]; then
    echo "  FAIL  --entry next to another main() (printed '$er'):"; echo "$eo"; exit 1
fi
echo '  ok    --entry builds a second program with no namespace next to the first'

# fly test leaves out a *Suite.fly that declares no suite, and says so
U="$C/tests"
mkdir -p "$U/src"
cat > "$U/Manifest.fly" <<'EOF'
class Manifest : fly.meta.Manifest {
    string name = "tests"
    string version = "1.0.0"
    Target[] targets = { new Target("tests", "src/main.fly", "") }
}
EOF
prog 'main' > "$U/src/main.fly"
prog 'not a suite' > "$U/src/HelperSuite.fly"
cat > "$U/src/RealSuite.fly" <<'EOF'
namespace tests

import fly.assert

suite RealSuite {

    void oneTest() {
        case "one": {
            assert.assertTrue(true, 1)
        }
    }
}
EOF
uo="$(run_in "$U" test)"
if ! has "$uo" 'rc=0' || ! printf '%s\n' "$uo" | grep -qx '  skip  src/HelperSuite (no suite)' \
        || ! printf '%s\n' "$uo" | grep -qx '  PASS  src/RealSuite' || has "$uo" 'not a suite'; then
    echo '  FAIL  fly test with a *Suite.fly that declares no suite:'; echo "$uo"; exit 1
fi
echo '  ok    fly test leaves out a *Suite.fly that declares no suite, with a line saying so'

# fly fmt: what it cannot format is an error; dot-directories are not entered;
# a parse error names the file; switch bodies are laid out; the comment after
# the `}` of a block that spans lines stays; formatting twice changes nothing
F="$C/fmt"
mkdir -p "$F/.fly/gen"
echo x > "$F/notes.txt"
printf 'void g() { return }\n' > "$F/.fly/gen/g.fly"
fo="$(run_in "$F" fmt nothere)"
has "$fo" 'rc=2' && has "$fo" "error[no-such-path]: no such file or directory: 'nothere'" || { echo '  FAIL  fly fmt nothere:'; echo "$fo"; exit 1; }
fo="$(run_in "$F" fmt notes.txt)"
has "$fo" 'rc=2' && has "$fo" "error[not-fly-source]: 'notes.txt'" || { echo '  FAIL  fly fmt notes.txt:'; echo "$fo"; exit 1; }
printf 'void main( {\n}\n' > "$F/bad.fly"
fo="$(run_in "$F" fmt bad.fly)"
if ! has "$fo" 'rc=2' || ! printf '%s\n' "$fo" | grep -q '^bad\.fly:1:[0-9]*: error\[[a-z0-9-]*\]: '; then
    echo '  FAIL  a parse error of fly fmt:'; echo "$fo"; exit 1
fi
rm -f "$F/bad.fly"
cat > "$F/f.fly" <<'EOF'
void f(const int x) {
    if x > 0 {
        x = 1
    }  // stays here
    if x > 1 { x = 2 }  // moves up
    switch x { case 1: x = 3 case 2, 3: x = 4  break default: x = 5 }
    switch x {
        case 1: {
            x = 6
        }
        default: x = 7  x = 8
    }
}
EOF
cat > "$F/want.txt" <<'EOF'
void f(const int x) {
    if x > 0 {
        x = 1
    }  // stays here
    if x > 1 { // moves up
        x = 2
    }
    switch x {
        case 1:
            x = 3
        case 2, 3:
            x = 4
            break
        default:
            x = 5
    }
    switch x {
        case 1: {
            x = 6
        }
        default:
            x = 7
            x = 8
    }
}
EOF
fo="$(run_in "$F" fmt .)"
if ! has "$fo" 'rc=0' || ! cmp -s "$F/f.fly" "$F/want.txt"; then
    echo '  FAIL  fly fmt laid f.fly out as:'; cat "$F/f.fly"; echo "$fo"; exit 1
fi
[ "$(cat "$F/.fly/gen/g.fly")" = 'void g() { return }' ] || { echo '  FAIL  fly fmt entered .fly/'; exit 1; }
fo="$(run_in "$F" fmt --check .)"
has "$fo" 'rc=0' || { echo '  FAIL  fly fmt is not stable on its own output:'; echo "$fo"; exit 1; }
echo '  ok    fly fmt: errors for what it cannot format, no dot-directories, switch layout, comments in place, stable'

# fly doc (fly-lang/fly#222): the pages of a project and of the paths named, a
# missing comment is a warning and no error, what cannot be read is one (exit 2)
D="$C/doc"
mkdir -p "$D/src"
cat > "$D/Manifest.fly" <<'EOF'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "shop"
    string version = "0.1.0"
    Target[] targets = { { name = "shop", srcDirs = { "src" }, lib = "static" } }
}
EOF
printf '// Sells things.\nnamespace shop\n\n// The price.\npublic int price() {\n    return 1\n}\n\npublic void bare() { }\n' > "$D/src/shop.fly"
echo x > "$D/notes.txt"
printf 'namespace bad\n\npublic void f( {\n' > "$D/bad.fly"
cat > "$D/want.md" <<'EOF'
## shop

Sells things.

### `price`

```fly
public int price()
```

The price.

### `bare`

```fly
public void bare()
```
EOF
do="$(run_in "$D" doc)"
has "$do" 'rc=0' && has "$do" "shop.fly:9:13: warning[undocumented]: 'bare'" &&
    cmp -s "$D/want.md" "$D/.fly/doc/shop.md" || { echo '  FAIL  fly doc:'; echo "$do"; exit 1; }
do="$(run_in "$D" doc --out-dir pages src)"
has "$do" 'rc=0' && cmp -s "$D/want.md" "$D/pages/shop.md" || { echo '  FAIL  fly doc --out-dir pages src:'; echo "$do"; exit 1; }
do="$(run_in "$D" doc nothere)"
has "$do" 'rc=2' && has "$do" "error[no-such-path]: no such file or directory: 'nothere'" || { echo '  FAIL  fly doc nothere:'; echo "$do"; exit 1; }
do="$(run_in "$D" doc notes.txt)"
has "$do" 'rc=2' && has "$do" "error[not-fly-source]: 'notes.txt'" || { echo '  FAIL  fly doc notes.txt:'; echo "$do"; exit 1; }
do="$(run_in "$D" doc bad.fly)"
has "$do" 'rc=2' && has "$do" "error[doc-parse-failed]: 'bad.fly'" || { echo '  FAIL  fly doc bad.fly:'; echo "$do"; exit 1; }
echo '  ok    fly doc: the pages of a project and of a path, a warning for a missing comment, errors for what it cannot read'

# A workspace (fly-lang/fly#297): Workspace.fly lists the packages built with
# the root's. One `fly build` at the root builds the root's library, then the
# package below it from its own directory, into the same output directory: the
# package links the library through `@out/lib` and takes its version from the
# root manifest, writing none. `fly build` in the package alone writes there
# too; `fly test` there compiles its suite with the target's settings, so it
# links the library; `fly test` at the root runs the root's suites and the
# package's, each from its own directory. `fly clean` at the root cleans both.
W="$(cd "$OUT" && pwd)/workspace"
rm -rf "$W"
mkdir -p "$W/greet" "$W/test" "$W/apps/hello/src" "$W/apps/hello/test"
cat > "$W/Workspace.fly" <<'EOT'
import fly.meta.*

class Workspace : fly.meta.Workspace {
    string[] packages = { "apps/hello" }
}
EOT
cat > "$W/Manifest.fly" <<'EOT'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "ws"
    string version = "2.3.4"
    Target[] targets = { { name = "greet", lib = "static", artifact = "greet", dir = "lib", srcDirs = { "greet" } } }
}
EOT
cat > "$W/greet/greet.fly" <<'EOT'
namespace demo.greet

public string hello() {
    return "hello from greet"
}
EOT
cat > "$W/test/RootSuite.fly" <<'EOT'
import fly.assert

suite RootSuite {

    void rootTest() {
        case "root": {
            assert.assertTrue(true, 1)
        }
    }
}
EOT
cat > "$W/apps/hello/Manifest.fly" <<'EOT'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "hello"
    Target[] targets = { { name = "hello", dir = "bin", srcDirs = { "src" }, libDirs = { "@out/lib" } } }
}
EOT
cat > "$W/apps/hello/src/main.fly" <<'EOT'
import fly.os.io
import fly.str
import fly.meta.package
import demo.greet

void main() {
    io.printLn(str.concat(greet.hello(), str.concat(" ", package.version())))
}
EOT
cat > "$W/apps/hello/test/HelloSuite.fly" <<'EOT'
import fly.assert
import demo.greet

suite HelloSuite {

    void helloTest() {
        case "the library of the root": {
            assert.assertStr(greet.hello(), "hello from greet", 1)
        }
    }
}
EOT
wo="$(run_in "$W" build)"
wr="$("$W/.fly/debug/bin/hello" 2>&1 || true)"
if ! has "$wo" 'rc=0' || ! has "$wo" 'package apps/hello' || [ "$wr" != "hello from greet 2.3.4" ]; then
    echo "  FAIL  fly build of a workspace (the package printed '$wr'):"; echo "$wo"; exit 1
fi
echo "  ok    fly build at a workspace's root builds its packages, which link the root's library and take its version"
wo="$(run_in "$W/apps/hello" build)"
if ! has "$wo" 'rc=0' || ! has "$wo" 'up-to-date hello' || [ -e "$W/apps/hello/.fly/debug" ]; then
    echo "  FAIL  fly build in a package of a workspace:"; echo "$wo"; exit 1
fi
wo="$(run_in "$W/apps/hello" test)"
if ! has "$wo" 'rc=0' || ! printf '%s\n' "$wo" | grep -qx '  PASS  test/HelloSuite'; then
    echo "  FAIL  fly test in a package of a workspace:"; echo "$wo"; exit 1
fi
wo="$(run_in "$W" test)"
if ! has "$wo" 'rc=0' || ! printf '%s\n' "$wo" | grep -qx '  PASS  test/RootSuite' \
        || ! printf '%s\n' "$wo" | grep -qx '  PASS  test/HelloSuite' || has "$wo" 'apps/hello/test/HelloSuite'; then
    echo "  FAIL  fly test at a workspace's root:"; echo "$wo"; exit 1
fi
wo="$(run_in "$W" clean)"
if ! has "$wo" 'rc=0' || [ -e "$W/.fly" ] || [ -e "$W/apps/hello/.fly" ]; then
    echo "  FAIL  fly clean at a workspace's root:"; echo "$wo"; exit 1
fi
echo "  ok    a package of a workspace builds into the workspace's output alone; fly test and fly clean go through it"
printf 'class Workspace : fly.meta.Workspace {\n    string[] packages = { "../out" }\n}\n' > "$W/Workspace.fly"
wo="$(run_in "$W" build)"
if has "$wo" 'rc=0' || ! has "$wo" "Workspace.fly:2:27: error[workspace-package-outside]: package '../out'"; then
    echo "  FAIL  a package above the workspace:"; echo "$wo"; exit 1
fi
printf 'class Workspace : fly.meta.Workspace {\n    string[] packages = { "none" }\n}\n' > "$W/Workspace.fly"
wo="$(run_in "$W" build)"
if has "$wo" 'rc=0' || ! has "$wo" "error[workspace-package-no-manifest]: package 'none'"; then
    echo "  FAIL  a package with no manifest:"; echo "$wo"; exit 1
fi
echo "  ok    a workspace names directories below it, each with its Manifest.fly"

# -- 8. independent targets at the same time (fly-lang/fly#72) ------------------------
# A stand-in compiler (FLYLANG_BIN names the directory of the fly that compiles)
# leaves a file in FAKE_MARKS and waits, up to 10 s, for a second one: two targets
# that read nothing of each other both succeed only when fly build runs them at the
# same time; with -j 1 the first one waits in vain and fails.
P="$(cd "$OUT" && pwd)/parallel"
rm -rf "$P"
mkdir -p "$P/fake" "$P/marks" "$P/proj/a" "$P/proj/b" "$P/proj/app"
cat > "$P/fake/main.fly" <<'EOF'
import fly.data.List
import fly.os.env
import fly.os.fs
import fly.os.time

void main() {
    string marks = env.get("FAKE_MARKS")
    string mine = ""
    fs.File f = null
    mine, f = fs.tempFile(marks, "run")
    delete f
    time.Duration tick = new time.Duration()
    tick.nsec = 100000000
    int waited = 0
    while waited < 100 {
        List<fs.DirEntry> d = fs.dirRead(marks)
        pointer n = d.size()
        delete d
        if n >= 2 {
            env.exit(0)
        }
        time.sleep(tick)
        waited = waited + 1
    }
    env.exit(1)
}
EOF
if ! fo="$(cd "$P/fake" && "$FLY" -o fly 2>&1)"; then
    echo "  FAIL  the stand-in compiler does not build:"; echo "$fo"; exit 1
fi
cat > "$P/proj/Manifest.fly" <<'EOF'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "par"
    string version = "1.0.0"
    Target[] targets = {
        { name = "a", lib = "static", artifact = "a", dir = "lib", srcDirs = { "a" } },
        { name = "b", lib = "static", artifact = "b", dir = "lib", srcDirs = { "b" } },
        { name = "app", dir = "bin", srcDirs = { "app" }, libDirs = { "@out/lib" } }
    }
}
EOF
printf 'namespace pa\n\npublic int one() {\n    return 1\n}\n' > "$P/proj/a/pa.fly"
printf 'namespace pb\n\npublic int two() {\n    return 2\n}\n' > "$P/proj/b/pb.fly"
cat > "$P/proj/app/main.fly" <<'EOF'
import fly.os.io
import pa
import pb

void main() {
    io.printLn("sum")
    int s = pa.one() + pb.two()
}
EOF
# run_fake ARGS... — fly build ARGS in the project, the stand-in compiling.
run_fake() {
    rm -f "$P"/marks/*
    FLYLANG_BIN="$P/fake" FAKE_MARKS="$P/marks" run_in "$P/proj" build --force "$@"
}
# steps TEXT — the progress lines of TEXT, joined with `|`.
steps() {
    printf '%s\n' "$1" | grep -E '^  (fly|copy|up-to-date|skipped) ' | tr '\n' '|' || true
}
po="$(run_fake -j 2)"
if ! has "$po" 'rc=0' || [ "$(steps "$po")" != '  fly a|  fly b|  fly app|' ]; then
    echo "  FAIL  fly build -j 2 did not run a and b at the same time:"; echo "$po"; exit 1
fi
po="$(run_fake -j 1)"
if ! has "$po" 'rc=1' || [ "$(steps "$po")" != '  fly a|  fly b|  skipped app (needs a)|' ]; then
    echo "  FAIL  fly build -j 1 ran a and b at the same time:"; echo "$po"; exit 1
fi
echo "  ok    fly build runs two targets that read nothing of each other at the same time, -j 1 one by one"
# With the real compiler: `a` fails, `b` beside it is built, `app` (reading the
# lib/ that `a` writes) is skipped; the error of `a` comes before the line of `b`.
printf 'namespace pa\n\npublic int one() {\n    retrn 1\n}\n' > "$P/proj/a/pa.fly"
po="$(run_in "$P/proj" build)"
before_b="${po%%  fly b*}"
if ! has "$po" 'rc=1' || [ "$(steps "$po")" != '  fly a|  fly b|  skipped app (needs a)|' ] \
        || ! has "$before_b" "pa.fly:4:5: error[" || [ ! -f "$P/proj/.fly/debug/lib/b.a" ] \
        || [ -e "$P/proj/.fly/debug/bin/app" ]; then
    echo "  FAIL  a failed target, the one beside it and the one reading its output:"; echo "$po"; exit 1
fi
printf 'namespace pa\n\npublic int one() {\n    return 1\n}\n' > "$P/proj/a/pa.fly"
po="$(run_in "$P/proj" build)"
if ! has "$po" 'rc=0' || [ "$(steps "$po")" != '  fly a|  up-to-date b|  fly app|' ] \
        || [ ! -x "$P/proj/.fly/debug/bin/app" ]; then
    echo "  FAIL  the build after the fix:"; echo "$po"; exit 1
fi
echo "  ok    a failed target skips the one that reads its output, builds the one beside it; lines in the manifest order"

# A fly whose installation is not whole (fly-lang/fly#564): the program and the
# libraries it loads, and nothing else - no linker, no fly-registry, no installer
# script in its lib/. Each missing piece is named when a command needs it.
S="$(cd ".fly/bootstrap/stage$STAGE" && pwd)"
X="$(cd "$OUT" && pwd)/partial"
rm -rf "$X"
mkdir -p "$X/fly/bin" "$X/p" "$X/home"
ln "$S/bin/fly" "$X/fly/bin/fly"
cp -al "$S/lib" "$X/fly/lib" 2> /dev/null || cp -R "$S/lib" "$X/fly/lib"
rm -f "$X/fly/lib/install.sh" "$X/fly/lib/install.ps1"
printf 'void main() {\n}\n' > "$X/p/main.fly"
po="$(env -u LD_LIBRARY_PATH -u DYLD_LIBRARY_PATH -u LIBRARY_PATH PATH=/nonexistent "$X/fly/bin/fly" --src-dir "$X/p" -o "$X/p/a" 2>&1)" || true
if ! grep -qF 'error[linker-not-found]' <<< "$po"; then
    echo "  FAIL  a fly with no linker next to it and none on PATH:"; echo "$po"; exit 1
fi
po="$(FLYLANG_HOME="$X/home" "$X/fly/bin/fly" registry list 2>&1)" || true
if ! grep -qF 'error[registry-program-missing]' <<< "$po"; then
    echo "  FAIL  a fly with no fly-registry next to it:"; echo "$po"; exit 1
fi
po="$(cd "$X/p" && FLYLANG_HOME="$X/home" "$X/fly/bin/fly" build --platform win-x64 2>&1)" || true
if ! grep -qF 'error[no-install-script]' <<< "$po"; then
    echo "  FAIL  a fly with no installer script in its lib/:"; echo "$po"; exit 1
fi
echo "  ok    a fly with no linker, no fly-registry or no installer script names the piece that is missing"

echo "test_fly_build: all checks passed"
