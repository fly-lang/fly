# -----------------------------------------------------------------------------
# test_gc_sections.ps1 - a program holds only the code it reaches
# (fly-lang/fly#476). Mirror of ci/linux/test_gc_sections.sh.
#
#   1. at -O0 and at -O2 no two functions of an object share a section, and a name
#      defined in two objects is still a link error;
#   2. the empty program holds nothing of fly.json, fly.net, fly.targz and
#      fly.data, at -O0 and at -O2, and stays under a size limit; with
#      --no-gc-sections it holds them;
#   3. what no call names is kept: a method reached through an interface, the
#      initializer of a static field, the exports of a Fly dynamic library and of
#      the shared runtime (the same names with and without --no-gc-sections);
#   4. a program built without --debug-symbols carries no debug information, the one
#      of the mingw C runtime included; with it, it does;
#   5. the compiler writes only the instances of generics the code uses
#      (fly-lang/fly#477): none in the object of the empty program and in a
#      library that names none, List<int> alone in one that uses it.
#
# The sources are in ci/gc_probe. The files are parsed here, not with llvm-readobj:
# the toolchain does not ship it. $env:STAGE selects the self-host under test
# (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$FLY = if ($env:FLY) { $env:FLY } else { ".fly/bootstrap/stage$STAGE/fly.exe" }
if (-not (Test-Path $FLY -PathType Leaf)) { Write-Host "error: compiler '$FLY' not found."; exit 1 }
$FLY = (Resolve-Path $FLY).Path
# stage 1 has no linker of its own: the one stage 0 fetched
$LLD = Join-Path (Split-Path $FLY -Parent) 'ld.lld.exe'
if (-not (Test-Path $LLD)) { $LLD = (Resolve-Path '.fly/bootstrap/llvm/bin/ld.lld.exe').Path }

$SRC = (Resolve-Path 'ci\gc_probe').Path
$OUT = Join-Path ([IO.Path]::GetTempPath()) "fly_gc.$PID"
New-Item -ItemType Directory -Force $OUT | Out-Null
$latin1 = [Text.Encoding]::Latin1

# The size of the empty program at -O2 when this was written is 47,616 bytes.
# 68 KB: at -O0 it is 66,048 bytes since the loops of the runtime and of the standard
# library that check once before their first turn are there twice (fly-lang/fly#544).
$LIMIT = 69632
$script:failed = 0

function Check([string]$what, [bool]$holds) {
    if ($holds) {
        Write-Host "  ok    $what"
    } else {
        Write-Host "  FAIL  $what"
        $script:failed++
    }
}

# Build NAME SRC OPTIONS - a program of ci/gc_probe, as $OUT\NAME
function Build([string]$name, [string]$dir, [string[]]$options) {
    $log = & $FLY --src-dir "$SRC\$dir" -o $name --out-dir $OUT @options 2>&1 | Out-String
    if ($LASTEXITCODE -ne 0) { throw "$name does not build:`n$log" }
}

# Run PROGRAM - what it prints, with the exit code when it is not 0
function Run([string]$program) {
    $said = (& $program 2>&1 | Out-String).Trim()
    if ($LASTEXITCODE -ne 0) { $said = "$said (exit $LASTEXITCODE)" }
    return $said
}

# Get-Holds FILE - which of the four modules have a symbol in the program
function Get-Holds([string]$file) {
    $text = $latin1.GetString([IO.File]::ReadAllBytes($file))
    return (@('_F8fly.json', '_F7fly.net', '_F9fly.targz', '_F8fly.data') | Where-Object { $text.Contains($_) } |
        ForEach-Object { $_.Substring(3) }) -join ' '
}

# Get-Lists FILE - the instances of fly.data.List whose methods are in an object or a library
function Get-Lists([string]$file) {
    $text = $latin1.GetString([IO.File]::ReadAllBytes($file))
    return ([regex]::Matches($text, '(?<![A-Za-z])List<[^>]*>+(?=_F8fly\.data)') | ForEach-Object { $_.Value } |
        Sort-Object -Unique) -join ' '
}

