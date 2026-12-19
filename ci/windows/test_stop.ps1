# -----------------------------------------------------------------------------
# test_stop.ps1 - a stop of the system reaches the program (fly-lang/fly#543).
# Mirror of ci/linux/test_stop.sh.
#
# Every program under ci/stop_probes/<name>/ prints "ready" once it waits, then
# gets Ctrl+Break (`signals 2`: two of them, half a second apart); its `expect`
# file says how it must end (`exit 0`, or `exit killed`: ended by the console
# event, STATUS_CONTROL_C_EXIT) and which lines its output holds, in that order
# (`out <line>`). `os linux` probes are skipped here. Each probe starts in a
# process group of its own, on this console: Ctrl+Break is the event a program
# can be sent alone (Ctrl+C goes to the whole console, and a new group ignores
# it); the runtime takes both the same way. This script ignores the events itself.
#
# STAGE selects the self-host under test (default 2, the compiler that ships).
# -----------------------------------------------------------------------------
$ErrorActionPreference = 'Stop'
$PSNativeCommandUseErrorActionPreference = $false
Set-Location (Resolve-Path (Join-Path $PSScriptRoot '..\..'))
. "$PSScriptRoot\gnu_common.ps1"

$STAGE = if ($env:STAGE) { $env:STAGE } else { '2' }
$env:STAGE = $STAGE
$FLY = if ($env:FLY) { $env:FLY } else { ".fly/bootstrap/stage$STAGE/fly.exe" }
if (-not (Test-Path $FLY -PathType Leaf)) { Write-Host "error: compiler '$FLY' not found."; exit 1 }
$FLY = (Resolve-Path $FLY).Path

$OUT = '.fly/bootstrap/test/stop'
New-Item -ItemType Directory -Force $OUT | Out-Null

Add-Type -TypeDefinition @'
using System;
using System.Runtime.InteropServices;
using System.Text;

public static class FlyStop {
    [StructLayout(LayoutKind.Sequential, CharSet = CharSet.Unicode)]
    struct StartupInfo {
        public int cb;
        public string reserved, desktop, title;
        public int x, y, xSize, ySize, xChars, yChars, fill, flags;
        public short show, reserved2;
        public IntPtr reserved3, input, output, error;
    }

    [StructLayout(LayoutKind.Sequential)]
    struct ProcessInfo {
        public IntPtr process, thread;
        public int pid, tid;
    }

    public delegate bool Handler(uint type);
    static Handler keep = (t) => true;

    [DllImport("kernel32.dll", CharSet = CharSet.Unicode, SetLastError = true)]
    static extern bool CreateProcessW(string app, StringBuilder cmd, IntPtr pa, IntPtr ta, bool inherit,
        uint flags, IntPtr env, string dir, ref StartupInfo si, out ProcessInfo pi);
    [DllImport("kernel32.dll")] static extern bool GenerateConsoleCtrlEvent(uint ev, uint group);
    [DllImport("kernel32.dll")] static extern bool AllocConsole();
    [DllImport("kernel32.dll")] static extern IntPtr GetConsoleWindow();
    [DllImport("kernel32.dll")] static extern bool SetConsoleCtrlHandler(Handler h, bool add);
    [DllImport("kernel32.dll")] static extern bool SetHandleInformation(IntPtr h, uint mask, uint flags);
    [DllImport("kernel32.dll")] public static extern uint WaitForSingleObject(IntPtr h, uint ms);
    [DllImport("kernel32.dll")] public static extern bool GetExitCodeProcess(IntPtr h, out uint code);
    [DllImport("kernel32.dll")] public static extern bool TerminateProcess(IntPtr h, uint code);
    [DllImport("kernel32.dll")] public static extern bool CloseHandle(IntPtr h);

    // Shield - a console for the probes, whose events this process ignores.
    public static void Shield() {
        if (GetConsoleWindow() == IntPtr.Zero) {
            AllocConsole();
        }
        SetConsoleCtrlHandler(keep, true);
    }

