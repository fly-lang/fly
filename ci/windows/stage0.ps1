# -----------------------------------------------------------------------------
# stage0.ps1 - set up stage 0 of the staged bootstrap on Windows:
#
#   * the LLVM pieces (fly-lang/llvm release, built from upstream llvm/llvm-project) -> .fly\bootstrap\llvm
#     LLVM-C.lib (link import lib) + LLVM-C.dll (runtime) + lld-link.exe (the
#     COFF linker the release bundles). No package manager; the MSVC toolchain
#     + Windows SDK come from ilammy/msvc-dev-cmd in the workflow.
#   * the pinned bootstrap `fly` release ($FLY_VERSION below) -> .fly\bootstrap\stage0
#     (bin\ + precompiled lib\)
#
# stage1.ps1 / stage2.ps1 build on top of these (see the stage map in stage1.ps1).
#
# Local use: dot-source it so LIB/PATH persist in your shell:
#     . .\ci\windows\stage0.ps1
#     .\ci\windows\stage1.ps1; .\ci\windows\stage2.ps1
#
# In CI ($GITHUB_ENV set) it appends to $GITHUB_ENV / $GITHUB_PATH instead of the
# process environment - auto-detected below.
# -----------------------------------------------------------------------------

$ErrorActionPreference = 'Stop'
. "$PSScriptRoot\gnu_common.ps1"        # $FLY_WIN_TARGET, sysroot paths, Assert-LdLld, MINGW_VERSION

