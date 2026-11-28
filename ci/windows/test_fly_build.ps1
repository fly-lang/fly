# -----------------------------------------------------------------------------
# test_fly_build.ps1 - the toolchain `fly build` built is one of its own.
#
# From 0.16 stage 2 IS `fly build --profile dist --out-dir build\stage2` on the
# root Manifest.fly (runtime, TLS archives, std, compiler, tools and the LLVM
# pieces a release ships), so build\stage<N> must be a complete release laid
# out as bin\ and lib\. Then, with nothing on PATH but the system directory (no
# build\llvm\bin, no option pointing into build\):
#   1. the stage's fly starts and reports the version Manifest.fly declares;
#   2. that fly compiles and runs a program with what lies next to it alone:
#      the std and runtime in lib\, the linker and the mingw sysroot in bin\;
#   3. a scratch project built with `fly build` reads its own manifest through
#      the generated fly.meta.package module (name() and version());
#   4. with no -o, an output under --out-dir is named by the entry's stem alone,
#      or by the source directory when several suites share one executable.
# Run from stage2.ps1 (STAGE=2 by default). Exit 0 = all checks passed.
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$FLY = (Resolve-Path "build/stage$STAGE/bin/fly.exe").Path
$OUT = 'build/test/fly_build'
Remove-Item $OUT -Recurse -Force -ErrorAction SilentlyContinue
New-Item -ItemType Directory -Force $OUT | Out-Null

# The version Manifest.fly declares (`string version = "x.y.z"`, its single source).
$m = Select-String -Path 'Manifest.fly' -Pattern '^\s*string\s+version\s*=\s*"([0-9]+\.[0-9]+\.[0-9]+)"' | Select-Object -First 1
if (-not $m) { Write-Host '  FAIL  Manifest.fly has no `string version = "x.y.z"` line'; exit 1 }
$version = $m.Matches[0].Groups[1].Value

# -- the layout of the release ----------------------------------------------------
$R = "build/stage$STAGE"
$want = @('bin/fly.exe', 'bin/fly-lsp.exe', 'bin/fly-registry.exe', 'bin/LLVM-C.dll', 'bin/ld.lld.exe', 'bin/lldb.exe',
          'bin/lldb-dap.exe', 'bin/mingw/lib/crt2.o', 'lib/fly_std_lib.lib', 'lib/fly_runtime_lib.lib',
          'lib/fly_tls_stub.lib', 'lib/fly_tls_lib.lib', 'lib/llvm.fly.h', 'lib/str.fly.h')
foreach ($a in $want) {
    if (-not (Test-Path "$R/$a")) { Write-Host "  FAIL  $R/$a missing"; exit 1 }
}
Write-Host "  ok    $R holds bin\ (fly, tools, LLVM, mingw) and lib\ (archives, headers)"

# Invoke-Bare COMMAND - run a command in a fresh pwsh whose PATH is the system
# directory only, so nothing is found through build\llvm\bin; returns its output
# with the exit code on the last line.
function Invoke-Bare([string]$cmd) {
    $script = "`$env:PATH = '$env:SystemRoot\System32'; $cmd; `"rc=`$LASTEXITCODE`""
    return (pwsh -NoProfile -Command $script 2>&1 | Out-String)
}

# -- 1. it starts on its own and reports its version -------------------------------
$v = Invoke-Bare "& '$FLY' --version"
if ($v -notmatch [regex]::Escape("fly version $version ")) {
    Write-Host "  FAIL  $R/bin/fly.exe --version with a bare PATH: $v (want $version)"; exit 1
}
Write-Host "  ok    the stage's fly starts with a bare PATH and reports $version (Manifest.fly)"

# -- 2. it compiles and runs a program with what lies next to it --------------------
$P = (New-Item -ItemType Directory -Force "$OUT/hello").FullName
@'
import fly.os.io
import fly.str

void main() {
    io.printLn(str.concat("hello ", str.convertD(0.25)))
}
'@ | Set-Content "$P/main.fly" -Encoding UTF8
$c = Invoke-Bare "& '$FLY' --src-dir '$P' -o hello --out-dir '$P'"
if ($c -notmatch 'rc=0') { Write-Host "  FAIL  the stage's fly compiling a program with no options:"; Write-Host $c; exit 1 }
$run = Invoke-Bare "& '$P/hello.exe'"
if ($run -notmatch '(?m)^hello 0\.25\s*$') { Write-Host "  FAIL  program built by the stage's fly printed: $run"; exit 1 }
Write-Host "  ok    the stage's fly compiles and runs a program with no options: std, runtime, linker, sysroot of its own"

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
$pr = & "$J/target/debug/pkgdemo.exe" 2>&1 | Out-String
if ($pr.Trim() -ne 'pkgdemo 3.2.1') { Write-Host "  FAIL  fly.meta.package: the program printed '$($pr.Trim())'"; exit 1 }
Write-Host '  ok    a program reads its manifest: fly.meta.package name() and version()'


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
if ($el -notmatch [regex]::Escape("object emission failed: cannot write 'prog/missing/dir/app.o'")) {
    Write-Host "  FAIL  an unwritable object is not named: $el"; exit 1
}
Write-Host '  ok    a failed emission names the path it could not write'

Write-Host 'test_fly_build: all checks passed'
exit 0
