#!/usr/bin/env bash
# wait_builds.sh COMMIT - waits for the four build workflows of COMMIT (build-linux,
# build-linux-aarch64, build-windows, build-macos), for the cross builds of
# fly-lang/fly#537, which take each platform's release from its run. Prints key=value
# lines for $GITHUB_OUTPUT, the run and its artifact (the release layout: bin/ + lib/,
# or the top directory of Windows) on each platform:
#
#   linux_run=<id>          linux_artifact=<name>
#   linux_aarch64_run=<id>  linux_aarch64_artifact=<name>
#   windows_run=<id>        windows_artifact=<name>
#   macos_run=<id>          macos_artifact=<name>
#
# A build that fails stops the wait with an error: there is nothing to cross-build.
# The newest run of COMMIT is the one taken, so a run started again is followed.
#
# Needs gh with GH_TOKEN (actions: read) and GITHUB_REPOSITORY. A question that fails is
# asked again.
set -u

COMMIT="${1:?usage: wait_builds.sh <commit>}"
: "${GITHUB_REPOSITORY:?}"
EVERY="${WAIT_EVERY:-60}"
LIMIT="${WAIT_LIMIT:-17400}"        # seconds; the job has timeout-minutes: 300
APPEAR="${WAIT_APPEAR:-900}"        # a build that has not started after this, never will

# newest SYSTEM - "<id> <status> <conclusion>" of the newest run of build-SYSTEM.yml for
# COMMIT, or nothing
newest() {
    gh api "repos/$GITHUB_REPOSITORY/actions/workflows/build-$1.yml/runs?head_sha=$COMMIT&per_page=20" \
        --jq '[.workflow_runs[] | select(.event == "push" or .event == "workflow_dispatch")]
              | sort_by(.created_at) | last // empty | "\(.id) \(.status) \(.conclusion)"' 2> /dev/null
}

# artifact SYSTEM RUN - the name of the release artifact SYSTEM's run left
artifact() {
    gh api "repos/$GITHUB_REPOSITORY/actions/runs/$2/artifacts?per_page=100" \
        --jq "[.artifacts[] | select(.expired | not) | .name
               | select(test(\"^$1-(lean|artifact-.*)\$\"))][0] // empty"
}

for system in linux linux-aarch64 windows macos; do
    while :; do
        line=$(newest "$system")
        set -- $line
        if [ -z "$line" ]; then
            [ "$SECONDS" -lt "$APPEAR" ] || { echo "::error::no build-$system run for $COMMIT" >&2; exit 1; }
        elif [ "$2" = "completed" ]; then
            [ "$3" = "success" ] || { echo "::error::build-$system ($1) ended in $3: nothing to cross-build" >&2; exit 1; }
            break
        fi
        [ "$SECONDS" -lt "$LIMIT" ] || { echo "::error::build-$system is still running after $LIMIT seconds" >&2; exit 1; }
        echo "$(date -u +%H:%M:%S) build-$system: ${2:-not started}" >&2
        sleep "$EVERY"
    done
    name=$(artifact "$system" "$1")
    [ -n "$name" ] || { echo "::error::build-$system ($1) left no release artifact" >&2; exit 1; }
    echo "build-$system: run $1, artifact $name" >&2
    key=$(printf '%s' "$system" | tr - _)
    echo "${key}_run=$1"
    echo "${key}_artifact=$name"
done