# LLVM the self-host compiler links against: the project's own LLVM build
# (fly-lang/llvm release) rather than the stock LLVM installer. Only that
# build ships an LLVM-C.dll exporting the per-target LLVMInitialize* symbols the
# generated code references (the official/choco LLVM-C.dll omits them).
#
# The literals below are the source of truth; CI may override via env so this
# stays in sync with the cache key.
# From release/0.18.X: LLVM 22.1.8 (fly-lang/fly#372). The seed needs no LLVM
# from here: its archive carries its own LLVM-C.dll, which stage 1 hardlinks next
# to fly0.exe (LLVM 22 from the 0.18.0 seed, the same as the tree's).
$LLVM_VERSION = if ($env:LLVM_VERSION) { $env:LLVM_VERSION } else { "22.1.8" }
# 0.13.13 brought the array subscript `k[i]`, `C[N]` declarations and
# reference-counted array buffers — the syntax the tree may use is bounded by
# what the seed can parse, since it compiles everything at stage 1.
# 0.13.14 is the first STD-LESS seed: the package is just bin\fly.exe +
# lib\{llvm.fly.h, runtime.fly.h, fly_runtime_lib.lib} — the std lives in-tree
# and stage 1 builds it from source. It also carries the inherited-interface
# sema fix and the __out_N StringRef-dangle fix.
# 0.13.15 drops the CLI test runner (--test/--suite): a lone `suite` in a
# linking root is now the structural test entry, and more than one is an error.
# It is the first seed that never runs anything it builds - stage 1 tests with
# the fly.exe it just linked instead (see stage1.ps1).
# 0.13.16 makes a generated `.fly.h` a DECLARATION file: no `{}` stubs, the
# `abstract` modifier preserved, and a module holding generic templates shipped
# as a `.fly` SOURCE instead (the specializer needs the bodies). It is the seed
# that builds the shipped std, so only a seed change can alter that shape.
# 0.13.17 folds that companion back in: `.fly.h` is the ONLY textual file a lib
# directory holds, carrying declarations plus the source of the templates alone —
# not the whole module. It also spaces nested generic closers itself, so the
# build script no longer rewrites `>>` over shipped code.
# 0.13.18 replaces the implicit `out` return variable with `return expr` (and
# `return a, b` for a multi-return). The lowering is unchanged — the value is
# still stored into a hidden trailing out parameter, then `ret void` — so the ABI
# is the same; what changed is the surface syntax, plus two rules the seed now
# enforces: a value function must return on every path, and a struct local that
# every return hands back is built directly in the caller's slot (NRVO).
# 0.13.19 adds macOS arm64 (the language and the ABI are those of 0.13.18): the
# first seed published for all three platforms.
#
# From release/0.15.X the seed is a SELF-HOST release (plan item 1.9): 0.14.9,
# the last 0.14.x, compiled by Fly itself. The C++ compiler is no longer part of
# this series: it is frozen at 0.13.19 and only starts the chain from scratch
# (0.13.19 builds release/0.14.X, whose 0.14.9 builds this branch). What the
# tree may use is now bounded by what 0.14.9 can compile, not by the C++ code.
# Its archive has the same layout the C++ seeds had: bin\ (fly.exe and the
# bundled tools) and lib\ (std + runtime archives and their headers).
#
# From release/0.16.X the seed is the 0.15.2 self-host release: the first seed
# that can build Fly with `fly build` (named-form targets and profiles in the
# root Manifest.fly, the generated fly.meta.package module). Chain from scratch:
# 0.13.19 -> release/0.14.X -> 0.14.9 -> release/0.15.X -> 0.15.2 -> this branch.
# What the tree could use was bounded by what 0.15.2 could compile.
#
# From release/0.17.X the seed is the 0.16.0 self-host release (fly-lang/fly#308):
# it knows the 0.16 language (destructors, owned values, `return expr` only),
# writes symbols with the namespace and type in full, and links a program
# against the compiler library. Chain from scratch: 0.13.19 -> release/0.14.X ->
# 0.14.9 -> release/0.15.X -> 0.15.2 -> release/0.16.X -> 0.16.0 -> this branch.
# What the tree could use was bounded by what 0.16.0 could compile.
#
# From release/0.18.X the seed is the 0.17.0 self-host release (fly-lang/fly#375):
# it knows the workspace (Workspace.fly, fly-lang/fly#297), so stage 1 is one
# `fly build` like stage 2; fly.exe links the compiler library fly_compiler.dll
# and the shared runtime fly_runtime.dll (fly-lang/fly#354); and its archive has
# no bin\ (fly-lang/fly#365): fly.exe and its DLLs at the top, lib\ beside them.
# Chain from scratch: 0.13.19 -> release/0.14.X -> 0.14.9 -> release/0.15.X ->
# 0.15.2 -> release/0.16.X -> 0.16.0 -> release/0.17.X -> 0.17.0 -> this branch.
# What the tree could use was bounded by what 0.17.0 could compile.
#
# From release/0.19.X the seed is the 0.18.0 self-host release (fly-lang/fly#413):
# it knows the 0.18 language (complete generics, function values, lambdas and
# closures, for-in over Iterable and ranges, interpolation, `_`, fly.bridge.c)
# and runs on LLVM 22.1.8, the tree's LLVM. Its layout is the one of 0.17.0.
# Chain from scratch: 0.13.19 -> release/0.14.X -> 0.14.9 -> release/0.15.X ->
# 0.15.2 -> release/0.16.X -> 0.16.0 -> release/0.17.X -> 0.17.0 ->
# release/0.18.X -> 0.18.0 -> this branch.
# What the tree could use was bounded by what 0.18.0 could compile.
#
# From release/0.20.X the seed is the 0.19.0 self-host release (fly-lang/fly#441):
# it adds the 0.19 language and library (`spawn` and fly.sync, `wait` and `wipe`
# functions, the fly.data of constrained generics) and drops the old C bridge
# fly.bridge.CLang. LLVM 22.1.8 and the layout are those of 0.18.0.
# Chain from scratch: 0.13.19 -> release/0.14.X -> 0.14.9 -> release/0.15.X ->
# 0.15.2 -> release/0.16.X -> 0.16.0 -> release/0.17.X -> 0.17.0 ->
# release/0.18.X -> 0.18.0 -> release/0.19.X -> 0.19.0 -> this branch.
# What the tree could use was bounded by what 0.19.0 could compile.
#
# From release/0.21.X the seed is the 0.20.0 self-host release: it adds the error
# model (enums with written values as the code of a `fail`, `error.code`,
# `fail error`, the error trace) and the formats in the braces of a string. A
# library it builds has the layout of failures of this tree (header ABI 3). LLVM
# 22.1.8 and the layout are those of 0.19.0.
# Chain from scratch: 0.13.19 -> release/0.14.X -> 0.14.9 -> release/0.15.X ->
# 0.15.2 -> release/0.16.X -> 0.16.0 -> release/0.17.X -> 0.17.0 ->
# release/0.18.X -> 0.18.0 -> release/0.19.X -> 0.19.0 -> release/0.20.X ->
# 0.20.0 -> this branch.
# What the tree could use was bounded by what 0.20.0 could compile.
#
# From release/0.22.X the seed is the 0.21.0 self-host release: its standard library
# fails with the enum of each module and has classes for files, sockets, processes and
# JSON values; its compiler keeps the default values of a library's parameters. The
# header ABI is still 3; LLVM 22.1.8 and the layout are those of 0.20.0.
# Chain from scratch: 0.13.19 -> release/0.14.X -> 0.14.9 -> release/0.15.X ->
# 0.15.2 -> release/0.16.X -> 0.16.0 -> release/0.17.X -> 0.17.0 ->
# release/0.18.X -> 0.18.0 -> release/0.19.X -> 0.19.0 -> release/0.20.X ->
# 0.20.0 -> release/0.21.X -> 0.21.0 -> this branch.
# What the tree could use was bounded by what 0.21.0 could compile.
#
# From release/0.23.X the seed is the 0.22.0 self-host release: its compiler releases
# the values no variable holds and keeps a value in use alive, its manifests know
# `publisher` and `copyright`, and its standard library has fly.regex. The header ABI is
# 4, the tree's: what the seed built links with what the tree builds. LLVM 22.1.8 and the
# layout are those of 0.21.0.
# Chain from scratch: 0.13.19 -> release/0.14.X -> 0.14.9 -> release/0.15.X ->
# 0.15.2 -> release/0.16.X -> 0.16.0 -> release/0.17.X -> 0.17.0 ->
# release/0.18.X -> 0.18.0 -> release/0.19.X -> 0.19.0 -> release/0.20.X ->
# 0.20.0 -> release/0.21.X -> 0.21.0 -> release/0.22.X -> 0.22.0 -> this branch.
# What the tree could use was bounded by what 0.22.0 could compile.
#
# From release/0.24.X the seed is the 0.23.0 self-host release: a program it builds
# releases an object before everything it holds, its manifests know `release`, and its
# `fly build` reads packages from the local registry. The header ABI is 4, the tree's;
# LLVM 22.1.8 and the layout are those of 0.22.0.
# Chain from scratch: 0.13.19 -> release/0.14.X -> 0.14.9 -> release/0.15.X ->
# 0.15.2 -> release/0.16.X -> 0.16.0 -> release/0.17.X -> 0.17.0 ->
# release/0.18.X -> 0.18.0 -> release/0.19.X -> 0.19.0 -> release/0.20.X ->
# 0.20.0 -> release/0.21.X -> 0.21.0 -> release/0.22.X -> 0.22.0 ->
# release/0.23.X -> 0.23.0 -> this branch.
# What the tree could use was bounded by what 0.23.0 could compile.
#
# From release/0.25.X the seed is the 0.24.0 self-host release: it gives static fields
# their values before `main`, refuses what the Language Reference forbids, gives every
# diagnostic its name, and has a release for Linux aarch64. The header ABI is 5,
# where the tree's is 6 (a string key in the bucket of a map, fly-lang/fly#574); LLVM
# 22.1.8 and the layout are those of 0.23.0.
# Chain from scratch: 0.13.19 -> release/0.14.X -> 0.14.9 -> release/0.15.X ->
# 0.15.2 -> release/0.16.X -> 0.16.0 -> release/0.17.X -> 0.17.0 ->
# release/0.18.X -> 0.18.0 -> release/0.19.X -> 0.19.0 -> release/0.20.X ->
# 0.20.0 -> release/0.21.X -> 0.21.0 -> release/0.22.X -> 0.22.0 ->
# release/0.23.X -> 0.23.0 -> release/0.24.X -> 0.24.0 -> this branch.
# What the tree could use was bounded by what 0.24.0 could compile.
#
# From 0.25.1 the seed of release/0.25.X is the 0.25.0 self-host release, the first
# release of this same line (maintainer's decision, 2026-12-29): it knows `inline`,
# has `fly.arch`, and its header ABI is 6, where the tree's is 7 (a string value says
# how far its bytes are from the first byte of their buffer, fly-lang/fly#623).
# 0.25.0 itself was built by the 0.24.0 seed (tag v0.25.0).
# What the tree could use was bounded by what 0.25.0 could compile.
#
# The seed of release/0.25.X is now the 0.25.1 self-host release, the second of this
# same line: a string value of its own says how far its bytes are from the first byte
# of their buffer (fly-lang/fly#623), so the standard library can make a string that
# points inside a text, and its header ABI is 7, the tree's. 0.25.1 was built by the
# 0.25.0 seed (tag v0.25.1).
# Chain from scratch: ... -> 0.24.0 -> release/0.25.X at v0.25.0 -> 0.25.0 ->
# release/0.25.X at v0.25.1 -> 0.25.1 -> this branch.
# What the tree may use is bounded by what 0.25.1 can compile.
$FLY_VERSION  = if ($env:FLY_VERSION)  { $env:FLY_VERSION }  else { "0.25.1" }

