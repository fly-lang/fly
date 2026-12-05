# -----------------------------------------------------------------------------
# test_oom.ps1 - a failed allocation stops the program with "fatal error: out of
# memory" and exit code 134 (fly-lang/fly#359). Mirror of ci/linux/test_oom.sh.
#
# Every program under ci/oom_probes/<name>/ allocates through one path until the
# memory runs out: a string (the generated code's malloc), objects (the object
# heap and its system-malloc fallback), a container (the std's mem_realloc), the
# TLS backend (Schannel's LocalAlloc, fly-lang/fly#363). Each is compiled by the
# compiler under test, with the options its `flags` file lists (--tls for the
# TLS probe), and run in a Job object whose per-process memory limit is
# LIMIT_MB, so the system allocator answers null long before the machine runs
# short. A probe passes when it exits with 134 and one
# stderr line is exactly "fatal error: out of memory".
#
# The process is put in the job right after it starts: what it allocated before
# counts against the limit too, and the probes are bounded (a few GB) so a
# missing limit ends them with exit 0 - a failure - instead of a swapping machine.
# A size the system can never give (fly.mem.alloc of 4 EiB, a sized array too
# large) needs no limit: compiler/probes/traps checks it on every platform.
#
# STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))
. "$PSScriptRoot\gnu_common.ps1"

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$env:STAGE = $STAGE
$FLY = if ($env:FLY) { $env:FLY } else { ".fly/bootstrap/stage$STAGE/bin/fly.exe" }
if (-not (Test-Path $FLY -PathType Leaf)) { Write-Host "error: compiler '$FLY' not found."; exit 1 }
$FLY = (Resolve-Path $FLY).Path

$LIMIT_MB = 256
$OUT = '.fly/bootstrap/test/oom'
New-Item -ItemType Directory -Force $OUT | Out-Null

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;

public static class FlyOomJob {
    [StructLayout(LayoutKind.Sequential)]
    struct Basic {
        public long PerProcessUserTimeLimit;
        public long PerJobUserTimeLimit;
        public uint LimitFlags;
        public UIntPtr MinimumWorkingSetSize;
        public UIntPtr MaximumWorkingSetSize;
        public uint ActiveProcessLimit;
        public UIntPtr Affinity;
        public uint PriorityClass;
        public uint SchedulingClass;
    }

    [StructLayout(LayoutKind.Sequential)]
    struct IoCounters {
        public ulong A, B, C, D, E, F;
    }

    [StructLayout(LayoutKind.Sequential)]
    struct Extended {
        public Basic BasicLimitInformation;
        public IoCounters IoInfo;
        public UIntPtr ProcessMemoryLimit;
        public UIntPtr JobMemoryLimit;
        public UIntPtr PeakProcessMemoryUsed;
        public UIntPtr PeakJobMemoryUsed;
    }

    [DllImport("kernel32.dll", SetLastError = true, CharSet = CharSet.Unicode)]
    static extern IntPtr CreateJobObjectW(IntPtr attributes, string name);

    [DllImport("kernel32.dll", SetLastError = true)]
    static extern bool SetInformationJobObject(IntPtr job, int infoClass, ref Extended info, uint length);

    [DllImport("kernel32.dll", SetLastError = true)]
    static extern bool AssignProcessToJobObject(IntPtr job, IntPtr process);

    // Limit - a job whose processes may commit at most `bytes` each, killed
    // when the job handle closes; `process` is put in it. Returns the job.
    public static IntPtr Limit(IntPtr process, ulong bytes) {
        IntPtr job = CreateJobObjectW(IntPtr.Zero, null);
        if (job == IntPtr.Zero) {
            throw new Exception("CreateJobObject failed: " + Marshal.GetLastWin32Error());
        }
        Extended info = new Extended();
        info.BasicLimitInformation.LimitFlags = 0x100 | 0x2000;    // PROCESS_MEMORY | KILL_ON_JOB_CLOSE
        info.ProcessMemoryLimit = (UIntPtr)bytes;
        if (!SetInformationJobObject(job, 9, ref info, (uint)Marshal.SizeOf(info))) {
            throw new Exception("SetInformationJobObject failed: " + Marshal.GetLastWin32Error());
        }
        if (!AssignProcessToJobObject(job, process)) {
            throw new Exception("AssignProcessToJobObject failed: " + Marshal.GetLastWin32Error());
        }
        return job;
    }
}
'@

$failed = 0
foreach ($probe in Get-ChildItem 'ci/oom_probes' -Directory | Sort-Object Name) {
    $name = $probe.Name
    $dir = Join-Path $OUT $name
    New-Item -ItemType Directory -Force $dir | Out-Null
    $exe = Join-Path $dir "$name.exe"
    Remove-Item -ErrorAction SilentlyContinue $exe

    $flags = @()
    $flagsFile = Join-Path $probe.FullName 'flags'
    if (Test-Path $flagsFile) { $flags = @((Get-Content $flagsFile -Raw) -split '\s+' | Where-Object { $_ }) }
    & $FLY @FLY_TARGET_ARGS @flags --src-dir $probe.FullName -o "$name.exe" --out-dir $dir *> "$dir/compile.log"
    if ($LASTEXITCODE -ne 0 -or -not (Test-Path $exe)) {
        Write-Host "  FAIL  $name (compile)"; Get-Content "$dir/compile.log" | Select-Object -Last 10
        $failed++; continue
    }

    $errLog = Join-Path $dir 'stderr.log'
    $p = Start-Process -FilePath $exe -PassThru -NoNewWindow -RedirectStandardError $errLog `
        -RedirectStandardOutput (Join-Path $dir 'stdout.log')
    $job = [FlyOomJob]::Limit($p.Handle, [uint64]$LIMIT_MB * 1MB)
    $p.WaitForExit()
    $code = $p.ExitCode
    $lines = @(Get-Content $errLog -ErrorAction SilentlyContinue)
    $said = $lines -contains 'fatal error: out of memory'
    if ($code -eq 134 -and $said) {
        Write-Host "  ok    $name stopped: out of memory, exit 134"
    } else {
        Write-Host "  FAIL  $name exit $code, expected 134 with 'fatal error: out of memory'"
        $lines | Select-Object -Last 3 | ForEach-Object { Write-Host "        $_" }
        $failed++
    }
}

if ($failed -gt 0) { Write-Host "test_oom: $failed probe(s) failed"; exit 1 }
Write-Host 'test_oom: every probe stopped as out of memory'
exit 0
