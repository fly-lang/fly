# install.ps1 - installs Fly on Windows x64, without administrator rights.
#
#   irm https://flylang.org/install.ps1 | iex
#   & ([scriptblock]::Create((irm https://flylang.org/install.ps1))) -Version 0.21.0
#
# Everything goes into %USERPROFILE%\.flylang (FLYLANG_HOME names another directory):
#
#   versions\<version>\   a release archive, unpacked as it is
#   current               directory junction to one of them
#   registry\             the local registry: the releases made on this machine and the
#                         packages `fly` downloads; never touched here
#   platforms\<version>\<platform>\
#                         the release archive of a Linux platform, unpacked as it is,
#                         and in its sysroot\ the system files of the sysroot download:
#                         what `fly build --platform` links (-Platform)
#
# The user's PATH gets <home>\current once: another version only moves the
# junction. A version in use is never written over: Windows would refuse it. An
# archive is unpacked only when its SHA-256 is the one of the release's
# SHA256SUMS; from 0.22.0 its attestation is checked too, when the GitHub CLI
# (`gh`) is installed and signed in.
#
# `fly upgrade`, `versions`, `use` and `uninstall` run the copy of this script
# that ships in the release (lib\install.ps1). The Linux and macOS one is install.sh.
#
# For the tests: -From (or FLYLANG_INSTALL_FROM) takes the archive and the
# SHA256SUMS from a directory or an address in place of the release on GitHub,
# and FLYLANG_INSTALL_PATH_FILE names a file that stands for the user's PATH in
# the registry, which is then neither read nor written.
#
# `fly` names its own installation in FLYLANG_INSTALL_ROOT, with no junction in it.
#
# It runs in Windows PowerShell 5.1 and in PowerShell 7; ASCII only, since 5.1
# reads a file without a byte order mark in the code page of the system. What
# runs is the block on the last lines, so a download cut half-way runs nothing.
param(
    [string]$Version = '',
    [string]$Platform = '',
    [switch]$NoModifyPath,
    [switch]$Uninstall,
    [string]$From = '',
    [switch]$Upgrade,
    [switch]$Use,
    [switch]$List,
    [switch]$Help
)

