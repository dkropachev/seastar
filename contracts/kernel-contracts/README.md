# Seastar Out-of-Tree Linux `io_uring` Kernel Contract Overlay (`contracts/kernel-contracts/`)

This directory holds Seastar's reusable, out-of-tree formal contract overlay for the Linux kernel `io_uring` subsystem across AWS-relevant LTS/kernel branches (`v6.1`, `v6.8`, `v6.12`).

> **Zero upstream kernel source is committed to this repository.**
> Every verification run checks out or points at a clean, unmodified upstream `torvalds/linux` tree via `--root <linux>` and applies these overlays read-only via `--contracts-dir contracts/kernel-contracts/<ver>`.

---

## Assume-Guarantee Architecture

Seastar's reactor backend (`src/core/reactor_backend.cc`) and file I/O layer (`src/core/file.cc`) rely on Linux `io_uring` ring-buffer invariants declared in Seastar's consumer ABI contract [`contracts/kernel-abi.toml`](../kernel-abi.toml). This overlay closes the Linux kernel side of that assume-guarantee contract in three cryptographically bound layers:

```mermaid
flowchart LR
    S["Seastar Consumer ABI<br/>contracts/kernel-abi.toml"]
    A["Mode A: Static Source Slice<br/>contracts --root &lt;linux&gt; --contracts-dir &lt;ver&gt; cpp verify<br/>(Clang 22.1.8 AST + M2 ELF64 + Dual-Kernel AnTT 0/0)"]
    B["Mode B: Live Host / AWS Kernel<br/>contracts kernel-abi check<br/>(10/10 live syscall &amp; async-ring probes)"]
    R["Sealed Receipt<br/>contracts kernel-abi validate-slice<br/>(ThirdPartyKernelSliceReceipt SHA-256)"]

    S --> R
    A --> R
    B --> R
```

1. **Mode A — Out-of-Tree Static Source Verification (`cpp verify`)**:
   - Compiles real unmodified upstream Linux `io_uring` translation units (`io_uring/io_uring.c`, `io_uring/io_uring.h`, `io_uring/nop.c`, `io_uring/cancel.c`, `io_uring/rw.c`, `io_uring/poll.c`, `io_uring/rsrc.c`) out-of-tree via Kbuild (`O=<build-dir>`) to obtain genuine `compile_commands.json` and generated kernel headers without dirtying the Linux checkout.
   - Extracts real Clang 22.1.8 ASTs (`-std=gnu11 -D__KERNEL__ -nostdinc`) and discharges **L3 Shared-IR functional contracts**, **M2 LLVM IR / ELF64 preservation**, **exit/cleanup**, and **progress** obligations via **dual-kernel AnTT (`0/0` axioms/holes)**.
   - Enforces fail-closed `io_uring` ring-buffer invariants directly against real Linux kernel code:
     - **SQ ring bitmask bounds**: `bounded_by_mask(mask)` on `io_get_sqe` (`io_uring/io_uring.c`)
     - **Acquire / Release memory barriers**: `acquire_load(tail)` on `io_sqring_entries` (`io_uring/io_uring.h`), `release_store(tail)` on `io_commit_cqring` (`io_uring/io_uring.h`), `release_store(head)` on `io_commit_sqring` (`io_uring/io_uring.c`), `release_store(iopoll_completed)` on `io_complete_rw_iopoll` (`io_uring/rw.c`), `acquire_load(head)` / `release_store(head)` on `io_poll_remove_entry` / `io_poll_double_prepare` / `io_pollfree_wake` (`io_uring/poll.c`)
     - **Single-CQE cardinality & no silent drops**: `calls_at_least_once(...) && calls_at_most_once(...)` on `io_nop`, `io_async_cancel`, `io_complete_rw`, `io_rw_fail`, `io_files_update`, `io_req_task_queue_fail`, `__io_cq_unlock_post`, `__io_fill_cqe_req` / `io_fill_cqe_req`
     - **Deterministic cancellation (`-ECANCELED = -125`)**: `emits_value(..., -125)` on `io_submit_fail_init` (`io_uring/io_uring.c`) and `io_poll_check_events` (`io_uring/poll.c`)
     - **No post-completion request/buffer mutation**: `no_access_after(io_req_set_res, req)` / `no_access_after(io_req_task_work_add, req)` / `no_access_after(smp_store_release, poll)`
   - Explicitly catalogs deeper kernel subsystems outside the `io_uring` vertical slice as honest `#219` `unverified-tcb` residual boundaries (`mm/`, `fs/`, `block/`, `kernel/sched/`, `net/`, and `compiler/gnu-c-codegen`) plus `environment/scheduler-and-resource-starvation` (`progress.discharged_by_safety == false`).

2. **Mode B — Live Host / AWS AMI Conformance (`kernel-abi check`)**:
   - Executes live Linux kernel ABI and async-ring probes (`io_uring`, `linux_aio`, `epoll`, `eventfd2`, `timerfd`, `futex`, `mmap_lifecycle`, `pread_pwrite`, `socketpair_nonblock`, `clock_gettime`) on the running host kernel and seals `uname -r`, kernel build ID, and all 70 syscall ABI numbers into a SHA-256-fingerprinted `KernelConformanceReceipt`.

