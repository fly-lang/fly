#!/usr/bin/env bash
# Finds the CI build a release can publish as it is, instead of building the same sources
# again. Prints key=value lines for $GITHUB_OUTPUT:
#
#   reuse=true  linux_run=<id>  linux_aarch64_run=<id>  windows_run=<id>  macos_run=<id>
#   reuse=false                         (release.yml then builds the four platforms)
#
# The four ids are the same run of build.yml, the version commit's (build_platforms.sh
# turns every platform and the cross builds on there). It qualifies when all of this holds:
#   - it ran on a commit with EXACTLY the files of HEAD: HEAD itself, or the branch a
#     merge commit brought in, when the merge changed nothing;
#   - it was a push to a release/* branch of this repository, and the whole run is
#     green: suites, fixpoint, reproducibility, cross builds;
#   - it ran the cross builds of the four platforms (the three jobs that run the
#     programs: Linux x86_64, Linux aarch64, Windows);
#   - it left the lean artifact (<system>-lean, see build_flavor.sh) of each of the four
#     platforms, not expired.
#
# Needs gh with GH_TOKEN, GITHUB_REPOSITORY, and a checkout with HEAD's parents
# (fetch-depth: 2).
set -euo pipefail
cd "$(dirname "${BASH_SOURCE[0]}")/.."

: "${GITHUB_REPOSITORY:?}"

# run_of <commit> - the id of a run of build.yml that qualifies, or nothing.
run_of() {
    local commit="$1" run lean cross
    local runs="repos/$GITHUB_REPOSITORY/actions/workflows/build.yml/runs"
    for run in $(gh api "$runs?head_sha=$commit&event=push&status=success&per_page=50" \
        --jq '.workflow_runs[] | select(.head_branch | startswith("release/")) | .id'); do
        lean=$(gh api "repos/$GITHUB_REPOSITORY/actions/runs/$run/artifacts?per_page=100" \
            --jq '[.artifacts[] | select(.expired | not) | .name
                   | select(. == "linux-lean" or . == "linux-aarch64-lean" or
                            . == "windows-lean" or . == "macos-lean")] | unique | length')
        cross=$(gh api "repos/$GITHUB_REPOSITORY/actions/runs/$run/jobs?per_page=100" \
            --jq '[.jobs[] | select((.name | startswith("cross / run-")) and .conclusion == "success")] | length')
        echo "run $run: $lean of 4 lean artifacts, $cross of 3 cross runs" >&2
        if [ "$lean" -eq 4 ] && [ "$cross" -eq 3 ]; then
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
    run=$(run_of "$commit") || run=""
    echo "$ref ($commit): build run ${run:-none}" >&2
    if [ -n "$run" ]; then
        echo "reuse=true"
        echo "linux_run=$run"
        echo "linux_aarch64_run=$run"
        echo "windows_run=$run"
        echo "macos_run=$run"
        exit 0
    fi
done

echo "no green build run of these files with the four platforms and the cross builds: building again" >&2
echo "reuse=false"
