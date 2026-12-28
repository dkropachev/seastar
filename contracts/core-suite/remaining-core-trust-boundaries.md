# Remaining Core Subsystems Trust Boundaries (`#199`)

This document records the source-linked contract readiness and explicit trust boundaries for the
95 remaining Seastar `core` sidecars covering memory/allocators, smart pointers, strings/containers/FIFOs,
synchronization primitives, file/disk I/O, POSIX/OS runtime, metrics/Prometheus, crypto providers,
and application/program options (`dkropachev/cpp-contracts#199`).

## Annotation Readiness vs. Proof Status

Annotation readiness (`//@ status ready`) is **strictly separate** from verification verdicts
(`proved`, `conditional`, `violated`, `unproved`, `unsupported`, `tool-error`).

- **Allocators & smart pointers** (17 sidecars: `memory.hh`, `src/core/memory.cc`, `slab.hh`,
  `aligned_buffer.hh`, `align.hh`, `internal/buffer_allocator.hh`, `temporary_buffer.hh`,
  `polymorphic_temporary_buffer.hh`, `deleter.hh`, `shared_ptr.hh`, `shared_ptr_incomplete.hh`,
  `weak_ptr.hh`, `checked_ptr.hh`, `src/core/vla.hh`, `unaligned.hh`, `units.hh`, `transfer.hh`):
  **536/536 `ready` (0 `pending`)**
- **Strings, buffers, containers, FIFOs & synchronization primitives** (27 sidecars: `sstring.hh`,
  `src/core/sstring.cc`, `simple-stream.hh`, `circular_buffer.hh`,
  `circular_buffer_fixed_capacity.hh`, `chunked_fifo.hh`, `expiring_fifo.hh`, `abortable_fifo.hh`,
  `abort_on_expiry.hh`, `queue.hh`, `pipe.hh`, `stream.hh`, `scattered_message.hh`,
  `vector-data-sink.hh`, `bitops.hh`, `byteorder.hh`, `enum.hh`, `format.hh`, `print.hh`,
  `prefetch.hh`, `ragel.hh`, `do_with.hh`, `map_reduce.hh`, `shared_future.hh`, `shared_mutex.hh`,
  `rwlock.hh`, `src/core/future-util.cc`):
  **673/673 `ready` (0 `pending`)**
- **File & Disk I/O, POSIX & OS/runtime** (33 sidecars: `file.hh`, `file-types.hh`,
  `layered_file.hh`, `src/core/file-impl.hh`, `src/core/file.cc`, `src/core/fstream.cc`,
  `fsnotify.hh`, `src/core/fsnotify.cc`, `src/core/fsqual.cc`, `iostream.hh`, `iostream-impl.hh`,
  `io_queue.hh`, `src/core/io_queue.cc`, `io_intent.hh`, `internal/io_desc.hh`,
  `internal/io_intent.hh`, `internal/io_request.hh`, `internal/io_sink.hh`,
  `internal/io_trace_tp.h`, `internal/reactor_trace_tp.h`, `disk_params.hh`,
  `src/core/disk_params.cc`, `posix.hh`, `src/core/posix.cc`, `src/core/syscall_result.hh`,
  `resource.hh`, `src/core/resource.cc`, `internal/uname.hh`, `src/core/uname.cc`,
  `src/core/thread_pool.hh`, `src/core/thread_pool.cc`, `src/core/exception_hacks.cc`,
  `src/core/on_internal_error.cc`):
  **969/969 `ready` (0 `pending`)**
- **Metrics, Prometheus, Crypto & App/Options** (18 sidecars: `metrics.hh`, `metrics_api.hh`,
  `metrics_registration.hh`, `src/core/metrics.cc`, `internal/estimated_histogram.hh`,
  `relabel_config.hh`, `prometheus.hh`, `src/core/prometheus-impl.hh`, `src/core/prometheus.cc`,
  `app-template.hh`, `src/core/app-template.cc`, `src/core/program_options.hh`,
  `src/core/program_options.cc`, `internal/md5.hh`, `src/core/crypto.hh`, `src/core/crypto.cc`,
  `src/core/crypto_openssl.cc`, `src/core/crypto_gnutls.cc`):
  **543/543 `ready` (0 `pending`)**
- **Total**: **2,721/2,721 `ready` across all 95 sidecars**, **0 `pending`**, with
  `proof_status == "unproved"` strictly preserved until independent source-to-IR and backend proof
  discharges each obligation under its explicit premises.
- Safety **never** implies liveness or progress (`progress.discharged_by_safety == False`).

## Scheduler, Lock, Queue, and I/O Starvation Progress Boundary (`dkropachev/cpp-contracts#216`)

