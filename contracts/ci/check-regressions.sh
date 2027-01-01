#!/usr/bin/env bash
# Run inside the pinned toolchain with build directories mounted at /build.
set -euo pipefail
root=$(realpath "$1")
build=$(realpath "$2")
out=$(realpath -m "$3")
base=ec732a9154f268e27897e586fee48c9b0c0fce44
before=$(mktemp -d)
trap 'rm -rf "$before"' EXIT
git -C "$root" archive "$base" include src apps | tar -xC "$before"

compare() {
    local profile=$1 id=$2 dir="$out/$1/$2"
    mkdir -p "$dir"
    seastar-regression "$before" "$build/$profile" before "$id" >"$dir/before.json"
    seastar-regression "$root" "$build/$profile" after "$id" >"$dir/after.json"
    if [[ "$id" == 3472 && "$profile" == *-debug ]]; then
        jq -se 'length == 2 and all(.[];
            .id == "3472" and .status == "not-compiled"
            and .binding.reason == "SEASTAR_DEFAULT_ALLOCATOR" and (has("receipt") | not))' \
            "$dir/before.json" "$dir/after.json" >/dev/null
        echo "$profile $id not compiled (default allocator)"
        return
    fi
    jq -se --arg id "$id" '
        length == 2 and (.[0] as $old | .[1] as $new |
        all(.[]; .id == $id and .scope == "local" and .unconditional_proved == false
            and .progress.discharged_by_safety == false and (.operations|length) > 0)
        and $old.status == "violated" and $new.status == "conditional"
        and $old.binding.source == $new.binding.source
        and $old.binding.selector == $new.binding.selector
        and $old.binding.definition_sha256 != $new.binding.definition_sha256
        and $old.condition.clause_text == $new.condition.clause_text
        and $old.replay_input == $new.replay_input
        and ($new.receipt | .verdict == "passed" and .dual_kernel.terminal_passed
            and .allow_holes_used == false and .allow_axioms_used == false
            and .elaboration.declarations_with_holes == 0
            and .dual_kernel.axioms_none_count > 0
            and .dual_kernel.axioms_none_count == (.dual_kernel.shown_theorems|length)))
    ' "$dir/before.json" "$dir/after.json" >/dev/null
    echo "$profile $id passed"
}

requested=$4
[[ $requested =~ ^c[+][+](23|26)-(debug|dev|release)$ ]] || exit 1
for profile in c++{23,26}-{debug,dev,release}; do
    [[ $profile == "$requested" ]] || continue
    running=0
    for id in 4072 4007 4006 4005 4004 4003 4002 3918 3916 3914 3913 3912 3910 3529 3472; do
        compare "$profile" "$id" &
        ((++running))
        if ((running >= 3)); then
            wait -n
            running=$((running-1))
        fi
    done
    while ((running)); do
        wait -n
        running=$((running-1))
    done
done
