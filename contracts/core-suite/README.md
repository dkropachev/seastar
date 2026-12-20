# Core source proof suite development

This branch adds one actual-source integration probe. It does not deliver the
core suite required by cpp-contracts issue 12. Gate closure/accounting,
semaphore accounting, cancellation, future completion, cleanup, coroutine
lifetimes and shard ownership still require actual checked source proofs.
No scalar probe, native trace, digest or unsupported result fulfills those
requirements. Issue 6's gate sidecar and ready clauses are preserved unchanged;
issue 7's full-library configuration and backlog remain separately owned.

The probe includes the original `include/seastar/core/scheduling.hh`, and the
shared Clang inventory resolves `seastar::max_scheduling_groups()` at line 35.
Its generated sidecar contains one ready contract, `result == 16`, and explicit
pending entries for the other 55 inventoried functions in this header. The
configuration defines `SEASTAR_SCHEDULING_GROUPS_COUNT=16`; the actual macro
expansion is extracted through Clang. No C++ implementation is copied into this
branch or handwritten for proof.

The script consumes issue 7's real C++23 Dev scheduling header-check context.
`prepare` validates the original include-only probe bytes, compares configured
and owned original header hashes, retains the complete original context and
original database/probe/header hashes, and retains all compiler flags. It copies
only the include directive into the owned build directory, relocates generated
and cooked dependencies read-only, and removes the output artifact argument.
This selected context is a development probe; other five declared profiles and
other feature configurations remain unexamined by this probe. Full-library
coverage still requires issue 7's complete inventory and reviewed backlog.

Use the pinned image:

```
scylladb/scylla-toolchain@sha256:14a537cf3815cfa5147ee780356d31b2dc0c3298a3a20089b88d746d4b66d299
```

Run with this checkout mounted at `/source`, the current cpp-contracts tooling
at `/workspace` with `PYTHONPATH=/workspace`, environment lock/profiles at
`/environment`, issue 7's configured build directory read-only at `/configured`,
and issue 7's original include directory read-only at `/configured-include`.
Set `LIBCLANG_LIBRARY=/usr/local/lib64/libclang.so` and
`PYTHONDONTWRITEBYTECODE=1`. Git worktrees need both their common Git directory
and every object-store alternate mounted read-only at their original absolute
paths. An omitted alternate can leave `source_dirty` unknown even when
`rev-parse HEAD` prints a revision; unknown provenance is not acceptance.

```
python3 contracts/core-suite/integration_probe.py prepare \
  --configured-header /configured-include/seastar/core/scheduling.hh
python3 contracts/core-suite/integration_probe.py annotate
```

Preparation rejects existing probe inputs. Scaffolding creates only absent
sidecars; annotation preserves existing reviewed clauses and fails stale lint.
Changes to source, configuration, dependencies or tools require reviewed binding
refresh. Do not regenerate the existing gate sidecar or the whole-library backlog.

Mount the pinned Rattle/AnTT repository read-only at `/rattle`, and real built
AnTT tools at the paths passed below. These standalone host-development tools
are not accepted issue 4 environment or CI evidence. `assess` invokes the common
fresh-source API, actual AnTT elaboration and both kernels. It deliberately
cannot return a proved source result without an independently checked MIR
relation. Use a new output directory for each command:

```
python3 contracts/core-suite/integration_probe.py assess \
  --output /source/build/core-suite/assessment-001 --rattle /rattle \
  --antt /tools/antt-target/release/antt \
  --antt-core /tools/antt-target/release/antt-core --bazel /tools/bazel
python3 contracts/core-suite/integration_probe.py observe \
  --assessment /source/build/core-suite/assessment-001 \
  --output /source/build/core-suite/observations-001
python3 contracts/core-suite/integration_probe.py negative \
  --output /source/build/core-suite/incorrect-assessment-001 --rattle /rattle \
  --antt /tools/antt-target/release/antt \
  --antt-core /tools/antt-target/release/antt-core --bazel /tools/bazel
```

`observe` retains an actual filtered Clang AST and compiles a driver calling the
original included function, comparing its observation with the actual extracted
IR. These are supplementary observations. `negative` temporarily changes only
the probe postcondition to the incorrect value 17, requires actual elaborator
rejection, and restores the complete positive sidecar bytes in `finally`. Do
not run it concurrently with another source assessment. Interruption by a hard
kill requires checking/restoring the preserved reviewed sidecar before reuse.
Wrong-contract rejection alone remains `unproved`, not a confirmed source bug.

Reports retain canonical identity, exact revision/dirty state, source obligation
locations, all profile states, complete dependency/contract/model/tool identities,
trust, actual statements/encodings and checker/core logs. Generated artifacts
stay under `build`. Changes invalidate the applicable fresh evidence. The actual
Rattle correspondence, complete accepted environment, stateful source proofs,
wrong-body/model regressions and suite/CLI/CI integration remain required.
Scheduling fairness, eventual cancellation delivery and eventual future
completion need separate premises and checked progress obligations; this probe
makes none of those claims.
