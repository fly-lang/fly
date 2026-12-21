# -----------------------------------------------------------------------------
# test_fly_build.ps1 - the toolchain `fly build` built is one of its own.
#
# From 0.16 stage 2 IS `fly build --profile dist --out-dir .fly\bootstrap\stage2` on the
# root Manifest.fly (runtime, TLS archives, std, compiler, tools and the LLVM
# pieces a release ships), so .fly\bootstrap\stage<N> must be a complete release laid
# out as a Windows release: the programs and their DLLs in the top directory,
# next to lib\ and mingw\, and no bin\ (fly-lang/fly#365). Then, with nothing on
# PATH but the system directory (no .fly\bootstrap\llvm\bin, no option pointing
# into .fly\bootstrap\):
#   1. the stage's fly starts and reports the version Manifest.fly declares;
#   2. that fly compiles and runs a program with what lies next to it alone:
#      the std and runtime in lib\, the linker and the mingw sysroot beside it;
#      at -O3 the optimization pipeline runs (fly-lang/fly#313);
#   3. a scratch project built with `fly build` reads its own manifest through
#      the generated fly.meta.package module (name() and version());
#   4. with no -o, an output under --out-dir is named by the entry's stem alone,
#      or by the source directory when several suites share one executable;
#   5. a source file under a path longer than 260 characters is compiled, and a
#      source directory that cannot be read stops the build with its path;
#   7. the command line is strict: an unknown option, a missing or invalid value
#      and an argument too many are errors, in every subcommand too, and
#      --target-cpu / --mcmodel reach LLVM.
#   8. fly init, the target paths of fly build, --entry, fly test, fly fmt and fly doc
#      do what they say (fly-lang/fly#347), and a workspace (Workspace.fly)
#      builds, tests and cleans its packages with its own (fly-lang/fly#297).
#   9. fly build runs independent targets at the same time, -j 1 one by one;
#      a failed target skips the ones that read its output, and the lines come
#      in the manifest's order (fly-lang/fly#72).
# Run from stage2.ps1 (STAGE=2 by default). Exit 0 = all checks passed.
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$FLY = (Resolve-Path ".fly/bootstrap/stage$STAGE/fly.exe").Path
$OUT = '.fly/bootstrap/test/fly_build'
Remove-Item $OUT -Recurse -Force -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force $OUT | Out-Null

# The version Manifest.fly declares (`string version = "x.y.z"`, its single source).
$m = Select-String -Path 'Manifest.fly' -Pattern '^\s*string\s+version\s*=\s*"([0-9]+\.[0-9]+\.[0-9]+)"' | Select-Object -First 1
if (-not $m) { Write-Host '  FAIL  Manifest.fly has no `string version = "x.y.z"` line'; exit 1 }
$version = $m.Matches[0].Groups[1].Value
# The compiler, the driver and the tools are packages of the root's workspace
# (Workspace.fly) and ship in the release of Fly: their manifests write no
# version, and take the root's (fly-lang/fly#297, fly-lang/fly#354).
foreach ($tm in 'compiler/Manifest.fly', 'driver/Manifest.fly', 'tools/lsp/Manifest.fly', 'tools/registry/Manifest.fly') {
    if (Select-String -Path $tm -Pattern '^\s*string\s+(version|flyVersion)\s*=' -Quiet) {
        Write-Host "  FAIL  $tm writes a version: a package of the workspace takes the root's"; exit 1
    }
}
Write-Host "  ok    the packages' manifests write no version: they take the one of Manifest.fly ($version)"

# -- the layout of the release ----------------------------------------------------
$R = ".fly/bootstrap/stage$STAGE"
$want = @('fly.exe', 'fly-lsp.exe', 'fly-registry.exe', 'fly_compiler.dll', 'fly_runtime.dll',
          'LLVM-C.dll', 'ld.lld.exe', 'lldb.exe', 'liblldb.dll',
          'lldb-dap.exe', 'mingw/lib/crt2.o', 'lib/fly_std_lib.lib', 'lib/fly_runtime_lib.lib',
          'lib/fly_tls_stub.lib', 'lib/fly_tls_lib.lib', 'lib/fly_tls_lib.zone.lib', 'lib/llvm.fly.h', 'lib/fly/str.fly.h',
          'lib/fly/unicode.fly.h', 'lib/fly/regex.fly.h')
foreach ($a in $want) {
    if (-not (Test-Path "$R/$a")) { Write-Host "  FAIL  $R/$a missing"; exit 1 }
}
if (Test-Path "$R/bin") { Write-Host "  FAIL  $R/bin exists: a Windows release has its programs in the top directory"; exit 1 }
Write-Host "  ok    $R holds fly, the tools, the compiler library, LLVM, lld and lldb in its top directory, mingw\ and lib\ (archives, headers), no bin\"

# Invoke-Bare COMMAND - run a command in a fresh pwsh whose PATH is the system
# directory only, so nothing is found through .fly\bootstrap\llvm\bin; returns its output
# with the exit code on the last line.
function Invoke-Bare([string]$cmd) {
    $script = "`$env:PATH = '$env:SystemRoot\System32'; $cmd; `"rc=`$LASTEXITCODE`""
    return (pwsh -NoProfile -Command $script 2>&1 | Out-String)
}

# -- 1. it starts on its own and reports its version -------------------------------
$v = Invoke-Bare "& '$FLY' --version"
if ($v -notmatch [regex]::Escape("fly version $version ")) {
    Write-Host "  FAIL  $R/fly.exe --version with a bare PATH: $v (want $version)"; exit 1
}
Write-Host "  ok    the stage's fly starts with a bare PATH and reports $version (Manifest.fly)"

# -- 2. it compiles and runs a program with what lies next to it --------------------
$P = (New-Item -ItemType Directory -Force "$OUT/hello").FullName
@'
import fly.os.io

void main() {
    io.printLn("hello {0.25}")
}
'@ | Set-Content "$P/main.fly" -Encoding UTF8
$c = Invoke-Bare "& '$FLY' --src-dir '$P' -o hello --out-dir '$P'"
if ($c -notmatch 'rc=0') { Write-Host "  FAIL  the stage's fly compiling a program with no options:"; Write-Host $c; exit 1 }
$run = Invoke-Bare "& '$P/hello.exe'"
if ($run -notmatch '(?m)^hello 0\.25\s*$') { Write-Host "  FAIL  program built by the stage's fly printed: $run"; exit 1 }
Write-Host "  ok    the stage's fly compiles and runs a program with no options: std, runtime, linker, sysroot of its own"

# -- 2a. only a program that imports fly.unicode carries its tables (fly-lang/fly#459) -
# The linker leaves them out of the others (fly-lang/fly#476).
$U = (New-Item -ItemType Directory -Force "$OUT/unicode").FullName
@'
import fly.os.io
import fly.unicode

void main() {
    io.printLn(unicode.toUpper("stra\u{DF}e"))
}
'@ | Set-Content "$U/main.fly" -Encoding UTF8
$c = Invoke-Bare "& '$FLY' --src-dir '$U' -o upper --out-dir '$U'"
if ($c -notmatch 'rc=0') { Write-Host "  FAIL  the stage's fly compiling a program that imports fly.unicode:"; Write-Host $c; exit 1 }
$run = Invoke-Bare "& '$U/upper.exe'"
if ($run -notmatch '(?m)^STRASSE\s*$') { Write-Host "  FAIL  the program that imports fly.unicode printed: $run"; exit 1 }
# the second line of the first table, as it is in the source
$row = (Select-String -Path 'std/lib/unicode/CaseTables.fly' -Pattern 'UPPER = """' -Context 0, 1).Context.PostContext[0]
$latin1 = [Text.Encoding]::Latin1
$with = $latin1.GetString([IO.File]::ReadAllBytes("$U/upper.exe")).Contains($row)
$without = $latin1.GetString([IO.File]::ReadAllBytes("$P/hello.exe")).Contains($row)
if (-not $with -or $without) {
    Write-Host "  FAIL  the tables of fly.unicode: in the program that imports it $with (want True), in the other $without (want False)"; exit 1
}
Write-Host '  ok    only the program that imports fly.unicode carries its tables'

# the same for fly.regex (fly-lang/fly#463)
$X = (New-Item -ItemType Directory -Force "$OUT/regex").FullName
@'
import fly.os.io
import fly.regex.Regex

void main() {
    Regex r = new Regex("([a-z]+)=([0-9]+)")
    io.printLn(r.replace("port=80", "$1: $2"))
    delete r
}
'@ | Set-Content "$X/main.fly" -Encoding UTF8
$c = Invoke-Bare "& '$FLY' --src-dir '$X' -o ports --out-dir '$X'"
if ($c -notmatch 'rc=0') { Write-Host "  FAIL  the stage's fly compiling a program that imports fly.regex:"; Write-Host $c; exit 1 }
$run = Invoke-Bare "& '$X/ports.exe'"
if ($run -notmatch '(?m)^port: 80\s*$') { Write-Host "  FAIL  the program that imports fly.regex printed: $run"; exit 1 }
# one of its messages, as it is in the source
$row = 'a group that is never closed'
if (-not (Select-String -Path 'std/lib/regex.fly' -SimpleMatch $row -Quiet)) {
    Write-Host "  FAIL  std/lib/regex.fly no longer says: $row"; exit 1
}
$with = $latin1.GetString([IO.File]::ReadAllBytes("$X/ports.exe")).Contains($row)
$without = $latin1.GetString([IO.File]::ReadAllBytes("$P/hello.exe")).Contains($row)
if (-not $with -or $without) {
    Write-Host "  FAIL  fly.regex: in the program that imports it $with (want True), in the other $without (want False)"; exit 1
}
Write-Host '  ok    only the program that imports fly.regex carries it'

