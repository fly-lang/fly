# -----------------------------------------------------------------------------
# stage3.ps1 - fixpoint check of the staged bootstrap (see the stage map in
# stage1.ps1; Linux mirror: ci/linux/stage3.sh). CI runs it on every build.
#
#   stage1  built by the SEED (the previous release)   -> self-host #1
#   stage2  built by stage1 (self-host #1)             -> the SHIPPED compiler
#   stage3  built by stage2 (the shipped compiler)     -> THIS SCRIPT
#
# stage2 and stage3 are compiled from the SAME sources; they differ only in the
# compiler that compiled them. If the shipped compiler generates the same code
# as the compiler that built it, the two outputs are byte-identical - the
# canonical bootstrap fixpoint (GCC: `cmp stage2 stage3`). A difference means
# the self-host's codegen depends on WHICH compiler built it: a latent codegen
# bug that the suites - which only ever run one compiler - cannot see.
#
# From 0.16 stage 3 is the same `fly build` as stage 2 (build_stage2.ps1), for
# the compiler's two packages (fly-lang/fly#354), run by the stage-2 fly into
# .fly\bootstrap\stage3:
#
#   (in compiler\) ..\.fly\bootstrap\stage2\bin\fly.exe build --profile dist[-debug] --out-dir <stage3> --target compiler --keep-objects
#   (in driver\)   ..\.fly\bootstrap\stage2\bin\fly.exe build --profile dist[-debug] --out-dir <stage3> --target fly --keep-objects
#
# .fly\bootstrap\stage3\lib starts as a copy of .fly\bootstrap\stage2\lib, so the compiler links
# and reads headers exactly as at stage 2. What is compared is the output of the
# compile before any link - the compiler's own product: the OBJECTS of the
# compiler library, lib\compiler\fly_compiler.o (fly-lang/fly#354), and of the
# driver, bin\fly.o (stage 2 keeps its own in .fly\bootstrap\stage2\obj); the
# fly program is the driver linked with that library (fly-lang/fly#306). A
# linked file adds what the linker records (on Mach-O the path of the object).
# The profile's
# prefix map writes the package root, the compiling fly's lib\ and the output
# directory the same way at both stages, so the two can be compared at all.
#
# stage3 does NOT touch .fly\bootstrap\stage2 (that is what ships). On a mismatch it
# builds ONCE MORE with the same stage2 compiler to tell apart the two causes:
# stage3a != stage3b means the compiler is not deterministic (no verdict - fix
# that first), stage3a == stage3b != stage2 means a genuine fixpoint failure.
#
# Exit codes: 0 fixpoint holds, 1 fixpoint broken or stage3 failed to build,
#             2 compiler non-deterministic (no verdict).
# FLY_DEBUG_SYMBOLS must be the same as when stage2 was built (CI passes the
# same env to both).
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

$FLY2 = '.fly/bootstrap/stage2/bin/fly.exe'
$OBJ2 = '.fly/bootstrap/stage2/obj/fly.o'
$CLIB2 = '.fly/bootstrap/stage2/obj/fly_compiler.o'
foreach ($need in $FLY2, $OBJ2, $CLIB2) {
    if (-not (Test-Path $need -PathType Leaf)) {
        Write-Host "error: '$need' missing - run ci\windows\stage2.ps1 first."; exit 1
    }
}
$FLY_PROFILE = if ($env:FLY_DEBUG_SYMBOLS -eq '1') { 'dist-debug' } else { 'dist' }

