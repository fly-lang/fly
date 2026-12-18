#!/usr/bin/env bash
# Finds the CI builds a release can publish as they are, instead of building the same
# sources again. Prints key=value lines for $GITHUB_OUTPUT:
#
#   reuse=true  linux_run=<id>  linux_aarch64_run=<id>  windows_run=<id>  macos_run=<id>
#   reuse=false                         (release.yml then builds the four platforms)
#
# A build qualifies when all of this holds, on each of the four platforms:
#   - it ran on a commit with EXACTLY the files of HEAD: HEAD itself, or the branch a
#     merge commit brought in, when the merge changed nothing;
#   - it was a push to a release/* branch of this repository, and the whole run is
#     green: suites, fixpoint, reproducibility;
#   - it left a lean artifact (<system>-lean, see build_flavor.sh) that has not expired.
#
# Needs gh with GH_TOKEN, GITHUB_REPOSITORY, and a checkout with HEAD's parents
# (fetch-depth: 2).
set -euo pipefail
cd "$(dirname "${BASH_SOURCE[0]}")/.."

: "${GITHUB_REPOSITORY:?}"

# run_of <system> <commit> - the id of a build that qualifies, or nothing.
run_of() {
    local system="$1" commit="$2" run lean
    local runs="repos/$GITHUB_REPOSITORY/actions/workflows/build-$system.yml/runs"
    for run in $(gh api "$runs?head_sha=$commit&event=push&status=success&per_page=50" \
        --jq '.workflow_runs[] | select(.head_branch | startswith("release/")) | .id'); do
        lean=$(gh api "repos/$GITHUB_REPOSITORY/actions/runs/$run/artifacts?name=$system-lean" \
            --jq '[.artifacts[] | select(.expired | not)] | length')
        if [ "$lean" -gt 0 ]; then
            echo "$run"
            return 0
        fi
    done
}

tree=$(git rev-parse 'HEAD^{tree}')
for ref in HEAD 'HEAD^2'; do
    commit=$(git rev-parse --verify --quiet "$ref^{commit}") || continue
    if [ "$(git rev-parse "$commit^{tree}")" != "$tree" ]; then
        echo "$ref ($commit): other files than HEAD, not used" >&2
        continue
    fi
    # A failed query counts as "no build found": building again is always right.
    linux=$(run_of linux "$commit") || linux=""
    windows=$(run_of windows "$commit") || windows=""
    macos=$(run_of macos "$commit") || macos=""
    arm=$(run_of linux-aarch64 "$commit") || arm=""
    echo "$ref ($commit): linux=${linux:-none} linux-aarch64=${arm:-none} windows=${windows:-none} macos=${macos:-none}" >&2
    if [ -n "$linux" ] && [ -n "$arm" ] && [ -n "$windows" ] && [ -n "$macos" ]; then
        echo "reuse=true"
        echo "linux_run=$linux"
        echo "linux_aarch64_run=$arm"
        echo "windows_run=$windows"
        echo "macos_run=$macos"
        exit 0
    fi
done

echo "no tested lean build of these files on all four platforms: building again" >&2
echo "reuse=false"