# -- 2b. -O1..-O3 run LLVM's optimization pipeline (fly-lang/fly#313) ---------------
# It never ran: -O3 wrote the IR of -O0. A local of a small function is an alloca
# at -O0 and is gone at -O3 (mem2reg/SROA ran); the program still runs.
$O = (New-Item -ItemType Directory -Force "$OUT/opt").FullName
@'
import fly.os.io

int twice(const int x) {
    int y = x * 2
    return y
}

void main() {
    io.printLn("twice {twice(21)}")
}
'@ | Set-Content "$O/main.fly" -Encoding UTF8
foreach ($lv in '0', '3') {
    $e = & $FLY --src-dir $O "-O$lv" --emit-ll -o "o$lv.ll" --out-dir $O 2>&1 | Out-String
    if ($LASTEXITCODE -ne 0) { Write-Host "  FAIL  --emit-ll -O$($lv):"; Write-Host $e; exit 1 }
}
$fnRe = '(?s)\ndefine [^\n]*twice[^\n]*\{.*?\n\}'
$f0 = [regex]::Match((Get-Content "$O/o0.ll" -Raw), $fnRe).Value
$f3 = [regex]::Match((Get-Content "$O/o3.ll" -Raw), $fnRe).Value
if ($f0 -notmatch 'alloca') { Write-Host "  FAIL  twice() at -O0 has no alloca:"; Write-Host $f0; exit 1 }
if ($f3 -eq '' -or $f3 -match 'alloca') {
    Write-Host "  FAIL  twice() at -O3 is not optimized (the pipeline did not run):"; Write-Host $f3; exit 1
}
$b3 = & $FLY --src-dir $O -O3 -o opt3 --out-dir $O 2>&1 | Out-String
if ($LASTEXITCODE -ne 0) { Write-Host '  FAIL  a program at -O3:'; Write-Host $b3; exit 1 }
$r3 = & "$O/opt3.exe" 2>&1 | Out-String
if ($r3.Trim() -ne 'twice 42') { Write-Host "  FAIL  the program at -O3 printed: $($r3.Trim())"; exit 1 }
Write-Host '  ok    -O3 runs the optimization pipeline (no alloca left in a small function), and the program runs'

# -- 3. a project reads its own manifest (fly.meta.package) -------------------------
$J = (New-Item -ItemType Directory -Force "$OUT/proj").FullName
New-Item -ItemType Directory -Force "$J/src" | Out-Null
@'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "pkgdemo"
    string version = "3.2.1"
    Target[] targets = { new Target("pkgdemo", "src/main.fly", "") }
}
'@ | Set-Content "$J/Manifest.fly" -Encoding UTF8
@'
import fly.os.io
import fly.str
import fly.meta.package

void main() {
    io.printLn(str.concat(package.name(), str.concat(" ", package.version())))
}
'@ | Set-Content "$J/src/main.fly" -Encoding UTF8
Push-Location $J
try {
    & $FLY build *> "$J/build.log"
    $rc = $LASTEXITCODE
} finally { Pop-Location }
if ($rc -ne 0) { Write-Host '  FAIL  fly build of a project'; Get-Content "$J/build.log" | Select-Object -Last 10; exit 1 }
$pr = & "$J/.fly/debug/pkgdemo.exe" 2>&1 | Out-String
if ($pr.Trim() -ne 'pkgdemo 3.2.1') { Write-Host "  FAIL  fly.meta.package: the program printed '$($pr.Trim())'"; exit 1 }
Write-Host '  ok    a program reads its manifest: fly.meta.package name() and version()'

# A project's builds write below .fly/ alone (fly-lang/fly#285): the output in
# .fly\<profile>, a build's own state in .fly\<profile>\.state; no target\.
# `fly clean` removes .fly\.
if (-not (Test-Path "$J/.fly/debug/.state") -or (Test-Path "$J/target")) {
    Write-Host '  FAIL  the build did not write below .fly/ alone:'; Get-ChildItem -Force $J | ForEach-Object { $_.Name }; exit 1
}
Push-Location $J
try { & $FLY clean *> $null } finally { Pop-Location }
if ((Test-Path "$J/.fly") -or -not (Test-Path "$J/Manifest.fly")) { Write-Host '  FAIL  fly clean left .fly/ or took the manifest'; exit 1 }
Write-Host '  ok    a project''s builds write below .fly/ alone, and fly clean removes it'

# A manifest is checked against the fly.meta schema (fly-lang/fly#299): a field
# it does not declare - `srcDir` for `srcDirs` - stops the build, with the place
# it is written. It used to be left out without a word, and the project built
# was not the one written. A version is its author's: any letters, digits, '.',
# '-' and '_'.
$B = (New-Item -ItemType Directory -Force "$OUT/projbad").FullName
New-Item -ItemType Directory -Force "$B/src" | Out-Null
Copy-Item "$J/src/main.fly" "$B/src/main.fly"
$badManifest = @'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "pkgbad"
    string version = "3.2.1.RC1-SNAPSHOT_demo"
    Target[] targets = {
        { name = "pkgbad", srcDir = { "src" } }
    }
}
'@
$badManifest | Set-Content "$B/Manifest.fly" -Encoding UTF8
Push-Location $B
try {
    $bl = & $FLY build 2>&1 | Out-String
    $brc = $LASTEXITCODE
} finally { Pop-Location }
if ($brc -eq 0 -or -not $bl.Contains("Manifest.fly:7:28: error[manifest-unknown-field]: unknown field 'srcDir'")) {
    Write-Host "  FAIL  a manifest with a field the schema does not have (exit $brc):"; Write-Host $bl; exit 1
}
if (Test-Path "$B/target") { Write-Host '  FAIL  a manifest that is not valid built something'; exit 1 }
Write-Host '  ok    a manifest field the schema does not have stops the build, with its place'
$badManifest.Replace('srcDir = ', 'srcDirs = ') | Set-Content "$B/Manifest.fly" -Encoding UTF8
Push-Location $B
try {
    & $FLY build *> "$B/build.log"
    $brc = $LASTEXITCODE
} finally { Pop-Location }
if ($brc -ne 0) { Write-Host '  FAIL  fly build of the project once its manifest is right'; Get-Content "$B/build.log" | Select-Object -Last 10; exit 1 }
$bv = & "$B/.fly/debug/pkgbad.exe" 2>&1 | Out-String
if ($bv.Trim() -ne 'pkgbad 3.2.1.RC1-SNAPSHOT_demo') { Write-Host "  FAIL  a free-form version: the program printed '$($bv.Trim())'"; exit 1 }
Write-Host '  ok    a version is its author''s: 3.2.1.RC1-SNAPSHOT_demo'

# A project is built with its dependencies (fly-lang/fly#301). `app` depends on
# the package next to it, by path: `fly build` resolves (there is no Lock.fly),
# builds `greet` as a library from its own manifest under the project's output,
# and gives it to the program that imports it. A changed source of the
# dependency builds it again, and the program with it.
$P = Join-Path (Resolve-Path $OUT).Path 'pathdep'
Remove-Item $P -Recurse -Force -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force "$P/greet/src", "$P/app/src" | Out-Null
$greetManifest = @'
class Manifest : fly.meta.Manifest {
    string name = "greet"
    string version = "1.0.0"
    Target[] targets = { { name = "greet", lib = "static", srcDirs = { "src" } } }
}
'@
$greetManifest | Set-Content "$P/greet/Manifest.fly" -Encoding UTF8
$greetSource = @'
namespace greet

public string word() {
    return "hello"
}
'@
$greetSource | Set-Content "$P/greet/src/greet.fly" -Encoding UTF8
@'
class Manifest : fly.meta.Manifest {
    string name = "app"
    string version = "0.1.0"
    Dependency[] dependencies = { new Dependency("greet", "", "", "", "../greet") }
    Target[] targets = { { name = "app", srcDirs = { "src" } } }
}
'@ | Set-Content "$P/app/Manifest.fly" -Encoding UTF8
@'
import fly.os.io
import greet

