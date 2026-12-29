# -----------------------------------------------------------------------------
# test_lto.ps1 - a program optimized together with its libraries
# (fly-lang/fly#547), by itself from -O2 (fly-lang/fly#588). Mirror of
# ci/linux/test_lto.sh.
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
# The sources are in ci\lto_probe. $env:STAGE selects the self-host under test
# (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$FLY = if ($env:FLY) { $env:FLY } else { ".fly/bootstrap/stage$STAGE/fly.exe" }
if (-not (Test-Path $FLY -PathType Leaf)) { Write-Host "error: compiler '$FLY' not found."; exit 1 }
$FLY = (Resolve-Path $FLY).Path
$LIB = Join-Path (Split-Path $FLY -Parent) 'lib'
$SRC = (Resolve-Path 'ci\lto_probe').Path
$OUT = Join-Path ([IO.Path]::GetTempPath()) "fly_lto.$PID"
New-Item -ItemType Directory -Force $OUT | Out-Null
$WANT = 'lto total=500500 FUSED 5'
$latin1 = [Text.Encoding]::Latin1
$script:failed = 0

function Check([string]$what, [bool]$holds) {
    if ($holds) {
        Write-Host "  ok    $what"
    } else {
        Write-Host "  FAIL  $what"
        $script:failed++
    }
}

# Fly OPTIONS - run the compiler; what it said and its exit code
function Fly([string[]]$options) {
    $said = (& $FLY @options 2>&1 | Out-String).Trim()
    return [pscustomobject]@{ Said = $said; Code = $LASTEXITCODE }
}

# Run PROGRAM - what it prints
function Run([string]$program) {
    if (-not (Test-Path $program)) { return '' }
    return (& $program 2>&1 | Out-String).Trim()
}

# Test-Names FILE - the library's function is named in FILE
function Test-Names([string]$file) {
    if (-not (Test-Path $file)) { return $false }
    return $latin1.GetString([IO.File]::ReadAllBytes($file)).Contains('ltoAdd')
}

# Build DIR OPTIONS - `fly build` in the package DIR; what it said and its exit code
function Build([string]$dir, [string[]]$options) {
    Push-Location $dir
    try {
        $said = (& $FLY build @options 2>&1 | Out-String).Trim()
        return [pscustomobject]@{ Said = $said; Code = $LASTEXITCODE }
    } finally {
        Pop-Location
    }
}

# Test-Open FILE - FILE holds the form the optimizer of a link reads: LLVM bitcode,
# which starts with these six bytes
function Test-Open([string]$file) {
    if (-not (Test-Path $file -PathType Leaf)) { return $false }
    $start = $latin1.GetString([byte[]](0x42, 0x43, 0xC0, 0xDE, 0x35, 0x14))
    return $latin1.GetString([IO.File]::ReadAllBytes($file)).Contains($start)
}

# Get-Open DIR - the libraries of the dependencies of the build in DIR that hold the second form
function Get-Open([string]$dir) {
    if (-not (Test-Path "$dir\deps")) { return @() }
    return @(Get-ChildItem "$dir\deps" -Recurse -File -Filter *.lib | Where-Object { Test-Open $_.FullName })
}

