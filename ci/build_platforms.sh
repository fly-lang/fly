#!/usr/bin/env bash
# Which platforms does this run of the Build workflow build, and does it run the cross
# builds? Prints key=value lines for $GITHUB_OUTPUT:
#
#   linux-x86_64=true|false  win-x64=...  macos-arm64=...  linux-aarch64=...  cross=...
#   release=true|false       (the version commit of a release: everything is on)
#
#   build_platforms.sh <event> [<linux-x86_64> <win-x64> <macos-arm64> <linux-aarch64> <cross>]
#
# A manual run (workflow_dispatch) builds what its boxes say. A push has no boxes: it
# builds Linux x86_64 and Windows, the defaults, unless it is the version commit of a
# release (see build_flavor.sh). That commit builds the four platforms lean and runs the
# cross builds, so release.yml finds every file it publishes already built and tested
# (find_release_build.sh). When the tags cannot be read the push is not taken for the
# version commit: release.yml then builds by itself.
set -euo pipefail
cd "$(dirname "${BASH_SOURCE[0]}")/.."

event="${1:?usage: build_platforms.sh <event> [linux-x86_64 win-x64 macos-arm64 linux-aarch64 cross]}"
shift

names=(linux-x86_64 win-x64 macos-arm64 linux-aarch64 cross)
defaults=(true true false false false)
release=false

if [ "$event" = "workflow_dispatch" ]; then
    values=("$@")
    [ "${#values[@]}" -eq 5 ] || { echo "build_platforms.sh: a manual run gives the five boxes" >&2; exit 1; }
elif [ "$(bash ./ci/build_flavor.sh "$event")" = "0" ]; then
    release=true
    values=(true true true true true)
else
    values=("${defaults[@]}")
fi

for i in "${!names[@]}"; do
    case "${values[$i]}" in
        true | false) echo "${names[$i]}=${values[$i]}" ;;
        *) echo "build_platforms.sh: ${names[$i]}='${values[$i]}', not true or false" >&2; exit 1 ;;
    esac
done
echo "release=$release"
