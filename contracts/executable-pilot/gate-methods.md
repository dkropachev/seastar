# Five gate methods on the GNU C++23 Dev build

Run the [original CMake Dev inspection](../core-suite/README.md#original-cmake-dev-command)
in a disposable checkout of the fork at `/source`. Supply the current
cpp-contracts toolkit at `/environment` on `PYTHONPATH`, the pinned
Rattle tree at `/rattle`, and `antt` and `antt-core` in `/tools`.
Use the toolchain and c-ares versions in [the build recipe](../coverage/README.md).
Only the Dev configuration is exercised here. Keep the include-only probes
intact. The native test links the static library and runs one reactor shard.

```sh
ninja -C build/coverage/c++23-dev -j2 seastar
python3 contracts/executable-pilot/gate_methods.py \
    build/core-suite/dev-inspection build/gate-methods
python3 contracts/executable-pilot/gate_methods_negative.py \
    build/gate-methods build/gate-negative
```

Both output directories must be fresh. The positive command rechecks the
configured probe, getter paths, inventory and sidecar. It uses the original
Clang declarations under the effective Dev flags. The reviewed projection
binds all five bodies, field references, operator identities, layout and
virtual destructor identity. The shared borrowed member lowerer generates
the five programs in `src/Lib.antt` from those trees. The proof file uses
the same lifetime algebra as cpp-contracts. `methods.json` records the source
locations, input hashes, programs, per-call assumptions, kernel receipts
and native observations. Review `projection.json` alongside the programs.

| Method | Checked component property |
| --- | --- |
| `get_count` | Return the current count without changing any receiver or frame cell. |
| `is_closed` | Return the engagement tag without changing the receiver or frame. |
| `try_enter` | An open gate with capacity accepts and increments once. A closed gate rejects without changing the count. |
| `leave` | A positive count decreases by one. Only the last release of a closed gate signals the promise. |
| `close` | Install a fresh promise and transfer one handle. Signal immediately only when empty. Repeated closure reaches the modeled assertion failure. |

The `drain_all` induction starts from the generated close operation for
each count representable by the configured unsigned word. It passes the
actual output store to each matching leave, resetting the private return
status. At zero, the handle is ready and the gate is still closed. This
is a safety result for a supplied sequence of calls. It does not guarantee
that users release entries or that scheduled work makes progress.

## Interpretation and remaining obligations

The gate occupies 56 bytes. In the logical store the receiver starts at
cell 8. The count at byte offset 8 is cell 16, and the optional engagement
tag at byte offset 48 is cell 56. Cells 64 and 65 track fulfillment and
handle transfer. They are logical events outside the object, not ABI
offsets of the promise or future. The other receiver cells, including the
virtual dispatch state, are opaque. The model assumes an initialized live
gate, exclusive access, the owner shard and no interfering callbacks. The
reviewed optional conversion, assertion, promise installation, fulfillment
and future transfer have explicit call summaries. Their C++ implementations
still need independent correspondence. The abstract state has one handle
per close and no detached or canceled waiter.

The sidecar's mathematical accounting clause has no capacity precondition.
The open-entry component checks only the case with capacity. The earlier
[standalone accounting experiment](gate-accounting.md) remains separate.
The ordinary whole-record lifetime extractor still refuses the virtual
destructor. No model premise serves as an internal callee proof, and the
source verdict stays unproved until caller, callee and MIR obligations close.

## Regression checks

The native fixture checks all pairs of initial entries and pre-close
releases from zero through sixteen. It checks both a complete gate and
a derived object deleted through a base pointer with a virtual destructor, with
future consumption before and after destruction. Each case verifies the
owner shard, both getters, every return from entry, readiness after each
release and successful consumption of the moved future. These 612 finite
cases supplement the equations. They do not prove the destructor or the
runtime. The negative runner changes each captured body and each generated
program independently. It requires a projection refusal and a type mismatch
at the selected theorem for each method.
