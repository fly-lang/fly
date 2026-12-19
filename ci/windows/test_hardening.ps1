# -----------------------------------------------------------------------------
# test_hardening.ps1 - the programs Fly produces carry the protections of the
# operating system (fly-lang/fly#320). Mirror of ci/linux/test_hardening.sh.
#
# Reads the PE header of a program built by the compiler under test and of the
# executables and libraries it ships (fly, fly-lsp, fly-registry, fly_compiler,
# fly_runtime: fly-lang/fly#354), and asserts:
#   DYNAMIC_BASE + HIGH_ENTROPY_VA  ASLR, with the 64-bit range;
#   a base relocation table        without it the loader cannot move the image;
#   NX_COMPAT                      data and stack never executable;
#   CET_COMPAT                     the extended DLL characteristics of the debug
#                                  directory: the CPU's shadow stack checks every
#                                  return (on the CPUs that have one).
#   GUARD_CF                       Control Flow Guard (fly-lang/fly#357): the
#                                  header flag, and a load configuration whose
#                                  GuardFlags say the indirect calls are
#                                  instrumented (CF_INSTRUMENTED) with a table of
#                                  valid targets (CF_FUNCTION_TABLE_PRESENT). Only
#                                  the probe program and the images Fly builds:
#                                  the bundled LLVM, lld and lldb are not.
# The large-frame stack probe is __chkstk on Windows, always on: nothing to check.
#
# The header is parsed here, not with llvm-readobj: the toolchain does not ship
# it and the runner's own may be of another LLVM.
#
# STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$FLY = if ($env:FLY) { $env:FLY } else { ".fly/bootstrap/stage$STAGE/fly.exe" }
if (-not (Test-Path $FLY -PathType Leaf)) { Write-Host "error: compiler '$FLY' not found."; exit 1 }
$FLY = (Resolve-Path $FLY).Path
$BIN = Split-Path $FLY -Parent

# PeFlags FILE - the hardening flags of a PE32+ image, as a hashtable.
function Get-PeFlags([string]$file) {
    $b = [System.IO.File]::ReadAllBytes($file)
    $pe = [BitConverter]::ToInt32($b, 0x3C)
    if ([BitConverter]::ToUInt32($b, $pe) -ne 0x4550) { throw "$file is not a PE image" }
    $coff = $pe + 4
    $nSec = [BitConverter]::ToUInt16($b, $coff + 2)
    $optSize = [BitConverter]::ToUInt16($b, $coff + 16)
    $opt = $coff + 20
    if ([BitConverter]::ToUInt16($b, $opt) -ne 0x20B) { throw "$file is not PE32+" }
    $dllChars = [BitConverter]::ToUInt16($b, $opt + 70)
    $dirs = $opt + 112
    $relocSize = [BitConverter]::ToUInt32($b, $dirs + 5 * 8 + 4)
    $dbgRva = [BitConverter]::ToUInt32($b, $dirs + 6 * 8)
    $dbgSize = [BitConverter]::ToUInt32($b, $dirs + 6 * 8 + 4)
    $lcRva = [BitConverter]::ToUInt32($b, $dirs + 10 * 8)

    # RVA -> file offset through the section table
    $secs = $opt + $optSize
    $toOff = {
        param($rva)
        for ($i = 0; $i -lt $nSec; $i++) {
            $s = $secs + 40 * $i
            $va = [BitConverter]::ToUInt32($b, $s + 12)
            $vs = [BitConverter]::ToUInt32($b, $s + 8)
            $raw = [BitConverter]::ToUInt32($b, $s + 20)
            if ($rva -ge $va -and $rva -lt $va + $vs) { return $raw + ($rva - $va) }
        }
        return -1
    }

    $cet = $false
    if ($dbgRva -ne 0 -and $dbgSize -ne 0) {
        $off = & $toOff $dbgRva
        for ($e = 0; $off -ge 0 -and $e -lt [int]($dbgSize / 28); $e++) {
            $d = $off + 28 * $e
            $type = [BitConverter]::ToUInt32($b, $d + 12)
            if ($type -eq 20) {                             # IMAGE_DEBUG_TYPE_EX_DLLCHARACTERISTICS
                $ptr = [BitConverter]::ToUInt32($b, $d + 24)
                if (([BitConverter]::ToUInt32($b, $ptr) -band 1) -ne 0) { $cet = $true }
            }
        }
    }
    # IMAGE_LOAD_CONFIG_DIRECTORY64: Size at 0, GuardFlags at 0x90.
    $guardFlags = 0
    if ($lcRva -ne 0) {
        $off = & $toOff $lcRva
        if ($off -ge 0 -and [BitConverter]::ToUInt32($b, $off) -ge 0x94) {
            $guardFlags = [BitConverter]::ToUInt32($b, $off + 0x90)
        }
    }
    return @{
        cfg         = ($dllChars -band 0x4000) -ne 0 -and ($guardFlags -band 0x500) -eq 0x500
        dynamicBase = ($dllChars -band 0x40) -ne 0
        highEntropy = ($dllChars -band 0x20) -ne 0
        nx          = ($dllChars -band 0x100) -ne 0
        relocs      = $relocSize -ne 0
        cet         = $cet
    }
}