void main() {
    io.printLn(greet.word())
}
'@ | Set-Content "$P/app/src/main.fly" -Encoding UTF8
function Invoke-AppBuild([string]$Log) {
    $env:FLYLANG_HOME = "$P/home"
    Push-Location "$P/app"
    try {
        & $FLY build *> $Log
        return $LASTEXITCODE
    } finally {
        Pop-Location
        Remove-Item Env:FLYLANG_HOME
    }
}
if ((Invoke-AppBuild "$P/build.log") -ne 0) { Write-Host '  FAIL  fly build of a project with a path dependency'; Get-Content "$P/build.log" | Select-Object -Last 10; exit 1 }
$dr = (& "$P/app/.fly/debug/app.exe" 2>&1 | Out-String).Trim()
if ($dr -ne 'hello') { Write-Host "  FAIL  a path dependency: the program printed '$dr'"; exit 1 }
if (-not (Test-Path "$P/app/Lock.fly")) { Write-Host '  FAIL  the build did not write Lock.fly'; exit 1 }
Write-Host '  ok    a project builds with a path dependency, and calls it'
$greetSource.Replace('"hello"', '"ciao"') | Set-Content "$P/greet/src/greet.fly" -Encoding UTF8
if ((Invoke-AppBuild "$P/build2.log") -ne 0) { Write-Host '  FAIL  the second build'; Get-Content "$P/build2.log" | Select-Object -Last 10; exit 1 }
$dr = (& "$P/app/.fly/debug/app.exe" 2>&1 | Out-String).Trim()
if ($dr -ne 'ciao') { Write-Host "  FAIL  a changed dependency: the program printed '$dr'"; Get-Content "$P/build2.log"; exit 1 }
Write-Host '  ok    a changed source of the dependency rebuilds it and the program'
$null = Invoke-AppBuild "$P/build3.log"
if (-not (Get-Content "$P/build3.log" -Raw).Contains('up-to-date app')) { Write-Host '  FAIL  a third build is not up to date:'; Get-Content "$P/build3.log"; exit 1 }
Write-Host '  ok    with nothing changed, everything is up to date'
# a dependency with no library is told so
$greetManifest.Replace('lib = "static", ', '') | Set-Content "$P/greet/Manifest.fly" -Encoding UTF8
$nrc = Invoke-AppBuild "$P/build4.log"
if ($nrc -eq 0 -or -not (Get-Content "$P/build4.log" -Raw).Contains("error[dependency-no-library]: dependency 'greet'")) {
    Write-Host "  FAIL  a dependency with no library target (exit $nrc):"; Get-Content "$P/build4.log"; exit 1
}
Write-Host '  ok    a dependency with no library target stops the build, and says so'
# A namespace belongs to one package, `fly.*` to the toolchain (fly-lang/fly#415):
# a second dependency declaring `namespace greet` stops the build before anything
# is compiled, naming both packages (it used to be a duplicate symbol at link, or
# nothing); one declaring `fly.str` is refused; with a namespace of its own it builds.
$greetManifest | Set-Content "$P/greet/Manifest.fly" -Encoding UTF8
New-Item -ItemType Directory -Force "$P/hello/src" | Out-Null
$greetManifest.Replace('"greet"', '"hello"') | Set-Content "$P/hello/Manifest.fly" -Encoding UTF8
$helloSource = @'
namespace greet

public string other() {
    return "other"
}
'@
$helloSource | Set-Content "$P/hello/src/hello.fly" -Encoding UTF8
$twoDeps = 'new Dependency("greet", "", "", "", "../greet"), new Dependency("hello", "", "", "", "../hello")'
$appManifest = Get-Content "$P/app/Manifest.fly" -Raw
$appManifest.Replace('new Dependency("greet", "", "", "", "../greet")', $twoDeps) | Set-Content "$P/app/Manifest.fly" -Encoding UTF8
$nrc = Invoke-AppBuild "$P/build5.log"
$nlog = Get-Content "$P/build5.log" -Raw
if ($nrc -eq 0 -or -not $nlog.Contains("error[namespace-two-packages]: namespace 'greet'") -or $nlog.Contains('  fly greet')) {
    Write-Host "  FAIL  two packages declaring one namespace (exit $nrc):"; Get-Content "$P/build5.log"; exit 1
}
Write-Host '  ok    two packages declaring one namespace stop the build before it compiles, naming both'
$helloSource.Replace('namespace greet', 'namespace fly.str') | Set-Content "$P/hello/src/hello.fly" -Encoding UTF8
$nrc = Invoke-AppBuild "$P/build6.log"
if ($nrc -eq 0 -or -not (Get-Content "$P/build6.log" -Raw).Contains("error[reserved-namespace-dependency]: package 'hello'")) {
    Write-Host "  FAIL  a dependency declaring fly.str (exit $nrc):"; Get-Content "$P/build6.log"; exit 1
}
Write-Host '  ok    a dependency declaring a namespace of fly.* stops the build'
$helloSource.Replace('namespace greet', 'namespace hello') | Set-Content "$P/hello/src/hello.fly" -Encoding UTF8
if ((Invoke-AppBuild "$P/build7.log") -ne 0) { Write-Host '  FAIL  two dependencies with namespaces of their own'; Get-Content "$P/build7.log" | Select-Object -Last 10; exit 1 }
Write-Host '  ok    two dependencies with namespaces of their own build'
# A package imports the namespaces of the packages its Manifest.fly lists, not
# of the ones it reaches through them (fly-lang/fly#416): `greet` depends on
# `hello`, `app` on `greet` alone. `greet` imports `hello`; `app` importing it
# too is an error that names both packages; with `hello` in its manifest it builds.
@'
class Manifest : fly.meta.Manifest {
    string name = "greet"
    string version = "1.0.0"
    Dependency[] dependencies = { new Dependency("hello", "", "", "", "../hello") }
    Target[] targets = { { name = "greet", lib = "static", srcDirs = { "src" } } }
}
'@ | Set-Content "$P/greet/Manifest.fly" -Encoding UTF8
@'
namespace greet

import hello

public string word() {
    return hello.other()
}
'@ | Set-Content "$P/greet/src/greet.fly" -Encoding UTF8
$appManifest | Set-Content "$P/app/Manifest.fly" -Encoding UTF8
@'
import fly.os.io
import greet
import hello

void main() {
    io.printLn(greet.word())
    io.printLn(hello.other())
}
'@ | Set-Content "$P/app/src/main.fly" -Encoding UTF8
$nrc = Invoke-AppBuild "$P/build8.log"
$want = "namespace 'hello' belongs to package 'hello', which is not a dependency of 'app'"
$log8 = Get-Content "$P/build8.log" -Raw
if ($nrc -eq 0 -or -not $log8.Contains($want) -or $log8.Contains('greet.fly.h')) {
    Write-Host "  FAIL  importing the namespace of a dependency of a dependency (exit $nrc):"; Get-Content "$P/build8.log"; exit 1
}
Write-Host '  ok    a namespace reached only through a dependency is not importable, and the error names both packages'
$appManifest.Replace('new Dependency("greet", "", "", "", "../greet")', $twoDeps) | Set-Content "$P/app/Manifest.fly" -Encoding UTF8
if ((Invoke-AppBuild "$P/build9.log") -ne 0) { Write-Host '  FAIL  the program with the dependency declared'; Get-Content "$P/build9.log" | Select-Object -Last 10; exit 1 }
$dr = (& "$P/app/.fly/debug/app.exe" 2>&1 | Out-String).Trim() -replace "`r", ''
if ($dr -ne "other`nother") { Write-Host "  FAIL  with the dependency declared: the program printed '$dr'"; exit 1 }
Write-Host '  ok    once the manifest lists it, the program imports it and builds'


# A target is linked again when a library it reads has changed (fly-lang/fly#310):
# `app` links `greet`, a library target of the same manifest written into
# @out/lib. Building `greet` alone, then `app`, relinks `app`; it used to report
# it up to date and keep the old program. With nothing changed, both are up to date.
$R = Join-Path (Resolve-Path $OUT).Path 'relink'
Remove-Item $R -Recurse -Force -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force "$R/greet", "$R/app" | Out-Null
@'
class Manifest : fly.meta.Manifest {
    string name = "relink"
    string version = "1.0.0"
    Target[] targets = {
        { name = "greet", lib = "static", artifact = "greet", dir = "lib", srcDirs = { "greet" } },
        { name = "app", dir = "bin", srcDirs = { "app" }, libDirs = { "@out/lib" } }
    }
}
'@ | Set-Content "$R/Manifest.fly" -Encoding UTF8
$relinkLib = @'
namespace demo.greet

public string hello() {
    return "version 1"
}
'@
$relinkLib | Set-Content "$R/greet/greet.fly" -Encoding UTF8
@'
import fly.os.io
import demo.greet

void main() {
    io.printLn(greet.hello())
}
'@ | Set-Content "$R/app/main.fly" -Encoding UTF8
function Invoke-RelinkBuild([string]$Log, [string]$Target) {
    Push-Location $R
    try {
        if ($Target) { & $FLY build --out-dir out --target $Target *> $Log } else { & $FLY build --out-dir out *> $Log }
        return $LASTEXITCODE
    } finally {
        Pop-Location
    }
}
if ((Invoke-RelinkBuild "$R/build.log" '') -ne 0) { Write-Host '  FAIL  fly build of a library and a program that links it'; Get-Content "$R/build.log" | Select-Object -Last 10; exit 1 }
$rr = (& "$R/out/bin/app.exe" 2>&1 | Out-String).Trim()
if ($rr -ne 'version 1') { Write-Host "  FAIL  the program linking a library target printed '$rr'"; exit 1 }
$null = Invoke-RelinkBuild "$R/build2.log" ''
$b2 = Get-Content "$R/build2.log" -Raw
if (-not ($b2.Contains('up-to-date greet') -and $b2.Contains('up-to-date app'))) { Write-Host '  FAIL  a second build is not up to date:'; Get-Content "$R/build2.log"; exit 1 }
$relinkLib.Replace('version 1', 'version 2') | Set-Content "$R/greet/greet.fly" -Encoding UTF8
if ((Invoke-RelinkBuild "$R/build3.log" 'greet') -ne 0) { Write-Host '  FAIL  fly build --target greet'; Get-Content "$R/build3.log"; exit 1 }
if ((Invoke-RelinkBuild "$R/build4.log" 'app') -ne 0) { Write-Host '  FAIL  fly build --target app'; Get-Content "$R/build4.log"; exit 1 }
$rr = (& "$R/out/bin/app.exe" 2>&1 | Out-String).Trim()
if ($rr -ne 'version 2') { Write-Host "  FAIL  a library rebuilt alone: the program printed '$rr' (not relinked)"; Get-Content "$R/build4.log"; exit 1 }
Write-Host '  ok    a library rebuilt alone relinks the program that reads it (fly-lang/fly#310)'


