  [![Build Linux](https://github.com/fly-lang/fly/actions/workflows/build-linux.yml/badge.svg)](https://github.com/fly-lang/fly/actions/workflows/build-linux.yml)
  [![Build Windows](https://github.com/fly-lang/fly/actions/workflows/build-windows.yml/badge.svg)](https://github.com/fly-lang/fly/actions/workflows/build-windows.yml)
  [![Build macOS](https://github.com/fly-lang/fly/actions/workflows/build-macos.yml/badge.svg)](https://github.com/fly-lang/fly/actions/workflows/build-macos.yml)
  ![GitHub issues](https://img.shields.io/github/issues-raw/fly-lang/fly?color=blue)
  ![GitHub closed issues](https://img.shields.io/github/issues-closed/fly-lang/fly?color=blue)
  <br />
<p align="center">
  <a href="https://github.com/fly-lang/fly">
    <img src="https://github.com/fly-lang/graphics/blob/main/logo/fly_logo_300.png?raw=true" alt="Logo" width="300" height="300">
  </a>

  <h3 align="center">Fly Programming Language</h3>

  <p align="center">
    Simple - Reliable - Safe - Powerful
    <br />
    <br />
    <a href="https://flylang.org">View Website</a>
    ·
    <a href="https://github.com/fly-lang/fly/issues">Report Bug / Request Feature</a>
    ·
    <a href="https://github.com/fly-lang/fly/discussions">Open a Discussion</a>
  </p>
</p>

## About the Project
Fly is a compiled, high-level, general-purpose programming language built on LLVM, with
particular attention to simplicity, reliability, safety and power.

> **Status: pre-1.0.** Fly is under active development and is not yet recommended for
> production use. Until 1.0, the language, the standard library and the command line can
> change incompatibly from one 0.x release to the next. Bug reports and feedback are welcome.

Fly is **self-hosted**: the compiler, the runtime and the standard library in this branch
are written in Fly.

| Directory | Contents |
|---|---|
| `compiler/` | the compiler, a library (`lib/`), its suites (`test/`) and its probes (`probes/`) |
| `driver/` | the `fly` command, linked against the compiler library, and its suites |
| `runtime/` | the per-platform runtime layer (`fly.runtime`) |
| `std/` | the standard library (`fly.*`) and its suites |
| `tools/` | `fly-lsp` (language server) and `fly-registry` (the local package registry): packages of their own, each with its `Manifest.fly` |
| `ci/` | the staged bootstrap and every test script, for Linux, macOS and Windows |

There is no garbage collector: structs live on the stack, strings are released
automatically, class instances are released explicitly or, all at once, when a call of a
`wipe` function returns.

### Built with
- [LLVM](https://llvm.org/) 22.1.8, upstream and unmodified, built by
  [fly-lang/llvm](https://github.com/fly-lang/llvm) and downloaded by the bootstrap —
  no system LLVM, no package manager.
- A **seed compiler**: the previous Fly release, **0.23.0** — itself written in Fly. It is
  downloaded as a pinned, SHA-256-verified binary and used once, to compile this tree for
  the first time. The chain goes back to the C++ implementation of Fly
  (`release/0.13.X`, frozen at 0.13.19), which built 0.14.x: to rebuild everything from
  sources, start there and follow the release branches.

## Getting Started

### Install a release
Download the archive for your platform — Linux x86_64, Windows x64 or, from 0.14.9,
macOS arm64 — from the
[releases page](https://github.com/fly-lang/fly/releases) and unpack it anywhere. It is
self-contained. On Linux and macOS, `bin/` holds `fly`, `fly-lsp`, `fly-registry`, the
linker and `lldb`, and `lib/` holds the runtime, the standard library and its headers: put
`bin/` on your `PATH`. On Windows there is no `bin/`: `fly.exe`, the tools and every DLL
they load sit at the top of the archive, next to `lib\` and `mingw\` (the UCRT sysroot
programs link against): put that top directory on your `PATH`.

```bash
mkdir hello && cd hello
cat > main.fly <<'EOF'
import fly.os.io

void main() {
    io.printLn("Hello, World!")
}
EOF
fly -o hello
./hello
```

`fly` compiles a **directory**, not a file: it discovers the source that declares `main()`
and pulls the rest in through the imports.

### Build from source

Fly builds itself in three stages:

| Stage | What happens |
|---|---|
| 0 | downloads the pinned seed (Fly 0.23.0) and LLVM into `.fly/bootstrap/` |
| 1 | the seed runs `fly build` on this tree's workspace (`Manifest.fly`, then the packages of `Workspace.fly`): runtime, std, the compiler library, the first `fly` linked against it, the tools; the suites then run under it |
| 2 | that `fly` runs `fly build --profile dist --out-dir .fly/bootstrap/stage2`: runtime, std, compiler, tools and the LLVM pieces, then every guard; `.fly/bootstrap/stage2` is what a release ships |

The seed version is pinned in `ci/linux/stage0.sh` and `ci/windows/stage0.ps1`.

#### Linux

Requires `gcc` and `libc6-dev` (for the C start-up objects), `ar` and `objcopy`.

```bash
git clone --branch release/0.24.X https://github.com/fly-lang/fly.git
cd fly
. ./ci/linux/stage0.sh        # sourced: it exports PATH and the library paths
./ci/linux/stage1.sh
./ci/linux/stage2.sh
```

No system LLVM and no `sudo` are needed: everything LLVM-related comes from the
LLVM archive in `.fly/bootstrap/llvm` (upstream LLVM, built by
[fly-lang/llvm](https://github.com/fly-lang/llvm)), and a release carries the
compiler-rt builtins it links into every program.

#### macOS (Apple Silicon)

Requires the Xcode Command Line Tools (`xcode-select --install`) for the macOS SDK
that programs link against. The same POSIX scripts as Linux are used; Homebrew is
not needed.

```bash
git clone --branch release/0.24.X https://github.com/fly-lang/fly.git
cd fly
. ./ci/linux/stage0.sh
./ci/linux/stage1.sh
./ci/linux/stage2.sh
```

#### Windows

Requires **PowerShell 7** (`pwsh`) — the scripts do not run under Windows PowerShell 5.1.
No Visual Studio is needed, to build Fly or to use it: programs link against a bundled
llvm-mingw / UCRT sysroot.

```powershell
git clone --branch release/0.24.X --config core.autocrlf=false https://github.com/fly-lang/fly.git
cd fly
. .\ci\windows\stage0.ps1
.\ci\windows\stage1.ps1
.\ci\windows\stage2.ps1
```

The result is `.fly/bootstrap/stage2/bin/fly` on Linux and macOS, `.fly\bootstrap\stage2\fly.exe` on Windows (a Windows build has no `bin/`).

#### Useful switches

| Environment variable | Effect |
|---|---|
| `FLY_BUNDLE_LLVM=1` | make each stage self-contained: LLVM, the linker and `lldb` next to `fly` (what CI and releases use) |
| `FLY_STAGE1_TESTS=0` | skip the stage 1 suites for a faster local build |
| `FLY_DEBUG_SYMBOLS=1` | DWARF in the stage 1 build |
| `STAGE=1` / `STAGE=2` | select the stage for a single `ci/*/test_*` script (one target alone: `fly build --target <name>`) |

### Run the tests

Every script takes the compiler of the stage named by `STAGE` (default: the one it belongs to).

```bash
STAGE=2 ./ci/linux/test_runtime.sh     # the runtime layer
STAGE=2 ./ci/linux/test_std.sh         # the standard library
STAGE=2 ./ci/linux/test_compiler.sh    # the compiler and the driver
./ci/linux/test_tools.sh               # fly-lsp and fly-registry
./ci/linux/test_abi.sh                 # seed / self-host calling convention
./ci/linux/test_leaks.sh               # ownership and scope clean-up
```

The Windows scripts have the same names under `ci\windows\` with a `.ps1` extension.

## Documentation
The reference documentation is published at [flylang.org](https://flylang.org): tutorial,
language reference, standard library API, command line, testing, how Fly builds itself,
what the compiler enforces today, and the roadmap.

## Additional Info
- For how to contribute see `CONTRIBUTING.md`
- For know Authors see `AUTHORS.md`
- See `LICENSE`

## Contact
BlueSky: [@flylang.org](https://bsky.app/profile/flylang.org)

Email: [dev@flylang.org](mailto:dev@flylang.org)

Website: [flylang.org](https://flylang.org)
 