# Resolve everything against the PROJECT ROOT (this script lives in ci\windows\,
# two levels down) so the downloads land next to the build regardless of the
# caller's cwd, and without changing it (this script is dot-sourced locally). All
# prerequisites go under .fly\bootstrap\: LLVM in .fly\bootstrap\llvm, the bootstrap in .fly\bootstrap\stage0.
$repoRoot = (Resolve-Path (Join-Path $PSScriptRoot '..\..')).Path
$buildDir = Join-Path $repoRoot '.fly/bootstrap'
$llvmLib  = Join-Path $buildDir 'llvm\lib'
$llvmBin  = Join-Path $buildDir 'llvm\bin'
$flyDir   = Join-Path $buildDir 'stage0'
$flyBin   = Join-Path $flyDir 'bin'
$flyExe   = Join-Path $flyBin 'fly.exe'

# === LLVM ====================================================================

# --- Pinned SHA-256 of the downloaded toolchain archives ----------------------
# Like the seed below: every fly-produced program links against these, so an
# unverified download is as much a hole as an unverified seed. Values are the
# digests GitHub records for the release assets. When bumping LLVM_VERSION or
# MINGW_VERSION, pin the new hash here (and the Linux LLVM one in stage0.sh).
# FLY_LLVM_SHA256 / FLY_MINGW_SHA256 override; `none` skips (testing only).
$LLVM_SHA256_TABLE  = @{ '20.1.8'   = '4681ffc5da525a3498ffc1acdfc7b95b8d1b8616759f624dd247ded537435a12'
                        '22.1.8'   = '3826e84009b839c983a3afbdc020ae5f4e645887ce12c2797b9f11b65c4fca81' }