# Get-FunctionSections OBJECT - the section number of each function defined in a COFF object
function Get-FunctionSections([string]$file) {
    $b = [IO.File]::ReadAllBytes($file)
    $tab = [BitConverter]::ToInt32($b, 8)
    $n = [BitConverter]::ToInt32($b, 12)
    $secs = @()
    for ($i = 0; $i -lt $n; $i++) {
        $s = $tab + 18 * $i
        $sec = [BitConverter]::ToInt16($b, $s + 12)
        if ([BitConverter]::ToUInt16($b, $s + 14) -eq 0x20 -and $sec -gt 0) { $secs += $sec }
        $i += $b[$s + 17]                                   # the auxiliary records
    }
    return $secs
}

# Get-Exports DLL - the names a PE32+ library exports
function Get-Exports([string]$file) {
    $b = [IO.File]::ReadAllBytes($file)
    $coff = [BitConverter]::ToInt32($b, 0x3C) + 4
    $nSec = [BitConverter]::ToUInt16($b, $coff + 2)
    $opt = $coff + 20
    $secs = $opt + [BitConverter]::ToUInt16($b, $coff + 16)
    $toOff = {
        param($rva)
        for ($i = 0; $i -lt $nSec; $i++) {
            $s = $secs + 40 * $i
            $va = [BitConverter]::ToUInt32($b, $s + 12)
            if ($rva -ge $va -and $rva -lt $va + [BitConverter]::ToUInt32($b, $s + 8)) {
                return [BitConverter]::ToUInt32($b, $s + 20) + ($rva - $va)
            }
        }
        throw "${file}: no section holds the address $rva"
    }
    $dir = & $toOff ([BitConverter]::ToUInt32($b, $opt + 112))
    $count = [BitConverter]::ToInt32($b, $dir + 24)
    $names = & $toOff ([BitConverter]::ToUInt32($b, $dir + 32))
    # the names lie in one section, one after the other
    $delta = 0
    if ($count -gt 0) {
        $first = [BitConverter]::ToUInt32($b, $names)
        $delta = (& $toOff $first) - $first
    }
    $list = [Collections.Generic.List[string]]::new()
    for ($i = 0; $i -lt $count; $i++) {
        $at = [BitConverter]::ToUInt32($b, $names + 4 * $i) + $delta
        $list.Add($latin1.GetString($b, $at, [Array]::IndexOf($b, [byte]0, [int]$at) - $at))
    }
    return $list
}

