# -----------------------------------------------------------------------------
# build_stage2.ps1 - build stage 2 (0.16): the stage-1 fly runs
#
#   fly build --profile dist[-debug] --out-dir .fly\bootstrap\stage2 --keep-objects
#
# on the root Manifest.fly: runtime, TLS archives, std, plus the LLVM pieces
# stage 0 fetched, laid out as the Windows release (the programs and their DLLs
# in the top directory, next to lib\ and mingw\, fly-lang/fly#365), then the
# packages of the workspace (Workspace.fly, fly-lang/fly#297) from their
# directories, into the same output directory: compiler (the compiler as the
# dynamic library fly_compiler.dll, linked with LLVM and built into lib\compiler,
# which a release leaves out, then copied into the top directory,
# fly-lang/fly#354), driver (fly, linking it, with the shared runtime
# fly_runtime.dll next to it), tools\lsp and tools\registry (fly-lang/fly#296).
# One command builds it all; then the runtime and the standard library once more
# with --lto, which writes each as one file with both forms: the machine code,
# and the form the optimizer of a link reads (fly-lang/fly#547; a flag of their
# targets would reach the seed in stage 1). `dist-debug` when FLY_DEBUG_SYMBOLS=1. The objects
# of the executables and of the compiler library (--keep-objects) are moved to
# .fly\bootstrap\stage2\obj, outside what the release packages: stage3.ps1
# compares obj\fly.o with its own.
#
# Shared by stage2.ps1 and repro_check.ps1 (which builds stage 2 twice).
# Exit 0 = .fly\bootstrap\stage2 complete.
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))

$FLY1 = '.fly/bootstrap/stage1/fly.exe'
if (-not (Test-Path $FLY1 -PathType Leaf)) {
    Write-Host "error: stage1 fly missing - run ci\windows\stage1.ps1 first."; exit 1
}
$FLY_PROFILE = if ($env:FLY_DEBUG_SYMBOLS -eq '1') { 'dist-debug' } else { 'dist' }

Remove-Item '.fly/bootstrap/stage2' -Recurse -Force -ErrorAction SilentlyContinue
Write-Host "stage2: fly build --profile $FLY_PROFILE --out-dir .fly\bootstrap\stage2 (the stage-1 fly) ..."
$sw = [Diagnostics.Stopwatch]::StartNew()
& $FLY1 build --profile $FLY_PROFILE --out-dir .fly/bootstrap/stage2 --keep-objects
if ($LASTEXITCODE -ne 0) { Write-Host "error: stage2 fly build failed (exit $LASTEXITCODE)"; exit 1 }
foreach ($target in 'runtime-windows', 'std') {
    & $FLY1 build --profile $FLY_PROFILE --lto --target $target --out-dir .fly/bootstrap/stage2
    if ($LASTEXITCODE -ne 0) { Write-Host "error: stage2 fly build --lto --target $target failed (exit $LASTEXITCODE)"; exit 1 }
}
# The shared runtimes were linked from the two libraries before --lto wrote them
# again, and the machine code in them did not change: a link from the new files
# gives the same bytes. They must not look older than the libraries, or the next
# link beside one would write it again (ToolChain.runtimeStale).
Get-ChildItem .fly/bootstrap/stage2 -Recurse -Filter fly_runtime.dll | ForEach-Object { $_.LastWriteTime = Get-Date }
Write-Host ("stage2: built in {0:n0}s" -f $sw.Elapsed.TotalSeconds)

# The stage is only meaningful if it produced ITS OWN compiler.
foreach ($need in '.fly/bootstrap/stage2/fly.exe', '.fly/bootstrap/stage2/fly-lsp.exe', '.fly/bootstrap/stage2/fly-registry.exe',
                  '.fly/bootstrap/stage2/fly.o', '.fly/bootstrap/stage2/lib/compiler/fly_compiler.o',
                  '.fly/bootstrap/stage2/lib/fly_std_lib.lib',
                  '.fly/bootstrap/stage2/lib/compiler/fly_compiler.dll',
                  '.fly/bootstrap/stage2/fly_compiler.dll', '.fly/bootstrap/stage2/fly_runtime.dll') {
    if (-not (Test-Path $need -PathType Leaf)) {
        Write-Host "error: stage2 build reported success but $need is missing."; exit 1
    }
}
New-Item -ItemType Directory -Force '.fly/bootstrap/stage2/obj' | Out-Null
Get-ChildItem '.fly/bootstrap/stage2/*.o', '.fly/bootstrap/stage2/lib/compiler/*.o' |
    Move-Item -Destination '.fly/bootstrap/stage2/obj' -Force
exit 0