# -- 4. a default output name under --out-dir (fly-lang/fly#281) --------------------
# With no -o the output is named after the entry: the file's stem alone under
# --out-dir (never the file's directories, which do not exist there), and the
# source directory's own name when several suites share one executable - `.`
# being the directory it is.
$S = (New-Item -ItemType Directory -Force "$OUT/suites").FullName
New-Item -ItemType Directory -Force "$S/test", "$S/src" | Out-Null
foreach ($n in 'One', 'Two') {
    @"
import fly.assert

suite ${n}Suite {

    void firstTest() {
        case "first": {
            assert.assertTrue(true, 1)
        }
    }
}
"@ | Set-Content "$S/test/${n}Suite.fly" -Encoding UTF8
}
Push-Location $S
try {
    & $FLY --src-dir . --out-dir out --suite *> "$S/suite.log"
    $rc = $LASTEXITCODE
} finally { Pop-Location }
if ($rc -ne 0) {
    Write-Host '  FAIL  fly --suite with no -o over suites in a subdirectory'
    Get-Content "$S/suite.log" | Select-Object -Last 10; exit 1
}
$sl = Get-Content "$S/suite.log" -Raw
foreach ($n in 'One', 'Two') {
    if ($sl -notmatch "(?m)^suite ${n}Suite: 1 cases, 1 passed, 0 failed") {
        Write-Host "  FAIL  fly --suite did not run ${n}Suite"; Write-Host $sl; exit 1
    }
}
if (-not (Test-Path "$S/out/suites.exe")) {
    Write-Host "  FAIL  fly --suite: no $S\out\suites.exe (the source directory's name)"; exit 1
}
Write-Host '  ok    fly --suite with no -o builds and runs the suites of a subdirectory: out\suites.exe'

@'
import fly.os.io

void main() {
    io.printLn("in a subdirectory")
}
'@ | Set-Content "$S/src/main.fly" -Encoding UTF8
Push-Location $S
try {
    & $FLY --src-dir . --out-dir prog *> "$S/prog.log"
    $rc = $LASTEXITCODE
} finally { Pop-Location }
if ($rc -ne 0) {
    Write-Host '  FAIL  fly with no -o over a main() in a subdirectory'
    Get-Content "$S/prog.log" | Select-Object -Last 10; exit 1
}
$sr = & "$S/prog/main.exe" 2>&1 | Out-String
if ($sr.Trim() -ne 'in a subdirectory') { Write-Host "  FAIL  $S\prog\main.exe printed: $($sr.Trim())"; exit 1 }
Write-Host "  ok    a program whose main() is in a subdirectory is named by the file's stem: prog\main.exe"

# an output that cannot be written is named in the error
Push-Location $S
try {
    $el = & $FLY --src-dir . -o missing/dir/app --out-dir prog 2>&1 | Out-String
} finally { Pop-Location }
if ($el -notmatch [regex]::Escape("error[output-not-written]: cannot write the output file 'prog/missing/dir/app.o'")) {
    Write-Host "  FAIL  an unwritable object is not named: $el"; exit 1
}
Write-Host '  ok    a failed emission names the path it could not write'

# -- 5. no source is left out without a word (fly-lang/fly#284) ----------------------
# A source file under a path longer than 260 characters is read like any other
# (the runtime's Win32 calls are the wide ones, `\\?\` when the path is long:
# the ANSI calls stopped at MAX_PATH and the walk went on without the file), and
# a directory the walk cannot read stops the build with its path. In the temp
# directory, not in the tree: the length must not depend on where the checkout
# is, and a tree this deep left in .fly\bootstrap\ is one many tools cannot delete.
$L = Join-Path ([IO.Path]::GetTempPath()) "fly_long_paths_$PID"
Remove-Item $L -Recurse -Force -ErrorAction SilentlyContinue
$locked = "$L\deny\src\locked"
try {
    $deep = "$L\proj\src\a"
    1..9 | ForEach-Object { $deep = "$deep\a_directory_with_a_long_name_x$_" }
    New-Item -ItemType Directory -Force $deep | Out-Null
    if ("$deep\p.fly".Length -le 260) { Write-Host "  FAIL  the probe path is only $("$deep\p.fly".Length) characters"; exit 1 }
    @'
import a
import fly.os.io

void main() {
    io.printLn("from a long path: {a.fromA()}")
}
'@ | Set-Content "$L\proj\src\main.fly" -Encoding UTF8
    @'
namespace a

public int fromA() {
    return 42
}
'@ | Set-Content "$deep\p.fly" -Encoding UTF8
    $ll = & $FLY --src-dir "$L\proj\src" -o long --out-dir "$L\proj\out" 2>&1 | Out-String
    if ($LASTEXITCODE -ne 0) { Write-Host '  FAIL  a program with a source file under a path longer than 260 characters:'; Write-Host $ll; exit 1 }
    $lr = & "$L\proj\out\long.exe" 2>&1 | Out-String
    if ($lr.Trim() -ne 'from a long path: 42') { Write-Host "  FAIL  the program printed: $($lr.Trim())"; exit 1 }
    Write-Host "  ok    a source file under a path of $("$deep\p.fly".Length) characters is compiled, and the program runs"

    # the object and the executable written under the long path too
    $lo = & $FLY --src-dir "$L\proj\src" -o long --out-dir "$deep\out" 2>&1 | Out-String
    if ($LASTEXITCODE -ne 0 -or -not (Test-Path "$deep\out\long.exe")) {
        Write-Host '  FAIL  an output directory under a path longer than 260 characters:'; Write-Host $lo; exit 1
    }
    Write-Host '  ok    an output directory under such a path is written'

    # a directory the walk cannot list
    New-Item -ItemType Directory -Force $locked | Out-Null
    Copy-Item "$L\proj\src\main.fly" "$L\deny\src\main.fly"
    Copy-Item "$deep\p.fly" "$locked\p.fly"
    icacls $locked /deny "${env:USERNAME}:(RD)" | Out-Null
    $dl = & $FLY --src-dir "$L\deny\src" -o deny --out-dir "$L\deny\out" 2>&1 | Out-String
    $drc = $LASTEXITCODE
    if ($drc -eq 0 -or $dl -notmatch "error\[unreadable-directory\]: cannot read the directory '[^']*locked'") {
        Write-Host "  FAIL  a source directory that cannot be read (exit $drc):"; Write-Host $dl; exit 1
    }
    Write-Host '  ok    a source directory that cannot be read stops the build with its path'
} finally {
    if (Test-Path $locked) { icacls $locked /remove:d "${env:USERNAME}" | Out-Null }
    Remove-Item $L -Recurse -Force -ErrorAction SilentlyContinue
}

# -- 6. spaces and non-ASCII letters in every path (fly-lang/fly#345) ---------------
# The toolchain installed under such a path (a user folder `C:\Users\First Last`,
# `C:\Program Files`), a project in such a directory, an output with a space: the
# runtime reads its command line, its directory and its environment in UTF-16 and
# quotes every argument of a child with the Microsoft rules. It used to quote only
# the program, and to read and convert text in the ANSI code page. The letters are
# written as [char] so this file stays ASCII.
$uni = "$([char]0xE9)$([char]0x65E5)"
$TC = Join-Path (Resolve-Path $OUT).Path "Fly Tool $uni"
$REL = ".fly/bootstrap/stage$STAGE"
$TOOLS = @('fly.exe', 'fly_compiler.dll', 'fly_runtime.dll', 'LLVM-C.dll', 'ld.lld.exe')
New-Item -ItemType Directory -Force "$TC/lib" | Out-Null
foreach ($f in $TOOLS) {
    Copy-Item "$REL/$f" "$TC/$f"
}
Copy-Item "$REL/mingw" "$TC/mingw" -Recurse
Copy-Item "$REL/lib/*" "$TC/lib" -Recurse
$TFLY = "$TC/fly.exe"
$U = Join-Path (Resolve-Path $OUT).Path "my proj $([char]0xF6)"
New-Item -ItemType Directory -Force $U | Out-Null
$ui = Invoke-Bare ("Set-Location -LiteralPath '$U'; & '$TFLY' init --name uproj; if (`$LASTEXITCODE) { exit 1 }; " +
    "& '$TFLY' build; if (`$LASTEXITCODE) { exit 1 }; & '$TFLY' run")
