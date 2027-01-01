# Seastar source regressions

These contracts check specific operations in the implementation. They grant
no whole-function, binary preservation, progress or coverage credit.

CI checks out Seastar as `source` and the verifier revision from
`contracts/verifier.rev` as the sibling directory `toolkit`. From their
parent directory build the harness with

```sh
cargo build --manifest-path source/contracts/regression/Cargo.toml --locked --release
```

Use the pinned image. Mount the source checkout with its Git history at
`/source`, a writable build directory at `/build`, a writable output directory
at `/reports` and the two executables on PATH. Set the AnTT environment as
in the contract-annotations workflow. Put the c-ares 1.32.3 release archive
at `/build/c-ares.tar.gz`. To reproduce the parallel jobs on one host, run

```sh
bash /source/contracts/ci/check-pong.sh /source /reports
bash /source/contracts/ci/build-cares.sh /build
mkdir -p /reports/projections
for profile in c++{23,26}-{debug,dev,release}; do
    bash /source/contracts/ci/check-projections.sh /source /build /reports/projections "$profile"
    bash /source/contracts/ci/check-regressions.sh /source /build /reports/regressions "$profile"
done
```

The scripts extract the pre-fix tree from commit `ec732a9`. They use
the same requirements and counterexample inputs for that tree and the
checkout. Every compiled pair needs a violated goal on the original, a
satisfying replay on the checkout and a checked theorem for each fixed
obligation. The allocator under test is absent when Debug uses
`SEASTAR_DEFAULT_ALLOCATOR`. These two cells require an empty Clang result
and carry no receipt. The WebSocket rule separately enumerates all
16 values of the four-bit opcode.

To run the C++ tests in the same image, mount the generated build
directories writable, use `/build` as the working directory, and run

```sh
bash /source/contracts/ci/check-fix-tests.sh /source /build c++23-debug
bash /source/contracts/ci/check-fix-tests.sh /source /build c++23-dev
```

The Debug slab test injects allocation failures. The Dev tests exercise
the Seastar allocator, the protocol and lifecycle changes, and repeated
memcached requests on a local server. The fast memcached suite skips
its slow cases.

## Reading the evidence

Each local report identifies the source, exact type, location and hashes of
the definition, translation unit and flags. Clang parses the actual source
with the profile's CMake flags. Standalone headers use library flags from
`file.cc`. The native stack fragment uses the enclosing translation unit.
The report records the selected operations, input values, observations and
VC. The generic verifier evaluates the counterexample and generates
integer theorems from the fixed conditions. The AnTT kernels check these
theorems. Clang, the selection and translation code here and the specified
library effects remain trusted. A mismatched AST shape is a harness error,
never evidence that a bug was reproduced.

| Issue | Property and local assumptions |
| --- | --- |
| 4072 | With both fronts live, cancellation of the last live entry in a later chunk removes that chunk from active storage before reentry. Spare storage and arbitrary cancellation histories are outside this check. |
| 4007 | The argument to free-list reserve covers all objects in a nonempty page. |
| 4006 | Successful vector growth followed by pop retains capacity. The registration callback must have a spare slot after linking into the LRU. |
| 4005 | Given a valid minimum header and a four-bit data offset, an oversized TCP header causes an early return. |
| 4004 | When allocation throws, the ownership and destruction of argument temporaries must leave the shared link count unchanged. This uses C++17 allocation sequencing. |
| 4003 | Every increment reachable past the exhaustion guard fits the actual unsigned item counter. Response handling has separate unit tests. |
| 4002 | A public set of ordinary overloads with exactly one nullary member and no default arguments satisfies the stop concept. |
| 3918 | The checksum must have access to the entire packet. The pointer overload has only the contiguous first fragment. The packet overload walks all fragments. |
| 3916 | On suspension with a ready successful future, scheduling enqueues the task exactly once without executing it inline. |
| 3914 | A partial trim of internal fragment zero leaves front headroom unchanged. |
| 3913 | At the clipping branch, for an in-range prefix and a representable next endpoint, the clipped endpoint equals aligned EOF. |
| 3912 | The selected close operation shuts down the read side and preserves the write side under the connection interface contract. |
| 3910 | For a growing string the callback receives the old prefix, assuming the usual copy and move semantics. |
| 3529 | An aborted listener with an empty queue returns a ready exceptional future without registering a waiter. |
| 3472 | The page count passed to the buddy allocator covers both requested size and alignment. The allocator test checks the returned address. |

The C++ tests exercise concrete executions and error paths. Check both
forms of evidence when changing these operations. In particular the local
models do not establish that an arbitrary caller reaches a selected branch.