$MINGW_SHA256_TABLE = @{ '20260616' = 'b9b68a4d276e16fa25802aaba458e4638f64b3884c290aaccdc2d87083b6ca35' }

# Assert-Archive - check a downloaded archive against its pinned hash; on any
# failure delete it (a rerun downloads again) and return $false; the caller
# then exits, like the seed check below.
function Assert-Archive([string]$what, [string]$path, [string]$expected) {
    if ($expected -eq 'none') {
        Write-Host "warning: the $what archive is NOT verified (override set to 'none')."
        return $true
    }
    if (-not $expected) {
        Remove-Item -LiteralPath $path -ErrorAction SilentlyContinue
        Write-Host "error: no pinned SHA-256 for the $what archive - add it to ci\windows\stage0.ps1."
        return $false
    }
    $got = (Get-FileHash -Algorithm SHA256 -LiteralPath $path).Hash.ToLowerInvariant()
    if ($got -ne $expected.ToLowerInvariant()) {
        Remove-Item -LiteralPath $path -ErrorAction SilentlyContinue
        Write-Host "error: the $what archive does not match its pinned SHA-256."
        Write-Host "       expected sha256 $expected"
        Write-Host "       got      sha256 $got"
        return $false
    }
    Write-Host "stage0: $what verified (sha256 $got)"
    return $true
}