    // Start - `exe` in a new process group (CREATE_NEW_PROCESS_GROUP), its output
    // and errors to `output`. Returns the process handle; `pid` is its group.
    public static IntPtr Start(string exe, IntPtr output, out int pid) {
        SetHandleInformation(output, 1, 1);
        StartupInfo si = new StartupInfo();
        si.cb = Marshal.SizeOf(si);
        si.flags = 0x100;
        si.output = output;
        si.error = output;
        ProcessInfo pi;
        StringBuilder cmd = new StringBuilder("\"" + exe + "\"");
        if (!CreateProcessW(null, cmd, IntPtr.Zero, IntPtr.Zero, true, 0x200, IntPtr.Zero, null, ref si, out pi)) {
            throw new Exception("CreateProcess failed: " + Marshal.GetLastWin32Error());
        }
        CloseHandle(pi.thread);
        pid = pi.pid;
        return pi.process;
    }

    public static bool Break(int pid) {
        return GenerateConsoleCtrlEvent(1, (uint)pid);
    }
}
'@
[FlyStop]::Shield()

# Field - the value of `key` in an expect file, '' when absent
function Get-Field([string[]]$lines, [string]$key) {
    foreach ($l in $lines) { if ($l.StartsWith("$key ")) { return $l.Substring($key.Length + 1) } }
    return ''
}

$KILLED = 3221225786            # STATUS_CONTROL_C_EXIT: the system's own handler
$failed = 0
foreach ($probe in Get-ChildItem 'ci/stop_probes' -Directory | Sort-Object Name) {
    $name = $probe.Name
    $expect = @(Get-Content (Join-Path $probe.FullName 'expect'))
    if ((Get-Field $expect 'os') -eq 'linux') { Write-Host "  skip  ${name}: linux only"; continue }
    $dir = Join-Path $OUT $name
    New-Item -ItemType Directory -Force $dir | Out-Null
    $exe = Join-Path $dir "$name.exe"
    Remove-Item -ErrorAction SilentlyContinue $exe
    & $FLY @FLY_TARGET_ARGS --src-dir $probe.FullName -o "$name.exe" --out-dir $dir *> "$dir/compile.log"
    if ($LASTEXITCODE -ne 0 -or -not (Test-Path $exe)) {
        Write-Host "  FAIL  $name (compile)"; Get-Content "$dir/compile.log" | Select-Object -Last 10
        $failed++; continue
    }

    $log = Join-Path (Resolve-Path $dir).Path 'output.log'
    $fs = [IO.File]::Open($log, 'Create', 'Write', 'ReadWrite')
    $pid0 = 0
    $proc = [FlyStop]::Start((Resolve-Path $exe).Path, $fs.SafeFileHandle.DangerousGetHandle(), [ref]$pid0)
    $ready = $false
    for ($i = 0; $i -lt 100 -and -not $ready; $i++) {
        Start-Sleep -Milliseconds 100
        $ready = @(Get-Content $log -ErrorAction SilentlyContinue) -contains 'ready'
    }
    $signals = [int](Get-Field $expect 'signals')
    for ($k = 0; $k -lt $signals; $k++) {
        [void][FlyStop]::Break($pid0)
        Start-Sleep -Milliseconds 500
    }
    # the probes end within 20 s on their own; a stuck one is ended here
    if ([FlyStop]::WaitForSingleObject($proc, 30000) -ne 0) { [void][FlyStop]::TerminateProcess($proc, 9) }
    [void][FlyStop]::WaitForSingleObject($proc, 5000)
    $code = [uint32]0
    [void][FlyStop]::GetExitCodeProcess($proc, [ref]$code)
    [void][FlyStop]::CloseHandle($proc)
    $fs.Close()

    $want = Get-Field $expect 'exit'
    $ok = if ($want -eq 'killed') { $code -eq $KILLED } else { $code -eq [uint32]$want }
    # the lines, in order
    $got = @(Get-Content $log -ErrorAction SilentlyContinue)
    $at = 0
    foreach ($l in $expect) {
        if (-not $l.StartsWith('out ')) { continue }
        $text = $l.Substring(4)
        $found = -1
        for ($j = $at; $j -lt $got.Count -and $found -lt 0; $j++) { if ($got[$j] -eq $text) { $found = $j } }
        if ($found -lt 0) { $ok = $false; Write-Host "        missing: $text"; break }
        $at = $found + 1
    }
    if ($ok) {
        Write-Host "  ok    ${name}: exit $code"
    } else {
        Write-Host "  FAIL  ${name}: exit $code, expected $want (ready=$ready)"
        $got | Select-Object -Last 5 | ForEach-Object { Write-Host "        $_" }
        $failed++
    }
}

if ($failed -gt 0) { Write-Host "test_stop: $failed probe(s) failed"; exit 1 }
Write-Host 'test_stop: every probe stopped as asked'
exit 0