if ($ui -notmatch 'rc=0' -or $ui -notmatch 'Hello, world!') {
    Write-Host "  FAIL  fly init, build and run in '$U' with the toolchain in '$TC':"; Write-Host $ui; exit 1
}
$exe = "out dir/my pr$([char]0xF6)g"
$uo = Invoke-Bare ("Set-Location -LiteralPath '$U'; New-Item -ItemType Directory -Force 'out dir' | Out-Null; " +
    "& '$TFLY' --src-dir src -o '$exe'; if (`$LASTEXITCODE) { exit 1 }; & './$exe.exe'")
if ($uo -notmatch 'rc=0' -or $uo -notmatch 'Hello, world!') {
    Write-Host "  FAIL  fly -o '$exe' in '$U':"; Write-Host $uo; exit 1
}
Write-Host '  ok    a toolchain and a project under paths with spaces and non-ASCII letters: init, build, run, -o'
Remove-Item $TC, $U -Recurse -Force -ErrorAction SilentlyContinue

# -- 6b. where fly finds its lib\ (fly-lang/fly#365) ---------------------------------
# <exe>\lib (the Windows release, checked above), then <exe>\..\lib (fly in a bin\
# beside lib\, the Linux and macOS layout), then --runtime-lib-dir, which also gives
# the std headers when fly has no lib\ of its own.
$H = (New-Item -ItemType Directory -Force "$OUT/libdir/hello").FullName
@'
import fly.os.io

void main() {
    io.printLn("hello {0.25}")
}
'@ | Set-Content "$H/main.fly" -Encoding UTF8
$TB = (New-Item -ItemType Directory -Force "$OUT/libdir/inbin").FullName
New-Item -ItemType Directory -Force "$TB/bin", "$TB/lib" | Out-Null
foreach ($f in $TOOLS) {
    Copy-Item "$REL/$f" "$TB/bin/$f"
}
Copy-Item "$REL/mingw" "$TB/bin/mingw" -Recurse
Copy-Item "$REL/lib/*" "$TB/lib" -Recurse
$hb = Invoke-Bare "& '$TB/bin/fly.exe' --src-dir '$H' -o hb --out-dir '$H'; if (`$LASTEXITCODE) { exit 1 }; & '$H/hb.exe'"
if ($hb -notmatch 'rc=0' -or $hb -notmatch '(?m)^hello 0\.25\s*$') {
    Write-Host "  FAIL  fly in bin\ with lib\ beside bin\ (<exe>\..\lib):"; Write-Host $hb; exit 1
}
$TN = (New-Item -ItemType Directory -Force "$OUT/libdir/nolib").FullName
foreach ($f in $TOOLS) {
    Copy-Item "$REL/$f" "$TN/$f"
}
Copy-Item "$REL/mingw" "$TN/mingw" -Recurse
$RLIB = (Resolve-Path "$REL/lib").Path
$hn = Invoke-Bare "& '$TN/fly.exe' --src-dir '$H' -o hn --out-dir '$H'"
if ($hn -match 'rc=0') {
    Write-Host "  FAIL  fly with no lib\ and no --runtime-lib-dir compiled a program that imports the std:"; Write-Host $hn; exit 1
}
$hn = Invoke-Bare ("& '$TN/fly.exe' --src-dir '$H' -o hn --out-dir '$H' --runtime-lib-dir '$RLIB'; " +
    "if (`$LASTEXITCODE) { exit 1 }; & '$H/hn.exe'")
if ($hn -notmatch 'rc=0' -or $hn -notmatch '(?m)^hello 0\.25\s*$') {
    Write-Host "  FAIL  fly with no lib\ and --runtime-lib-dir (headers and archives from there):"; Write-Host $hn; exit 1
}
Write-Host '  ok    fly finds lib\ next to itself, beside its bin\, or through --runtime-lib-dir (the std headers too)'
Remove-Item "$OUT/libdir" -Recurse -Force -ErrorAction SilentlyContinue

# -- 7. the command line is strict (fly-lang/fly#346) --------------------------------
# An unknown option, a missing or invalid value, an argument too many and an
# option combination that cannot do what it says are errors (exit 1, never 0
# and never a crash), in the subcommands too. They used to be ignored: -O4 was
# -O3, `fly build --relase` built the debug profile, `--suite --no-output`
# exited 0 without running a suite.
$C = (New-Item -ItemType Directory -Force "$OUT/cli").FullName
@'
import fly.os.io

void main() {
    io.printLn("cli")
}
'@ | Set-Content "$C/main.fly" -Encoding UTF8
@'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "cli"
    string version = "1.0.0"
    Target[] targets = { new Target("cli", "main.fly", "") }
}
'@ | Set-Content "$C/Manifest.fly" -Encoding UTF8
# Expect-CliError ARGS TEXT - fly ARGS, run in $C, exits 1 and prints TEXT.
function Expect-CliError([string[]]$FlyArgs, [string]$Text) {
    Push-Location $C
    try {
        $o = & $FLY @FlyArgs 2>&1 | Out-String
        $rc = $LASTEXITCODE
    } finally { Pop-Location }
    if ($rc -ne 1 -or -not $o.Contains($Text)) {
        Write-Host "  FAIL  fly $($FlyArgs -join ' '): want exit 1 and '$Text', got exit $($rc):"; Write-Host $o; exit 1
    }
}
$cliErrors = @(
    @(@('-O4', '--no-output'), "error[bad-option-value]: invalid value '4' for '-O'"),
    @(@('-Ox', '--no-output'), "error[bad-option-value]: invalid value 'x' for '-O'"),
    @(@('-O', '--emit-ll', '-o', 'x.ll'), "error[bad-option-value]: invalid value '--emit-ll' for '-O'"),
    @(@('-O99999999999', '--no-output'), "error[bad-option-value]: invalid value '99999999999' for '-O'"),
    @(@('-j', 'abc', '--no-output'), "error[bad-option-value]: invalid value 'abc' for '-j'"),
    @(@('-j', '99999999999', '--no-output'), "error[bad-option-value]: invalid value '99999999999' for '-j'"),
    @(@('--emit-ll', '--emit-bc'), "error[conflicting-formats]: cannot use both '--emit-ll' and '--emit-bc'"),
    @(@('-S', '--emit-ll'), "error[conflicting-formats]: cannot use both '--emit-as' and '--emit-ll'"),
    @(@('--suite', '--no-output'), 'error[suite-not-run]'),
    @(@('--suite', '-c'), 'error[suite-not-run]'),
    @(@('--suite', '--emit-ll'), 'error[suite-not-run]'),
    @(@('--suite', '--lib-dyn'), 'error[suite-not-run]'),
    @(@('--suite='), "error[missing-option-value]: option '--suite='"),
    @(@('--test='), "error[missing-option-value]: option '--test='"),
    @(@('--target='), "error[missing-option-value]: option '--target'"),
    @(@('--version', 'extra'), "error[option-alone]: '--version'"),
    @(@('version', 'extra'), "error[option-alone]: 'version'"),
    @(@('-L', 'nothere', '--no-output'), "error[option-no-directory]: '-L' names no directory: 'nothere'"),
    @(@('--src-dir', 'nothere', '--no-output'), "error[option-no-directory]: '--src-dir' names no directory: 'nothere'"),
    @(@('-v', 'build'), "error[subcommand-not-first]: 'build'"),
    @(@('--mcmodel', 'banana', '-c'), "error[bad-option-value]: invalid value 'banana' for '--mcmodel'"),
    @(@('--mcmodel', 'tiny', '-c'), "error[code-model-unsupported]: '--mcmodel tiny' is not supported"),
    @(@('build', '--relase'), "error[unknown-command-option]: unknown option '--relase' for 'fly build'"),
    @(@('build', '--profile'), "error[missing-option-value]: option '--profile'"),
    @(@('build', '--target'), "error[missing-option-value]: option '--target'"),
    @(@('build', '--release', '--profile', 'debug'), 'error[release-and-profile]'),
    @(@('build', '--profile', 'a', '--profile', 'b'), "error[option-twice]: option '--profile'"),
    @(@('build', '--target', 'nope'), "error[unknown-target-name]: no target 'nope'"),
    @(@('build', 'extra'), "error[unexpected-command-argument]: unexpected argument 'extra'"),
    @(@('build', '-j', '0'), "error[bad-jobs]: option '-j' takes a number of 1 or more, not '0'"),
    @(@('build', '--jobs', 'x'), "error[bad-jobs]: option '--jobs' takes a number of 1 or more, not 'x'"),
    @(@('build', '-j', '2', '--jobs', '2'), 'error[jobs-twice]'),
    @(@('test', '--bogus'), "error[unknown-command-option]: unknown option '--bogus' for 'fly test'"),
    @(@('clean', '--bogus'), "error[unknown-command-option]: unknown option '--bogus' for 'fly clean'"),
    @(@('run', 'a', 'b'), "error[unexpected-command-argument]: unexpected argument 'a'"),
    @(@('fmt', '--bogus', 'main.fly'), "error[unknown-command-option]: unknown option '--bogus' for 'fly fmt'"),
    @(@('doc', '--bogus', 'main.fly'), "error[unknown-command-option]: unknown option '--bogus' for 'fly doc'"),
    @(@('init', '--name'), "error[missing-option-value]: option '--name'")
)
foreach ($ce in $cliErrors) { Expect-CliError $ce[0] $ce[1] }
Write-Host "  ok    $($cliErrors.Count) unknown options, invalid values and extra arguments are errors (exit 1)"
Push-Location $C
try {
    $h = & $FLY build --help 2>&1 | Out-String
    $hrc = $LASTEXITCODE
    $ok = & $FLY -O 2 -j 4 --no-output 2>&1 | Out-String
    $okrc = $LASTEXITCODE
} finally { Pop-Location }
if ($hrc -ne 0 -or -not $h.Contains('usage: fly build [--release | --profile <name>]')) {
    Write-Host "  FAIL  fly build --help (exit $hrc):"; Write-Host $h; exit 1
}
if ($okrc -ne 0) { Write-Host "  FAIL  fly -O 2 -j 4 --no-output (exit $okrc):"; Write-Host $ok; exit 1 }
Write-Host '  ok    fly build --help prints its options; -O 2 -j 4 are taken'
# --target-cpu and --mcmodel reach LLVM's target machine: an unknown CPU is
# reported by LLVM, a known one is not; the large code model calls through a
# 64-bit address (movabs), the default one does not.
Push-Location $C
try {
    $cpuBad = & $FLY --target-cpu banana -S -o bad.s 2>&1 | Out-String
    $cpuOk = & $FLY --target-cpu x86-64-v3 -S -o v3.s 2>&1 | Out-String
    $cpuOkRc = $LASTEXITCODE
    $cpuNative = & $FLY --target-cpu native -S -o native.s 2>&1 | Out-String
    $cpuNativeRc = $LASTEXITCODE
    $cpuCross = & $FLY --target-cpu native --target aarch64-unknown-linux-gnu -S -o cross.s 2>&1 | Out-String
    $cpuCrossRc = $LASTEXITCODE
    $null = & $FLY -S -o small.s 2>&1
    $cm = & $FLY --mcmodel large -S -o large.s 2>&1 | Out-String
    $cmRc = $LASTEXITCODE
} finally { Pop-Location }
if (-not $cpuBad.Contains("'banana' is not a recognized processor")) {
    Write-Host '  FAIL  --target-cpu banana did not reach LLVM:'; Write-Host $cpuBad; exit 1
}
if ($cpuOkRc -ne 0 -or $cpuOk.Contains('not a recognized processor')) {
    Write-Host "  FAIL  --target-cpu x86-64-v3 (exit $cpuOkRc):"; Write-Host $cpuOk; exit 1
}
# native is this machine's processor (fly-lang/fly#548): LLVM knows its name, and it is
# refused for code built for another machine.
if ($cpuNativeRc -ne 0 -or $cpuNative.Contains('not a recognized processor')) {
    Write-Host "  FAIL  --target-cpu native (exit $cpuNativeRc):"; Write-Host $cpuNative; exit 1
}
if ($cpuCrossRc -eq 0 -or -not $cpuCross.Contains('error[native-cpu-cross]')) {
    Write-Host "  FAIL  --target-cpu native --target aarch64-unknown-linux-gnu is not refused (exit $cpuCrossRc):"
    Write-Host $cpuCross; exit 1
}
# movabsq $name is an address; movabsq $123 is a number too long for another form
$address = 'movabsq?\s+\$[^0-9-]'
if ($cmRc -ne 0 -or (Get-Content "$C/large.s" -Raw) -notmatch $address -or (Get-Content "$C/small.s" -Raw) -match $address) {
    Write-Host "  FAIL  --mcmodel large does not change the code (exit $cmRc):"; Write-Host $cm; exit 1
}
Write-Host '  ok    --target-cpu (native included) and --mcmodel reach the target machine'

