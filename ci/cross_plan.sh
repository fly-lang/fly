#!/usr/bin/env bash
# The cross builds of the platforms this run built (fly-lang/fly#537). Reads the name of
# each platform's release artifact, empty when the platform was not built:
#
#   LINUX_X86_64=<name>  LINUX_AARCH64=<name>  WIN_X64=<name>  MACOS_ARM64=<name>
#
# and prints key=value lines for $GITHUB_OUTPUT, one pair host -> target for each two
# platforms built:
#
#   build_posix=<JSON>       the Linux and macOS hosts: [{host, runs-on, artifact, targets}]
#   build_windows=<targets>  what the Windows host builds for, or nothing
#   run_posix=<JSON>         the Linux platforms: [{platform, runs-on, hosts}]
#   run_windows=<hosts>      whose programs Windows runs, or nothing
#
# A host builds for every other platform built but macOS: the SDK of macOS may be used on
# a Mac only, so macOS is a host and never a target. The names are plain words (letters,
# digits, '.', '-', '_'), so the JSON needs no quoting.
set -euo pipefail

for p in "${LINUX_X86_64:-}" "${LINUX_AARCH64:-}" "${WIN_X64:-}" "${MACOS_ARM64:-}"; do
    [[ "$p" =~ ^[A-Za-z0-9._-]*$ ]] || { echo "cross_plan.sh: artifact name '$p'" >&2; exit 1; }
done

declare -A artifact=(
    [linux-x86_64]="${LINUX_X86_64:-}"
    [linux-aarch64]="${LINUX_AARCH64:-}"
    [win-x64]="${WIN_X64:-}"
    [macos-arm64]="${MACOS_ARM64:-}"
)
declare -A runner=(
    [linux-x86_64]=ubuntu-latest
    [linux-aarch64]=ubuntu-24.04-arm
    [macos-arm64]=macos-latest
)
order=(linux-x86_64 linux-aarch64 macos-arm64 win-x64)

built=()
for p in "${order[@]}"; do
    [ -z "${artifact[$p]}" ] || built+=("$p")
done

# others P - the platforms built other than P, macOS left out when FOR_TARGET is set
others() {
    local p out=()
    for p in "${built[@]}"; do
        [ "$p" != "$1" ] || continue
        [ -z "${FOR_TARGET:-}" ] || [ "$p" != "macos-arm64" ] || continue
        out+=("$p")
    done
    echo "${out[*]:-}"
}

build_posix=()
run_posix=()
build_windows=""
run_windows=""
for p in "${built[@]}"; do
    targets=$(FOR_TARGET=1 others "$p")
    hosts=$(others "$p")
    case "$p" in
        win-x64)
            build_windows="$targets"
            run_windows="$hosts"
            ;;
        *)
            if [ -n "$targets" ]; then
                build_posix+=("$(printf '{"host":"%s","runs-on":"%s","artifact":"%s","targets":"%s"}' \
                    "$p" "${runner[$p]}" "${artifact[$p]}" "$targets")")
            fi
            if [ "$p" != "macos-arm64" ] && [ -n "$hosts" ]; then
                run_posix+=("$(printf '{"platform":"%s","runs-on":"%s","hosts":"%s"}' "$p" "${runner[$p]}" "$hosts")")
            fi
            ;;
    esac
done

echo "built: ${built[*]:-nothing}" >&2
# json ITEM... - a JSON array of the items
json() {
    local IFS=,
    echo "[$*]"
}

echo "build_posix=$(json "${build_posix[@]}")"
echo "build_windows=$build_windows"
echo "run_posix=$(json "${run_posix[@]}")"
echo "run_windows=$run_windows"