try {
    # -- 1. a section for each definition -----------------------------------------
    foreach ($lv in '0', '2') {
        Build "kept$lv.o" 'kept' @("-O$lv", '-c')
        $fs = @(Get-FunctionSections "$OUT\kept$lv.o")
        $shared = $fs.Count - @($fs | Select-Object -Unique).Count
        Check "-O${lv}: each function has a section of its own ($($fs.Count) functions, $shared share one)" ($fs.Count -gt 3 -and $shared -eq 0)
        Build "greet$lv.o" 'greet' @("-O$lv", '-c')
        Copy-Item "$OUT\greet$lv.o" "$OUT\again$lv.o"
        $log = & $LLD -m i386pep --shared -e 0 -o "$OUT\twice.dll" "$OUT\greet$lv.o" "$OUT\again$lv.o" 2>&1 | Out-String
        Check "-O${lv}: a name defined in two objects is a link error" ($LASTEXITCODE -ne 0 -and $log -match 'duplicate symbol')
    }

    # -- 2. the empty program -----------------------------------------------------
    foreach ($lv in '0', '2') {
        Build "empty$lv.exe" 'empty' @("-O$lv")
        $said = Run "$OUT\empty$lv.exe"
        Check "-O${lv}: the empty program runs $said" ($said -eq '')
        $found = Get-Holds "$OUT\empty$lv.exe"
        Check "-O${lv}: the empty program holds no module it does not use $found" ($found -eq '')
        $size = (Get-Item "$OUT\empty$lv.exe").Length
        Check "-O${lv}: the empty program is $size bytes (limit $LIMIT)" ($size -le $LIMIT)
    }
    Build 'whole.exe' 'empty' @('-O2', '--no-gc-sections')
    $said = Run "$OUT\whole.exe"
    Check "--no-gc-sections: the empty program runs $said" ($said -eq '')
    $found = Get-Holds "$OUT\whole.exe"
    Check "--no-gc-sections keeps every module ($found)" ($found -eq 'fly.json fly.net fly.targz fly.data')

    # -- 3. what no call names ----------------------------------------------------
    foreach ($lv in '0', '2') {
        Build "kept$lv.exe" 'kept' @("-O$lv")
        $said = Run "$OUT\kept$lv.exe"
        Check "-O${lv}: a method reached through an interface and a static initializer ($said)" ($said -eq '36, conf loaded')
    }
    foreach ($d in 'gc', 'whole_lib') {
        [string[]]$opt = if ($d -eq 'whole_lib') { '--no-gc-sections' } else { @() }
        New-Item -ItemType Directory -Force "$OUT\$d" | Out-Null
        $log = & $FLY --lib-dyn @opt --src-dir "$SRC\greet" -o greet --out-dir "$OUT\$d" 2>&1 | Out-String
        if ($LASTEXITCODE -ne 0) { throw "the dynamic library does not build:`n$log" }
        $log = & $FLY @opt --src-dir "$SRC\app" -L "$OUT\$d" -o app --out-dir "$OUT\$d" 2>&1 | Out-String
        if ($LASTEXITCODE -ne 0) { throw "the program of the dynamic library does not build:`n$log" }
        $said = Run "$OUT\$d\app.exe"
        Check "a program with a Fly dynamic library $opt ($said)" ($said -eq 'hello from the library')
    }
    foreach ($l in 'greet.dll', 'fly_runtime.dll') {
        $one = @(Get-Exports "$OUT\gc\$l")
        $two = @(Get-Exports "$OUT\whole_lib\$l")
        Check "$l exports the same names with and without --no-gc-sections ($($one.Count))" `
            ($one.Count -gt 0 -and ($one -join "`n") -ceq ($two -join "`n"))
    }
    Check 'greet.dll keeps a function nobody calls' ((@(Get-Exports "$OUT\gc\greet.dll") -match 'unused').Count -gt 0)

    # -- 4. the debug information of the C runtime ----------------------------------
    Build 'dbg.exe' 'empty' @('--debug-symbols')
    foreach ($f in 'empty0', 'whole', 'dbg') {
        $has = $latin1.GetString([IO.File]::ReadAllBytes("$OUT\$f.exe")).Contains('.debug_info')
        Check "$f.exe: debug information $has" ($has -eq ($f -eq 'dbg'))
    }

    # -- 5. the instances of generics -----------------------------------------------
    foreach ($lv in '0', '2') {
        Build "empty$lv.o" 'empty' @("-O$lv", '-c')
        $found = Get-Holds "$OUT\empty$lv.o"
        Check "-O${lv}: the object of the empty program holds no module $found" ($found -eq '')
        Build "tiny$lv.lib" 'tiny' @("-O$lv", '--lib')
        $found = Get-Holds "$OUT\tiny$lv.lib"
        $size = (Get-Item "$OUT\tiny$lv.lib").Length
        Check "-O${lv}: a library that uses nothing holds no module $found ($size bytes, limit 4096)" `
            ($found -eq '' -and $size -le 4096)
        Build "uses$lv.lib" 'uses' @("-O$lv", '--lib')
        $found = Get-Lists "$OUT\uses$lv.lib"
        Check "-O${lv}: a library holds the one instance of List it uses ($found)" ($found -ceq 'List<int>')
    }
} catch {
    Write-Host "  FAIL  $_"
    $script:failed++
} finally {
    Remove-Item $OUT -Recurse -Force -ErrorAction SilentlyContinue
}

if ($script:failed -ne 0) {
    Write-Host "test_gc_sections: $($script:failed) check(s) failed"
    exit 1
}
Write-Host 'test_gc_sections: a program holds only what it reaches'
exit 0