# Build-Compiler DIR - the compiler library and the fly program, built by the
# stage-2 fly into DIR; returns the paths of the library and of the driver's
# object.
function Build-Compiler([string]$dir) {
    Remove-Item $dir -Recurse -Force -ErrorAction SilentlyContinue
    New-Item -ItemType Directory -Force $dir | Out-Null
    Copy-Item '.fly/bootstrap/stage2/lib' "$dir/lib" -Recurse -Force
    Remove-Item "$dir/lib/compiler" -Recurse -Force
    $fly = (Resolve-Path $FLY2).Path
    $out = (Resolve-Path $dir).Path
    Push-Location 'compiler'
    & $fly build --profile $FLY_PROFILE --out-dir $out --target compiler --keep-objects > "$out/build.log" 2>&1
    $rc = $LASTEXITCODE
    Pop-Location
    if ($rc -eq 0) {
        Push-Location 'driver'
        & $fly build --profile $FLY_PROFILE --out-dir $out --target fly --keep-objects >> "$out/build.log" 2>&1
        $rc = $LASTEXITCODE
        Pop-Location
    }
    if (($rc -ne 0) -or -not (Test-Path "$dir/bin/fly.o") -or
            -not (Test-Path "$dir/lib/compiler/fly_compiler.o")) {
        Write-Host "error: stage3 compiler not built; see $dir\build.log:"
        Get-Content "$dir/build.log" | Select-String 'error' | Select-Object -First 5 | ForEach-Object { Write-Host "      $_" }
        exit 1
    }
    return @("$dir/lib/compiler/fly_compiler.o", "$dir/bin/fly.o")
}

function Sha([string]$p) { (Get-FileHash -Algorithm SHA256 -LiteralPath $p).Hash.ToLowerInvariant() }

Write-Host "stage3: compiling the compiler with the stage2 fly (fixpoint check, profile $FLY_PROFILE) ..."
$sw = [Diagnostics.Stopwatch]::StartNew()
$out3 = Build-Compiler '.fly/bootstrap/stage3'
Write-Host ("stage3: built in {0:n0}s" -f $sw.Elapsed.TotalSeconds)
# The pairs compared, stage 2's product and stage 3's: the library, then the driver.
$pairs = @(, @($CLIB2, $out3[0], 'fly_compiler.o') ) + @(, @($OBJ2, $out3[1], 'fly.o'))
$differ = @()
foreach ($p in $pairs) {
    $h2 = Sha $p[0]
    $h3 = Sha $p[1]
    Write-Host ("  stage2 {0,-17} {1}  ({2} bytes)" -f $p[2], $h2, (Get-Item $p[0]).Length)
    Write-Host ("  stage3 {0,-17} {1}  ({2} bytes)" -f $p[2], $h3, (Get-Item $p[1]).Length)
    if ($h2 -ne $h3) { $differ += , $p }
}
if ($differ.Count -eq 0) {
    Write-Host "stage3: OK - fixpoint holds (stage2 == stage3, byte-identical objects of the library and of fly)."
    exit 0
}

Write-Host "stage3: $($differ[0][2]) differs - building once more to classify ..."
$out3b = Build-Compiler '.fly/bootstrap/stage3_repeat'
foreach ($k in 0, 1) {
    if ((Sha $out3[$k]) -ne (Sha $out3b[$k])) {
        Write-Host "stage3: INCONCLUSIVE - the stage2 compiler is not deterministic (two runs on the same input differ)."
        Write-Host "        make it deterministic first; compare $($out3[$k]) and $($out3b[$k])."
        exit 2
    }
}
$OBJ2 = $differ[0][0]
$obj3 = $differ[0][1]
$a = [IO.File]::ReadAllBytes((Resolve-Path $OBJ2)); $b = [IO.File]::ReadAllBytes((Resolve-Path $obj3))
$n = [Math]::Min($a.Length, $b.Length); $at = -1
for ($i = 0; $i -lt $n; $i++) { if ($a[$i] -ne $b[$i]) { $at = $i; break } }
Write-Host "stage3: FAILED - the fixpoint is broken: the stage2 compiler generates different code than the"
Write-Host "        stage1 compiler that built it, from the same sources."
Write-Host ("        first differing byte at offset {0} (sizes {1} vs {2})." -f $(if ($at -ge 0) { $at } else { $n }), $a.Length, $b.Length)
Write-Host "        inspect: llvm-objdump -d / -t on $OBJ2 vs $obj3"
exit 1
