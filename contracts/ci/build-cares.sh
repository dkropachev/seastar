#!/usr/bin/env bash
# Install the common c-ares build once, in the pinned container.
set -euo pipefail
work=$(realpath "$1")
jobs=${JOBS:-4}
cd "$work"

# Use the release in cooking_recipe.cmake. The system version in the
# current toolchain image is outside the project's accepted range.
echo '5f02cc809aac3f6cc5edc1fac6c4423fd5616d7406ce47b904c24adf0ff2cd0f  c-ares.tar.gz' | sha256sum -c -
tar --no-same-owner -xzf c-ares.tar.gz
(
    cd c-ares-1.32.3 || exit 1
    ./configure --prefix="$work/cares" --disable-shared --enable-static || exit 1
    make -j"$jobs" || exit 1
    make install
) > cares.log 2>&1 || { tail -n 40 cares.log; exit 1; }
