#!/usr/bin/env bash
# trace_std.sh <label> <command> [args] - runs the std suites and, while they run, writes
# on GitHub which one is running: a machine that is lost leaves no log
# (fly-lang/fly#506).
#
# The trace is a check of this commit named <label>. It is created completed and neutral,
# so one that is never updated again holds nothing up; its title is the suite that is
# running, its text the last lines of the log. Every 3 seconds, only when the log moved.
#
# Needs gh, with GH_TOKEN (checks: write), GITHUB_REPOSITORY and GITHUB_SHA. The command
# does not get the token. Without it, or when GitHub does not answer, the command runs
# all the same: its exit code is this script's.
set -u
cd "$(dirname "${BASH_SOURCE[0]}")/.."

label="${1:?usage: trace_std.sh <label> <command> [args]}"
shift
token="${GH_TOKEN:-}"
unset GH_TOKEN
[ -n "$token" ] || exec "$@"

log=.fly/bootstrap/test/_std_oneshot.log        # what test_std.sh writes
text=.fly/bootstrap/test/_std_trace.txt
checks="repos/$GITHUB_REPOSITORY/check-runs"
mkdir -p .fly/bootstrap/test
rm -f "$log"

# state - one line: what the log says is happening.
state() {
    local last
    last=$(grep -a '^suite ' "$log" 2>/dev/null | tail -n 1)
    case "$last" in
        "") echo "compiling the suites" ;;
        *:*) echo "after ${last#suite }" ;;
        *) echo "running ${last#suite }" ;;
    esac
}

# report <title> - the first call creates the check, the others update it.
check=""
report() {
    { echo '```'; tail -n 20 "$log" 2>/dev/null | cut -c1-200; echo '```'; } > "$text"
    set -- -f "output[title]=$1" -f "output[summary]=$(date -u +%H:%M:%S) UTC, attempt ${GITHUB_RUN_ATTEMPT:-1}" \
        -F "output[text]=@$text"
    if [ -z "$check" ]; then
        check=$(GH_TOKEN="$token" gh api "$checks" -f name="$label" -f head_sha="$GITHUB_SHA" \
            -f status=completed -f conclusion=neutral "$@" --jq .id 2>/dev/null) || check=""
    else
        GH_TOKEN="$token" gh api -X PATCH "$checks/$check" "$@" > /dev/null 2>&1
    fi
}

follow() {
    local size old="none"
    while :; do
        size=$(wc -c 2>/dev/null < "$log")
        if [ "$size" != "$old" ]; then
            old="$size"
            report "$(state)"
        fi
        # the command is over (or this shell was killed): the last report is sent
        [ ! -e "$text.done" ] && kill -0 "$$" 2>/dev/null || { report "ended, $(state)"; return; }
        sleep 3
    done
}

rm -f "$text.done"
follow < /dev/null > /dev/null 2>&1 &
follower=$!
"$@"
rc=$?
touch "$text.done"
# Up to 10 seconds for the last report; a call that hangs does not hold the step.
for _ in 1 2 3 4 5 6 7 8 9 10; do
    kill -0 "$follower" 2>/dev/null || break
    sleep 1
done
kill "$follower" 2>/dev/null
exit "$rc"
