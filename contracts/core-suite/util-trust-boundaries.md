# Cancellation, Cleanup, and Utility Trust Boundaries (`#195`)

This document records the source-linked contract readiness and explicit trust boundaries for
Seastar cancellation (`include/seastar/core/abort_source.hh`), bitset utilities
(`include/seastar/core/bitset-iter.hh`), cleanup (`include/seastar/util/defer.hh`), and the
entire `util` subsystem (`include/seastar/util/` and `src/util/`).

## Annotation Readiness vs. Proof Status

Annotation readiness (`//@ status ready`) is **strictly separate** from verification verdicts
(`proved`, `conditional`, `violated`, `unproved`, `unsupported`, `tool-error`).

- `include/seastar/core/abort_source.hh.contracts.hpp`: 22/22 `ready` (0 `pending`)
- `include/seastar/core/bitset-iter.hh.contracts.hpp`: 24/24 `ready` (0 `pending`)
- `include/seastar/util/**/*.contracts.hpp` + `src/util/**/*.contracts.hpp` (51 sidecars, including `memory-data-sink.hh`): 694/694 `ready` (0 `pending`)
- **Total**: 740/740 `ready`, **0 `pending`**, with `proof_status` remaining strictly `unproved` until
  independent source-to-IR and backend proof checks discharge each obligation under its explicit
  assumptions.
- Safety never implies liveness or progress (`progress.discharged_by_safety == False`).

## Explicit Callback Boundaries (`dkropachev/cpp-contracts#217`)

Higher-order primitives accept arbitrary caller-supplied callbacks, functors, or visitors.
Unconditional `proved` verdicts over arbitrary unverified callbacks are forbidden; all such
specifications retain explicit `#217` callback assumptions (`callback_contract_217`,
`target_contract_217`, `naive_cb_contract_217`, `callbacks_contract_217`,
`captured_cb_contract_217`):

- `abort_source::subscribe`, `abort_source::subscription::subscription`, `abort_source::subscription::on_abort`,
  `abort_source::do_request_abort`, `abort_source::request_abort`, `abort_source::request_abort_ex`:
  callbacks must be UB-free, respect object/capture lifetimes and shard affinity, and may reentrantly
  unlink or destroy `subscription` (or sibling subscriptions). `on_abort` unlinks and sets `_aborted = true`
  before invoking `_target(ex)` to guarantee at-most-once delivery without reading `self` after
  reentrant self-destruction. Inline callback termination is required for `request_abort` return.
- `util/defer.hh` (`deferred_action`, `defer`): deferred cleanup functor must satisfy
  `deferrable_action` (`noexcept` move and `noexcept` invocation under `SEASTAR_DEFERRED_ACTION_REQUIRE_NOEXCEPT`)
  and `#217` aliasing/termination contracts.
- `util/noncopyable_function.hh`: type-erased callable wrapper retains `#217` callback assumptions for
  construction, move, destruction, and invocation; empty invocation throws `std::bad_function_call`.
- `util/closeable.hh` (`with_closeable`, `with_stoppable`), `util/alloc_failure_injector.hh/.cc`
  (`run_with_callback`, `with_allocation_failures`), `util/tmp_file.hh` (`do_with`, `do_with_thread`),
  `util/lazy.hh`, `util/function_input_iterator.hh`, `util/transform_iterator.hh`,
  `util/tuple_utils.hh`, and `util/variant_utils.hh`.

## Memory Exhaustion & Abrupt Termination Boundaries (`dkropachev/cpp-contracts#218`)

- `util/alloc_failure_injector.hh` / `src/util/alloc_failure_injector.cc` /
  `util/critical_alloc_section.hh`: models recoverable allocation-failure injection (`std::bad_alloc`
  or custom callback) while explicitly respecting `scoped_critical_alloc_section` suppression.
- `util/noncopyable_function.hh`: indirect heap allocation when `sizeof(Func) > 32` or non-nothrow
  move may fail under `#218`.
