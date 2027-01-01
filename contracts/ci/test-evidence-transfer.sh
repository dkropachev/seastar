#!/usr/bin/env bash
# Use the two real archives to check both levels of the transfer.
set -euo pipefail
inputs=$(realpath "$1")
scratch=$(mktemp -d)
trap 'rm -rf "$scratch"' EXIT

reject() {
    if bash "$(dirname "$0")/restore-evidence.sh" "$scratch" "$scratch/out" >"$scratch/log" 2>&1; then
        echo "Unexpected success for $1" >&2
        exit 1
    fi
    grep -Fq "Missing or changed evidence: $scratch/$2" "$scratch/log" || { cat "$scratch/log" >&2; exit 1; }
    echo "Rejected $1"
}

ln -s "$inputs/scoped.tar.gz" "$scratch/"
reject "an omitted projection archive" projections.tar.gz
ln -s "$inputs/projections.tar.gz" "$scratch/"
SCOPED_ARCHIVE=$PROJECTION_ARCHIVE reject "a changed archive digest" scoped.tar.gz
test ! -e "$scratch/out"
SCOPED_PIN=$PROJECTION_PIN reject "a valid archive with the wrong snapshot pin" out/scoped-evidence.json