# --- Download LLVM (fly-lang build) ------------------------------------------
# From the fork LLVM artifact we extract, all under their ORIGINAL install
# names (no fly-specific renames): LLVM-C.lib (the link import lib), LLVM-C.dll
# (loaded at runtime), the linker under both per-flavor names (ld.lld.exe = GNU,
# lld-link.exe = COFF — same binary, LLD picks the flavour from argv[0]), and
# the debugger the release bundles: lldb.exe + liblldb.dll (import-by-name) +
# lldb-dap.exe (IDE/DAP adapter) + lldb-argdumper.exe (lldb support tool).
# Skip the download when all are present (the local equivalent of a CI cache
# hit — keep this list in sync with the extraction allowlist below AND the
# fly-llvm cache key in .github/workflows/build-windows.yml).
# The version the files below came from is written to llvm\fly-llvm-version:
# present files of ANOTHER version (a checkout that ran with the previous pin,
# or a worktree whose llvm is a junction to such a checkout's) are not reused.
# A junction is only unlinked, never emptied: its target belongs to another
# checkout, which may be building with it right now.
$llvmDir   = Join-Path $buildDir 'llvm'
$llvmStamp = Join-Path $llvmDir 'fly-llvm-version'
$llvmHave  = if (Test-Path $llvmStamp) { (Get-Content -Raw $llvmStamp).Trim() } else { '' }
if ((Test-Path $llvmDir) -and $llvmHave -ne $LLVM_VERSION) {
    $item = Get-Item $llvmDir -Force
    if ($item.LinkType) {
        Write-Host "stage0: .fly\bootstrap\llvm links to LLVM '$llvmHave', pinned is $LLVM_VERSION - unlinking it."
        $item.Delete()
    } else {
        Write-Host "stage0: .fly\bootstrap\llvm holds LLVM '$llvmHave', pinned is $LLVM_VERSION - replacing it."
        Remove-Item -LiteralPath $llvmDir -Recurse -Force
    }
}
if (-not (Test-Path "$llvmLib\LLVM-C.lib") -or -not (Test-Path "$llvmBin\LLVM-C.dll") -or
    -not (Test-Path "$llvmBin\lld-link.exe") -or -not (Test-Path "$llvmBin\ld.lld.exe") -or
    -not (Test-Path "$llvmBin\lldb.exe") -or -not (Test-Path "$llvmBin\liblldb.dll") -or
    -not (Test-Path "$llvmBin\lldb-dap.exe") -or -not (Test-Path "$llvmBin\lldb-argdumper.exe")) {
    $url = "https://github.com/fly-lang/llvm/releases/download/v$LLVM_VERSION-win-x64/llvm-$LLVM_VERSION-win-x64.zip"
    New-Item -ItemType Directory -Force $llvmLib, $llvmBin | Out-Null
    $zipPath = Join-Path $buildDir 'llvm.zip'
    Invoke-WebRequest -Uri $url -OutFile $zipPath -MaximumRetryCount 6 -RetryIntervalSec 15
    $llvmHash = if ($env:FLY_LLVM_SHA256) { $env:FLY_LLVM_SHA256 } else { $LLVM_SHA256_TABLE[$LLVM_VERSION] }
    if (-not (Assert-Archive "LLVM $LLVM_VERSION" $zipPath $llvmHash)) { exit 1 }
    Add-Type -AssemblyName System.IO.Compression.FileSystem
    $zip = [System.IO.Compression.ZipFile]::OpenRead($zipPath)
    try {
        foreach ($want in @(
            @{ entry = 'llvm/lib/LLVM-C.lib';          out = (Join-Path $llvmLib 'LLVM-C.lib') },
            @{ entry = 'llvm/bin/LLVM-C.dll';          out = (Join-Path $llvmBin 'LLVM-C.dll') },
            @{ entry = 'llvm/bin/lld-link.exe';        out = (Join-Path $llvmBin 'lld-link.exe') },
            @{ entry = 'llvm/bin/ld.lld.exe';          out = (Join-Path $llvmBin 'ld.lld.exe') },
            @{ entry = 'llvm/bin/lldb.exe';            out = (Join-Path $llvmBin 'lldb.exe') },
            @{ entry = 'llvm/bin/liblldb.dll';         out = (Join-Path $llvmBin 'liblldb.dll') },
            @{ entry = 'llvm/bin/lldb-dap.exe';        out = (Join-Path $llvmBin 'lldb-dap.exe') },
            @{ entry = 'llvm/bin/lldb-argdumper.exe';  out = (Join-Path $llvmBin 'lldb-argdumper.exe') }
        )) {
            $e = $zip.GetEntry($want.entry)
            if (-not $e) { throw "missing $($want.entry) in LLVM archive" }
            [System.IO.Compression.ZipFileExtensions]::ExtractToFile($e, $want.out, $true)
        }
    } finally { $zip.Dispose() }
    Remove-Item $zipPath
    Set-Content -LiteralPath $llvmStamp -Value $LLVM_VERSION -NoNewline
}

# --- Configure LLVM for the linker -------------------------------------------
# The self-host compiler declares its backend as `libLLVM-22.so` (see
# compiler/lib/codegen/api.fly); on Windows the toolchain maps that to the link
# name `LLVM-22.lib`. Alias LLVM-C.lib -> LLVM-22.lib: it is the import lib for
# LLVM-C.dll, which (in the fly-lang build) exports every symbol the generated
# code references. A copy avoids symlink privilege gotchas.
$llvmMajor = $LLVM_VERSION.Split('.')[0]
Copy-Item "$llvmLib\LLVM-C.lib" "$llvmLib\LLVM-$llvmMajor.lib" -Force

