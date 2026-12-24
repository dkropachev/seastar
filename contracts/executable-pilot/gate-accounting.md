# Historical gate accounting at SIZE_MAX

This document records the six-clause contract at the revision below.
The [current contract](gate-methods.md#interpretation-and-remaining-obligations)
requires spare capacity for open entry. The final call in this witness
falls outside that contract. The runtime code and its wraparound behavior
are unchanged. Current standalone output calls this case `excluded_open_call`.

**An open gate accepts one more entry at SIZE_MAX.** In the checked fragment, that call returns true and both snapshots say open. The count changes from 18,446,744,073,709,551,615 to zero. The unchanged sidecar requires 18,446,744,073,709,551,616. The failing clause is the mathematical count equality. No upper bound on successful entries appears in the selected source, invariant or requires clause.

This is counterevidence under an explicit interpretation of ownership and the pinned standalone compiler context. The general source verifier still reports no acceptance. The configured development profile and executable pilot remain unproved.

## What the caller does

The proof input in `contracts/executable-pilot/gate-rollover.cc` takes the current shard ID, constructs a local `seastar::gate`, and repeatedly calls the existing `observe(gate)` while the public getter differs from SIZE_MAX. It checks the shard ID before each observation, including the final one. The gate stays in scope until the final observation has been copied out. The proof uses induction. No native loop ran and no private fields were injected.

The selected definition is `include/seastar/core/gate.hh:112–118`, ID `clang:989d9d58beefed38aa787af815a3dbcc04ce59db39ff482cc3f393deb434a788`. The sidecar at `gate.hh.contracts.hpp` still requires `on_owner_shard(self)`. For this witness the owner is the shard of construction, and the current shard must equal it. This is an interpretation of a previously uninterpreted declaration. It assumes entry on a shard and ordinary fresh automatic storage. The code neither establishes reactor startup nor schedules the caller.

The caller keeps exclusive access. Its sole gate allocation goes to construction, the loop getter, the two observation sites and destruction. The observer uses one borrowed parameter throughout. The selected call path has no suspension, escape, transfer or competing mutation. The checker follows Seastar's thread-local shard read in `shard_id.hh:38–40,48–49`. The modeled entry relation checks allocation identity, liveness, no competing aliases, owner equality and word range at both ends of each call. These are conditions for this witness. The user's precondition is unchanged.

## Original fields and lifetime

Clang reports a 56-byte, 8-byte aligned polymorphic gate. The vtable pointer starts at byte 0, the unsigned count at 8 and the optional at 16. The source reader joins the getter and increment to the same `_count` declaration. It follows `_stopped` through the actual `std::optional<seastar::promise<>>` conversion, private nonvirtual `_Optional_base`, `_M_is_engaged()`, `_M_payload` and its two bases to the Boolean `_M_engaged` at byte 48. The conversion and getter both read that same path.

The default constructor at line 89 uses the zero initializer at line 76. The selected libstdc++ 16 storage constructor initializes the empty union member and the engagement initializer sets false. No promise becomes active on this open path. The receiver stays initialized through each call. On scope exit the count is zero, so the assertion at line 105 succeeds. The nondebug helper is empty. Optional cleanup takes the disengaged reset branch and ends empty storage without destroying a promise. Source locations and the pre-optimization constructor and destructor chains are recorded in `accounting.json`.

## Six clauses and boundary cases

The owner condition holds in the modeled caller. The method returns the negation of prior engagement, preserves the entire optional and unrelated frame, and returns normally. The only gate store is the open branch's unsigned count increment. The arithmetic postcondition agrees below SIZE_MAX and for all closed inputs. Here M is SIZE_MAX.

| Before | Open result | Open count after | Required count | Closed result | Closed count after |
| --- | --- | --- | --- | --- | --- |
| 0 | true | 1 | 1 | false | 0 |
| 1 | true | 2 | 2 | false | 1 |
| M − 1 | true | M | M | false | M − 1 |
| M | true | **0** | **M + 1** | false | M |

The closed rows quantify over an already live engaged optional with any payload. They make no reachability claim for closed nonzero counts. For the original constructed closed scenario the checker follows the calls to close, observe, available, get and cleanup. The observation theorem needs a successful close with a live engaged gate at count zero. Promise assignment, future readiness and consumption, engaged destruction and scheduler progress remain open. The original constructed open scenario also has a checked return trace, with incoming RAX set to zero.

## Evidence and trust

Both AnTT kernels accepted 17 displayed roots with an empty axiom census for each. The original seven are `open_gate`, `closed_gate`, `wrap`, `prefix`, `rollover`, `preserved` and `admits_maximum`.

- `open_call`, `below_maximum` and `closed_call` check the restricted source transition. `loop_prefix` threads one object through the guard and each successful update. `constructed_failure` checks the last call and the zero-count cleanup condition.
- `joint_prefix` pairs the source prefix with the machine count history. `accounting_witness` combines the final call, failure of the mathematical equality, machine rollover history and optimized caller result.
- `caller_rollover` decodes all 29 bytes of the optimized caller. Clang folded the loop into constant stores for the five outputs. The kernel checks the exact stores and return under the specified Intel model replies. `caller_open` checks the original open wrapper. `closed_observation` checks the closed observation at zero.

The trusted boundary includes Clang, libclang, the restricted Python translation, the interpretation of automatic lifetime and optional storage, the native natural-number extension, and the x86 model with the stated memory, stack and reply assumptions. The kernels check the generated terms and machine traces. They do not prove the translation from all of C++, the optimizer, or a connection from source to Rattle MIR, ABI, linking or process execution. Prior separation-logic failures involving `Prim.Axiom.ac` and `Prim.Axiom.lem` remain unresolved. Neither was allowlisted.

The 68 focused verifier tests passed without skips. The negative run rejected eight input or source mutations and sixteen AnTT mutations, including all nine previous cases. These cover altered receiver, shard read, loop guard, increment, getter, engagement, contract and dependency, as well as wrong shard, alias, ended lifetime, extra footprint, allocation change and incorrect caller snapshots.

## Reproduction

The source and proof revision is `723761771203f6597c50df31c2e00a7ef626fe6c` in dkropachev/seastar, based on `0c445f2b9f68fadc9ca7eb61dd85fb3e224144fb`. Reusable verifier revision `78a894e80576aea731926c4f3f9ce48d8f4964df` is based on dkropachev/cpp-contracts `550aa062ff49f90130d7bc0931d59193b5dcad68`.

Use the existing offline observation environment with source at `/source`, tooling on `PYTHONPATH` at `/workspace`, `LIBCLANG_LIBRARY=/usr/local/lib64/libclang.so`, and the matching AnTT and x86 trees under `RATTLE_ROOT` and tools under `TOOLS_ROOT`. Mount inputs read-only. Use a fresh, empty build directory as `/out` for each command. The local runs used a 175% CPU quota, 3000 MiB memory, zero swap, 96 tasks, 300 seconds and no network.

```sh
python3 /source/contracts/executable-pilot/check_accounting.py
python3 /source/contracts/executable-pilot/accounting_negatives.py
```

Clang 22.1.8, revision `ca7933e47d3a3451d81e72ac174dcb5aa28b59d1`, targeted x86_64-unknown-linux-gnu. Flags were `-std=c++23 -I/source/include -O3 -DSEASTAR_SCHEDULING_GROUPS_COUNT=16 -DSEASTAR_API_LEVEL=10`. A separate frontend pass disables LLVM passes. The 568 original harness inputs and extra caller file are pinned separately. The historical configured database, `header-probes.json` and gate receipts were unavailable. The existing configured-context preparer needs these inputs. Standalone evidence remains separate from the historical C++23 Dev binding. No interrupted capture was restarted.

| Input or output | SHA-256 |
| --- | --- |
| Original gate header | `7c8da1ba6985f2bcb97d38d6d1002d54df5285da9c8a70007a16ef6bda24c741` |
| Entire contract sidecar | `9304d87540136bb1b570fc4024a0f46306c7118cc049d2455590d63197af9eed` |
| Harness dependency manifest, canonical digest | `e4c1a7f7d2b8c90a120a660890635d96b4e4b411b6b446f6cf488de1a0c29c3a` |
| Caller input | `8fb8c46e38a385e9f873e32c77cb4696a5adbab5278912a5f49fa799aad5b00b` |
| Frontend LLVM IR | `f93ac6811ac20853f08c8334cf2933dfca204855dfd7a68e35f2fd6275f57438` |
| Optimized caller object | `030f35225f7f9749b9faa1b09d87e7e3f354759f49ea644a5ed485b1de503d61` |
| Generated AnTT module | `c7955cb0ee04ac20b57cdb82cf4fc30f4347f095c12211f07fe52cdae3ab2419` |

Fresh runs check the pinned inputs and rebuild the evidence. The retained results under `build/gate-observation/` are `account09/`, `negatives04/`, `negatives04.log` and `regress03.log`. The machine-readable record retains `outcome=unproved`, `source_acceptance=false` and `executable=null` for the broader verification task.
