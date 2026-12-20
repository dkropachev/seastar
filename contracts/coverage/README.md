# Whole-library annotation coverage integration

This experiment starts at synchronized Seastar `ae7e346cdbf94d3419bd960a61cb07619673160f`.
It is incomplete. No whole-library annotation or proof result is claimed.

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
disabled. Generated HTTP parsers and protobuf dependencies are built with two
jobs. Configuration commands, statuses and original database byte hashes are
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

Current checkpoint: all six configurations and their generated dependencies
succeeded. A configured `src/core/alien.cc` extraction exposed a conflicting
canonical generic-lambda signature in `seastar::internal::do_with_impl`; the
inventory implementation owns that correction. Explicit excluded-wrapper TU
parsing is also pending in the inventory API. No initial pending baseline has
been created, because a partial or failed inventory cannot establish one.

Before bootstrap, integrate and retain the separately reviewed gate sidecar and
its ready clauses. Its bindings need a reviewed update to actual configured
translation-unit inputs; regenerating that file would lose the existing work.
Generated reports stay under `build`; Seastar sidecars and the reviewed backlog
belong in this fork, while reusable policy tooling lives in `cpp-contracts`.