# -- 8. the project commands keep their word (fly-lang/fly#347) ----------------------
# Run in .fly\bootstrap\test, each project a directory of its own.
$C = Join-Path (Resolve-Path $OUT).Path 'commands'
New-Item -ItemType Directory -Force $C | Out-Null
$prog = @'
import fly.os.io

void main() {
    io.printLn("NAME")
}
'@
# Invoke-In DIR ARGS... - run the stage's fly in DIR; its output, `rc=<exit>` last.
function Invoke-In([string]$Dir) {
    Push-Location $Dir
    try {
        $o = & $FLY @args 2>&1 | Out-String
        return "$o`nrc=$LASTEXITCODE"
    } finally { Pop-Location }
}

# fly init writes over nothing, and only a manifest that loads
$I = (New-Item -ItemType Directory -Force "$C/init/src").Parent.FullName
'// my own program' | Set-Content "$I/src/main.fly" -Encoding UTF8
$io = Invoke-In $I init --name mine
if ($io -notmatch 'rc=3' -or -not $io.Contains("error[file-exists]: 'src/main.fly'") -or
        (Get-Content "$I/src/main.fly" -Raw) -notmatch 'my own program' -or (Test-Path "$I/Manifest.fly")) {
    Write-Host '  FAIL  fly init over an existing src/main.fly:'; Write-Host $io; exit 1
}
Remove-Item "$I/src" -Recurse -Force
foreach ($bad in @(@('--name', 'Bad Name'), @('--version', '1 0'))) {
    $io = Invoke-In $I init @bad
    if ($io -notmatch 'rc=3' -or -not $io.Contains('error[no-project-created]') -or (Test-Path "$I/Manifest.fly") -or
            (Test-Path "$I/src")) {
        Write-Host "  FAIL  fly init $bad wrote a project no command can read:"; Write-Host $io; exit 1
    }
}
Write-Host '  ok    fly init writes over no src/main.fly, and refuses a name or a version the manifest refuses'

# the path of a positional target is the file built: two programs in one
# directory, announced by their names; a path missing, empty or above the
# project is an error
$T = (New-Item -ItemType Directory -Force "$C/targets/src").Parent.FullName
$prog.Replace('NAME', 'program a') | Set-Content "$T/src/a.fly" -Encoding UTF8
$prog.Replace('NAME', 'program b') | Set-Content "$T/src/b.fly" -Encoding UTF8
function Set-Targets([string]$Targets) {
    @"
class Manifest : fly.meta.Manifest {
    string name = "targets"
    string version = "1.0.0"
    Target[] targets = { $Targets }
}
"@ | Set-Content "$T/Manifest.fly" -Encoding UTF8
}
Set-Targets 'new Target("a", "src/a.fly", ""), new Target("b", "src/b.fly", "")'
$to = Invoke-In $T build
if ($to -notmatch 'rc=0' -or $to -notmatch '(?m)^  fly a\s*$' -or $to -notmatch '(?m)^  fly b\s*$') {
    Write-Host '  FAIL  two positional targets in one directory:'; Write-Host $to; exit 1
}
$ta = (& "$T/.fly/debug/a.exe" 2>&1 | Out-String).Trim()
$tb = (& "$T/.fly/debug/b.exe" 2>&1 | Out-String).Trim()
if ($ta -ne 'program a' -or $tb -ne 'program b') { Write-Host "  FAIL  the two programs printed '$ta' and '$tb'"; exit 1 }
$cases = @(
    @('new Target("x", "src/nothere.fly", "")', "error[target-path-missing]: target 'x'"),
    @('new Target("x", "", "")', "error[target-without-path]: target 'x'"),
    @('new Target("x", "../a.fly", "")', "error[target-outside]: target 'x'"))
foreach ($tc in $cases) {
    Set-Targets $tc[0]
    $to = Invoke-In $T build
    if ($to -notmatch 'rc=1' -or -not $to.Contains($tc[1])) { Write-Host "  FAIL  $($tc[0]):"; Write-Host $to; exit 1 }
}
Write-Host '  ok    a positional target builds the file its path names; a path missing, empty or above the project is an error'

# a manifest that does not parse says where
Set-Targets 'new Target("a", "src/a.fly" "")'
$to = Invoke-In $T build
if ($to -notmatch 'rc=210' -or $to -notmatch "Manifest.fly:4:\d+: error\[") {
    Write-Host '  FAIL  a manifest syntax error without its place:'; Write-Host $to; exit 1
}
Write-Host '  ok    a manifest syntax error names its line and column'

# --entry: a second program with no namespace, next to the first (the other
# file's main() is not part of the build)
$E = (New-Item -ItemType Directory -Force "$C/entry/tool", "$C/entry/app", "$C/entry/out")[0].Parent.FullName
$prog.Replace('NAME', 'the tool') | Set-Content "$E/tool/Tool.fly" -Encoding UTF8
$prog.Replace('NAME', 'the app') | Set-Content "$E/app/main.fly" -Encoding UTF8
$eo = Invoke-In $E --entry tool/Tool.fly --src-dir tool --src-dir app -o out/tool
$er = if (Test-Path "$E/out/tool.exe") { (& "$E/out/tool.exe" 2>&1 | Out-String).Trim() } else { '' }
if ($eo -notmatch 'rc=0' -or $er -ne 'the tool') { Write-Host "  FAIL  --entry next to another main() (printed '$er'):"; Write-Host $eo; exit 1 }
Write-Host '  ok    --entry builds a second program with no namespace next to the first'

