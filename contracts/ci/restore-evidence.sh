#!/usr/bin/env bash
# Both the archive digests and the snapshot pins come from the producing jobs.
set -euo pipefail
inputs=$(realpath "$1")
out=$2

check_digest() {
    local path=$1 expected=$2
    if [[ ! $expected =~ ^[0-9a-f]{64}$ || ! -s $path || $(sha256sum "$path" | cut -d' ' -f1) != "$expected" ]]; then
        echo "Missing or changed evidence: $path" >&2
        exit 1
    fi
}

check_digest "$inputs/projections.tar.gz" "$PROJECTION_ARCHIVE"
check_digest "$inputs/scoped.tar.gz" "$SCOPED_ARCHIVE"
mkdir "$out"
tar -xzf "$inputs/scoped.tar.gz" --no-same-owner --keep-old-files -C "$out"
check_digest "$out/scoped-evidence.json" "$SCOPED_PIN"
tar -xzf "$inputs/projections.tar.gz" --no-same-owner --keep-old-files -C "$out"
check_digest "$out/production-evidence.json" "$PROJECTION_PIN"