# === mingw / UCRT sysroot (mstorsjo/llvm-mingw) ==============================
# The self-contained Windows toolchain links user programs AND fly.exe itself
# against llvm-mingw's UCRT import libs + CRT startup objects + compiler-rt
# builtins — NO Visual Studio, NO Windows SDK. From the ~190 MB llvm-mingw release
# we keep only x86_64-w64-mingw32/lib/ (~62 MB) + libclang_rt.builtins-x86_64.a,
# staged under .fly\bootstrap\mingw (cache it in CI keyed on $MINGW_VERSION). The linker is
# the fork's own lld invoked as ld.lld (GNU flavour) — extracted above from the
# LLVM artifact under its original name. Set $env:MINGW_ZIP to a local zip to
# skip the download.
if (-not (Test-MingwSysroot)) {
    New-Item -ItemType Directory -Force $script:GNU_sysrootLib, $script:GNU_builtinsDir | Out-Null
    $mzip = if ($env:MINGW_ZIP) { $env:MINGW_ZIP } else {
        $u = "https://github.com/mstorsjo/llvm-mingw/releases/download/$script:MINGW_VERSION/llvm-mingw-$script:MINGW_VERSION-ucrt-x86_64.zip"
        $z = Join-Path $buildDir 'mingw.zip'
        Invoke-WebRequest -Uri $u -OutFile $z -MaximumRetryCount 6 -RetryIntervalSec 15
        $mingwHash = if ($env:FLY_MINGW_SHA256) { $env:FLY_MINGW_SHA256 } else { $MINGW_SHA256_TABLE[$script:MINGW_VERSION] }
        if (-not (Assert-Archive "llvm-mingw $script:MINGW_VERSION" $z $mingwHash)) { exit 1 }
        $z
    }
    Add-Type -AssemblyName System.IO.Compression.FileSystem
    $mz = [System.IO.Compression.ZipFile]::OpenRead($mzip)
    try {
        foreach ($e in $mz.Entries) {
            if ($e.FullName.EndsWith('/')) { continue }
            if ($e.FullName -match '/x86_64-w64-mingw32/lib/(.+)$') {
                $dest = Join-Path $script:GNU_sysrootLib $matches[1]
                $dd = Split-Path $dest -Parent
                if (-not (Test-Path $dd)) { New-Item -ItemType Directory -Force $dd | Out-Null }
                [System.IO.Compression.ZipFileExtensions]::ExtractToFile($e, $dest, $true)
            } elseif ($e.FullName -match '/lib/clang/[0-9]+/lib/windows/libclang_rt\.builtins-x86_64\.a$') {
                [System.IO.Compression.ZipFileExtensions]::ExtractToFile($e, $script:GNU_builtinsLib, $true)
            }
        }
    } finally { $mz.Dispose() }
    if (-not $env:MINGW_ZIP -and (Test-Path (Join-Path $buildDir 'mingw.zip'))) { Remove-Item (Join-Path $buildDir 'mingw.zip') }
}
Assert-LdLld                                   # .fly\bootstrap\llvm\bin\ld.lld.exe (extracted from the LLVM artifact)

# === fly bootstrap (stage 0) =================================================

