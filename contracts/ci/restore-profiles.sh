#!/usr/bin/env bash
# Check every archive against its producing job before extracting any of them.
set -euo pipefail
inputs=$(realpath "$1")
build=$(realpath "$2")
profiles=(c++{23,26}-{debug,dev,release})
for profile in "${profiles[@]}"; do
    job=${profile/c++/cpp}
    digest=$(jq -er --arg job "${job/-/_}" '
        .[$job] | select(.result == "success") | .outputs.sha256
        | select(test("^[a-f0-9]{64}$"))
    ' <<< "$PROFILE_JOBS") || { echo "No verified digest for $profile" >&2; exit 1; }
    archive="$inputs/$profile.tar.gz"
    if [[ ! -s "$archive" ]]; then
        echo "Missing archive for $profile" >&2
        exit 1
    fi
    if [[ $(sha256sum "$archive" | cut -d' ' -f1) != "$digest" ]]; then
        echo "Wrong archive digest for $profile" >&2
        exit 1
    fi
done

for profile in "${profiles[@]}"; do
    # Projection directories are shared, but every file belongs to one profile.
    tar -xzf "$inputs/$profile.tar.gz" --no-same-owner --keep-old-files -C "$build"
    # The verifier also reads library objects that aren't listed in the projection plan.
    objects=$(jq -er --arg prefix "/build/$profile/CMakeFiles/seastar.dir/" '
        .[] | .output | select(startswith($prefix)) | ltrimstr("/build/")
    ' "$build/$profile/compile_commands.json")
    while IFS= read -r object; do
        if [[ ! -s "$build/$object" ]]; then
            echo "Missing compiler output: $object" >&2
            exit 1
        fi
    done <<< "$objects"
done