$OUT = Join-Path ([System.IO.Path]::GetTempPath()) "fly_hardening_$PID"
if (Test-Path $OUT) { Remove-Item -Recurse -Force $OUT }
New-Item -ItemType Directory -Force (Join-Path $OUT 'src') | Out-Null
Set-Content -NoNewline -Path (Join-Path $OUT 'src/main.fly') -Value "import fly.os.io`n`nvoid main() {`n    io.printLn(`"hardened`")`n}`n"
& $FLY --src-dir (Join-Path $OUT 'src') -o hello.exe --out-dir $OUT
if ($LASTEXITCODE -ne 0) { Write-Host "error: the probe program does not compile"; exit 1 }

$targets = @((Join-Path $OUT 'hello.exe'))
foreach ($t in 'fly.exe', 'fly-lsp.exe', 'fly-registry.exe', 'fly_compiler.dll', 'fly_runtime.dll') {
    $p = Join-Path $BIN $t
    if (Test-Path $p) { $targets += $p }
}

$failed = 0
foreach ($t in $targets) {
    $f = Get-PeFlags $t
    $miss = @()
    foreach ($k in 'dynamicBase', 'highEntropy', 'nx', 'relocs', 'cet', 'cfg') {
        if (-not $f[$k]) { $miss += $k }
    }
    $name = Split-Path $t -Leaf
    if ($miss.Count -eq 0) {
        Write-Host "  ok    $name  ASLR (high entropy, relocations), NX, CET compatible, CFG"
    } else {
        Write-Host "  FAIL  $name  missing: $($miss -join ', ')"
        $failed++
    }
}

# --no-cf-protection builds the same program without Control Flow Guard
# (fly-lang/fly#538: one switch for every platform; --no-guard-cf is gone).
& $FLY --src-dir (Join-Path $OUT 'src') -o hello_nocfg.exe --out-dir $OUT --no-cf-protection
if ($LASTEXITCODE -ne 0) { Write-Host "error: the probe program does not compile with --no-cf-protection"; exit 1 }
if ((Get-PeFlags (Join-Path $OUT 'hello_nocfg.exe'))['cfg']) {
    Write-Host "  FAIL  hello_nocfg.exe  --no-cf-protection still carries CFG"
    $failed++
} else {
    Write-Host "  ok    hello_nocfg.exe  no CFG with --no-cf-protection"
}
Remove-Item -Recurse -Force $OUT -ErrorAction SilentlyContinue
if ($failed -ne 0) { Write-Host "test_hardening: $failed image(s) without their protections"; exit 1 }
Write-Host "test_hardening: $($targets.Count) image(s) hardened"
exit 0
