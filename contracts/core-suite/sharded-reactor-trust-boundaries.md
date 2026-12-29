# Seastar Sharding, SMP, Scheduling, and Reactor Trust Boundaries (`#198`)

This document records the explicit verification boundaries for the Seastar sharding,
SMP, scheduling, fair-queue, execution-stage, alien, timer/clock, signal, task/loop,
fiber-thread, systemwide memory-barrier, and reactor core contracts authored for
`dkropachev/cpp-contracts#198`.

> **Readiness vs. Proof:** All **1,652** targets across the **46** in-scope sidecars
> (43 target-bearing + 3 type-only) are upgraded to lint-clean `//@ status ready`
> contracts (`pending == 0`). Annotation readiness is **not** proof: every target
> keeps `proof_status == "unproved"` until checked source-to-MIR proofs discharge
> its obligations.
>
> **Safety vs. Progress:** Safety never implies progress (`progress.discharged_by_safety == False`).
> Eventual cross-shard delivery, timer firing, fair-queue dispatch, execution-stage
> flushing, and cooperative fiber resumption are formulated as separate conditional
> progress obligations requiring explicit scheduler fairness, wakeup, and cooperative
> polling premises.

## Cooperative Reactor Deadline Boundaries (`dkropachev/cpp-contracts#212`)

Boundary registry ID: `environment/hard-realtime-deadlines-on-cooperative-reactor`.

- `timer.hh`, `timer-set.hh`, `lowres_clock.hh`, `manual_clock.hh`, `sleep.hh`,
  `with_timeout.hh`, `preempt.hh`, `stall_detector.hh`, `internal/stall_detector.hh`,
  and timer/tick/poller methods in `src/core/reactor.cc` declare explicit
  `cooperative_reactor_deadline_212` premises.
- Cooperative run-to-completion scheduling cannot guarantee hard real-time latency
  bounds against unyielding tasks or OS preemption jitter; timer/timeout contracts
  guarantee monotonic bucket accounting, arm/rearm/cancel state invariants, and
  conditional expiry only under cooperative task yields and reactor polling.

### Local timeout and late completion

The `with_timeout.hh` sidecar separates these normal paths.

- If the input is ready at entry, the result is ready with the same
  failure status. This path never creates a timer.
- Otherwise `timeout_race_installed` records registration of the timer
  and continuation. It says nothing about which one will run first.
- At continuation entry, `timeout_timer_armed` describes the captured
  one-shot timer. Successful cancellation forwards the original result.
  If the timer already fired, the continuation consumes the late result
  without attempting to complete the wrapper again.
- The timer callback has a const call operator. Its `pr` effect names
  the external promise bound by the reference capture `&pr = *pr`.
  It delivers the exception produced by the factory on normal return.

The predicates are source obligations. The [protocol model](../with-timeout.json)
checks the associated scheduling and lifetime arguments separately.
The model assumes successful setup and normal return from the exception
factory. A local timeout gives no evidence that a remote operation committed
or that it had no effect. Even after a timeout, the continuation can retain
resources indefinitely when the original operation never settles.

## Scheduler Fairness, Preemption, and Cross-Shard Wakeup Premises (`dkropachev/cpp-contracts#216`)

Boundary registry ID: `environment/scheduler-and-resource-starvation`.

- `smp.hh`, `src/core/smp.cc`, `sharded.hh`, `src/core/sharded.cc`: cross-shard
  `smp::submit_to`, `smp_message_queue` SPSC queue polling, `sharded::start` /
  `sharded::stop` / `sharded::invoke_on` / `sharded::invoke_on_all`, and
  `foreign_ptr::destroy_on` record explicit `smp_fair_poll_progress_216` premises
  (peer shard reactor remains live and polls incoming/completed queues).
- `fair_queue.hh`, `src/core/fair_queue.cc`: capacity/ticket conservation and
  priority-class accounting are verified safety invariants; eventual request
  dispatch requires `fair_queue_fair_dispatch_216` (finite in-flight service time
  and bounded peer arrivals).
- `scheduling.hh`, `scheduling_specific.hh`, `with_scheduling_group.hh`,
  `execution_stage.hh`, `src/core/execution_stage.cc`, `alien.hh`, `src/core/alien.cc`,
  `loop.hh`, `thread.hh`, `src/core/thread.cc`: group/stage/loop/fiber progress
  explicitly requires `scheduler_fair_dispatch_216` / `cooperative_yield_fairness_216`.

## User Callback and Functor Boundaries (`dkropachev/cpp-contracts#217`)

Boundary registry ID: `environment/arbitrary-user-callbacks-and-functors`.

- `callback_contract_217` (and uniquely typed `callback_contract_217_<param>` when
  multiple distinct callable types appear in one signature) attaches strictly to
  genuine callable/functor/function-pointer parameters and `task::run_and_dispose()`
  virtual dispatch:
  - `sharded.hh` / `src/core/sharded.cc` (`invoke_on`, `invoke_on_all`, `map_reduce`,
    `sharded_on_all_shards`, `sharded_start`, `sharded_stop`)
  - `smp.hh` (`smp::submit_to`)
  - `with_scheduling_group.hh`, `scheduling_specific.hh`, `execution_stage.hh`,
    `alien.hh` / `src/core/alien.cc`, `timer.hh`, `task.hh`, `make_task.hh`,
    `loop.hh`, `thread.hh` / `src/core/thread.cc`, `src/core/signal.cc`,
    `internal/poll.hh`, `internal/run_in_background.hh`, `src/core/reactor.cc`.

