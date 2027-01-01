#!/usr/bin/env bash
# Exercise the same restore path with this run's archives and compilation database.
set -euo pipefail
inputs=$(realpath "$1")
build=$(realpath "$2")
scratch=$(mktemp -d)
trap 'rm -rf "$scratch"' EXIT
mkdir "$scratch/build"

reject() {
    if bash "$(dirname "$0")/restore-profiles.sh" "$scratch" "$scratch/build" >"$scratch/log" 2>&1; then
        echo "Unexpected success for $1" >&2
        exit 1
    fi
    grep -Fq "$2" "$scratch/log" || { cat "$scratch/log" >&2; exit 1; }
    echo "Rejected $1"
}

# Leave the first archive out, then supply a different valid profile under its name.
for archive in "$inputs"/*.tar.gz; do
    [[ ${archive##*/} == c++23-debug.tar.gz ]] || ln -s "$archive" "$scratch/"
done
reject "an omitted profile" "Missing archive for c++23-debug"
ln -s "$inputs/c++26-debug.tar.gz" "$scratch/c++23-debug.tar.gz"
reject "a profile with the wrong digest" "Wrong archive digest for c++23-debug"
rm "$scratch/c++23-debug.tar.gz"

# A valid digest alone does not guarantee that the compiler outputs were included.
archive="$scratch/c++23-debug.tar.gz"
tar -czf "$archive" -C "$build" c++23-debug/compile_commands.json
digest=$(sha256sum "$archive" | cut -d' ' -f1)
PROFILE_JOBS=$(jq --arg digest "$digest" '.cpp23_debug.outputs.sha256 = $digest' <<< "$PROFILE_JOBS")
reject "a database without the library objects" "Missing compiler output"
