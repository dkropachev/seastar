#!/usr/bin/env bash
# Publish only a fresh, measured preparation from this checkout.
set -euo pipefail
stage=$1
out=$(realpath "$2")
archive=$(realpath "$3")/$stage.tar.gz
snapshot=$4
cd "$out"

case "$stage" in
    projections) files=(production-evidence.json backend/projection-*/project) ;;
    scoped) files=(scoped-evidence.json) ;;
    *) echo "Unknown preparation stage $stage" >&2; exit 1 ;;
esac
test "$(sha256sum "${files[0]}" | cut -d' ' -f1)" = "$snapshot"

# Keep the retained Rattle inputs and checked artifacts. Never transfer Bazel scratch.
tar -I 'gzip -1' -cf "$archive" "${files[@]}"
echo "snapshot=$snapshot"
echo "archive=$(sha256sum "$archive" | cut -d' ' -f1)"