Write-Host "test_lto: $FLY"
try {
    # 1. the toolchain
    Check 'the runtime and the standard library of the toolchain hold both forms' `
        ((Test-Open "$LIB\fly_std_lib.lib") -and (Test-Open "$LIB\fly_runtime_lib.lib") -and -not (Test-Path "$LIB\lto"))

    # 2. a library in both forms
    $r = Fly @('--lib', '-O2', '--no-lto', '--src-dir', "$SRC\sum", '-o', 'ltosum', '--out-dir', "$OUT\plain")
    Check '--lib -O2 --no-lto writes the machine code alone' `
        ($r.Code -eq 0 -and (Test-Path "$OUT\plain\ltosum.lib") -and -not (Test-Open "$OUT\plain\ltosum.lib"))
    $r = Fly @('--lib', '-O1', '--src-dir', "$SRC\sum", '-o', 'ltosum', '--out-dir', "$OUT\one")
    Check '--lib -O1 writes the machine code alone' `
        ($r.Code -eq 0 -and (Test-Path "$OUT\one\ltosum.lib") -and -not (Test-Open "$OUT\one\ltosum.lib"))
    $r = Fly @('--lib', '-O2', '--src-dir', "$SRC\sum", '-o', 'ltosum', '--out-dir', "$OUT\open")
    $files = @(Get-ChildItem "$OUT\open" -Recurse -File -ErrorAction SilentlyContinue | Where-Object { $_.Name -notlike '*.fly.h' })
    Check '--lib -O2 writes the library as one file with both forms' `
        ($r.Code -eq 0 -and (Test-Open "$OUT\open\ltosum.lib") -and $files.Count -eq 1)
    $r = Fly @('--lib', '-O1', '--lto', '--src-dir', "$SRC\sum", '-o', 'ltosum', '--out-dir', "$OUT\asked")
    Check '--lib -O1 --lto does too' ($r.Code -eq 0 -and (Test-Open "$OUT\asked\ltosum.lib"))

    # 3. programs
    $r = Fly @('-O2', '--no-lto', '--src-dir', "$SRC\app", '-L', "$OUT\open", '-o', 'plain', '--out-dir', "$OUT\p")
    Check "the program with --no-lto prints '$WANT'" ($r.Code -eq 0 -and (Run "$OUT\p\plain.exe") -eq $WANT)
    $r = Fly @('-O2', '--src-dir', "$SRC\app", '-L', "$OUT\open", '-o', 'fused', '--out-dir', "$OUT\p")
    Check 'the program at -O2 prints the same' ($r.Code -eq 0 -and (Run "$OUT\p\fused.exe") -eq $WANT)
    Check 'the build at -O2 says nothing' ($r.Said -eq '')
    Check "at -O2 the library's function is fused into the program, with --no-lto it is called" `
        ((Test-Names "$OUT\p\plain.exe") -and (Test-Path "$OUT\p\fused.exe") -and -not (Test-Names "$OUT\p\fused.exe"))
    $r = Fly @('-O1', '--lto', '--src-dir', "$SRC\app", '-L', "$OUT\open", '-o', 'asked', '--out-dir', "$OUT\p")
    Check 'at -O1 with --lto the program prints the same, and nothing is said' `
        ($r.Code -eq 0 -and (Run "$OUT\p\asked.exe") -eq $WANT -and $r.Said -eq '')
    $r = Fly @('-O1', '--src-dir', "$SRC\app", '-L', "$OUT\open", '-o', 'called', '--out-dir', "$OUT\p")
    Check 'at -O1 alone it is called' `
        ($r.Code -eq 0 -and (Run "$OUT\p\called.exe") -eq $WANT -and (Test-Names "$OUT\p\called.exe"))
    $r = Fly @('-O2', '--src-dir', "$SRC\app", '-L', "$OUT\plain", '-o', 'closed', '--out-dir', "$OUT\p")
    Check 'a library without the second form is linked as it is, and nothing is said' `
        ($r.Code -eq 0 -and (Run "$OUT\p\closed.exe") -eq $WANT -and (Test-Names "$OUT\p\closed.exe") -and $r.Said -eq '')
    $r = Fly @('-O2', '--no-gc-sections', '--src-dir', "$SRC\app", '-L', "$OUT\open", '-o', 'kept', '--out-dir', "$OUT\p")
    $held = @('plain', 'fused', 'closed', 'kept', 'asked', 'called' | Where-Object { Test-Open "$OUT\p\$_.exe" })
    Check 'no program holds the second form, --no-gc-sections or not' ($r.Code -eq 0 -and $held.Count -eq 0)
    $left = @(Get-ChildItem "$OUT\p" -Recurse -File -ErrorAction SilentlyContinue | Where-Object { $_.Extension -ne '.exe' })
    Check 'the link leaves no file behind' ($left.Count -eq 0)
    $r = Fly @('--lib-dyn', '-O2', '--src-dir', "$SRC\sum", '-o', 'ltosum', '--out-dir', "$OUT\dyn")
    $files = @(Get-ChildItem "$OUT\dyn" -Recurse -File -ErrorAction SilentlyContinue)
    $held = @($files | Where-Object { Test-Open $_.FullName })
    Check 'nor does the shared runtime, which is built from the two libraries' `
        ($r.Code -eq 0 -and @($files | Where-Object { $_.Name -like '*fly_runtime*' }).Count -gt 0 -and $held.Count -eq 0)

    # a library whose bitcode says a later LLVM wrote it (fly-lang/fly#565)
    New-Item -ItemType Directory -Force "$OUT\newer" | Out-Null
    Copy-Item "$OUT\open\*" "$OUT\newer\" -Recurse
    $bytes = $latin1.GetString([IO.File]::ReadAllBytes("$OUT\open\ltosum.lib"))
    $says = [regex]::Match($bytes, 'fly-lto-llvm=(\d\d)')
    $inProgram = @('plain', 'fused', 'closed', 'kept', 'asked', 'called' | Where-Object {
        $latin1.GetString([IO.File]::ReadAllBytes("$OUT\p\$_.exe")).Contains('fly-lto-llvm=') })
    Check 'a library with both forms says which LLVM wrote its bitcode, a program does not' ($says.Success -and $inProgram.Count -eq 0)
    [IO.File]::WriteAllBytes("$OUT\newer\ltosum.lib", $latin1.GetBytes(($bytes -replace 'fly-lto-llvm=\d\d', 'fly-lto-llvm=99')))
    $r = Fly @('-O2', '--lto', '--src-dir', "$SRC\app", '-L', "$OUT\newer", '-o', 'newer', '--out-dir', "$OUT\p")
    Check 'a library from a later LLVM is linked as machine code, and a warning names it' `
        ($r.Code -eq 0 -and (Run "$OUT\p\newer.exe") -eq $WANT -and (Test-Names "$OUT\p\newer.exe") `
            -and $r.Said.StartsWith('warning[lto-library-newer]: ') -and $r.Said.Contains('ltosum.lib') -and $r.Said.Contains('LLVM 99'))
    $left = @(Get-ChildItem "$OUT\p" -Recurse -File -ErrorAction SilentlyContinue | Where-Object { $_.Extension -ne '.exe' })
    Check 'and that link leaves no file behind either' ($left.Count -eq 0)

    # 4. errors
    $r = Fly @('--lto', '--src-dir', "$SRC\app", '-L', "$OUT\open", '-o', 'bad', '--out-dir', "$OUT\p")
    Check '--lto without -O is an error' ($r.Code -ne 0 -and $r.Said.StartsWith('error[lto-without-optimization]: '))
    $r = Fly @('-O2', '--lto', '-c', '--src-dir', "$SRC\app", '-L', "$OUT\open", '-o', 'bad.o', '--out-dir', "$OUT\p")
    Check '--lto with -c is an error' ($r.Code -ne 0 -and $r.Said.StartsWith('error[lto-without-link]: '))

    # 5. fly build: `app` asks for lto in its profile, `app2` on the command line
    $P = "$OUT\pkg"
    New-Item -ItemType Directory -Force "$P\sum\src", "$P\app\src", "$P\app2\src" | Out-Null
    Copy-Item "$SRC\sum\ltosum.fly" "$P\sum\src\"
    Copy-Item "$SRC\app\main.fly" "$P\app\src\"
    Copy-Item "$SRC\app\main.fly" "$P\app2\src\"
    Set-Content "$P\sum\Manifest.fly" @'
class Manifest : fly.meta.Manifest {
    string name = "ltosum"
    string version = "1.0.0"
    Target[] targets = { { name = "ltosum", lib = "static", srcDirs = { "src" } } }
}
'@
    $profiles = @'
    Profile[] profiles = {
        { name = "release", optLevel = 2, debugInfo = false, lto = true },
        { name = "slow", optLevel = 0, lto = true },
        { name = "closed", optLevel = 2, debugInfo = false, lto = false }
    }

'@
    foreach ($name in 'app', 'app2') {
        $own = if ($name -eq 'app') { $profiles } else { '' }
        Set-Content "$P\$name\Manifest.fly" @"
class Manifest : fly.meta.Manifest {
    string name = "$name"
    string version = "0.1.0"
    Dependency[] dependencies = { new Dependency("ltosum", "", "", "", "../sum") }
$own    Target[] targets = { { name = "$name", srcDirs = { "src" } } }
}
"@
    }
    $env:FLYLANG_HOME = "$P\home"
    $r = Build "$P\app" @('--release')
    Check 'fly build with lto in the profile: the dependency is fused into the program' `
        ($r.Code -eq 0 -and (Run "$P\app\.fly\release\app.exe") -eq $WANT -and -not (Test-Names "$P\app\.fly\release\app.exe"))
    Check 'the dependency is built in both forms' ((Get-Open "$P\app\.fly\release").Count -gt 0)
    $r = Build "$P\app" @('--profile', 'closed')
    Check "with 'lto = false' the dependency is machine code alone, and the program calls it" `
        ($r.Code -eq 0 -and (Run "$P\app\.fly\closed\app.exe") -eq $WANT -and (Test-Names "$P\app\.fly\closed\app.exe") `
            -and (Get-Open "$P\app\.fly\closed").Count -eq 0)
    $r = Build "$P\app2" @('--release', '--no-lto')
    Check 'fly build --no-lto does the same from the command line' `
        ($r.Code -eq 0 -and (Test-Names "$P\app2\.fly\release\app2.exe") -and (Get-Open "$P\app2\.fly\release").Count -eq 0)
    $r = Build "$P\app2" @('--release', '--force')
    Check 'fly build with a profile at optLevel 3 and no lto entry fuses the dependency too' `
        ($r.Code -eq 0 -and (Run "$P\app2\.fly\release\app2.exe") -eq $WANT `
            -and -not (Test-Names "$P\app2\.fly\release\app2.exe") -and (Get-Open "$P\app2\.fly\release").Count -gt 0)
    $r = Build "$P\app" @('--profile', 'slow')
    Check 'a profile with lto and optLevel 0 is an error' `
        ($r.Code -ne 0 -and $r.Said.StartsWith("error[lto-profile-unoptimized]: profile 'slow' "))
    $r = Build "$P\app2" @('--lto')
    Check 'fly build --lto on a profile with optLevel 0 is an error' `
        ($r.Code -ne 0 -and $r.Said.StartsWith('error[lto-on-unoptimized-profile]: ') -and $r.Said.Contains("profile 'debug'"))
    # 6. a profile of the project's own: `sum3` declares it without optimization, and its code has a warning
    New-Item -ItemType Directory -Force "$P\sum3\src", "$P\app3\src" | Out-Null
    Copy-Item "$SRC\sum\ltosum.fly" "$P\sum3\src\"
    Add-Content "$P\sum3\src\ltosum.fly" "`nint ltoTwice(int v) {`n    return v + v`n}"
    Copy-Item "$SRC\app\main.fly" "$P\app3\src\"
    Set-Content "$P\sum3\Manifest.fly" @'
class Manifest : fly.meta.Manifest {
    string name = "ltosum"
    string version = "1.0.0"
    Profile[] profiles = { { name = "fast", optLevel = 0, warningsAsErrors = true } }
    Target[] targets = { { name = "ltosum", lib = "static", srcDirs = { "src" } } }
}
'@
    Set-Content "$P\app3\Manifest.fly" @'
class Manifest : fly.meta.Manifest {
    string name = "app3"
    string version = "0.1.0"
    Dependency[] dependencies = { new Dependency("ltosum", "", "", "", "../sum3") }
    Profile[] profiles = { { name = "fast", optLevel = 2, debugInfo = false, lto = true, warningsAsErrors = true } }
    Target[] targets = { { name = "app3", srcDirs = { "src" } } }
}
'@
    $r = Build "$P\app3" @('--profile', 'fast')
    Check "a dependency is built with the project's profile, not its own of that name" `
        ($r.Code -eq 0 -and (Run "$P\app3\.fly\fast\app3.exe") -eq $WANT -and -not (Test-Names "$P\app3\.fly\fast\app3.exe") `
            -and (Get-Open "$P\app3\.fly\fast").Count -gt 0)
    Check "a warning in a dependency stays a warning under the project's warningsAsErrors" `
        ($r.Code -eq 0 -and $r.Said.Contains('warning[missing-const]: ') -and -not $r.Said.Contains('error['))
} finally {
    Remove-Item Env:FLYLANG_HOME -ErrorAction SilentlyContinue
    Remove-Item $OUT -Recurse -Force -ErrorAction SilentlyContinue
}

if ($script:failed -ne 0) {
    Write-Host "test_lto: $($script:failed) check(s) failed"
    exit 1
}
Write-Host 'test_lto: programs are optimized together with their libraries'
exit 0