# fly test leaves out a *Suite.fly that declares no suite, and says so
$U = (New-Item -ItemType Directory -Force "$C/tests/src").Parent.FullName
@'
class Manifest : fly.meta.Manifest {
    string name = "tests"
    string version = "1.0.0"
    Target[] targets = { new Target("tests", "src/main.fly", "") }
}
'@ | Set-Content "$U/Manifest.fly" -Encoding UTF8
$prog.Replace('NAME', 'main') | Set-Content "$U/src/main.fly" -Encoding UTF8
$prog.Replace('NAME', 'not a suite') | Set-Content "$U/src/HelperSuite.fly" -Encoding UTF8
@'
namespace tests

import fly.assert

suite RealSuite {

    void oneTest() {
        case "one": {
            assert.assertTrue(true, 1)
        }
    }
}
'@ | Set-Content "$U/src/RealSuite.fly" -Encoding UTF8
$uo = Invoke-In $U test
if ($uo -notmatch 'rc=0' -or $uo -notmatch '(?m)^  skip  src/HelperSuite \(no suite\)\s*$' -or
        $uo -notmatch '(?m)^  PASS  src/RealSuite\s*$' -or $uo.Contains('not a suite')) {
    Write-Host '  FAIL  fly test with a *Suite.fly that declares no suite:'; Write-Host $uo; exit 1
}
Write-Host '  ok    fly test leaves out a *Suite.fly that declares no suite, with a line saying so'

# fly fmt: what it cannot format is an error; dot-directories are not entered;
# a parse error names the file; switch bodies are laid out; the comment after
# the `}` of a block that spans lines stays; formatting twice changes nothing
$F = (New-Item -ItemType Directory -Force "$C/fmt/.fly/gen").Parent.Parent.FullName
'x' | Set-Content "$F/notes.txt" -Encoding UTF8
$oneLine = "void g() { return }`n"
[IO.File]::WriteAllText("$F/.fly/gen/g.fly", $oneLine)
foreach ($fc in @(@('nothere', "error[no-such-path]: no such file or directory: 'nothere'"), @('notes.txt', "error[not-fly-source]: 'notes.txt'"))) {
    $fo = Invoke-In $F fmt $fc[0]
    if ($fo -notmatch 'rc=2' -or -not $fo.Contains($fc[1])) { Write-Host "  FAIL  fly fmt $($fc[0]):"; Write-Host $fo; exit 1 }
}
[IO.File]::WriteAllText("$F/bad.fly", "void main( {`n}`n")
$fo = Invoke-In $F fmt bad.fly
if ($fo -notmatch 'rc=2' -or $fo -notmatch '(?m)^bad\.fly:1:\d+: error\[[a-z0-9-]+\]: ') { Write-Host '  FAIL  a parse error of fly fmt:'; Write-Host $fo; exit 1 }
Remove-Item "$F/bad.fly"
$before = @'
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
'@
$after = @'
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
'@
[IO.File]::WriteAllText("$F/f.fly", $before.Replace("`r`n", "`n") + "`n")
$fo = Invoke-In $F fmt .
$got = [IO.File]::ReadAllText("$F/f.fly")
if ($fo -notmatch 'rc=0' -or $got -ne ($after.Replace("`r`n", "`n") + "`n")) {
    Write-Host '  FAIL  fly fmt laid f.fly out as:'; Write-Host $got; Write-Host $fo; exit 1
}
if ([IO.File]::ReadAllText("$F/.fly/gen/g.fly") -ne $oneLine) { Write-Host '  FAIL  fly fmt entered .fly/'; exit 1 }
$fo = Invoke-In $F fmt --check .
if ($fo -notmatch 'rc=0') { Write-Host '  FAIL  fly fmt is not stable on its own output:'; Write-Host $fo; exit 1 }
Write-Host '  ok    fly fmt: errors for what it cannot format, no dot-directories, switch layout, comments in place, stable'

# fly doc (fly-lang/fly#222): the pages of a project and of the paths named, a
# missing comment is a warning and no error, what cannot be read is one (exit 2)
$D = (New-Item -ItemType Directory -Force "$C/doc/src").Parent.FullName
[IO.File]::WriteAllText("$D/Manifest.fly", @'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "shop"
    string version = "0.1.0"
    Target[] targets = { { name = "shop", srcDirs = { "src" }, lib = "static" } }
}
'@)
[IO.File]::WriteAllText("$D/src/shop.fly", "// Sells things.`nnamespace shop`n`n// The price.`npublic int price() {`n    return 1`n}`n`npublic void bare() { }`n")
[IO.File]::WriteAllText("$D/notes.txt", 'x')
[IO.File]::WriteAllText("$D/bad.fly", "namespace bad`n`npublic void f( {`n")
$page = "## shop`n`nSells things.`n`n### ``price```n`n``````fly`npublic int price()`n```````n`nThe price.`n`n" +
        "### ``bare```n`n``````fly`npublic void bare()`n```````n"
foreach ($dc in @(@('doc'), @('doc', '--out-dir', 'pages', 'src'))) {
    $do = Invoke-In $D @dc
    $file = if ($dc.Count -eq 1) { "$D/.fly/doc/shop.md" } else { "$D/pages/shop.md" }
    if ($do -notmatch 'rc=0' -or $do -notmatch "shop\.fly:9:13: warning\[undocumented\]: 'bare'" -or
            -not (Test-Path $file) -or [IO.File]::ReadAllText($file) -cne $page) {
        Write-Host "  FAIL  fly $($dc -join ' '):"; Write-Host $do; exit 1
    }
}
foreach ($dc in @(@('nothere', "error[no-such-path]: no such file or directory: 'nothere'"), @('notes.txt', "error[not-fly-source]: 'notes.txt'"),
        @('bad.fly', "error[doc-parse-failed]: 'bad.fly'"))) {
    $do = Invoke-In $D doc $dc[0]
    if ($do -notmatch 'rc=2' -or -not $do.Contains($dc[1])) { Write-Host "  FAIL  fly doc $($dc[0]):"; Write-Host $do; exit 1 }
}
Write-Host '  ok    fly doc: the pages of a project and of a path, a warning for a missing comment, errors for what it cannot read'

# A workspace (fly-lang/fly#297): Workspace.fly lists the packages built with
# the root's. One `fly build` at the root builds the root's library, then the
# package below it from its own directory, into the same output directory: the
# package links the library through `@out/lib` and takes its version from the
# root manifest, writing none. `fly build` in the package alone writes there
# too; `fly test` there compiles its suite with the target's settings, so it
# links the library; `fly test` at the root runs the root's suites and the
# package's, each from its own directory. `fly clean` at the root cleans both.
$W = Join-Path (Resolve-Path $OUT).Path 'workspace'
Remove-Item $W -Recurse -Force -ErrorAction SilentlyContinue
foreach ($d in 'greet', 'test', 'apps/hello/src', 'apps/hello/test') {
    New-Item -ItemType Directory -Force (Join-Path $W $d) | Out-Null
}
@'
import fly.meta.*

class Workspace : fly.meta.Workspace {
    string[] packages = { "apps/hello" }
}
'@ | Set-Content "$W/Workspace.fly" -Encoding UTF8
@'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "ws"
    string version = "2.3.4"
    Target[] targets = { { name = "greet", lib = "static", artifact = "greet", dir = "lib", srcDirs = { "greet" } } }
}
'@ | Set-Content "$W/Manifest.fly" -Encoding UTF8
@'
namespace demo.greet

public string hello() {
    return "hello from greet"
}
'@ | Set-Content "$W/greet/greet.fly" -Encoding UTF8
@'
import fly.assert

suite RootSuite {

    void rootTest() {
        case "root": {
            assert.assertTrue(true, 1)
        }
    }
}
'@ | Set-Content "$W/test/RootSuite.fly" -Encoding UTF8
@'
import fly.meta.*

class Manifest : fly.meta.Manifest {
    string name = "hello"
    Target[] targets = { { name = "hello", dir = "bin", srcDirs = { "src" }, libDirs = { "@out/lib" } } }
}
'@ | Set-Content "$W/apps/hello/Manifest.fly" -Encoding UTF8
@'
import fly.os.io
import fly.str
import fly.meta.package
import demo.greet

void main() {
    io.printLn(str.concat(greet.hello(), str.concat(" ", package.version())))
}
'@ | Set-Content "$W/apps/hello/src/main.fly" -Encoding UTF8
@'
import fly.assert
import demo.greet

