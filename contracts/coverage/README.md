# Whole-library annotation coverage integration

This experiment descends from synchronized Seastar
`ae7e346cdbf94d3419bd960a61cb07619673160f`. All six declared Linux x86-64
profiles (`c++23-dev`, `c++23-debug`, `c++23-release`, `c++26-dev`,
`c++26-debug`, `c++26-release`) are inventoried with zero unobserved
first-party headers (`unobserved_source_files == []`, `unexamined_profiles == []`)
and zero pending annotations across `323` adjacent `*.contracts.hpp` sidecars.
Unexamined optional build dimensions (DPDK, non-Linux, non-x86-64, and other
optional configurations) remain explicitly unexamined, and no whole-library proof
result is claimed (`proof_status: unproved`).

Use the pinned image:

```
ghcr.io/dkropachev/cpp-contracts-toolchain@sha256:837b23221169fbffd84c8c29adf4ec374090e17b3dd61e51107cfe8e29ff8c9e
```

Mount this checkout at `/source` and the cpp-contracts environment at
`/environment`. Git worktrees also need their common Git directory mounted at
its absolute path. The installed c-ares 1.34.8 is rejected by this Seastar
revision; the revision's cooking recipe pins accepted c-ares 1.32.3. Prepare it
without bypassing the version check:

```sh
CMAKE_BUILD_PARALLEL_LEVEL=2 python3 configure.py --mode dev \
  --build-root build/coverage-cxx23 --compiler clang++ --c-compiler clang \
  --compiler-cache none --c++-standard 23 --compile-commands-json \
  --disable-dpdk --without-tests --without-demos --without-apps --cook c-ares
python3 contracts/coverage/configure.py
```

The second command configures six separate CMake build directories for
C++23/C++26 and Dev/Debug/RelWithDebInfo on Linux x86-64-v3, with DPDK explicitly
disabled. The deferred `header-checks.cmake` hook invokes Seastar's own header helper
for Debug and Release (retaining its actual target properties) and appends the
five public first-party headers omitted from `seastar`'s CMake `SOURCES`
(`include/seastar/core/when_any.hh`, `include/seastar/coroutine/maybe_yield.hh`,
`include/seastar/coroutine/parallel_for_each.hh`,
`include/seastar/coroutine/try_future.hh`,
`include/seastar/util/memory-data-sink.hh`) to `checkheaders-seastar`. All six
profiles now have 178 genuine header-check compile contexts (277 selected
library + header contexts total). Generated HTTP parsers and
protobuf dependencies are built with two jobs. After those builds, the recipe
writes include-only probes at the helper-declared generated source paths. The
helper normally copies header bodies; that would lose their original source
locations. These probes include the original headers instead, with probe/header
hashes and compile-context provenance in `header-probes.json`. Inventory verifies
the exact probe bytes before parsing; subsequent wrapper regeneration is a
failure requiring reconfiguration. Configuration commands, statuses and original database byte hashes are
in `build/coverage/configure-report.json`; individual logs, CMake caches and
original compilation databases remain beside their configurations.

The durable multi-profile inventory command is:

```sh
LIBCLANG_LIBRARY=/usr/local/lib64/libclang.so \
  python3 contracts/coverage/inventory.py /environment --jobs 2
```

It retains the original databases, selects only `seastar` and
`checkheaders-seastar` contexts (recording every selection/exclusion in
`selection.json`), and writes disk-backed `inventory_durable` SQLite stores
under `build/coverage/runs/`. Testing-support targets do not alter library
visibility; `include/seastar/testing` and `src/testing` are explicit test
exclusions. Generated wrapper sources remain excluded from annotation
requirements, while included first-party headers must be traversed at their
actual source locations. Other optional feature configurations (including DPDK)
and non-Linux/non-x86-64 platforms remain explicitly unexamined.

Each run publishes an atomic `build/coverage/current-run.json` pointer/status
and separate immutable run outputs under `build/coverage/runs/`. A running or
incomplete report is not successful inventory evidence. Original databases,
selection decisions and earlier reports are retained.

Current checkpoint: all six declared Linux x86-64 configurations
(`c++23`/`c++26` × `dev`/`debug`/`release`) and their generated dependencies
configure cleanly (`292`/`284` total contexts, `277` selected library/header
contexts, `178` include-only header probes each). All six durable Clang 22.1.8
inventories (`9,010` functions in `c++23-dev`/`c++26-dev`, `8,852` in
`c++23-debug`/`c++26-debug`, `9,006` in `c++23-release`/`c++26-release`;
`53,736` total profile-function entries across `9,025` unique canonical IDs and
`323` adjacent `*.contracts.hpp` sidecars, `9,069` sidecar blocks including 44
disjoint profile-scoped multi-variant functions and 15 Debug-only functions;
`0` unobserved source files across all 6 profiles, `0` pending) passed
`AnnotationSession` over `CombinedDurableInventory` (`bootstrap`, `check`, and
`validate_session_receipt()` with `0` diagnostics, `8,322` raw guarded captures,
`2` operations, `proof_status: unproved`). The resulting schema-1 baseline is
committed at `contracts/coverage/initial-backlog.json` (fingerprint
`8dd823b484d322f5a002d590d840d894d3a45f17e24f24f0efb378ae3dcc4f81`) alongside
the 6-profile `contracts/ci/contexts.json`.

Generated reports stay under `build`; Seastar sidecars and the reviewed backlog
belong in this fork, while reusable policy tooling lives in `cpp-contracts`.
Run `python3 contracts/run_tests.py --toolkit /path/to/cpp-contracts -v` to
validate the recipe tests and live baseline/context invariants.