# --- Download fly binary ------------------------------------------------------
# Reuse an existing seed only when it is EXACTLY the pinned version (local
# convenience; a fresh CI runner never has one). Presence alone is not enough:
# after a pin bump a checkout that already had the previous seed would keep it
# forever, and the failure that follows is thoroughly misleading — stage1
# compiles std with an old seed and suites fail on constructs the language
# does support.
#
# The downloaded archive is checked against a PINNED SHA-256 before it is
# extracted. The seed compiles the whole tree at stage 1, so it is the root of
# trust of every artifact Fly ships: an archive that is not byte-for-byte the one
# this pin was taken from must not be used. That covers a corrupted or tampered
# download, and also a seed RE-CUT under the same version number - which the
# --version check below cannot see. A re-cut must therefore update the hash here
# (and in ci/linux/stage0.sh) in the same change.
#
# The pinned SHA-256 of the Windows archive of each seed, taken from the
# published release asset (GitHub records the same digest):
#   0.13.18  fly-0.13.18-win-x64.zip, released 2026-09-20 from the `bootstrap`
#            branch at 32528a0bf (sources = release/0.13.X df0b20f0c)
#   0.13.19  fly-0.13.19-win-x64.zip, released 2026-11-20 from the `bootstrap`
#            branch at fb2a6cb12 (sources = release/0.13.X 7ff8a1789)
#   0.14.9   fly-0.14.9-win-x64.zip, the self-host release of 2026-11-20 (tag
#            v0.14.9, release/0.14.X 1b7047976): the first self-host seed
#            (SHA256SUMS of the release)
#   0.15.2   fly-0.15.2-win-x64.zip, the self-host release of 2026-11-24 (tag
#            v0.15.2, release/0.15.X 37f78e069, main dbe6f1734): the seed of
#            release/0.16.X (SHA256SUMS of the release)
#   0.16.0   fly-0.16.0-win-x64.zip, the self-host release of 2026-12-05 (tag
#            v0.16.0, release/0.16.X 0a8f59c6a, main 5c705e1cc): the seed of
#            release/0.17.X (SHA256SUMS of the release)
#   0.17.0   fly-0.17.0-win-x64.zip, the self-host release of 2026-12-07 (tag
#            v0.17.0, release/0.17.X e0b45a989): the seed of release/0.18.X, the
#            first Windows seed without bin\ (SHA256SUMS of the release)
#   0.18.0   fly-0.18.0-win-x64.zip, the self-host release of 2026-12-09 (tag
#            v0.18.0, release/0.18.X 28da1d1ce, main f7360342b): the seed of
#            release/0.19.X (SHA256SUMS of the release)
#   0.19.0   fly-0.19.0-win-x64.zip, the self-host release of 2026-12-12 (tag
#            v0.19.0, release/0.19.X 3ce520c9e, main 76492767d): the seed of
#            release/0.20.X (SHA256SUMS of the release)
#   0.20.0   fly-0.20.0-win-x64.zip, the self-host release of 2026-12-12 (tag
#            v0.20.0, release/0.20.X 608432c8d, main 6fae80e58): the seed of
#            release/0.21.X (SHA256SUMS of the release)
#   0.21.0   fly-0.21.0-win-x64.zip, the self-host release of 2026-12-14 (tag
#            v0.21.0, release/0.21.X dba89f539, main 754a6f375): the seed of
#            release/0.22.X (SHA256SUMS of the release)
#   0.22.0   fly-0.22.0-win-x64.zip, the self-host release of 2026-12-14 (tag
#            v0.22.0, release/0.22.X 77db29f57, main 8a6800011): the seed of
#            release/0.23.X (SHA256SUMS of the release)
#   0.23.0   fly-0.23.0-win-x64.zip, the self-host release of 2026-12-16 (tag
#            v0.23.0, release/0.23.X 1fc525c0d, main a8b227e68): the seed of
#            release/0.24.X (SHA256SUMS of the release)
#   0.24.0   fly-0.24.0-win-x64.zip, the self-host release of 2026-12-22 (tag
#            v0.24.0, release/0.24.X ae52b65d7, main 200e03d1c): the seed of
#            release/0.25.X up to 0.25.0 (SHA256SUMS of the release)
#   0.25.0   fly-0.25.0-win-x64.zip, the self-host release of 2026-12-29 (tag
#            v0.25.0, release/0.25.X f46e1bd1d, main 11c58f0a9): the seed of
#            release/0.25.X for 0.25.1 (SHA256SUMS of the release)
#   0.25.1   fly-0.25.1-win-x64.zip, the self-host release of 2027-01-02 (tag
#            v0.25.1, release/0.25.X 81ec4d907, main bbaf99b56): the seed of
#            release/0.25.X after 0.25.1 (SHA256SUMS of the release)
$SEED_SHA256_TABLE = @{
    '0.13.18' = 'fa0f7507f60e34905e502a593ede54e56624b41d9c0ebf404112ad4e77e748ab'
    '0.13.19' = '60d8d6ed6b91fb02b215604c837fbfe031e4136eaa6ccf5850972545822fb091'
    '0.14.9'  = 'b0f083c1e7f0385bb1ca14f0d0b8ce1e14adacd4c9c653e276c7a8510e7259ab'
    '0.15.2'  = '95b09db9752371d0e22d7d03296832a581c55b7a088c4ac42e3221263328ec2e'
    '0.16.0'  = '7cf0c764c1c4cf16eede3b5cc0bf2599c4d3d9c73089f24aa3cd74f633c53204'
    '0.17.0'  = '1dc2706227493a659a97ca640460f0dc53584c19455433154753be283ea6c4eb'
    '0.18.0'  = '0c84886ec062a28e4027b9ce5319f29bf8b6394e8a350880cb2a856724c40481'
    '0.19.0'  = '9147c27f21b5e42abcf51fdda7903124cee45e99e8714cfdaaed2d0102b037c6'
    '0.20.0'  = '6bf17cf8aa0fd0c3eaaa68e632f978d12e7c1a8ffbc42ad869dc8c24093e0f4d'
    '0.21.0'  = '38a669f0775668925b8d0a00e401e181529e03a0e2e50fa1e40e63476dbce602'
    '0.22.0'  = 'f745c73ac9d6e613675845af16adb7be71e072b64a1e653e61e053732902d766'
    '0.23.0'  = '4356eb4c000e4aec2986423b45ac2e4f15ee83d0dc683ed61853d5323ef788a1'
    '0.24.0'  = '4acef1d24dcee9de978816c4fdb67601853d7f994f9797d2c1606dd2a4d9f28e'
    '0.25.0'  = '04c0c80b15bb98097781b9a8f77fb24ba4b9f57b322ed38705ad183879558925'
    '0.25.1'  = '2bef5c04ffd0a9b7c73e05234f0373152e4d2fac4c9cd6f5f37fc2a354b6e43c'
}
# FLY_SEED_SHA256 overrides the table: the hash of a candidate seed under test,
# or `none` to skip verification (testing only - never set it in CI).
$SEED_SHA256 = if ($env:FLY_SEED_SHA256) { $env:FLY_SEED_SHA256 } else { $SEED_SHA256_TABLE[$FLY_VERSION] }

$have = ''
if (Test-Path $flyExe) {
    $have = (& $flyExe --version 2>$null | Select-String -Pattern '\d+\.\d+\.\d+' |
             ForEach-Object { $_.Matches[0].Value } | Select-Object -First 1)
}