Safety proofs for mutual exclusion (`shared_mutex`, `rwlock`), bounded channels (`queue`, `pipe`,
`stream`), multi-consumer resolution (`shared_future`), I/O dispatch (`io_queue`, `io_sink`),
offloaded syscall threads (`thread_pool`), and DMA/buffered file I/O (`file`, `fstream`, `iostream`)
do **not** discharge eventual wakeup or completion (`environment/scheduler-and-resource-starvation`).
All blocking/waiting operations retain explicit `#216` progress predicates and
`progress.discharged_by_safety == False`:

- Synchronization & shared resolution: `lock_waiter_progress_216` (`rwlock.hh`, `shared_mutex.hh`),
  `shared_future_waiter_progress_216` (`shared_future.hh`), `scheduler_wakeup_progress_216`
  (`src/core/future-util.cc`).
- Channels & streams: `queue_waiter_progress_216` (`queue.hh`), `pipe_waiter_progress_216`
  (`pipe.hh`), `stream_consumer_progress_216` (`stream.hh`), `stream_io_progress_216`
  (`iostream.hh`, `iostream-impl.hh`).
- Disk I/O & thread pool: `io_queue_starvation_216` (`io_queue.hh`, `src/core/io_queue.cc`,
  `internal/io_sink.hh`), `io_completion_progress_216` (`file.hh`, `src/core/file-impl.hh`,
  `src/core/file.cc`, `src/core/fstream.cc`, `src/core/fsnotify.cc`),
  `thread_pool_work_progress_216` (`src/core/thread_pool.hh`, `src/core/thread_pool.cc`).

## Arbitrary User Callbacks and Functors (`dkropachev/cpp-contracts#217`)

Higher-order APIs that invoke arbitrary caller-supplied functors, mappers, reducers, consumers,
reclaimers, metric value callbacks, expiry/abort handlers, or unwinder callbacks cannot achieve
unconditional `proved` verdicts (`environment/arbitrary-user-callbacks-and-functors`). Genuine
callable parameters (and stored-callback invokers `reclaimer::do_reclaim` and
`registered_metric::operator()`) retain explicit `callback_contract_217(...)` preconditions
(strictly excluded from non-callable types such as `std::unique_ptr<T, void(*)(T*)>`):

- Lifetime & aggregation combinators: `do_with.hh`, `map_reduce.hh`, `shared_mutex.hh`
  (`with_shared`, `with_lock`), `circular_buffer.hh` (`for_each`), `expiring_fifo.hh`
  (`OnExpiry`), `abortable_fifo.hh` (`OnAbort`).
- Streams & I/O consumers: `stream.hh` (`listen`), `iostream.hh` / `iostream-impl.hh` (`consume`),
  `simple-stream.hh` (`with_serialized_stream`, `with_stream`), `file.hh` / `src/core/file.cc`
  (`list_directory`), `internal/io_sink.hh` (`drain`), `src/core/thread_pool.hh` (`submit`).
- Allocator reclaimers, metrics & app runners: `memory.hh` / `src/core/memory.cc` (reclaimers and
  diagnostics writers), `slab.hh`, `metrics.hh` / `metrics_api.hh` / `src/core/prometheus.cc`
  (metric value/projection/foreach callbacks), `src/core/app-template.cc` (`run`),
  `src/core/exception_hacks.cc` (`dl_iterate_phdr` callback).

## Memory Exhaustion, Storage Faults, and Process Abort (`dkropachev/cpp-contracts#218`)

Heap allocation (`std::bad_alloc`), slab/buffer growth, DMA storage hardware faults, and fatal
internal-error aborts remain explicit `#218` boundaries
(`environment/process-termination-hardware-fault-and-oom`):

- Allocator & container OOM (`oom_allocation_boundary_218`): `memory.hh`, `src/core/memory.cc`,
  `slab.hh`, `aligned_buffer.hh`, `internal/buffer_allocator.hh`, `temporary_buffer.hh`,
  `polymorphic_temporary_buffer.hh`, `deleter.hh`, `shared_ptr.hh`, `sstring.hh`,
  `src/core/sstring.cc`, `circular_buffer.hh`, `chunked_fifo.hh`, `expiring_fifo.hh`,
  `abortable_fifo.hh`, `scattered_message.hh`, `vector-data-sink.hh`, `format.hh`, `ragel.hh`,
  `do_with.hh`, `map_reduce.hh`, `shared_future.hh`, `iostream.hh`, `iostream-impl.hh`,
  `metrics.hh`, `metrics_api.hh`, `metrics_registration.hh`, `src/core/metrics.cc`,
  `src/core/prometheus-impl.hh`, `src/core/prometheus.cc`.
