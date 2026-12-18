#!/usr/bin/env bash
# watch_macos.sh - the time limit of the std suites on macOS, from another machine
# (fly-lang/fly#506).
#
# `timeout-minutes` of a step is applied by the agent on the machine: when the runner is
# lost nobody applies it, and GitHub closes the job after about 47 minutes. This script
# runs in a job of its own and asks GitHub, every 30 seconds, which step of build-macos is
# running. A std step that runs past the limit has outlived its own timeout-minutes, so
# the machine is lost: the run is cancelled, and can be started again.
#
# Needs gh with GH_TOKEN (actions: write), GITHUB_REPOSITORY, GITHUB_RUN_ID and
# GITHUB_RUN_ATTEMPT. A question that fails is asked again.
set -u

LIMIT="${WATCH_LIMIT:-720}"         # seconds; the steps have timeout-minutes: 10
EVERY="${WATCH_EVERY:-30}"
run="repos/$GITHUB_REPOSITORY/actions/runs/$GITHUB_RUN_ID"

# Called by build.yml or release.yml, the job is named "<caller job> / build-macos".
running='[.jobs[] | select(.name | endswith("build-macos"))][0]
    | if . == null then "no job"
      elif .status == "completed" then "completed"
      else ([.steps[]? | select(.status == "in_progress") | .name][0] // "waiting") end'

step=""
since=0
while [ "$SECONDS" -lt 6600 ]; do
    now=$(gh api "$run/attempts/${GITHUB_RUN_ATTEMPT:-1}/jobs?per_page=100" --jq "$running") || now="$step"
    if [ "$now" != "$step" ]; then
        echo "$(date -u +%H:%M:%S) $now"
        step="$now"
        since=$SECONDS
    fi
    case "$step" in
        completed) exit 0 ;;
        # this attempt does not run build-macos
        "no job") [ $((SECONDS - since)) -lt 300 ] || exit 0 ;;
        *", std" | "Test std")
            if [ $((SECONDS - since)) -ge "$LIMIT" ]; then
                echo "::error::macOS runner lost: '$step' has been running for $LIMIT seconds. The check 'macOS std, stage …' of this commit names the suite that was running. Start the run again: gh run rerun $GITHUB_RUN_ID --failed"
                sleep 5
                # force-cancel does not wait for the lost machine to answer
                gh api -X POST "$run/force-cancel" || gh api -X POST "$run/cancel"
                exit 1
            fi ;;
    esac
    sleep "$EVERY"
done
echo "build-macos is still there after 110 minutes: not watched any more"