if ($have -ne $FLY_VERSION) {
    if ($have) { Write-Host "stage0: seed is $have, pinned is $FLY_VERSION - fetching the pinned one." }
    if (-not $SEED_SHA256) {
        Write-Host "error: no pinned SHA-256 for seed v$FLY_VERSION."
        Write-Host "       add it to `$SEED_SHA256_TABLE in ci\windows\stage0.ps1, or set FLY_SEED_SHA256"
        Write-Host "       (FLY_SEED_SHA256=none skips the check - for testing a candidate seed only)."
        exit 1
    }
    $url = "https://github.com/fly-lang/fly/releases/download/v$FLY_VERSION/fly-$FLY_VERSION-win-x64.zip"
    New-Item -ItemType Directory -Force $buildDir | Out-Null
    $zipPath = Join-Path $buildDir 'fly.zip'
    # Staged swap: an existing seed is replaced only AFTER the new one is in
    # hand. Deleting first would strand a machine whose pinned release is not
    # published yet - a real state during a seed re-cut.
    try {
        Invoke-WebRequest -Uri $url -OutFile $zipPath -MaximumRetryCount 6 -RetryIntervalSec 15
    } catch {
        Remove-Item $zipPath -Force -ErrorAction SilentlyContinue
        Write-Host "error: seed v$FLY_VERSION is not downloadable ($url)."
        if ($have) {
            Write-Host "       the existing $have seed was left in place, but it does NOT match the pin:"
            Write-Host "       stage1 will compile std with it and can fail on newer constructs."
        }
        exit 1
    }
    if ($SEED_SHA256 -eq 'none') {
        Write-Host "warning: FLY_SEED_SHA256=none - the seed archive is NOT verified."
    } else {
        $got = (Get-FileHash -Algorithm SHA256 -LiteralPath $zipPath).Hash.ToLowerInvariant()
        if ($got -ne $SEED_SHA256.ToLowerInvariant()) {
            Remove-Item $zipPath -Force -ErrorAction SilentlyContinue
            Write-Host "error: seed v$FLY_VERSION failed verification: the archive is not the pinned one."
            Write-Host "       expected sha256 $SEED_SHA256"
            Write-Host "       got      sha256 $got"
            Write-Host "       a corrupted download, or the release was re-cut: if the re-cut is intended,"
            Write-Host "       update `$SEED_SHA256_TABLE in this script and seed_sha256() in ci/linux/stage0.sh."
            if ($have) { Write-Host "       the existing $have seed was left in place." }
            exit 1
        }
        Write-Host "stage0: seed v$FLY_VERSION verified (sha256 $got)"
    }
    Expand-Archive $zipPath -DestinationPath "$flyDir.new" -Force
    Remove-Item $zipPath
    # A Windows release after 0.16.0 has no bin\: fly.exe and its DLLs sit in the
    # top directory (fly-lang/fly#365). The stages run the seed from
    # .fly\bootstrap\stage0\bin\fly.exe whatever its layout, so move them there:
    # from bin\ a seed finds its lib\ and mingw\ one level up (<exe>\..\lib).
    if ((Test-Path "$flyDir.new\fly.exe") -and -not (Test-Path "$flyDir.new\bin")) {
        New-Item -ItemType Directory -Force "$flyDir.new\bin" | Out-Null
        Get-ChildItem -Path "$flyDir.new\*" -File -Include '*.exe', '*.dll' |
            Move-Item -Destination "$flyDir.new\bin"
    }
    Remove-Item $flyDir -Recurse -Force -ErrorAction SilentlyContinue
    Move-Item "$flyDir.new" $flyDir
}

# === Environment =============================================================
# The toolchain propagates %LIB% as /libpath: entries to lld-link, so put the
# LLVM lib dir on LIB; put its bin on PATH so LLVM-C.dll loads at runtime.
# The .fly/bootstrap/test scripts derive their compiler from $env:STAGE (see stage1.ps1 /
# stage2.ps1) - no $FLY export needed.
if ($env:GITHUB_ENV) {
    "LIB=$llvmLib;$env:LIB" | Out-File -FilePath $env:GITHUB_ENV -Append -Encoding utf8
    $llvmBin | Out-File -FilePath $env:GITHUB_PATH -Append -Encoding utf8
} else {
    $env:LIB  = "$llvmLib;$env:LIB"
    $env:PATH = "$llvmBin;$env:PATH"
    Write-Host "stage0 ready:"
    Write-Host "  fly  $FLY_VERSION   -> $flyExe"
    Write-Host "  LLVM $LLVM_VERSION  -> LIB += $llvmLib ; PATH += $llvmBin"
}