- Storage / hardware I/O faults (`storage_fault_boundary_218`): `file.hh`, `src/core/file-impl.hh`,
  `src/core/file.cc`, `src/core/fstream.cc`, `src/core/fsqual.cc`, `io_queue.hh`,
  `src/core/io_queue.cc`.
- Internal-error abort boundary (`oom_or_abort_boundary_218`): `src/core/on_internal_error.cc`.

## External FFI, Kernel Syscalls, Linker/Unwinder, and Generated Code (`dkropachev/cpp-contracts#219`)

The following external/kernel/generated surfaces remain explicit `#219` trust boundaries in
`contracts/boundaries/impossible-and-trusted.json` and **cannot** be promoted to unconditional
`proved`:

| Boundary ID | Sidecar(s) | Explicit Predicate | Trusted External / Kernel Surface |
| --- | --- | --- | --- |
| `ffi/openssl` | `src/core/crypto_openssl.cc.contracts.hpp` | `openssl_ffi_219` | OpenSSL EVP SHA-1 / MD5 / Base64 digest and TLS backend FFI. |
| `ffi/gnutls` | `src/core/crypto_gnutls.cc.contracts.hpp` | `gnutls_ffi_219` | GnuTLS hash / Base64 digest and TLS backend FFI. |
| `kernel/linker-and-unwinder-hooks` | `src/core/exception_hacks.cc.contracts.hpp` | `dl_iterate_phdr_unwinder_219` | Dynamic linker `dlsym(RTLD_NEXT, "dl_iterate_phdr")`, ELF `dl_phdr_info` cache, and libgcc `_Unwind_RaiseException` interposition. |
| `ffi/hwloc` | `include/seastar/core/resource.hh.contracts.hpp`, `src/core/resource.cc.contracts.hpp` | `hwloc_ffi_219` | `hwloc_topology_*` NUMA/CPU/cache discovery and affinity binding. |
| `ffi/yaml-cpp` | `include/seastar/core/disk_params.hh.contracts.hpp`, `src/core/disk_params.cc.contracts.hpp`, `include/seastar/core/relabel_config.hh.contracts.hpp`, `src/core/metrics.cc.contracts.hpp` | `yaml_cpp_ffi_219`, `yaml_and_protobuf_metrics_219` | `YAML::Node` parsing for I/O disk properties and metric relabel configs. |
| `ffi/lttng-ust` | `include/seastar/core/internal/io_trace_tp.h.contracts.hpp`, `include/seastar/core/internal/reactor_trace_tp.h.contracts.hpp` | `lttng_ust_tracepoint_219` | LTTng-UST tracepoint registration and event emission hooks. |
| `ffi/libprotobuf`, `generated/protoc-metrics2` | `src/core/metrics.cc.contracts.hpp`, `include/seastar/core/prometheus.hh.contracts.hpp`, `src/core/prometheus.cc.contracts.hpp` | `protobuf_metrics2_ffi_219`, `yaml_and_protobuf_metrics_219` | Generated `gen/src/proto/metrics2.pb.{h,cc}` and `libprotobuf` serialization. |
| `ffi/glibc-libstdcxx-runtime` | `include/seastar/core/app-template.hh.contracts.hpp`, `src/core/app-template.cc.contracts.hpp`, `src/core/program_options.hh.contracts.hpp`, `src/core/program_options.cc.contracts.hpp`, `src/core/on_internal_error.cc.contracts.hpp`, `include/seastar/core/print.hh.contracts.hpp` | `boost_program_options_ffi_219`, `libc_abort_or_throw_219`, `os_stdio_write_219` | Boost `program_options` CLI parsing, `std::abort()`, and stdio writes. |
| `kernel/reactor-syscalls-and-async-io` | `include/seastar/core/file.hh.contracts.hpp`, `src/core/file-impl.hh.contracts.hpp`, `src/core/file.cc.contracts.hpp`, `src/core/fstream.cc.contracts.hpp`, `src/core/fsnotify.cc.contracts.hpp`, `src/core/fsqual.cc.contracts.hpp`, `include/seastar/core/posix.hh.contracts.hpp`, `src/core/posix.cc.contracts.hpp`, `src/core/syscall_result.hh.contracts.hpp`, `include/seastar/core/internal/uname.hh.contracts.hpp`, `src/core/uname.cc.contracts.hpp`, `src/core/thread_pool.hh.contracts.hpp`, `src/core/thread_pool.cc.contracts.hpp`, `src/core/memory.cc.contracts.hpp` | `os_file_io_syscall_219`, `os_posix_syscall_219`, `os_inotify_syscall_219`, `os_uname_syscall_219`, `os_mmap_syscall_219` | Linux `pread`/`pwrite`/`fsync`/`fallocate`/`inotify`/`uname`/`mmap`/`madvise`/POSIX descriptor syscalls. |