- `util/memory-data-sink.hh` (`basic_memory_data_sink::put`, `append_buffers`): appending moved
  `temporary_buffer<char>` chunks to the backing container may allocate and throw under `#218`.
- `util/defer.hh`, `util/closeable.hh`, `util/tmp_file.hh`: local destructor and unwind cleanup
  guarantees hold under `no_abrupt_termination_before_cleanup` (free of `SIGKILL`, `std::abort`,
  or power loss prior to cleanup completion).

## OS, libc, Linker, and FFI Trust Boundaries (`dkropachev/cpp-contracts#219`)

The following utility modules interface directly with the Linux kernel, glibc, ELF dynamic linker,
libgcc unwinder, CPU memory ordering, or third-party C++ libraries. Their contracts record explicit
`#219` boundary predicates and cannot be promoted to unconditional `proved`:

| Module | Sidecar(s) | Explicit Boundary Predicate | Trusted External Surface |
| --- | --- | --- | --- |
| `process` | `src/util/process.cc.contracts.hpp` (`include/seastar/util/process.hh.contracts.hpp` contains only the pure `pid()` getter `result == self._pid`) | `os_process_syscall_219` | `posix_spawn(3)`, `waitpid(2)`, `kill(2)` (`SIGTERM`/`SIGKILL`), `pipe2(2)`, `dup2(2)`, `close(2)`, kernel child-reaping semantics. |
| `tmp_file` | `include/seastar/util/tmp_file.hh.contracts.hpp`, `src/util/tmp_file.cc.contracts.hpp` | `os_tmpfile_syscall_219` | POSIX filesystem syscalls (`open` with `O_CREAT \| O_EXCL`, `mkdir`, `unlink`, `rmdir`, `readdir`) and writable parent directory assumptions; local unlink cleanup remains subject to `#218`. |
| `backtrace` & `build_id` | `include/seastar/util/backtrace.hh.contracts.hpp`, `src/util/backtrace.cc.contracts.hpp`, `src/util/build_id.cc.contracts.hpp` | `linker_unwinder_abi_219` | `dl_iterate_phdr`, ELF `PT_NOTE` / `NT_GNU_BUILD_ID` program headers, `libgcc` / Itanium unwinder tables (`_Unwind_Backtrace`), and `kernel/linker-and-unwinder-hooks`. |
| `log` & `print_safe` | `include/seastar/util/log.hh.contracts.hpp`, `include/seastar/util/log-impl.hh.contracts.hpp`, `include/seastar/util/log-cli.hh.contracts.hpp`, `include/seastar/util/log-level.hh.contracts.hpp`, `include/seastar/util/print_safe.hh.contracts.hpp`, `src/util/log.cc.contracts.hpp` | `os_logging_ffi_219`, `os_async_signal_write_219` | POSIX `write(2)` to stdout/stderr, `syslog(3)` / `openlog(3)`, `clock_gettime`/`localtime_r`, `fmt` formatting FFI; `print_safe.hh` relies on async-signal-safe `write(2)`. |
| `file` & `read_first_line` | `include/seastar/util/file.hh.contracts.hpp`, `src/util/file.cc.contracts.hpp`, `include/seastar/util/read_first_line.hh.contracts.hpp`, `src/util/read_first_line.cc.contracts.hpp` | `os_filesystem_syscall_219` | Reactor async file syscalls (`open`, `stat`, `lstat`, `chmod`, `chown`, `rename`, `remove`, `symlink`, `link`, `statfs`, `read`, `write`). |
| `spinlock` | `include/seastar/util/spinlock.hh.contracts.hpp` | `cpu_memory_ordering_219`, `fair_unlock_progress_216` | x86-64 TSO / C++ `std::atomic` acquire-release ordering and `_mm_pause` (`kernel/cpu-memory-ordering-and-asm`); `lock()` termination additionally requires a fair unlocking peer (`#216`). |
| `program-options` | `include/seastar/util/program-options.hh.contracts.hpp`, `src/util/program-options.cc.contracts.hpp` | `boost_program_options_ffi_219` | `boost::program_options` parsing, value storage, and option validation ABI. |