# One function holds the others, so that `irm | iex` leaves one name in the session.
function Install-FlyLang {
    param(
        [string]$Version,
        [string]$Platform,
        [switch]$NoModifyPath,
        [switch]$Uninstall,
        [string]$From,
        [switch]$Upgrade,
        [switch]$Use,
        [switch]$List,
        [switch]$Help
    )
    $ErrorActionPreference = 'Stop'
    $ProgressPreference = 'SilentlyContinue'    # the progress bar of 5.1 slows a download ten times
    $PSNativeCommandUseErrorActionPreference = $false

    $RepoUrl = 'https://github.com/fly-lang/fly'
    $RepoSlug = 'fly-lang/fly'
    $InstallPage = 'https://flylang.org/install'
    $OldestVersion = '0.17.0'        # the first with today's layout on Windows
    $CommandsVersion = '0.22.0'      # the first with `fly upgrade`, and with attestations
    $Marker = '.flylang-install'     # in every version directory this script made
    $HostPlatform = 'win-x64'
    $state = @{ Work = '' }

    function Say([string]$Text) {
        Write-Host $Text
    }

    function Warn([string]$Text) {
        [Console]::Error.WriteLine("warning: $Text")
    }

    function Show-Usage {
        Say @"
Installs Fly into %USERPROFILE%\.flylang (FLYLANG_HOME names another directory).

usage: install.ps1 [-Version <version>] [-NoModifyPath]
       install.ps1 -Uninstall [-Version <version>]
       install.ps1 -Platform <platform> -Version <version>

  -Version <version>  install this version, not the latest one; $OldestVersion or later
  -NoModifyPath       leave the user's PATH alone
  -Uninstall          remove Fly and its PATH entry, or only the version given;
                      the local registry stays
  -Platform <name>    unpack the release of a Linux platform (linux-x86_64,
                      linux-aarch64) and its system files into
                      platforms\<version>\<name>, for ``fly build --platform``;
                      nothing else changes
  -Help               this text
"@
    }

    # -- versions -----------------------------------------------------------------

    function Test-Version([string]$V) {
        return $V -cmatch '\A[0-9]{1,9}\.[0-9]{1,9}\.[0-9]{1,9}\z'
    }

    function Test-AtLeast([string]$A, [string]$B) {
        return ([version]$A) -ge ([version]$B)
    }

    # the junction or link at $Path, or $null
    function Get-Link([string]$Path) {
        $item = Get-Item -LiteralPath $Path -Force -ErrorAction SilentlyContinue
        if ($item -and ($item.Attributes -band [IO.FileAttributes]::ReparsePoint)) { return $item }
        return $null
    }

    # are the two paths of one file? One opened for this script alone cannot be
    # opened again, under any name
    function Test-SameFile([string]$A, [string]$B) {
        $first = $null
        $second = $null
        try {
            # both can be opened when nobody holds them
            [IO.File]::Open($B, 'Open', 'Read', 'ReadWrite').Dispose()
            $first = [IO.File]::Open($A, 'Open', 'Read', 'None')
        } catch { return $false }
        try {
            $second = [IO.File]::Open($B, 'Open', 'Read', 'ReadWrite')
            return $false
        } catch { return $true }
        finally {
            if ($second) { $second.Dispose() }
            $first.Dispose()
        }
    }

    # the version `current` leads to, '' when there is none
    function Get-CurrentVersion {
        $link = Get-Link (Join-Path $Root 'current')
        if (-not $link) { return '' }
        $target = [string]@($link.Target)[0]
        $v = Split-Path -Leaf $target
        $dir = Join-Path (Join-Path $Root 'versions') $v
        if ($target -eq $dir) { return $v }
        # the junction keeps the name the directory had when it was made
        if (Test-SameFile (Join-Path $target $Marker) (Join-Path $dir $Marker)) { return $v }
        return ''
    }

    # did this script install version $V?
    function Test-Ours([string]$V) {
        $dir = Join-Path (Join-Path $Root 'versions') $V
        return (-not (Get-Link $dir)) -and (Test-Path -LiteralPath (Join-Path $dir $Marker) -PathType Leaf)
    }

    # every version installed here, the oldest first
    function Get-InstalledVersions {
        $dir = Join-Path $Root 'versions'
        if (-not (Test-Path -LiteralPath $dir -PathType Container)) { return }
        Get-ChildItem -LiteralPath $dir -Force | Where-Object { (Test-Version $_.Name) -and (Test-Ours $_.Name) } |
            Sort-Object { [version]$_.Name } | ForEach-Object { $_.Name }
    }

    # -- the system ---------------------------------------------------------------

    function Assert-Platform {
        if ([Environment]::OSVersion.Platform -ne 'Win32NT') {
            throw 'on Linux and macOS, install Fly with: curl -fsSL https://flylang.org/install.sh | sh'
        }
        # a 32-bit shell names the real processor in the second variable, and an x64
        # shell on an ARM64 machine names it only in the registry of the machine
        $cpu = $env:PROCESSOR_ARCHITECTURE
        if ($env:PROCESSOR_ARCHITEW6432) { $cpu = $env:PROCESSOR_ARCHITEW6432 }
        $key = [Microsoft.Win32.Registry]::LocalMachine.OpenSubKey('SYSTEM\CurrentControlSet\Control\Session Manager\Environment')
        if ($key) {
            $real = [string]$key.GetValue('PROCESSOR_ARCHITECTURE', '')
            $key.Close()
            if ($real) { $cpu = $real }
        }
        if ($cpu -ne 'AMD64') { throw "Fly has no release for Windows on ${cpu}: only x64" }
    }

    # -- download -----------------------------------------------------------------

    function Test-Address([string]$Source) {
        return $Source -match '^https?://'
    }

    # $Source is an address, or a path (-From)
    function Get-Source([string]$Source, [string]$File) {
        if (Test-Address $Source) {
            Invoke-WebRequest -Uri $Source -OutFile $File -UseBasicParsing
        } else {
            [IO.File]::Copy($Source, $File, $true)
        }
    }

    function Join-Source([string]$Base, [string]$Name) {
        if (Test-Address $Base) { return "$Base/$Name" }
        return Join-Path $Base $Name
    }

    # The version GitHub calls the latest. It is read from where /releases/latest
    # leads: the API limits the anonymous requests of an address.
    function Get-LatestVersion {
        $request = [Net.WebRequest]::Create("$RepoUrl/releases/latest")
        $request.AllowAutoRedirect = $false
        $request.Method = 'HEAD'
        $request.UserAgent = 'flylang-install'
        $response = $request.GetResponse()
        $to = [string]$response.Headers['Location']
        $response.Close()
        $start = "$RepoUrl/releases/tag/v"
        if ($to.StartsWith($start)) { return $to.Substring($start.Length) }
        return ''
    }

    # the version asked for, or the latest
    function Get-WantedVersion {
        if ($Version) { return $Version }
        if (-not $From) { return Get-LatestVersion }
        # the version whose archive for this system SHA256SUMS names
        $sums = Join-Path $state.Work 'SHA256SUMS'
        Get-Source (Join-Source $From 'SHA256SUMS') $sums
        foreach ($line in [IO.File]::ReadAllLines($sums)) {
            if ($line -match "[ *]fly-([0-9.]+)-$HostPlatform\.zip\s*$") { return $Matches[1] }
        }
        return ''
    }

    function Get-Sha256([string]$File) {
        $sha = [Security.Cryptography.SHA256]::Create()
        $stream = [IO.File]::OpenRead($File)
        try { return ([BitConverter]::ToString($sha.ComputeHash($stream)) -replace '-', '').ToLowerInvariant() }
        finally { $stream.Close(); $sha.Dispose() }
    }

    # stops unless SHA256SUMS gives $Name the hash of $File
    function Assert-Sum([string]$File, [string]$Name, [string]$Sums) {
        $want = @()
        foreach ($line in [IO.File]::ReadAllLines($Sums)) {
            $part = $line.Trim() -split '\s+', 2
            if ($part.Count -eq 2 -and ($part[1] -ceq $Name -or $part[1] -ceq "*$Name")) { $want += $part[0] }
        }
        if ($want.Count -eq 0) { throw "SHA256SUMS has no line for ${Name}: nothing was installed" }
        if ($want.Count -ne 1 -or $want[0] -cnotmatch '\A[0-9a-f]{64}\z') {
            throw "SHA256SUMS has no valid line for ${Name}: nothing was installed"
        }
        $got = Get-Sha256 $File
        if ($got -cne $want[0]) {
            throw "the SHA-256 of $Name is not the one in SHA256SUMS: nothing was installed`n  expected $($want[0])`n  got      $got"
        }
    }

    # `gh` with these arguments: its exit code; what it writes goes to $state.GhLog
    function Invoke-Gh([string[]]$Arguments) {
        $ErrorActionPreference = 'Continue'      # 5.1 makes an error of each line of stderr
        $lines = & gh @Arguments 2>&1 | ForEach-Object { "$_" }
        # 5.1 gives an empty line of stderr this name
        $state.GhLog = @($lines | Where-Object { $_ -ne 'System.Management.Automation.RemoteException' }) -join "`n"
        return $LASTEXITCODE
    }

    # who made the archive, when `gh` can say
    function Assert-Attestation([string]$File, [string]$Name, [string]$V) {
        if (-not (Test-AtLeast $V $CommandsVersion)) {
            Say "Checked the SHA-256 (releases before $CommandsVersion have no attestation)."
            return
        }
        if (-not (Get-Command gh -CommandType Application -ErrorAction SilentlyContinue) -or
                (Invoke-Gh 'attestation', 'verify', '--help') -ne 0) {
            Say 'Checked the SHA-256 only: the attestation needs the GitHub CLI (gh).'
            return
        }
        if ((Invoke-Gh 'auth', 'status', '--hostname', 'github.com') -ne 0) {
            Say 'Checked the SHA-256 only: the attestation needs the GitHub CLI signed in (gh auth login).'
            return
        }
        if ((Invoke-Gh 'attestation', 'verify', $File, '-R', $RepoSlug) -ne 0) {
            [Console]::Error.WriteLine($state.GhLog)
            throw "the attestation of $Name does not verify: nothing was installed"
        }
        Say 'Checked the SHA-256 and the attestation.'
    }

    # -- PATH ---------------------------------------------------------------------

    # The user's PATH as the registry holds it, with its %NAME% entries; $null when
    # there is none. Not with [Environment]: it expands them, and writes them back
    # expanded. Not with setx: it cuts the value at 1024 characters.
    function Get-UserPath {
        if ($env:FLYLANG_INSTALL_PATH_FILE) {
            if (-not [IO.File]::Exists($env:FLYLANG_INSTALL_PATH_FILE)) { return $null }
            return [IO.File]::ReadAllText($env:FLYLANG_INSTALL_PATH_FILE)
        }
        $key = [Microsoft.Win32.Registry]::CurrentUser.OpenSubKey('Environment')
        if (-not $key) { return $null }
        try { return Read-PathValue $key } finally { $key.Close() }
    }

    function Set-UserPath([string]$Value) {
        if ($env:FLYLANG_INSTALL_PATH_FILE) {
            [IO.File]::WriteAllText($env:FLYLANG_INSTALL_PATH_FILE, $Value)
            return
        }
        $key = [Microsoft.Win32.Registry]::CurrentUser.CreateSubKey('Environment')
        try { Write-PathValue $key $Value } finally { $key.Close() }
        # removing a variable that is not there changes nothing and tells the running
        # programs (the desktop, from which new windows start) to read the new PATH
        [Environment]::SetEnvironmentVariable('FLYLANG_INSTALL_NOTIFY', $null, 'User')
    }

    function Read-PathValue($Key) {
        return $Key.GetValue('Path', $null, [Microsoft.Win32.RegistryValueOptions]::DoNotExpandEnvironmentNames)
    }

    function Write-PathValue($Key, [string]$Value) {
        $Key.SetValue('Path', $Value, [Microsoft.Win32.RegistryValueKind]::ExpandString)
    }

    # is $Entry of a PATH the directory $Dir?
    function Test-SameDir([string]$Entry, [string]$Dir) {
        $e = [Environment]::ExpandEnvironmentVariables($Entry.Trim().Trim('"')).TrimEnd('\', '/')
        return $e -eq $Dir
    }

    # $Value with $Dir as its first entry; the same when it is already in it
    function Add-PathEntry([string]$Value, [string]$Dir) {
        foreach ($entry in $Value -split ';') {
            if (Test-SameDir $entry $Dir) { return $Value }
        }
        if ($Value) { return "$Dir;$Value" }
        return $Dir
    }

    # $Value without $Dir; every other entry as it is, empty ones too
    function Remove-PathEntry([string]$Value, [string]$Dir) {
        return @($Value -split ';' | Where-Object { -not (Test-SameDir $_ $Dir) }) -join ';'
    }

    function Add-ToPath {
        $dir = Join-Path $Root 'current'
        $old = [string](Get-UserPath)
        $new = Add-PathEntry $old $dir
        if ($new -cne $old) {
            Set-UserPath $new
            Say "Added $dir to the PATH of the user. Programs already open do not see it."
        }
        $env:Path = Add-PathEntry $env:Path $dir
    }

    function Remove-FromPath {
        $dir = Join-Path $Root 'current'
        $old = [string](Get-UserPath)
        $new = Remove-PathEntry $old $dir
        if ($new -cne $old) {
            Set-UserPath $new
            Say "Took $dir out of the PATH of the user."
        }
        $env:Path = Remove-PathEntry $env:Path $dir
    }

    # another fly that comes first for a new program: the PATH of the machine is
    # read before the one of the user
    function Show-OtherFly {
        $machine = [Environment]::GetEnvironmentVariable('Path', 'Machine')
        foreach ($entry in "$machine;$(Get-UserPath)" -split ';') {
            $dir = [Environment]::ExpandEnvironmentVariables($entry.Trim().Trim('"'))
            if (-not $dir) { continue }
            if (Test-SameDir $dir (Join-Path $Root 'current')) { return }
            try { $exe = [IO.Path]::Combine($dir, 'fly.exe') } catch { continue }
            if ([IO.File]::Exists($exe)) {
                Warn "another fly comes first on PATH: $exe"
                return
            }
        }
    }

    # -- install, use, uninstall --------------------------------------------------

    # A directory of its own for what is being done, on the disk of the
    # installation, so that a move is a rename.
    function Start-Work {
        $state.Work = Join-Path $Root ('.installing.' + [Guid]::NewGuid().ToString('N').Substring(0, 8))
        [void][IO.Directory]::CreateDirectory($state.Work)
    }

    # remove a directory when nothing is in it
    function Remove-Empty([string]$Dir) {
        try { [IO.Directory]::Delete($Dir, $false) } catch { }
    }

    function Stop-Work {
        if (-not $state.Work) { return }
        Remove-Item -LiteralPath $state.Work -Recurse -Force -ErrorAction SilentlyContinue
        # programs that still run, the `fly uninstall` that called this script among
        # them, keep their files: another process deletes those when they end
        if (Test-Path -LiteralPath $state.Work) { Remove-Later $state.Work }
        $state.Work = ''
        # what a failed first install made; a directory with something in it stays
        Remove-Empty (Join-Path $Root 'versions')
        Remove-Empty $Root
    }

    function Remove-Later([string]$Dir) {
        $d = $Dir -replace "'", "''"
        $r = $Root -replace "'", "''"
        $command = "for (`$i = 0; `$i -lt 60 -and (Test-Path -LiteralPath '$d'); `$i++) { Start-Sleep -Seconds 1; " +
            "Remove-Item -LiteralPath '$d' -Recurse -Force -ErrorAction SilentlyContinue }; " +
            "try { [IO.Directory]::Delete('$r') } catch { }"
        $shell = Join-Path $env:SystemRoot 'System32\WindowsPowerShell\v1.0\powershell.exe'
        Start-Process -FilePath $shell -WindowStyle Hidden -WorkingDirectory $env:SystemRoot `
            -ArgumentList '-NoProfile', '-NonInteractive', '-Command', "`"$command`""
    }

    # An antivirus reads new files for a moment, and the rename of their directory
    # fails meanwhile.
    function Move-Dir([string]$Source, [string]$Target) {
        for ($i = 0; ; $i++) {
            try { [IO.Directory]::Move($Source, $Target); return }
            catch { if ($i -ge 20) { throw }; Start-Sleep -Milliseconds 250 }
        }
    }

    function Assert-Current {
        $current = Join-Path $Root 'current'
        if ((Test-Path -LiteralPath $current) -and -not (Get-Link $current)) {
            throw "$current is not a junction the installer made: nothing was changed"
        }
    }

    # The local registry is a program of a version installed here, and keeps its files
    # while it runs (fly-lang/fly#510): before that version goes, or another one becomes
    # the current one, a fly is asked to stop it, the newest first. 0.22.0 does not know
    # the command and only says so. Nothing is said, and nothing stops if it does not stop.
    function Stop-Registry {
        $ErrorActionPreference = 'Continue'      # 5.1 makes an error of each line of stderr
        $server = Join-Path (Join-Path $Root 'registry') 'server'
        $versions = @(Get-InstalledVersions)
        [Array]::Reverse($versions)
        $before = $env:FLYLANG_HOME
        try {
            $env:FLYLANG_HOME = $Root
            foreach ($v in $versions) {
                if (-not (Test-Path -LiteralPath $server -PathType Leaf)) { return }
                if (-not (Test-AtLeast $v $CommandsVersion)) { return }
                $fly = [IO.Path]::Combine($Root, 'versions', $v, 'fly.exe')
                try { $null | & $fly registry stop 2>&1 | Out-Null } catch { }
            }
        } finally { $env:FLYLANG_HOME = $before }
    }

    # Make $V the current version. A junction is moved while programs of the old
    # version run: they go on with the files they opened.
    function Switch-To([string]$V) {
        Assert-Current
        Stop-Registry
        $current = Join-Path $Root 'current'
        $new = Join-Path $state.Work 'current'
        $old = Join-Path $state.Work 'previous'
        [void](New-Item -ItemType Junction -Path $new -Target (Join-Path (Join-Path $Root 'versions') $V))
        $had = [bool](Get-Link $current)
        if ($had) { Move-Dir $current $old }
        try { Move-Dir $new $current }
        catch { if ($had) { Move-Dir $old $current }; throw }
        if ($had) { [IO.Directory]::Delete($old, $false) }
        if ((Get-CurrentVersion) -ne $V) { throw "cannot change $current" }
    }

    # the versions before the commands need the script again
    function Show-Commands([string]$V) {
        if (-not (Test-AtLeast $V $CommandsVersion)) {
            Say "Fly $V has no ``fly upgrade``, ``versions``, ``use`` and ``uninstall`` (they start with $CommandsVersion):"
            Say "to change version or to remove Fly, run the install command again ($InstallPage)."
        }
    }

    # $V from the release (or -From) into versions\$V
    function Get-FlyVersion([string]$V) {
        $archive = "fly-$V-$HostPlatform.zip"
        $source = $From
        if (-not $source) { $source = "$RepoUrl/releases/download/v$V" }
        $sums = Join-Path $state.Work 'SHA256SUMS'
        $file = Join-Path $state.Work $archive
        Say "Downloading Fly $V for Windows x64 ..."
        foreach ($pair in @(@('SHA256SUMS', $sums), @($archive, $file))) {
            $at = Join-Source $source $pair[0]
            try { Get-Source $at $pair[1] }
            catch { throw "cannot download $at (is $V a release of Fly?): $($_.Exception.Message)" }
        }
        Assert-Sum $file $archive $sums
        Assert-Attestation $file $archive $V

        $new = Join-Path $state.Work 'new'
        Add-Type -AssemblyName System.IO.Compression.FileSystem
        [IO.Compression.ZipFile]::ExtractToDirectory($file, $new)
        $out = ''
        try { $out = [string](& (Join-Path $new 'fly.exe') --version) }
        catch { throw "the fly.exe of $archive does not run here: $($_.Exception.Message)" }
        if ($LASTEXITCODE -ne 0) { throw "the fly.exe of $archive does not run here (exit $LASTEXITCODE)" }
        if ($out -ne "fly version $V" -and -not $out.StartsWith("fly version $V ")) {
            throw "$archive holds another version: $out"
        }
        [IO.File]::WriteAllText((Join-Path $new $Marker), "$V`n")
        $versions = Join-Path $Root 'versions'
        [void][IO.Directory]::CreateDirectory($versions)
        Move-Dir $new (Join-Path $versions $V)
    }

    # One archive of the release (or -From), checked like an install, unpacked by
    # the tar of Windows into $Dir: a release of Linux, or its system files.
    function Get-Archive([string]$Source, [string]$Archive, [string]$Sums, [string]$V, [string]$Dir) {
        $file = Join-Path $state.Work $Archive
        $at = Join-Source $Source $Archive
        try { Get-Source $at $file }
        catch { throw "cannot download ${at}: $($_.Exception.Message)" }
        Assert-Sum $file $Archive $Sums
        Assert-Attestation $file $Archive $V
        [void][IO.Directory]::CreateDirectory($Dir)
        $tar = Join-Path $env:SystemRoot 'System32\tar.exe'
        & $tar -xzf $file -C $Dir
        if ($LASTEXITCODE -ne 0) { throw "cannot unpack $Archive (exit $LASTEXITCODE)" }
    }

    # The release $V of a Linux platform into platforms\$V\$Platform, and its system
    # files (the sysroot download) into its sysroot\, for `fly build --platform`
    # (fly-lang/fly#537). Its programs are for another system: what is checked is
    # that it holds the runtime to link. Each part is downloaded only when it is not
    # there.
    function Get-PlatformRelease([string]$V) {
        if ('linux-x86_64', 'linux-aarch64' -cnotcontains $Platform) {
            if ($Platform -ceq 'macos-arm64') {
                throw 'a program for macos-arm64 is built on a Mac: the SDK of macOS may be used on a Mac only'
            }
            throw "Fly on Windows builds for linux-x86_64 and linux-aarch64, not '$Platform'"
        }
        $dir = [IO.Path]::Combine($Root, 'platforms', $V, $Platform)
        $sysroot = Join-Path $dir 'sysroot'
        $haveRelease = Test-Path -LiteralPath (Join-Path $dir $Marker) -PathType Leaf
        $haveSysroot = Test-Path -LiteralPath (Join-Path $sysroot $Marker) -PathType Leaf
        if ($haveRelease -and $haveSysroot) {
            Say "Fly $V for $Platform is already in $dir."
            return
        }
        if (-not $haveRelease -and (Test-Path -LiteralPath $dir)) {
            throw "$dir exists and the installer did not make it: move it away first"
        }
        if (-not $haveSysroot -and (Test-Path -LiteralPath $sysroot)) {
            throw "$sysroot exists and the installer did not make it: move it away first"
        }
        Start-Work
        $source = $From
        if (-not $source) { $source = "$RepoUrl/releases/download/v$V" }
        $sums = Join-Path $state.Work 'SHA256SUMS'
        Say "Downloading Fly $V for $Platform ..."
        $at = Join-Source $source 'SHA256SUMS'
        try { Get-Source $at $sums }
        catch { throw "cannot download $at (is $V a release of Fly?): $($_.Exception.Message)" }
        if (-not $haveRelease) {
            $archive = "fly-$V-$Platform.tar.gz"
            $new = Join-Path $state.Work 'new'
            Get-Archive $source $archive $sums $V $new
            if (-not (Test-Path -LiteralPath ([IO.Path]::Combine($new, 'lib', 'fly_runtime_lib.a')) -PathType Leaf)) {
                throw "$archive has no lib/fly_runtime_lib.a: it is not a release of Fly"
            }
            [IO.File]::WriteAllText((Join-Path $new $Marker), "$V`n")
            [void][IO.Directory]::CreateDirectory((Split-Path -Parent $dir))
            Move-Dir $new $dir
        }
        if (-not $haveSysroot) {
            $archive = "fly-$V-sysroot-$Platform.tar.gz"
            $new = Join-Path $state.Work 'sysroot'
            Get-Archive $source $archive $sums $V $new
            if (-not (Test-Path -LiteralPath ([IO.Path]::Combine($new, 'licenses', 'README')) -PathType Leaf)) {
                throw "$archive holds no system files of Fly"
            }
            [IO.File]::WriteAllText((Join-Path $new $Marker), "$V`n")
            Move-Dir $new $sysroot
        }
        Say "Fly $V for $Platform is in $dir."
    }

    # $V installed and current, downloaded only when it is not here
    function Install-Version([string]$V) {
        if (-not (Test-AtLeast $V $OldestVersion)) {
            throw "the installer covers Fly $OldestVersion and later; for $V follow the manual steps on $InstallPage"
        }
        Assert-Current
        $before = Get-CurrentVersion
        $dir = Join-Path (Join-Path $Root 'versions') $V
        if (Test-Ours $V) {
            if ($before -eq $V) {
                Say "Fly $V is already installed and current."
                return
            }
            Switch-To $V
            Say "Fly $V was already installed: it is now the current version."
            return
        }
        if ((Test-Path -LiteralPath $dir) -or (Get-Link $dir)) {
            throw "$dir exists and the installer did not make it: move it away first"
        }
        Get-FlyVersion $V
        Switch-To $V
        Say "Fly $V is installed in $dir and is the current version."
        if ($before) { Say "Fly $before is still installed." }
    }

    function Find-Version {
        $v = ''
        try { $v = [string](Get-WantedVersion) }
        catch { throw "cannot find the latest version of Fly: $($_.Exception.Message)" }
        if (-not (Test-Version $v)) { throw 'cannot find the latest version of Fly' }
        return $v
    }

    function Invoke-Install {
        Assert-Platform
        Start-Work
        $v = Find-Version
        Install-Version $v
        if ($NoModifyPath) {
            Say "PATH was not changed: fly.exe is in $(Join-Path $Root 'current')"
        } else {
            Add-ToPath
        }
        Show-Commands $v
        if ($env:FLYLANG_HOME) {
            Say "Keep FLYLANG_HOME set to $Root, or fly keeps its registry in %USERPROFILE%\.flylang."
        }
        if (-not $NoModifyPath) { Show-OtherFly }
    }

    function Invoke-Upgrade {
        Assert-Platform
        Start-Work
        $v = Find-Version
        $now = Get-CurrentVersion
        if ($now -eq $v) {
            Say "Fly $now is the latest version."
        } elseif ($now -and (Test-AtLeast $now $v)) {
            Say "Fly $now is later than the latest release, ${v}: nothing was changed."
        } else {
            Install-Version $v
            Show-Commands $v
        }
    }

    function Invoke-Use {
        if (-not (Test-Ours $Version)) {
            throw "Fly $Version is not installed (``fly versions`` lists the installed ones). To install it:`n" +
                "  & ([scriptblock]::Create((irm https://flylang.org/install.ps1))) -Version $Version"
        }
        if ((Get-CurrentVersion) -eq $Version) {
            Say "Fly $Version is already the current version."
            return
        }
        Start-Work
        Switch-To $Version
        Say "Fly $Version is now the current version."
        Show-Commands $Version
    }

    function Show-List {
        $now = Get-CurrentVersion
        foreach ($name in @(Get-InstalledVersions)) {
            if ($name -eq $now) { Say "* $name (current)" } else { Say "  $name" }
        }
    }

    # is a program or a library of this directory in use?
    function Test-InUse([string]$Dir) {
        foreach ($f in Get-ChildItem -LiteralPath $Dir -File -Force | Where-Object { '.exe', '.dll' -contains $_.Extension }) {
            try { ([IO.File]::Open($f.FullName, 'Open', 'ReadWrite', 'None')).Close() }
            catch [UnauthorizedAccessException] { if (-not $f.IsReadOnly) { return $true } }
            catch { return $true }
        }
        return $false
    }

    # first out of the way in one step, then deleted (Stop-Work)
    function Remove-Version([string]$V) {
        Move-Dir (Join-Path (Join-Path $Root 'versions') $V) (Join-Path $state.Work "old-$V")
        # the other platforms unpacked for $V (-Platform), if any
        $platforms = Join-Path (Join-Path $Root 'platforms') $V
        if (Test-Path -LiteralPath $platforms) { Move-Dir $platforms (Join-Path $state.Work "platforms-$V") }
        Remove-Empty (Join-Path $Root 'platforms')
    }

    function Uninstall-One {
        if (-not (Test-Ours $Version)) {
            throw "Fly $Version is not installed, or the installer did not install it: nothing was removed"
        }
        if ((Get-CurrentVersion) -eq $Version) {
            throw ("Fly $Version is the current version: choose another one first (``fly use``), " +
                'or remove all of Fly (`fly uninstall --all`)')
        }
        Stop-Registry
        if (Test-InUse (Join-Path (Join-Path $Root 'versions') $Version)) {
            throw "a program of Fly $Version is running: close it first. Nothing was removed"
        }
        Start-Work
        Remove-Version $Version
        Say "Removed Fly $Version."
    }

    function Uninstall-All {
        $versions = @(Get-InstalledVersions)
        $current = Join-Path $Root 'current'
        $onPath = [string](Get-UserPath)
        if ($versions.Count -eq 0 -and -not (Get-CurrentVersion) -and (Remove-PathEntry $onPath $current) -ceq $onPath) {
            throw "there is no Fly made by the installer in ${Root}: nothing was removed"
        }
        Stop-Registry
        Start-Work
        Remove-FromPath
        if (Get-CurrentVersion) { [IO.Directory]::Delete($current, $false) }
        foreach ($v in $versions) {
            Remove-Version $v
            Say "Removed Fly $v."
        }
        $left = @($current)
        $dir = Join-Path $Root 'versions'
        if (Test-Path -LiteralPath $dir) { $left += @(Get-ChildItem -LiteralPath $dir -Force | ForEach-Object { $_.FullName }) }
        foreach ($item in $left) {
            if ((Test-Path -LiteralPath $item) -or (Get-Link $item)) { Warn "$item stays: the installer did not make it" }
        }
        $registry = Join-Path $Root 'registry'
        if (Test-Path -LiteralPath $registry) { Say "The local registry stays in ${registry}: delete it if you do not need it." }
        # what a release up to 0.22 downloaded
        $cache = Join-Path $Root 'cache'
        if (Test-Path -LiteralPath $cache) { Say "The package cache stays in ${cache}: delete it if you do not need it." }
    }

    # -- the command line ---------------------------------------------------------

    if ($Help) { Show-Usage; return }
    $Version = $Version -replace '^v', ''
    if ($Version -and -not (Test-Version $Version)) { throw "'$Version' is not a version of Fly, such as $CommandsVersion" }
    if ($Use -and -not $Version) { throw '-Use needs -Version' }
    if ($Platform -and -not $Version) { throw '-Platform needs -Version' }
    if (-not $From) { $From = [string]$env:FLYLANG_INSTALL_FROM }
    $From = $From.TrimEnd('/', '\')

    $Root = [string]$env:FLYLANG_HOME
    if (-not $Root) {
        if (-not $env:USERPROFILE) { throw 'USERPROFILE is not set' }
        $Root = Join-Path $env:USERPROFILE '.flylang'
    }
    if ($env:FLYLANG_INSTALL_ROOT) {
        # the mark of one version says whether the two are one directory
        $own = [string]$env:FLYLANG_INSTALL_ROOT
        $mark = Get-ChildItem -LiteralPath (Join-Path $own 'versions') -Directory -Force -ErrorAction SilentlyContinue |
            ForEach-Object { "versions\$($_.Name)\$Marker" } |
            Where-Object { Test-Path -LiteralPath (Join-Path $own $_) -PathType Leaf } | Select-Object -First 1
        if (-not $mark -or -not (Test-SameFile (Join-Path $own $mark) ([IO.Path]::Combine($Root, $mark)))) { $Root = $own }
    }
    if ($Root -notmatch '^([A-Za-z]:[\\/]|\\\\)') { throw "FLYLANG_HOME must be an absolute path, not '$Root'" }
    if ($Root.Contains(';')) { throw "PATH cannot hold a directory with ';' in its name: $Root" }
    $Root = [IO.Path]::GetFullPath($Root).TrimEnd('\')

    # 5.1 on an old system offers TLS 1.0 alone; 0 is "what the system chooses"
    $tls = [Net.ServicePointManager]::SecurityProtocol
    if ([int]$tls -ne 0 -and -not ($tls -band [Net.SecurityProtocolType]::Tls12)) {
        [Net.ServicePointManager]::SecurityProtocol = $tls -bor [Net.SecurityProtocolType]::Tls12
    }

    try {
        if ($Uninstall) { if ($Version) { Uninstall-One } else { Uninstall-All } }
        elseif ($Use) { Invoke-Use }
        elseif ($List) { Show-List }
        elseif ($Platform) { Get-PlatformRelease $Version }
        elseif ($Upgrade) { Invoke-Upgrade }
        else { Invoke-Install }
    } finally {
        Stop-Work
    }
}

# One block to the last character: cut anywhere, it does not parse and nothing runs.
# `exit` would close the window of who runs `irm | iex`: only the file exits.
if ($true) {
    & {
        param($Arguments, [bool]$IsFile)
        try {
            Install-FlyLang @Arguments
        } catch {
            if (-not $IsFile) { throw "error: $($_.Exception.Message)" }
            [Console]::Error.WriteLine("error: $($_.Exception.Message)")
            exit 1
        }
        if ($IsFile) { exit 0 }
    } @{
        Version = $Version; Platform = $Platform; NoModifyPath = $NoModifyPath; Uninstall = $Uninstall; From = $From
        Upgrade = $Upgrade; Use = $Use; List = $List; Help = $Help
    } ([bool]$PSCommandPath -and (Split-Path -Leaf $PSCommandPath) -eq 'install.ps1')
}
