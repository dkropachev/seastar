#!/usr/bin/env bash
# Run in the pinned image with a full Seastar checkout and the two pinned kernels.
set -euo pipefail
root=$(realpath "$1")
reports=$(realpath "$2")
base=ec732a9154f268e27897e586fee48c9b0c0fce44
header=include/seastar/websocket/parser.hh
tmp=$(mktemp -d)
trap 'rm -rf "$tmp"' EXIT

# Extract the actual pre-fix headers. Both probes use the same independent
# decision rule and sidecar. Offsets of unrelated methods differ between trees.
git -C "$root" archive "$base" include | tar -xC "$tmp"
mkdir -p "$tmp/contracts"
cp "$root/contracts.toml" "$tmp/"
cp "$root/contracts/cpp-project.toml" "$tmp/contracts/"
cp -R "$root/contracts/pilots" "$tmp/contracts/"
cp "$root/$header.contracts.hpp" "$tmp/$header.contracts.hpp"
jq -e '[.[] | select(.field == "opcode" and .bits == 4)] | select(length == 1)' \
    "$root/contracts/decisions.json" > "$tmp/contracts/decisions.json"

probe() {
    contracts --root "$1" --container never cpp decisions --profile "$profile" --format json
}
for profile in c++{23,26}-{debug,dev,release}; do
out="$reports/pong/$profile"
mkdir -p "$out"
rc=0
probe "$tmp" > "$out/pong-before.json" || rc=$?
test "$rc" = 1
probe "$root" > "$out/pong-after.json"
jq -se --slurpfile rules "$tmp/contracts/decisions.json" \
    --arg before "$(sha256sum "$tmp/$header" | cut -d' ' -f1)" \
    --arg after "$(sha256sum "$root/$header" | cut -d' ' -f1)" \
    --arg sidecar "$(sha256sum "$root/$header.contracts.hpp" | cut -d' ' -f1)" '
    $rules[0][0] as $rule |
    map(.checks[$rule.target_id]) as [$old, $new] |
    length == 2 and $before != $after
    and $old.binding.source_sha256 == $before and $new.binding.source_sha256 == $after
    and all($old, $new; .binding.sidecar_sha256 == $sidecar
        and .check.rule == $rule and .check.cases == 16)
    and $old.status == "violated"
    and $old.check.counterexamples == [{
        input: 10, expected: true, implementation: false, precondition: true,
        permits_false: false, permits_true: true
    }]
    and $new.status == "conditional" and $new.check.counterexamples == []
    and ($new.antt_receipt | .verdict == "passed" and .dual_kernel.terminal_passed
        and .dual_kernel.axioms_none_count == 64 and .elaboration.declarations_with_holes == 0
        and .allow_axioms_used == false and .allow_holes_used == false)
' "$out/pong-before.json" "$out/pong-after.json" >/dev/null
echo "$profile PONG passed"
done
