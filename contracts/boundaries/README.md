# Seastar Impossible and Externally Trusted Verification Boundaries

This directory maintains the versioned, machine-readable boundary registry
([`impossible-and-trusted.json`](impossible-and-trusted.json)) and fail-closed
policy validator ([`policy.py`](policy.py)) for Seastar contract verification
(`dkropachev/cpp-contracts#219`, cross-referencing `#211`, `#212`, `#216`,
`#217`, `#218`, `#189`, and `#18`).

## Purpose and Invariants

Source-level verification of first-party Seastar C++ code never establishes
unconditional guarantees over external dynamic libraries, host OS kernels,
hardware/DMA devices, ordinary unverified optimizing compilers, build-time
generated code, unexamined build dimensions, or undecidable/environment-dependent
properties.

The registry and fail-closed validator enforce four non-negotiable rules:

1. **Strict verdict separation**: Annotation readiness (`ready`, `pending`) is
   never a proof verdict (`proved`, `conditional`, `violated`, `unproved`,
   `unsupported`, `tool-error`, `unexamined`).
2. **No unconditional `proved` promotion**: Every cataloged boundary explicitly
   forbids `proved`. Ordinary `clang++ -O2/-O3`/LTO executables
   (`ordinary_clang_seastar_executable`) remain strictly `unsupported` outside
   checked M2 translation evidence, and unexamined configuration dimensions
   remain strictly `unexamined` or `unsupported`.
3. **No silent omission or assumption weakening**: Every cataloged boundary must
   appear explicitly in verification reports. Any `conditional` verdict must
   carry every required assumption with its exact `id`, matching `category`, and
   non-empty `description`, with no waiver or weakening flags.
4. **Safety never discharges progress**: Every boundary entry and verification
   report must preserve `progress.discharged_by_safety == false`. Progress and
   liveness claims require explicit scheduler, wakeup, timer, peer, callback, or
   resource-release premises.

## Five Boundary Categories

| Category ID | Scope | Upstream Issues |
| --- | --- | --- |
| `third-party-ffi-and-libraries` | OpenSSL (`tls_openssl.cc`, `crypto_openssl.cc`), GnuTLS (`tls_gnutls.cc`, `crypto_gnutls.cc`), c-ares, liblz4, hwloc, yaml-cpp, libprotobuf, lksctp-tools, lttng-ust, liburing, and glibc/libstdc++ (`std::exception_ptr`, `_Unwind_*`, `pthread_*`). | `#219`, `#211`, `#189` |
| `kernel-hardware-and-low-level-runtime` | Linux kernel syscalls (`epoll`, `io_uring`, `linux-aio`, `mmap`, `madvise`, `futex`, `membarrier`, `socket`, `signalfd`, `timerfd`, `perf_event_open`), fiber context switching (`thread.cc`, `ucontext`/`setjmp`), linker/unwinder hooks (`exception_hacks.cc`, `dl_iterate_phdr`), CPU/memory-ordering/asm (`systemwide_memory_barrier.cc`, `spinlock.hh`), and kernel-bypass/hypervisor DMA (`dpdk.cc`, `virtio.cc`). | `#219`, `#216`, `#218`, `#189` |
| `optimizing-compiler-and-coroutine-lowering` | Ordinary optimizing `clang++` (`-O2`/`-O3`, LTO; `ordinary_clang_seastar_executable` strictly `unsupported`) and LLVM coroutine lowering (`coro-split`, HALO elision). | `#219`, `#18`, `#189` |
| `undecidable-environment-and-caller-generality` | Permanently silent remote peers (`#211`), hard real-time deadlines on the cooperative shard reactor (`#212`), scheduler/resource starvation (`#216`), arbitrary user callbacks/functors (`#217`), and abrupt process termination, hardware faults, or unrecoverable OOM (`#218`). | `#211`, `#212`, `#216`, `#217`, `#218`, `#219`, `#189` |
| `generated-and-unexamined-dimensions` | Build-time generated Ragel HTTP parsers (`chunk_parsers.hh`, `request_parser.hh`, `response_parser.hh` from `src/http/*.rl`) and `protoc` outputs (`metrics2.pb.{h,cc}` from `src/proto/metrics2.proto`), plus unexamined architectures (`arm64`), compilers (`gcc`), and optional build features/modes (`DPDK`, C++ modules `src/seastar.cppm`, `Sanitize`, `Fuzz`). | `#219`, `#189` |

## Registry Schema (`schema_version: 1`, `kind: "seastar-boundary-registry"`)

Entries in `impossible-and-trusted.json` are deterministically sorted by `id`.
Each entry records:

- `id`: Canonical unique slug (e.g., `ffi/openssl`, `compiler/ordinary-clang-seastar-executable`).
- `category`: One of the five canonical category IDs.
- `title`, `boundary_kind`, `rationale`, `strongest_achievable_guarantee`:
  Structured justification and replacement/conditional guarantee.
- `sources`: Deterministically sorted repository-relative source descriptors:
  - Tracked files (`"generated": false`) are verified on disk as regular,
    non-symlink files inside the repository (rejecting symlinks on any
    intermediate directory component as well as the leaf file).
  - Build-time generated files (`"generated": true`) additionally record
    `generator` and `generator_source`, and `generator_source` is verified on
    disk as a regular, non-symlink file. Report targets referencing CMake
    build-tree `gen/` prefixes (such as `build/dev/gen/...`) normalize to their
    canonical `gen/...` boundary path.
  - `scope`: `"whole-file"` (every target in that file inherits the boundary) or
    `"symbol-scoped"` (targets match via `target_patterns` or explicit
    `boundary_id`, avoiding false positives on pure verified helpers in shared
    headers such as `include/seastar/core/gate.hh`).
- `target_patterns`: Canonical glob patterns for symbols, boundary IDs, or
  configuration dimensions matched against verification report targets (with
  whitespace, leading `::`, nested `<...>` template arguments, case-folding,
  canonical entry `id`, and dual-key `target`/`name` and `file`/`source_file`
  alias conflict enforcement).
- `issues`: Upstream `dkropachev/cpp-contracts#<N>` links.
- `required_assumptions`: Structured assumption schema items (`id`, `category`,
  `description`, `discharge_path`).
- `allowed_verdicts` / `forbidden_verdicts`: Disjoint verdict sets; `proved` is
  always forbidden.
- `progress_policy`: Explicit `discharged_by_safety: false`,
  `requires_separate_progress_premises`, and `note`.

## Usage

Validate the tracked registry schema and on-disk paths:

```sh
python3 contracts/boundaries/policy.py validate
```

Generate a compliant report skeleton (`--conditional` populates required
assumptions and progress separation where `conditional` is allowed):

```sh
python3 contracts/boundaries/policy.py template --conditional > /tmp/report.json
```

Enforce the registry fail-closed against a verification report:

```sh
python3 contracts/boundaries/policy.py check --report /tmp/report.json
```

Run the boundary test suite directly or via the unified Seastar contract runner:

```sh
python3 -m unittest discover -s contracts/boundaries -p 'test_*.py' -v
python3 contracts/run_tests.py --toolkit /path/to/cpp-contracts -v
```