3. **Unified Binding (`kernel-abi validate-slice`)**:
   - Cryptographically binds Mode A's `cpp-full-verification-report.json`, Mode B's `KernelConformanceReceipt`, and Seastar's `contracts/kernel-abi.toml`, re-hashing every pinned upstream kernel source file and overlay sidecar live on disk and enforcing `0/0` dual-kernel axioms/holes, clean upstream git revision, and `progress_discharged_by_safety == false`.

---

## Verified Multi-Kernel Matrix (`kernel-matrix.toml`)

| Linux Branch | AWS / Distro Relevance | Upstream Commit SHA | Verified `io_uring` Targets (7 files) | Dual-Kernel Axioms / Holes | Residual `#219` TCB Boundaries (+ Spec Premises) | Live Mode B Probes | Fail-Closed Mutants Killed |
| --- | --- | --- | ---: | :---: | :---: | :---: | :---: |
| **`v6.1`** | Amazon Linux 2023 / Ubuntu 22.04 HWE / Debian 12 LTS | `830b3c68c1fb1e9176028d02ef86f3cf76aa2476` | **320 / 320** (`source_and_preservation=320`) | `0 / 0` | `6` TCB (`mm/`, `fs/`, `block/`, `sched/`, `net/`, `codegen`) + `1` sched premise | `10 / 10` | `6 / 6` |
| **`v6.8`** | Ubuntu 24.04 LTS GA / AWS EC2 & EKS 6.8 AMI | `e8f897f4afef0031fe618a8e94127a0934896aba` | **318 / 318** (`source_and_preservation=318`) | `0 / 0` | `6` TCB (`mm/`, `fs/`, `block/`, `sched/`, `net/`, `codegen`) + `1` sched premise | `10 / 10` | `6 / 6` |
| **`v6.12`** | Linux 6.12 LTS / Amazon Linux 2023 & Ubuntu 24.04 HWE | `adc218676eef25575469234709c2d87185ca223a` | **321 / 321** (`source_and_preservation=321`) | `0 / 0` | `6` TCB (`mm/`, `fs/`, `block/`, `sched/`, `net/`, `codegen`) + `1` sched premise | `10 / 10` | `6 / 6` |

All 3 versions cover the same 7 upstream files: `io_uring/io_uring.h`, `io_uring/io_uring.c`, `io_uring/nop.c`, `io_uring/cancel.c`, `io_uring/rw.c`, `io_uring/poll.c`, `io_uring/rsrc.c`. Per-version overlays (`v6.1/`, `v6.8/`, `v6.12/`) capture real upstream Linux signature/line/implementation evolution (e.g., `io_get_sqe` signature change in `v6.8`, `__io_fill_cqe_req` → `io_fill_cqe_req`, `io_run_task_work` rewrite in `v6.12`, and `IORING_NOP_INJECT_RESULT` in `v6.12`).

---

## Running `verify-kernel.sh` (and Onboarding a New AWS Kernel Upgrade)

### Verify a pinned kernel version end-to-end (Mode A + Mode B + `validate-slice`)

```bash
./contracts/kernel-contracts/verify-kernel.sh \
  --version v6.12 \
  --contracts-bin /path/to/contracts \
  --container-image ghcr.io/dkropachev/cpp-contracts-toolchain@sha256:837b23221169fbffd84c8c29adf4ec374090e17b3dd61e51107cfe8e29ff8c9e
```

### Verify all 3 matrix versions (`v6.1`, `v6.8`, `v6.12`) with the 6/6 fail-closed mutation suite

```bash
./contracts/kernel-contracts/verify-kernel.sh \
  --version all \
  --mutate \
  --contracts-bin /path/to/contracts \
  --container-image ghcr.io/dkropachev/cpp-contracts-toolchain@sha256:837b23221169fbffd84c8c29adf4ec374090e17b3dd61e51107cfe8e29ff8c9e
```

### Onboarding a new AWS AMI / Linux kernel release (e.g., `v6.18`)

1. Sparse-checkout the upstream Linux release tag in a scratch cache outside this repository and record its 40-hex commit SHA (`git rev-parse HEAD`).
2. Copy the nearest overlay (`cp -r contracts/kernel-contracts/v6.12 contracts/kernel-contracts/v6.18`), extract fresh bindings with `contracts inventory --profile gnu11-kbuild`, update changed signatures/line numbers in the sidecars, and add a `[[kernels]]` entry to `kernel-matrix.toml`.
3. Run `./contracts/kernel-contracts/verify-kernel.sh --version v6.18 --mutate` against the target AWS AMI kernel to generate and archive the sealed `ThirdPartyKernelSliceReceipt`.
4. Confirm `git status` shows **zero** tracked Linux kernel source files before opening a PR.