## Kernel Syscall, Hardware Atomic, Fiber Context-Switch, and FFI Boundaries (`dkropachev/cpp-contracts#219`)

`src/core/reactor.cc`, `src/core/reactor_backend.cc`, `src/core/thread.cc`,
`src/core/systemwide_memory_barrier.cc`, `src/core/linux-aio.cc`, `src/core/signal.cc`,
`src/core/smp.cc`, and `src/core/alien.cc` are cleanly partitioned into:
1. **Verified internal state transitions** (task queues, scheduling group IDs/tables,
   timer-set radix buckets, poller registries, fair-queue ticket/capacity accounting,
   execution-stage batching, sharded lifecycle state, completion structs, backend selector), and
2. **Explicit `#219` kernel/hardware/FFI trust boundaries** that cannot be promoted
   to unconditional `proved`:

| Module / Surface | Sidecar(s) | Explicit Boundary Predicate(s) | Registry Boundary & Trusted External Surface |
| --- | --- | --- | --- |
| Reactor `epoll` backend | `src/core/reactor_backend.hh.contracts.hpp`, `src/core/reactor_backend.cc.contracts.hpp` | `kernel_epoll_syscall_219` | `kernel/reactor-syscalls-and-async-io`: `epoll_create1`, `epoll_ctl`, `epoll_wait`, `epoll_pwait`. |
| Reactor `io_uring` backend | `src/core/reactor_backend.cc.contracts.hpp` | `kernel_io_uring_ffi_219` | `ffi/liburing` + `kernel/reactor-syscalls-and-async-io`: `io_uring_queue_init`, `io_uring_submit`, `io_uring_enter`, SQE/CQE ring protocol. |
| Reactor `linux-aio` backend | `include/seastar/core/internal/linux-aio.hh.contracts.hpp`, `src/core/linux-aio.cc.contracts.hpp`, `src/core/reactor_backend.hh.contracts.hpp`, `src/core/reactor_backend.cc.contracts.hpp` | `kernel_linux_aio_syscall_219` | `kernel/reactor-syscalls-and-async-io`: `io_setup`, `io_submit`, `io_getevents`, `io_destroy`, `io_cancel`, kernel `aio_ring`. |
| Signals, timers, eventfd, clocks | `src/core/reactor.cc.contracts.hpp`, `src/core/reactor_backend.cc.contracts.hpp`, `src/core/signal.cc.contracts.hpp`, `src/core/alien.cc.contracts.hpp`, `include/seastar/core/lowres_clock.hh.contracts.hpp`, `include/seastar/core/thread_cputime_clock.hh.contracts.hpp`, `include/seastar/core/internal/pollable_fd.hh.contracts.hpp`, `src/core/syscall_work_queue.hh.contracts.hpp` | `kernel_signal_timer_syscall_219` | `kernel/reactor-syscalls-and-async-io`: `signalfd`, `timerfd_*`, `timer_create`/`timer_settime`, `eventfd`, `sigaction`, `sigprocmask`, `clock_gettime`. |
| Systemwide memory barrier | `src/core/systemwide_memory_barrier.cc.contracts.hpp`, `src/core/reactor.cc.contracts.hpp` | `kernel_membarrier_syscall_219`, `kernel_posix_io_syscall_219`, `cpu_memory_ordering_219` | `kernel/cpu-memory-ordering-and-asm` + `kernel/reactor-syscalls-and-async-io`: `SYS_membarrier` (`MEMBARRIER_CMD_PRIVATE_EXPEDITED`), `mmap`/`munlock`/`madvise(MADV_DONTNEED)` IPI fallback, `aligned_flag` atomics. |
| Fiber context switching & stack guards | `src/core/thread.cc.contracts.hpp` | `kernel_ucontext_switch_219`, `kernel_posix_io_syscall_219` | `kernel/fiber-context-switching`: `getcontext`, `makecontext`, `swapcontext`, `setcontext`, `setjmp`/`longjmp`, ASan fiber hooks, `mprotect` stack guard pages. |
| OS threads, affinity, futex, POSIX I/O | `src/core/reactor.cc.contracts.hpp`, `src/core/reactor_backend.cc.contracts.hpp`, `src/core/smp.cc.contracts.hpp` | `kernel_futex_pthread_syscall_219`, `kernel_posix_io_syscall_219` | `kernel/reactor-syscalls-and-async-io`: `futex`, `pthread_*`, `sched_setaffinity`, `open`/`read`/`write`/`close`/`fsync`/`ioctl`/`fcntl`/`socket`/`accept`/`connect`/`sendmsg`/`recvmsg`/`mmap`/`madvise`. |
| Lock-free queues & hardware atomics | `include/seastar/core/smp.hh.contracts.hpp`, `src/core/smp.cc.contracts.hpp`, `include/seastar/core/alien.hh.contracts.hpp`, `src/core/alien.cc.contracts.hpp`, `include/seastar/core/preempt.hh.contracts.hpp`, `include/seastar/core/manual_clock.hh.contracts.hpp`, `include/seastar/core/stall_detector.hh.contracts.hpp`, `include/seastar/core/internal/stall_detector.hh.contracts.hpp`, `src/core/reactor.cc.contracts.hpp`, `src/core/reactor_backend.cc.contracts.hpp` | `cpu_memory_ordering_219` | `kernel/cpu-memory-ordering-and-asm`: C++ `std::atomic` / `boost::lockfree` SPSC/MPSC acquire-release & seq-cst fences, `rdtsc`, `_mm_pause`. |
