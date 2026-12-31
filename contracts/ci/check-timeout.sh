#!/usr/bin/env bash
# Keep the environment assumptions and their counterexamples executable.
set -euo pipefail
contracts=$(realpath "$1")
source_dir=$(realpath "$2")
output=$(realpath "$3")
model=contracts/with-timeout.json
"$contracts" --root "$source_dir" --container never protocol "$model" > "$output/timeout.json"
jq -e '
  .scope == "model-only" and .passed and .unreachable == []
  and (.claims | keys == ["cleanup","continuation","expiry","local"])
  and all(.claims[]; .outcome == "conditional")
  and .claims.local.assumptions == ["timer-service"]
  and .claims.continuation.assumptions == []
  and .claims.cleanup.assumptions == ["late-settlement"]
  and .claims.expiry.assumptions == ["late-settlement"]
' "$output/timeout.json" >/dev/null

# Same graph, stronger claims. Neither a scheduler nor a remote operation
# has an unconditional bound. Both remote histories look identical locally.
jq '.claims += [
  (.claims[] | select(.name=="local") | .name="starved" | .services=[]),
  (.claims[] | select(.name=="local") | .name="bounded" | .deadline=100),
  (.claims[] | select(.name=="cleanup") | .name="silent" | .services=[]),
  {"name":"no-effect","kind":"knowledge","report":[3],"truth":[3,9],"hidden":["commit"]},
  {"name":"committed","kind":"knowledge","report":[4],"truth":[4],"hidden":["commit"]}
]' "$source_dir/$model" > "$output/overclaims.json"
status=0
"$contracts" --root "$output" --container never protocol overclaims.json > "$output/counterexamples.json" || status=$?
test "$status" = 1
jq -e '
  def paired:
    (.traces | map(map(.event)) | sort) ==
        [["arm","commit","timer"],["arm","timer"]];
  .scope == "model-only" and .passed == false and
  (.claims |
    all(.starved,.silent,.bounded,.committed,.["no-effect"]; .outcome == "violated")
    and .starved.traces[0][-1].event == "wait"
    and .silent.traces[0][-1].event == "wait"
    and .bounded.assumptions == ["timer-service"]
    and .bounded.traces[0][-1].event == "wait"
    and (.bounded.diagnostic | startswith("unbounded cost"))
    and (.committed | paired) and (.["no-effect"] | paired))
' "$output/counterexamples.json" >/dev/null
