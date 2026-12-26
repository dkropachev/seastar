# Whole-library annotation coverage integration

This experiment descends from synchronized Seastar
`ae7e346cdbf94d3419bd960a61cb07619673160f`. The `c++23-dev` whole-library
inventory and initial pending backlog are complete and committed; the remaining
five profiles (`c++23-debug`, `c++23-release`, `c++26-dev`, `c++26-debug`,
`c++26-release`) remain explicitly `unexamined`, and no whole-library proof
result is claimed (`proof_status: unproved`).

Use the pinned image:

```
scylladb/scylla-toolchain@sha256:14a537cf3815cfa5147ee780356d31b2dc0c3298a3a20089b88d746d4b66d299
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
for Debug and Release, retaining its actual target properties. All six profiles
now have 173 genuine header-check compile contexts. Generated HTTP parsers and
protobuf dependencies are built with two jobs. After those builds, the recipe
writes include-only probes at the helper-declared generated source paths. The
helper normally copies header bodies; that would lose their original source
locations. These probes include the original headers instead, with probe/header
hashes and compile-context provenance in `header-probes.json`. Inventory verifies
the exact probe bytes before parsing; subsequent wrapper regeneration is a
failure requiring reconfiguration. Configuration commands, statuses and original database byte hashes are
in `build/coverage/configure-report.json`; individual logs, CMake caches and
original compilation databases remain beside their configurations.

The eventual inventory command is:

```sh
LIBCLANG_LIBRARY=/usr/local/lib64/libclang.so \
  python3 contracts/coverage/inventory.py /environment
```

It retains the original databases and selects only `seastar` and
`checkheaders-seastar` contexts, recording every selection/exclusion in
`selection.json`. Testing-support targets do not alter library visibility;
`include/seastar/testing` and `src/testing` are explicit test exclusions.
Generated wrapper sources remain excluded from annotation requirements, while
included first-party headers must be traversed at their actual source locations.
The initial extracted report scope remains explicitly unexamined until source
and header observation has been audited. Other optional feature configurations
and non-Linux/non-x86-64 platforms remain unexamined.

Each run publishes an atomic `build/coverage/current-run.json` pointer/status
and separate immutable run outputs under `build/coverage/runs/`. A running or
incomplete report is not successful inventory evidence. Original databases,
selection decisions and earlier reports are retained. Use an externally bounded
durable service for the full six-profile sweep; killing an interactive agent
must not silently cancel it.

Current checkpoint: all six configurations (`c++23`/`c++26` ×
`dev`/`debug`/`release`) and their generated dependencies configure cleanly
(`287`/`279` contexts, `173` include-only header probes each). The complete
272-context `c++23-dev` Clang 22.1.8 durable inventory (`8,967` canonical
first-party functions across `316` adjacent `*.contracts.hpp` sidecars: `6`
reviewed `ready` contracts in `gate.hh` and `scheduling.hh` plus `8,961`
explicit `pending` backlog entries) passed `AnnotationSession.lint()`,
`AnnotationSession.check()`, and `validate_session_receipt()` with zero
diagnostics (`1,090` raw guarded captures, `2` operations). The resulting
schema-1 baseline is committed at `contracts/coverage/initial-backlog.json`
(fingerprint `260b258e8c1886624fb10a4faf8ba04763e0a9a8c4b466871b0767af18a1184f`)
alongside `contracts/ci/contexts.json`.

Generated reports stay under `build`; Seastar sidecars and the reviewed backlog
belong in this fork, while reusable policy tooling lives in `cpp-contracts`.
Run `python3 contracts/run_tests.py --toolkit /path/to/cpp-contracts -v` to
validate the recipe tests and live baseline/context invariants.