suite HelloSuite {

    void helloTest() {
        case "the library of the root": {
            assert.assertStr(greet.hello(), "hello from greet", 1)
        }
    }
}
'@ | Set-Content "$W/apps/hello/test/HelloSuite.fly" -Encoding UTF8
$wo = Invoke-In $W build
$wr = (& "$W/.fly/debug/bin/hello.exe" 2>&1 | Out-String).Trim()
if ($wo -notmatch 'rc=0' -or $wo -notmatch '(?m)^package apps/hello\s*$' -or $wr -ne 'hello from greet 2.3.4') {
    Write-Host "  FAIL  fly build of a workspace (the package printed '$wr'):"; Write-Host $wo; exit 1
}
Write-Host "  ok    fly build at a workspace's root builds its packages, which link the root's library and take its version"
$wo = Invoke-In "$W/apps/hello" build
if ($wo -notmatch 'rc=0' -or $wo -notmatch 'up-to-date hello' -or (Test-Path "$W/apps/hello/.fly/debug")) {
    Write-Host '  FAIL  fly build in a package of a workspace:'; Write-Host $wo; exit 1
}
$wo = Invoke-In "$W/apps/hello" test
if ($wo -notmatch 'rc=0' -or $wo -notmatch '(?m)^  PASS  test/HelloSuite\s*$') {
    Write-Host '  FAIL  fly test in a package of a workspace:'; Write-Host $wo; exit 1
}
$wo = Invoke-In $W test
if ($wo -notmatch 'rc=0' -or $wo -notmatch '(?m)^  PASS  test/RootSuite\s*$' -or
        $wo -notmatch '(?m)^  PASS  test/HelloSuite\s*$' -or $wo.Contains('apps/hello/test/HelloSuite')) {
    Write-Host "  FAIL  fly test at a workspace's root:"; Write-Host $wo; exit 1
}
$wo = Invoke-In $W clean
if ($wo -notmatch 'rc=0' -or (Test-Path "$W/.fly") -or (Test-Path "$W/apps/hello/.fly")) {
    Write-Host "  FAIL  fly clean at a workspace's root:"; Write-Host $wo; exit 1
}
Write-Host "  ok    a package of a workspace builds into the workspace's output alone; fly test and fly clean go through it"
"class Workspace : fly.meta.Workspace {`n    string[] packages = { `"../out`" }`n}" | Set-Content "$W/Workspace.fly" -Encoding UTF8
$wo = Invoke-In $W build
if ($wo -match 'rc=0' -or -not $wo.Contains("Workspace.fly:2:27: error[workspace-package-outside]: package '../out'")) {
    Write-Host '  FAIL  a package above the workspace:'; Write-Host $wo; exit 1
}
"class Workspace : fly.meta.Workspace {`n    string[] packages = { `"none`" }`n}" | Set-Content "$W/Workspace.fly" -Encoding UTF8
$wo = Invoke-In $W build
if ($wo -match 'rc=0' -or -not $wo.Contains("error[workspace-package-no-manifest]: package 'none'")) {
    Write-Host '  FAIL  a package with no manifest:'; Write-Host $wo; exit 1
}
Write-Host '  ok    a workspace names directories below it, each with its Manifest.fly'

# -- 9. independent targets at the same time (fly-lang/fly#72) ------------------------
# A stand-in compiler (FLYLANG_BIN names the directory of the fly that compiles)
# leaves a file in FAKE_MARKS and waits, up to 10 s, for a second one: two targets
# that read nothing of each other both succeed only when fly build runs them at the
# same time; with -j 1 the first one waits in vain and fails.
$P = Join-Path (Resolve-Path $OUT).Path 'parallel'
Remove-Item $P -Recurse -Force -ErrorAction SilentlyContinue
foreach ($d in 'fake', 'marks', 'proj/a', 'proj/b', 'proj/app') { New-Item -ItemType Directory -Force "$P/$d" | Out-Null }
@'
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
'@ | Set-Content "$P/fake/main.fly" -Encoding UTF8
Push-Location "$P/fake"
try { $fo = & $FLY -o fly.exe 2>&1 | Out-String; $frc = $LASTEXITCODE } finally { Pop-Location }
if ($frc -ne 0) { Write-Host '  FAIL  the stand-in compiler does not build:'; Write-Host $fo; exit 1 }
@'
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
'@ | Set-Content "$P/proj/Manifest.fly" -Encoding UTF8
"namespace pa`n`npublic int one() {`n    return 1`n}" | Set-Content "$P/proj/a/pa.fly" -Encoding UTF8
"namespace pb`n`npublic int two() {`n    return 2`n}" | Set-Content "$P/proj/b/pb.fly" -Encoding UTF8
"import fly.os.io`nimport pa`nimport pb`n`nvoid main() {`n    io.printLn(`"sum`")`n    int s = pa.one() + pb.two()`n}" |
    Set-Content "$P/proj/app/main.fly" -Encoding UTF8
# Invoke-Fake ARGS... - fly build ARGS in the project, the stand-in compiling;
# its output, `rc=<exit>` last.
function Invoke-Fake {
    Remove-Item "$P/marks/*" -Force -ErrorAction SilentlyContinue
    $env:FLYLANG_BIN = "$P/fake"; $env:FAKE_MARKS = "$P/marks"
    try { return Invoke-In "$P/proj" build --force @args } finally {
        Remove-Item Env:FLYLANG_BIN, Env:FAKE_MARKS -ErrorAction SilentlyContinue
    }
}
$po = Invoke-Fake -j 2
if ($po -notmatch 'rc=0' -or $po -notmatch '(?s)  fly a\s+  fly b\s+  fly app') {
    Write-Host '  FAIL  fly build -j 2 did not run a and b at the same time:'; Write-Host $po; exit 1
}
$po = Invoke-Fake -j 1
if ($po -notmatch 'rc=1' -or $po -notmatch '(?m)^  skipped app \(needs a\)\s*$') {
    Write-Host '  FAIL  fly build -j 1 ran a and b at the same time:'; Write-Host $po; exit 1
}
Write-Host '  ok    fly build runs two targets that read nothing of each other at the same time, -j 1 one by one'
# With the real compiler: `a` fails, `b` beside it is built, `app` (reading the
# lib/ that `a` writes) is skipped; the error of `a` comes right after its line.
"namespace pa`n`npublic int one() {`n    retrn 1`n}" | Set-Content "$P/proj/a/pa.fly" -Encoding UTF8
$po = Invoke-In "$P/proj" build
$want = '(?s)^  fly a\s+[^\n]*pa\.fly:4:5: error\[[a-z0-9-]+\]: [^\n]*\n.*  fly b\s+  skipped app \(needs a\)\s+rc=1\s*$'
if ($po -notmatch $want -or -not (Test-Path "$P/proj/.fly/debug/lib/b.lib") -or (Test-Path "$P/proj/.fly/debug/bin/app.exe")) {
    Write-Host '  FAIL  a failed target, the one beside it and the one reading its output:'; Write-Host $po; exit 1
}
"namespace pa`n`npublic int one() {`n    return 1`n}" | Set-Content "$P/proj/a/pa.fly" -Encoding UTF8
$po = Invoke-In "$P/proj" build
if ($po -notmatch 'rc=0' -or $po -notmatch '(?s)  fly a\s+  up-to-date b\s+  fly app' -or
        -not (Test-Path "$P/proj/.fly/debug/bin/app.exe")) {
    Write-Host '  FAIL  the build after the fix:'; Write-Host $po; exit 1
}
Write-Host '  ok    a failed target skips the one that reads its output, builds the one beside it; lines in the manifest order'

# A fly whose installation is not whole (fly-lang/fly#564): the program and the
# libraries it loads, and nothing else - no linker, no fly-registry, no lib\ with the
# installer's script. Each missing piece is named when a command needs it.
$X = Join-Path (Resolve-Path $OUT).Path 'partial'
Remove-Item $X -Recurse -Force -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force "$X/fly", "$X/p", "$X/home" | Out-Null
foreach ($f in 'fly.exe', 'fly_compiler.dll', 'fly_runtime.dll', 'LLVM-C.dll') {
    New-Item -ItemType HardLink -Path "$X/fly/$f" -Target (Join-Path (Resolve-Path ".fly/bootstrap/stage$STAGE").Path $f) | Out-Null
}
"void main() {`n}" | Set-Content "$X/p/main.fly" -Encoding UTF8
$xfly = "$X/fly/fly.exe"
$lib = (Resolve-Path ".fly/bootstrap/stage$STAGE/lib").Path
$mingw = (Resolve-Path ".fly/bootstrap/stage$STAGE/mingw").Path
$po = Invoke-Bare "& '$xfly' --src-dir '$X/p' --runtime-lib-dir '$lib' --mingw-sysroot '$mingw' -o '$X/p/a.exe'"
if ($po -notmatch 'error\[linker-not-found\]') { Write-Host '  FAIL  a fly with no linker next to it and none on PATH:'; Write-Host $po; exit 1 }
$env:FLYLANG_HOME = "$X/home"
try {
    $po = (& $xfly registry list 2>&1 | Out-String)
    if ($po -notmatch 'error\[registry-program-missing\]') { Write-Host '  FAIL  a fly with no fly-registry next to it:'; Write-Host $po; exit 1 }
    Push-Location "$X/p"
    try { $po = (& $xfly build --platform linux-x86_64 2>&1 | Out-String) } finally { Pop-Location }
    if ($po -notmatch 'error\[no-install-script\]') { Write-Host '  FAIL  a fly with no installer script in its lib\:'; Write-Host $po; exit 1 }
} finally {
    Remove-Item Env:FLYLANG_HOME -ErrorAction SilentlyContinue
}
Write-Host '  ok    a fly with no linker, no fly-registry or no installer script names the piece that is missing'

Write-Host 'test_fly_build: all checks passed'
exit 0
