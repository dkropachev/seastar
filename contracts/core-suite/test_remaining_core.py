"""Verification and fail-closed regression tests for Seastar remaining core subsystems (#199)."""

import copy
import importlib.util
import json
from pathlib import Path
import re
import sys
import unittest

from cpp_contracts.contracts.sidecars import blocks as parse_sidecar_blocks
from cpp_contracts.inventory.extract import digest as ir_digest

try:
    from cpp_contracts.lifetime import (
        current_implementation as ir_current_implementation,
        dispatch as lifetime_dispatch,
        execute as lifetime_execute,
        subobjects as lifetime_subobjects,
        unwinding as lifetime_unwinding,
    )
    from cpp_contracts.lifetime.schema import (
        IRError as LifetimeIRError,
        SCHEMA_VERSION as IR_SCHEMA_VERSION,
        SEMANTICS as IR_SEMANTICS,
        validate as validate_lifetime_ir,
    )

    HAS_LIFETIME_191 = True
except ImportError:  # Older pinned toolkit (03822ec) before #191 landed
    HAS_LIFETIME_191 = False


ROOT = Path(__file__).resolve().parents[2]
BOUNDARIES_POLICY_PATH = ROOT / "contracts/boundaries/policy.py"
_POLICY_SPEC = importlib.util.spec_from_file_location("seastar_boundaries_policy_core199", BOUNDARIES_POLICY_PATH)
BOUNDARY_POLICY = importlib.util.module_from_spec(_POLICY_SPEC)
sys.modules["seastar_boundaries_policy_core199"] = BOUNDARY_POLICY
_POLICY_SPEC.loader.exec_module(BOUNDARY_POLICY)

TRUST_DOC = ROOT / "contracts/core-suite/remaining-core-trust-boundaries.md"

ALLOC_PTR_SIDECARS = (
    "include/seastar/core/memory.hh.contracts.hpp",
    "src/core/memory.cc.contracts.hpp",
    "include/seastar/core/slab.hh.contracts.hpp",
    "include/seastar/core/aligned_buffer.hh.contracts.hpp",
    "include/seastar/core/align.hh.contracts.hpp",
    "include/seastar/core/internal/buffer_allocator.hh.contracts.hpp",
    "include/seastar/core/temporary_buffer.hh.contracts.hpp",
    "include/seastar/core/polymorphic_temporary_buffer.hh.contracts.hpp",
    "include/seastar/core/deleter.hh.contracts.hpp",
    "include/seastar/core/shared_ptr.hh.contracts.hpp",
    "include/seastar/core/shared_ptr_incomplete.hh.contracts.hpp",
    "include/seastar/core/weak_ptr.hh.contracts.hpp",
    "include/seastar/core/checked_ptr.hh.contracts.hpp",
    "src/core/vla.hh.contracts.hpp",
    "include/seastar/core/unaligned.hh.contracts.hpp",
    "include/seastar/core/units.hh.contracts.hpp",
    "include/seastar/core/transfer.hh.contracts.hpp",
)

STRING_CONTAINER_SYNC_SIDECARS = (
    "include/seastar/core/sstring.hh.contracts.hpp",
    "src/core/sstring.cc.contracts.hpp",
    "include/seastar/core/simple-stream.hh.contracts.hpp",
    "include/seastar/core/circular_buffer.hh.contracts.hpp",
    "include/seastar/core/circular_buffer_fixed_capacity.hh.contracts.hpp",
    "include/seastar/core/chunked_fifo.hh.contracts.hpp",
    "include/seastar/core/expiring_fifo.hh.contracts.hpp",
    "include/seastar/core/abortable_fifo.hh.contracts.hpp",
    "include/seastar/core/abort_on_expiry.hh.contracts.hpp",
    "include/seastar/core/queue.hh.contracts.hpp",
    "include/seastar/core/pipe.hh.contracts.hpp",
    "include/seastar/core/stream.hh.contracts.hpp",
    "include/seastar/core/scattered_message.hh.contracts.hpp",
    "include/seastar/core/vector-data-sink.hh.contracts.hpp",
    "include/seastar/core/bitops.hh.contracts.hpp",
    "include/seastar/core/byteorder.hh.contracts.hpp",
    "include/seastar/core/enum.hh.contracts.hpp",
    "include/seastar/core/format.hh.contracts.hpp",
    "include/seastar/core/print.hh.contracts.hpp",
    "include/seastar/core/prefetch.hh.contracts.hpp",
    "include/seastar/core/ragel.hh.contracts.hpp",
    "include/seastar/core/do_with.hh.contracts.hpp",
    "include/seastar/core/map_reduce.hh.contracts.hpp",
    "include/seastar/core/shared_future.hh.contracts.hpp",
    "include/seastar/core/shared_mutex.hh.contracts.hpp",
    "include/seastar/core/rwlock.hh.contracts.hpp",
    "src/core/future-util.cc.contracts.hpp",
)

IO_POSIX_RUNTIME_SIDECARS = (
    "include/seastar/core/file.hh.contracts.hpp",
    "include/seastar/core/file-types.hh.contracts.hpp",
    "include/seastar/core/layered_file.hh.contracts.hpp",
    "src/core/file-impl.hh.contracts.hpp",
    "src/core/file.cc.contracts.hpp",
    "src/core/fstream.cc.contracts.hpp",
    "include/seastar/core/fsnotify.hh.contracts.hpp",
    "src/core/fsnotify.cc.contracts.hpp",
    "src/core/fsqual.cc.contracts.hpp",
    "include/seastar/core/iostream.hh.contracts.hpp",
    "include/seastar/core/iostream-impl.hh.contracts.hpp",
    "include/seastar/core/io_queue.hh.contracts.hpp",
    "src/core/io_queue.cc.contracts.hpp",
    "include/seastar/core/io_intent.hh.contracts.hpp",
    "include/seastar/core/internal/io_desc.hh.contracts.hpp",
    "include/seastar/core/internal/io_intent.hh.contracts.hpp",
    "include/seastar/core/internal/io_request.hh.contracts.hpp",
    "include/seastar/core/internal/io_sink.hh.contracts.hpp",
    "include/seastar/core/internal/io_trace_tp.h.contracts.hpp",
    "include/seastar/core/internal/reactor_trace_tp.h.contracts.hpp",
    "include/seastar/core/disk_params.hh.contracts.hpp",
    "src/core/disk_params.cc.contracts.hpp",
    "include/seastar/core/posix.hh.contracts.hpp",
    "src/core/posix.cc.contracts.hpp",
    "src/core/syscall_result.hh.contracts.hpp",
    "include/seastar/core/resource.hh.contracts.hpp",
    "src/core/resource.cc.contracts.hpp",
    "include/seastar/core/internal/uname.hh.contracts.hpp",
    "src/core/uname.cc.contracts.hpp",
    "src/core/thread_pool.hh.contracts.hpp",
    "src/core/thread_pool.cc.contracts.hpp",
    "src/core/exception_hacks.cc.contracts.hpp",
    "src/core/on_internal_error.cc.contracts.hpp",
)

METRICS_CRYPTO_APP_SIDECARS = (
    "include/seastar/core/metrics.hh.contracts.hpp",
    "include/seastar/core/metrics_api.hh.contracts.hpp",
    "include/seastar/core/metrics_registration.hh.contracts.hpp",
    "src/core/metrics.cc.contracts.hpp",
    "include/seastar/core/internal/estimated_histogram.hh.contracts.hpp",
    "include/seastar/core/relabel_config.hh.contracts.hpp",
    "include/seastar/core/prometheus.hh.contracts.hpp",
    "src/core/prometheus-impl.hh.contracts.hpp",
    "src/core/prometheus.cc.contracts.hpp",
    "include/seastar/core/app-template.hh.contracts.hpp",
    "src/core/app-template.cc.contracts.hpp",
    "src/core/program_options.hh.contracts.hpp",
    "src/core/program_options.cc.contracts.hpp",
    "include/seastar/core/internal/md5.hh.contracts.hpp",
    "src/core/crypto.hh.contracts.hpp",
    "src/core/crypto.cc.contracts.hpp",
    "src/core/crypto_openssl.cc.contracts.hpp",
    "src/core/crypto_gnutls.cc.contracts.hpp",
)

IN_SCOPE_95_SIDECARS = (
    ALLOC_PTR_SIDECARS
    + STRING_CONTAINER_SYNC_SIDECARS
    + IO_POSIX_RUNTIME_SIDECARS
    + METRICS_CRYPTO_APP_SIDECARS
)

# Real clang: IDs bound in the actual 95 remaining core sidecars (verified automatically below).
TEMP_BUF_TRIM_ID = "clang:55045e5cfeb558681030fd376dc2b2bd683c2e2425dae552429d01d4fbdecffe"
TEMP_BUF_SHARE_SLICE_ID = "clang:16f1a42ccc998779e008eda5203370a76e48eabb01665bec7cb3b6b15f2b143e"
LW_SHARED_PTR_NULL_CTOR_ID = "clang:1ddc1c02ff5d3bff830c3906bc3e3eb50b3d66587e5afa01528fab848b1ceb39"
WEAK_FROM_THIS_ID = "clang:b69f2152b9f584117564ea1a5051a0a1468faa0c0322f98fe361f23901097033"
SSTRING_SUBSTR_ID = "clang:30b167a1aa8a635176a9f9fb0fc51ebb9f662920218d48bda6ba4de8b7f6b77f"
CIRCULAR_BUF_POP_FRONT_ID = "clang:522ed5724b422c5a27ff9d543b7cb506cc9e8ceff8991cf028714b1f7fc5860e"
CHUNKED_FIFO_POP_FRONT_ID = "clang:05ebdf0da58beb5ff8683d3327c5fe46aa08f0cc790ad66febb9554e75080a87"
RWLOCK_WRITE_LOCK_ID = "clang:026f02bf22ee56364433f304d826aecf5947ee65ecd7cd8176b49791e49dde6e"
SHARED_MUTEX_TRY_LOCK_ID = "clang:0232fb240cce6767a9856f89ef9272c555a2440b8995a31af1e605ba9ce98b30"
SHARED_FUTURE_GET_ID = "clang:5451af42f461b0e082ad82d63947f48749386a17b2ada0b7f221e49401c9e3cf"
DO_WITH_ID = "clang:68fb1a2f431118a8d170118ea29c6539436c2dc05412c1612cb2d4d39799c1f4"
MAP_REDUCE_ID = "clang:6b29234b0055e40333cbe32f36423554277a1e33d703fcc4d913a5f17c9f56eb"
IO_QUEUE_SUBMIT_READ_ID = "clang:85bf7994988695061a352e865b4286c27399331b2767c20cd1a9d2558910e494"
FILE_READ_DMA_ID = "clang:1fcb8f63c8c7c530d5a972176ab73004d207d3cf2ae74c9acce36da74fbafeb1"
INPUT_STREAM_READ_EXACTLY_ID = "clang:3d1d96eb890b77e436d9e0ddef32eaa0f54959136ff292a6b4db5623a8236509"
MEMORY_ALLOCATE_ID = "clang:53e90316c7f865c53f59c2d5e54b45df4b475eaf30b935184aec744db7b20d5d"
METRICS_MAKE_GAUGE_ID = "clang:3e0a1cf2ec3040fa0a217f1b014025f8fa26926ec7f11b54623f4c45c5b4a615"
PROMETHEUS_WRITE_TEXT_ID = "clang:985dab1bdeb56f0cfaca963e2abd1e697b6986c1d3d4b507d50eae0ae0e718f4"
OPENSSL_BASE64_ID = "clang:136fd825318583d3b2ca2e3ddb9663b76cf36f7e023657f7a1668c6d1fadd5ef"
GNUTLS_SHA1_ID = "clang:443093045cbe8cf7fda86ae369be64ee67468e165d690d5468aefda059f8220c"
DL_ITERATE_PHDR_ID = "clang:8717de93c40f3f415b3dfb1c4df3e145ffd5c8c812377bf3f5bfb5d4fd542e89"
RESOURCE_ALLOCATE_ID = "clang:e901d064f6f6012afb8e3e99d4ebaf15baad31e86c279c0d2fcb0f185695f1cd"
DISK_PARAMS_GENERATE_ID = "clang:0404e863a4d05171d6c309ebad1754e7e992aebb0f8ba3052bc4a4b29c673e8f"
IO_TRACE_TP_ID = "clang:2f34ea4bf148ccbcd5456700bf471fc4fd638f0eb31b5a731d382e45125bd4e4"


class ContractViolationError(RuntimeError):
    """Raised when an executable contract precondition, invariant, or postcondition fails closed."""


# ---------------------------------------------------------------------------
# Reference contract-checked models anchored to real Seastar implementations:
#   temporary_buffer.hh, shared_ptr.hh, weak_ptr.hh, sstring.hh,
#   circular_buffer.hh, circular_buffer_fixed_capacity.hh, chunked_fifo.hh,
#   rwlock.hh, shared_mutex.hh, shared_future.hh, io_queue.hh, file.hh, iostream.hh
# ---------------------------------------------------------------------------


class _CheckedTemporaryBuffer:
    """Contract-checked model of seastar::temporary_buffer<char>."""

    UINT64_MAX = (1 << 64) - 1

    def __init__(self, data: bytes, *, offset: int = 0, size: int | None = None, refcount: list[int] | None = None):
        self._storage = bytearray(data)
        self._offset = offset
        self._size = len(data) - offset if size is None else size
        self._refcount = refcount if refcount is not None else [1]
        self._check_invariant()

    def _check_invariant(self):
        if self._offset < 0 or self._size < 0 or self._offset + self._size > len(self._storage):
            raise ContractViolationError(
                f"temporary_buffer bounds violated: offset={self._offset} size={self._size} backing={len(self._storage)}"
            )
        if self._refcount[0] <= 0 and self._size > 0:
            raise ContractViolationError("temporary_buffer live view has non-positive deleter refcount")

    def bytes_view(self) -> bytes:
        self._check_invariant()
        return bytes(self._storage[self._offset : self._offset + self._size])

    def trim(self, pos: int, *, broken_skip_bound: bool = False):
        self._check_invariant()
        if not broken_skip_bound and not (0 <= pos <= self._size):
            raise ContractViolationError(f"temporary_buffer::trim requires 0 <= pos <= size (pos={pos}, size={self._size})")
        self._size = pos
        self._check_invariant()

    def trim_front(self, pos: int, *, broken_skip_bound: bool = False):
        self._check_invariant()
        if not broken_skip_bound and not (0 <= pos <= self._size):
            raise ContractViolationError(f"temporary_buffer::trim_front requires 0 <= pos <= size (pos={pos}, size={self._size})")
        self._offset += pos
        self._size -= pos
        self._check_invariant()

    def share(self, pos: int, length: int, *, oom_boundary_218: bool = True, broken_overflow_check: bool = False):
        self._check_invariant()
        if not oom_boundary_218:
            raise ContractViolationError("temporary_buffer::share requires explicit #218 OOM boundary")
        if not broken_overflow_check:
            if pos < 0 or length < 0 or pos > self._size or length > self._size - pos:
                raise ContractViolationError(
                    f"temporary_buffer::share out of range: pos={pos}, len={length}, size={self._size}"
                )
        else:
            # Emulate wrapping 64-bit addition bug when caller skips safe subtraction check
            wrapped = (pos + length) & self.UINT64_MAX
            if wrapped <= self._size and (pos > self._size or length > self._size - pos):
                raise ContractViolationError("temporary_buffer::share integer overflow bypassed bounds check")
        self._refcount[0] += 1
        return _CheckedTemporaryBuffer(
            bytes(self._storage),
            offset=self._offset + pos,
            size=length,
            refcount=self._refcount,
        )

    def release(self):
        self._check_invariant()
        self._refcount[0] -= 1
        self._size = 0


class _CheckedSharedPtrControlBlock:
    def __init__(self, value):
        self.value = value
        self.refcount = 1
        self.freed = False


class _CheckedLwSharedPtr:
    """Contract-checked model of seastar::lw_shared_ptr<T>."""

    def __init__(self, cb: _CheckedSharedPtrControlBlock | None = None):
        self._cb = cb

    @classmethod
    def make(cls, value):
        return cls(_CheckedSharedPtrControlBlock(value))

    def copy(self):
        if self._cb is None:
            return _CheckedLwSharedPtr(None)
        if self._cb.freed or self._cb.refcount <= 0:
            raise ContractViolationError("lw_shared_ptr copy on freed or zero-refcount control block")
        self._cb.refcount += 1
        return _CheckedLwSharedPtr(self._cb)

    def deref(self):
        if self._cb is None:
            raise ContractViolationError("lw_shared_ptr null dereference")
        if self._cb.freed or self._cb.refcount <= 0:
            raise ContractViolationError("lw_shared_ptr use-after-free detected")
        return self._cb.value

    def reset(self, *, broken_double_dec: bool = False):
        if self._cb is None:
            return
        if self._cb.freed or self._cb.refcount <= 0:
            raise ContractViolationError("lw_shared_ptr double-free detected")
        self._cb.refcount -= 1
        if self._cb.refcount == 0:
            self._cb.freed = True
        if broken_double_dec:
            if self._cb.freed:
                raise ContractViolationError("lw_shared_ptr double-decrement violated refcount invariant")
        self._cb = None


class _CheckedWeaklyReferencable:
    """Contract-checked model of seastar::weakly_referencable<T> + auto_unlink weak_ptr<T>."""

    def __init__(self, payload):
        self.payload = payload
        self.alive = True
        self._ptr_list: list[_CheckedWeakPtr] = []

    def weak_from_this(self) -> "_CheckedWeakPtr":
        if not self.alive:
            raise ContractViolationError("weak_from_this on destroyed object")
        wp = _CheckedWeakPtr(self)
        self._ptr_list.append(wp)
        return wp

    def destroy(self):
        if not self.alive:
            raise ContractViolationError("double destroy of weakly_referencable")
        for wp in list(self._ptr_list):
            wp._target = None
        self._ptr_list.clear()
        self.alive = False


class _CheckedWeakPtr:
    def __init__(self, target: _CheckedWeaklyReferencable | None = None):
        self._target = target

    def is_live(self) -> bool:
        return self._target is not None and self._target.alive

    def deref(self):
        if not self.is_live():
            raise ContractViolationError("weak_ptr dereference on expired target")
        return self._target.payload

    def unlink_destroy(self):
        if self._target is not None and self in self._target._ptr_list:
            self._target._ptr_list.remove(self)
        self._target = None


class _CheckedSstring:
    """Contract-checked model of seastar::basic_sstring<char, uint32_t, 15, true>."""

    INTERNAL_MAX = 15  # 14 payload bytes + NUL terminator in 15-byte internal buffer

    def __init__(self, data: bytes, *, oom_boundary_218: bool = True):
        if len(data) + 1 <= self.INTERNAL_MAX:
            self._rep = "internal"
            self._internal = data + b"\x00"
            self._external = None
        else:
            if not oom_boundary_218:
                raise ContractViolationError("external sstring allocation requires explicit #218 OOM boundary")
            self._rep = "external"
            self._internal = None
            self._external = data + b"\x00"
        self._check_invariant()

    def _check_invariant(self):
        if self._rep == "internal":
            if self._internal is None or self._external is not None:
                raise ContractViolationError("sstring union tag mismatch for internal representation")
            if len(self._internal) > self.INTERNAL_MAX or self._internal[-1:] != b"\x00":
                raise ContractViolationError("sstring internal representation overflow or missing NUL")
        elif self._rep == "external":
            if self._external is None or self._internal is not None:
                raise ContractViolationError("sstring union tag mismatch for external representation")
            if len(self._external) <= self.INTERNAL_MAX or self._external[-1:] != b"\x00":
                raise ContractViolationError("sstring external representation bounds or NUL violated")
        else:
            raise ContractViolationError(f"invalid sstring union tag: {self._rep}")

    def size(self) -> int:
        buf = self._internal if self._rep == "internal" else self._external
        return len(buf) - 1

    def substr(self, pos: int, length: int | None = None) -> "_CheckedSstring":
        self._check_invariant()
        n = self.size()
        if pos < 0 or pos > n:
            raise ContractViolationError(f"sstring::substr out of range: pos={pos}, size={n}")
        buf = self._internal if self._rep == "internal" else self._external
        end = n if length is None else min(n, pos + length)
        return _CheckedSstring(buf[pos:end])


class _CheckedCircularBuffer:
    """Contract-checked model of seastar::circular_buffer<T> (power-of-two ring)."""

    def __init__(self, fixed_capacity: int | None = None):
        self._fixed = fixed_capacity
        cap = fixed_capacity if fixed_capacity is not None else 0
        self._storage = [None] * cap
        self._begin = 0
        self._end = 0
        self._capacity = cap

    def _check_invariant(self):
        sz = self._end - self._begin
        if sz < 0 or sz > self._capacity:
            raise ContractViolationError(f"circular_buffer bounds violated: size={sz} capacity={self._capacity}")
        if self._fixed is None and self._capacity > 0 and (self._capacity & (self._capacity - 1)) != 0:
            raise ContractViolationError(f"circular_buffer capacity must be power of two: {self._capacity}")

    def size(self) -> int:
        return self._end - self._begin

    def empty(self) -> bool:
        return self._begin == self._end

    def push_back(self, item):
        self._check_invariant()
        if self.size() == self._capacity:
            if self._fixed is not None:
                raise ContractViolationError("circular_buffer_fixed_capacity overflow on push_back")
            new_cap = 1 if self._capacity == 0 else self._capacity * 2
            new_storage = [None] * new_cap
            for i in range(self.size()):
                new_storage[i] = self._storage[(self._begin + i) & (self._capacity - 1)]
            self._end = self.size()
            self._begin = 0
            self._capacity = new_cap
            self._storage = new_storage
        idx = self._end % self._capacity if self._fixed is not None else (self._end & (self._capacity - 1))
        self._storage[idx] = item
        self._end += 1
        self._check_invariant()

    def pop_front(self):
        self._check_invariant()
        if self.empty():
            raise ContractViolationError("circular_buffer::pop_front requires !empty()")
        idx = self._begin % self._capacity if self._fixed is not None else (self._begin & (self._capacity - 1))
        val = self._storage[idx]
        self._storage[idx] = None
        self._begin += 1
        self._check_invariant()
        return val


class _CheckedSharedMutex:
    """Contract-checked model of seastar::shared_mutex (include/seastar/core/shared_mutex.hh)."""

    def __init__(self):
        self._readers = 0
        self._writer = False
        self._waiters: list[tuple[bool, list[bool]]] = []  # (for_write, [granted])

    def _check_invariant(self):
        if self._writer and self._readers > 0:
            raise ContractViolationError(f"shared_mutex exclusion violated: writer=True, readers={self._readers}")
        if self._readers < 0:
            raise ContractViolationError(f"shared_mutex negative reader count: {self._readers}")

    def try_lock_shared(self) -> bool:
        self._check_invariant()
        if not self._writer and not self._waiters:
            self._readers += 1
            self._check_invariant()
            return True
        return False

    def try_lock(self) -> bool:
        self._check_invariant()
        if self._readers == 0 and not self._writer:
            self._writer = True
            self._check_invariant()
            return True
        return False

    def lock(self, *, progress_216_assumed: bool = True) -> list[bool]:
        if not progress_216_assumed:
            raise ContractViolationError("shared_mutex::lock requires explicit #216 progress premise")
        if self.try_lock():
            return [True]
        token = [False]
        self._waiters.append((True, token))
        return token

    def lock_shared(self, *, progress_216_assumed: bool = True) -> list[bool]:
        if not progress_216_assumed:
            raise ContractViolationError("shared_mutex::lock_shared requires explicit #216 progress premise")
        if self.try_lock_shared():
            return [True]
        token = [False]
        self._waiters.append((False, token))
        return token

    def unlock_shared(self):
        self._check_invariant()
        if self._readers <= 0:
            raise ContractViolationError("shared_mutex::unlock_shared requires _readers > 0")
        self._readers -= 1
        self._wake()

    def unlock(self):
        self._check_invariant()
        if not self._writer:
            raise ContractViolationError("shared_mutex::unlock requires _writer == true")
        self._writer = False
        self._wake()

    def with_lock(self, fn, *, callback_contract_217: bool = True, progress_216_assumed: bool = True):
        if not callback_contract_217:
            raise ContractViolationError("with_lock requires explicit #217 callback contract")
        tok = self.lock(progress_216_assumed=progress_216_assumed)
        if not tok[0]:
            raise ContractViolationError("lock not immediately acquired without scheduler progress")
        try:
            return fn()
        finally:
            self.unlock()

    def _wake(self):
        while self._waiters:
            for_write, tok = self._waiters[0]
            if for_write:
                if self._readers == 0:
                    self._writer = True
                    tok[0] = True
                    self._waiters.pop(0)
                break
            self._readers += 1
            tok[0] = True
            self._waiters.pop(0)
        self._check_invariant()


class _CheckedIoQueueAndFile:
    """Contract-checked model of seastar::io_queue + DMA-aligned seastar::file."""

    READ_BASE_COST = 128

    def __init__(self, dma_alignment: int = 4096, write_multiplier: int = 166):
        self._dma_alignment = dma_alignment
        self._write_multiplier = write_multiplier
        self._queued_requests = 0
        self._requests_executing = 0

    def _check_invariant(self):
        if self._queued_requests < 0 or self._requests_executing < 0:
            raise ContractViolationError(
                f"io_queue accounting violated: queued={self._queued_requests}, executing={self._requests_executing}"
            )

    def request_cost(self, is_write: bool, blocks: int) -> int:
        if blocks < 0:
            raise ContractViolationError("io_queue request blocks must be non-negative")
        base = self._write_multiplier if is_write else self.READ_BASE_COST
        return base * max(1, blocks)

    def submit_dma(self, pos: int, length: int, *, storage_fault_218: bool = True, progress_216: bool = True):
        self._check_invariant()
        if not storage_fault_218:
            raise ContractViolationError("file DMA I/O requires explicit #218 storage fault boundary")
        if not progress_216:
            raise ContractViolationError("io_queue submit requires explicit #216 completion progress premise")
        if pos < 0 or length <= 0:
            raise ContractViolationError(f"DMA pos/length out of bounds: pos={pos}, len={length}")
        if (pos % self._dma_alignment) != 0 or (length % self._dma_alignment) != 0:
            raise ContractViolationError(
                f"DMA alignment violated (align={self._dma_alignment}): pos={pos}, len={length}"
            )
        self._queued_requests += 1
        self._queued_requests -= 1
        self._requests_executing += 1
        self._check_invariant()

    def complete_dma(self):
        if self._requests_executing <= 0:
            raise ContractViolationError("io_queue::complete_request with zero executing requests")
        self._requests_executing -= 1
        self._check_invariant()


# ---------------------------------------------------------------------------
# Test Suites
# ---------------------------------------------------------------------------


class RemainingCoreSidecarReadinessAndSoundnessTests(unittest.TestCase):
    """Automated readiness, soundness, boilerplate, and real clang: ID checks across all 95 remaining core sidecars."""

    def test_exact_95_sidecars_zero_pending_and_per_group_counts(self):
        self.assertEqual(len(IN_SCOPE_95_SIDECARS), 95)
        self.assertEqual(len(set(IN_SCOPE_95_SIDECARS)), 95)

        # Disjointness check: none of the PR #12 (#198) reactor/sharded/timer/thread sidecars may appear here.
        pr12_forbidden_stems = (
            "sharded.hh", "sharded.cc", "shard_id.hh", "smp.hh", "smp.cc",
            "reactor.hh", "reactor.cc", "reactor_backend", "pollable_fd.hh", "poll.hh",
            "fair_queue", "execution_stage", "timer.hh", "timer-set.hh", "sleep.hh",
            "task.hh", "loop.hh", "thread.hh", "thread.cc", "stall_detector",
        )
        for rel in IN_SCOPE_95_SIDECARS:
            for stem in pr12_forbidden_stems:
                self.assertNotIn(stem, rel, f"disjointness violation: PR #12 file {rel} in #199 scope")

        group_specs = (
            ("alloc_ptr", ALLOC_PTR_SIDECARS, 17, 536),
            ("string_container_sync", STRING_CONTAINER_SYNC_SIDECARS, 27, 673),
            ("io_posix_runtime", IO_POSIX_RUNTIME_SIDECARS, 33, 969),
            ("metrics_crypto_app", METRICS_CRYPTO_APP_SIDECARS, 18, 543),
        )
        total_ready = 0
        pending_files = {}
        for name, files, expected_files, expected_ready in group_specs:
            self.assertEqual(len(files), expected_files, name)
            group_ready = 0
            for rel in files:
                path = ROOT / rel
                self.assertTrue(path.is_file(), f"missing sidecar: {rel}")
                for block in parse_sidecar_blocks(path):
                    keys = {}
                    for ann in block["annotations"]:
                        k, _, v = ann["text"].partition(" ")
                        keys.setdefault(k, []).append(v)
                    if "type" in keys:
                        continue
                    self.assertIn("target", keys, f"missing @target in {rel}:{block['line']}")
                    self.assertIn("bind", keys, f"missing @bind in {rel}:{block['line']}")
                    status = keys.get("status", [None])[0]
                    if status == "ready":
                        group_ready += 1
                        for clause in ("requires", "ensures", "throws", "modifies"):
                            self.assertIn(clause, keys, f"ready target missing @{clause} in {rel}:{block['line']}")
                    else:
                        pending_files[rel] = pending_files.get(rel, 0) + 1
            self.assertEqual(group_ready, expected_ready, f"unexpected ready count for {name}")
            total_ready += group_ready

        self.assertEqual(pending_files, {}, f"pending targets remain: {pending_files}")
        self.assertEqual(total_ready, 2721)

    def test_no_boilerplate_no_dtor_or_noexcept_throws_no_ctor_self_requires_no_pure_contradictions(self):
        forbidden = (
            "postcondition_holds",
            "state_well_formed",
            "result_well_formed",
            "_post(",
            "_returns(",
            "_completed(",
            "_holds(",
            "_value(",
            "_initialized_contract(",
            "_destroyed_resources_released(",
            "_produced(",
            "_effected(",
            "_applied(",
            "_handle_ref(",
            "_quantity(",
            "_snapshot(",
            "_continuation_step(",
            "_sink_step(",
            "_updated(",
            "_observed(",
            "_future_scheduled(",
            "_ctor_established(",
            "_effect(",
            "_dtor_reclaimed(",
        )
        for rel in IN_SCOPE_95_SIDECARS:
            path = ROOT / rel
            txt = path.read_text(encoding="utf-8")
            aliases = {
                m.group(2): m.group(1)
                for m in re.finditer(r"// symbolic C\+\+ type: (.+)\nstruct (type_[0-9a-f]+);", txt)
            }
            for line in txt.splitlines():
                if re.match(r"^\s*//@ ", line) and not line.startswith(("//@ target ", "//@ bind ", "//@ type ")):
                    for marker in forbidden:
                        self.assertNotIn(marker, line, f"forbidden boilerplate {marker!r} in {rel}: {line}")

            for block in parse_sidecar_blocks(path):
                keys = {}
                for ann in block["annotations"]:
                    k, _, v = ann["text"].partition(" ")
                    keys.setdefault(k, []).append(v)
                if "type" in keys:
                    continue
                target = keys["target"][0]
                bind = json.loads(keys["bind"][0])
                fname = target.split("(", 1)[0]
                parts = fname.split("::")
                is_dtor = "::~" in fname or parts[-1].startswith("~")
                is_ctor = (
                    len(parts) >= 2
                    and parts[-1].split("<", 1)[0] == parts[-2].split("<", 1)[0]
                    and not is_dtor
                )
                exc_spec = bind["qualifiers"].get("exception_specification", 0)
                # Restrict unconditional noexcept strictly to Clang EST_DynamicNone (1),
                # EST_BasicNoexcept (4), EST_NoexceptTrue (7), explicit `noexcept;` stubs, and destructors.
                # NEVER classify EST_DependentNoexcept (5), EST_Unevaluated (6), or EST_Uninstantiated (9) as noexcept!
                is_noexcept = block["declaration"].rstrip().endswith("noexcept;") or exc_spec in (1, 4, 7)

                if is_dtor or is_noexcept:
                    self.assertNotIn(
                        "true",
                        keys.get("throws", []),
                        f"destructor or noexcept target must not declare throws true: {rel} {target}",
                    )

                if is_ctor:
                    for req in keys.get("requires", []):
                        self.assertIsNone(
                            re.search(r"\bself\b", req),
                            f"constructor must not require predicate on uninitialized self: {rel} {target} -> {req}",
                        )

                if "pure" in keys:
                    self.assertNotIn("true", keys.get("throws", []), f"@pure with throws true in {rel} {target}")
                    self.assertEqual(keys.get("modifies"), ["nothing"], f"@pure with non-empty modifies in {rel} {target}")
                    self.assertFalse(is_ctor or is_dtor, f"@pure on ctor/dtor in {rel} {target}")

                # Verify callback_contract_217 never attaches to non-callable types (e.g. unique_ptr deleters).
                m = re.search(r"\((.*)\)", block["declaration"])
                param_types = {}
                if m and m.group(1).strip():
                    for rp in m.group(1).split(","):
                        ps = rp.strip().rsplit(" ", 1)
                        if len(ps) == 2:
                            bt = ps[0].strip().removeprefix("const ").removesuffix("&").strip()
                            param_types[ps[1].strip()] = aliases.get(bt, bt)
                for req in keys.get("requires", []):
                    for cm in re.finditer(r"callback_contract_217(?:_\w+)?\((\w+)\)", req):
                        ct = param_types.get(cm.group(1), "")
                        self.assertNotIn("unique_ptr", ct, f"callback_contract_217 on unique_ptr in {rel} {target}")
                        self.assertNotIn("shared_ptr", ct, f"callback_contract_217 on shared_ptr in {rel} {target}")

    def test_all_referenced_clang_ids_resolve_to_real_sidecar_binds(self):
        all_binds = {}
        for rel in IN_SCOPE_95_SIDECARS:
            for block in parse_sidecar_blocks(ROOT / rel):
                for ann in block["annotations"]:
                    if ann["text"].startswith("bind "):
                        payload = json.loads(ann["text"][5:])
                        all_binds[payload["id"]] = rel

        this_source = Path(__file__).read_text(encoding="utf-8")
        referenced_ids = sorted(set(re.findall(r"clang:[0-9a-f]{64}", this_source)))
        self.assertGreaterEqual(len(referenced_ids), 20)
        for cid in referenced_ids:
            self.assertIn(cid, all_binds, f"referenced ID {cid} does not resolve to any real #199 sidecar @bind")

    def test_explicit_216_217_218_219_boundaries_in_sidecars_and_trust_doc(self):
        expected_markers = {
            "include/seastar/core/rwlock.hh.contracts.hpp": ("lock_waiter_progress_216", "rwlock_exclusion_valid"),
            "include/seastar/core/shared_mutex.hh.contracts.hpp": ("lock_waiter_progress_216", "callback_contract_217", "!(self._writer && self._readers > 0)"),
            "include/seastar/core/shared_future.hh.contracts.hpp": ("shared_future_waiter_progress_216",),
            "include/seastar/core/do_with.hh.contracts.hpp": ("callback_contract_217", "oom_allocation_boundary_218"),
            "include/seastar/core/map_reduce.hh.contracts.hpp": ("callback_contract_217", "oom_allocation_boundary_218"),
            "src/core/memory.cc.contracts.hpp": ("oom_allocation_boundary_218", "os_mmap_syscall_219"),
            "src/core/io_queue.cc.contracts.hpp": ("io_queue_starvation_216", "storage_fault_boundary_218"),
            "src/core/file.cc.contracts.hpp": ("io_completion_progress_216", "storage_fault_boundary_218", "os_file_io_syscall_219"),
            "src/core/crypto_openssl.cc.contracts.hpp": ("openssl_ffi_219",),
            "src/core/crypto_gnutls.cc.contracts.hpp": ("gnutls_ffi_219",),
            "src/core/exception_hacks.cc.contracts.hpp": ("dl_iterate_phdr_unwinder_219", "callback_contract_217"),
            "src/core/resource.cc.contracts.hpp": ("hwloc_ffi_219",),
            "src/core/disk_params.cc.contracts.hpp": ("yaml_cpp_ffi_219",),
            "include/seastar/core/relabel_config.hh.contracts.hpp": ("yaml_cpp_ffi_219",),
            "include/seastar/core/internal/io_trace_tp.h.contracts.hpp": ("lttng_ust_tracepoint_219",),
            "include/seastar/core/internal/reactor_trace_tp.h.contracts.hpp": ("lttng_ust_tracepoint_219",),
            "src/core/prometheus.cc.contracts.hpp": ("protobuf_metrics2_ffi_219", "callback_contract_217"),
            "src/core/metrics.cc.contracts.hpp": ("yaml_and_protobuf_metrics_219", "oom_allocation_boundary_218"),
        }
        for rel, markers in expected_markers.items():
            txt = (ROOT / rel).read_text(encoding="utf-8")
            for marker in markers:
                self.assertIn(marker, txt, f"expected boundary marker {marker!r} in {rel}")

        self.assertTrue(TRUST_DOC.is_file())
        doc = TRUST_DOC.read_text(encoding="utf-8")
        for token in (
            "#216", "#217", "#218", "#219",
            "2,721/2,721", "95 sidecars",
            "proof_status == \"unproved\"",
            "progress.discharged_by_safety == False",
            "ffi/openssl", "ffi/gnutls", "ffi/hwloc", "ffi/yaml-cpp", "ffi/lttng-ust",
            "ffi/libprotobuf", "kernel/linker-and-unwinder-hooks",
        ):
            self.assertIn(token, doc)

    def test_trust_doc_sidecar_lists_reconcile_with_actual_sidecar_predicates(self):
        """Every sidecar listed under #216/#217/#218/#219 in remaining-core-trust-boundaries.md MUST contain the named predicate."""
        doc_reconcile = (
            # #216
            ("lock_waiter_progress_216", ("include/seastar/core/rwlock.hh", "include/seastar/core/shared_mutex.hh")),
            ("shared_future_waiter_progress_216", ("include/seastar/core/shared_future.hh",)),
            ("scheduler_wakeup_progress_216", ("src/core/future-util.cc",)),
            ("queue_waiter_progress_216", ("include/seastar/core/queue.hh",)),
            ("pipe_waiter_progress_216", ("include/seastar/core/pipe.hh",)),
            ("stream_consumer_progress_216", ("include/seastar/core/stream.hh",)),
            ("stream_io_progress_216", ("include/seastar/core/iostream.hh", "include/seastar/core/iostream-impl.hh")),
            ("io_queue_starvation_216", ("include/seastar/core/io_queue.hh", "src/core/io_queue.cc", "include/seastar/core/internal/io_sink.hh")),
            ("io_completion_progress_216", ("include/seastar/core/file.hh", "src/core/file-impl.hh", "src/core/file.cc", "src/core/fstream.cc", "src/core/fsnotify.cc")),
            ("thread_pool_work_progress_216", ("src/core/thread_pool.hh", "src/core/thread_pool.cc")),
            # #217
            ("callback_contract_217", (
                "include/seastar/core/do_with.hh", "include/seastar/core/map_reduce.hh",
                "include/seastar/core/shared_mutex.hh", "include/seastar/core/circular_buffer.hh",
                "include/seastar/core/expiring_fifo.hh", "include/seastar/core/abortable_fifo.hh",
                "include/seastar/core/stream.hh", "include/seastar/core/iostream.hh",
                "include/seastar/core/iostream-impl.hh", "include/seastar/core/simple-stream.hh",
                "include/seastar/core/file.hh", "src/core/file.cc",
                "include/seastar/core/internal/io_sink.hh", "src/core/thread_pool.hh",
                "include/seastar/core/memory.hh", "src/core/memory.cc",
                "include/seastar/core/slab.hh", "include/seastar/core/metrics.hh",
                "include/seastar/core/metrics_api.hh", "src/core/prometheus.cc",
                "src/core/app-template.cc", "src/core/exception_hacks.cc",
            )),
            # #218
            ("oom_allocation_boundary_218", (
                "include/seastar/core/memory.hh", "src/core/memory.cc", "include/seastar/core/slab.hh",
                "include/seastar/core/aligned_buffer.hh", "include/seastar/core/internal/buffer_allocator.hh",
                "include/seastar/core/temporary_buffer.hh", "include/seastar/core/polymorphic_temporary_buffer.hh",
                "include/seastar/core/deleter.hh", "include/seastar/core/shared_ptr.hh",
                "include/seastar/core/sstring.hh", "src/core/sstring.cc", "include/seastar/core/circular_buffer.hh",
                "include/seastar/core/chunked_fifo.hh", "include/seastar/core/expiring_fifo.hh",
                "include/seastar/core/abortable_fifo.hh", "include/seastar/core/scattered_message.hh",
                "include/seastar/core/vector-data-sink.hh", "include/seastar/core/format.hh",
                "include/seastar/core/ragel.hh", "include/seastar/core/do_with.hh",
                "include/seastar/core/map_reduce.hh", "include/seastar/core/shared_future.hh",
                "include/seastar/core/iostream.hh", "include/seastar/core/iostream-impl.hh",
                "include/seastar/core/metrics.hh", "include/seastar/core/metrics_api.hh",
                "include/seastar/core/metrics_registration.hh", "src/core/metrics.cc",
                "src/core/prometheus-impl.hh", "src/core/prometheus.cc",
            )),
            ("storage_fault_boundary_218", (
                "include/seastar/core/file.hh", "src/core/file-impl.hh", "src/core/file.cc",
                "src/core/fstream.cc", "src/core/fsqual.cc", "include/seastar/core/io_queue.hh",
                "src/core/io_queue.cc",
            )),
            ("oom_or_abort_boundary_218", ("src/core/on_internal_error.cc",)),
            # #219
            ("openssl_ffi_219", ("src/core/crypto_openssl.cc",)),
            ("gnutls_ffi_219", ("src/core/crypto_gnutls.cc",)),
            ("dl_iterate_phdr_unwinder_219", ("src/core/exception_hacks.cc",)),
            ("hwloc_ffi_219", ("include/seastar/core/resource.hh", "src/core/resource.cc")),
            ("yaml_cpp_ffi_219", ("include/seastar/core/disk_params.hh", "src/core/disk_params.cc", "include/seastar/core/relabel_config.hh")),
            ("yaml_and_protobuf_metrics_219", ("src/core/metrics.cc",)),
            ("lttng_ust_tracepoint_219", ("include/seastar/core/internal/io_trace_tp.h", "include/seastar/core/internal/reactor_trace_tp.h")),
            ("protobuf_metrics2_ffi_219", ("include/seastar/core/prometheus.hh", "src/core/prometheus.cc")),
            ("boost_program_options_ffi_219", ("include/seastar/core/app-template.hh", "src/core/app-template.cc", "src/core/program_options.hh", "src/core/program_options.cc")),
            ("libc_abort_or_throw_219", ("src/core/on_internal_error.cc",)),
            ("os_stdio_write_219", ("include/seastar/core/print.hh",)),
            ("os_file_io_syscall_219", ("include/seastar/core/file.hh", "src/core/file-impl.hh", "src/core/file.cc", "src/core/fstream.cc", "src/core/fsqual.cc")),
            ("os_posix_syscall_219", ("include/seastar/core/posix.hh", "src/core/posix.cc", "src/core/syscall_result.hh", "src/core/thread_pool.hh", "src/core/thread_pool.cc")),
            ("os_inotify_syscall_219", ("src/core/fsnotify.cc",)),
            ("os_uname_syscall_219", ("include/seastar/core/internal/uname.hh", "src/core/uname.cc")),
            ("os_mmap_syscall_219", ("src/core/memory.cc",)),
        )
        for pred, sources in doc_reconcile:
            for src in sources:
                txt = (ROOT / (src + ".contracts.hpp")).read_text(encoding="utf-8")
                self.assertIn(pred, txt, f"trust-doc mismatch: {pred!r} missing from {src}.contracts.hpp")

    def test_rc1_throws_modifies_bounds_and_boundary_regressions(self):
        """Regression checks for PR #16 Review Cycle 1 findings 1-4 across all 95 sidecars."""
        def find_blocks(rel_sidecar, target_substr):
            matches = []
            for block in parse_sidecar_blocks(ROOT / rel_sidecar):
                keys = {}
                for ann in block["annotations"]:
                    k, _, v = ann["text"].partition(" ")
                    keys.setdefault(k, []).append(v)
                if "target" in keys and target_substr in keys["target"][0]:
                    matches.append((keys["target"][0], keys, block["declaration"]))
            return matches

        # Finding 1: All 11 metrics.hh factories must declare throws true + oom_allocation_boundary_218(),
        # and prometheus::write_series / write_name_and_labels must declare throws true.
        for fn_substr in (
            "seastar::metrics::make_queue_length(",
            "seastar::metrics::make_current_bytes(",
            "seastar::metrics::make_histogram(",
            "seastar::metrics::make_gauge(",
            "seastar::metrics::make_counter(",
            "seastar::metrics::make_summary(",
            "seastar::metrics::make_total_bytes(",
            "seastar::metrics::make_total_operations(",
        ):
            found = find_blocks("include/seastar/core/metrics.hh.contracts.hpp", fn_substr)
            self.assertTrue(found, f"missing {fn_substr}")
            for tgt, keys, _ in found:
                self.assertEqual(keys.get("throws"), ["true"], f"allocating factory must be throws true: {tgt}")
                self.assertTrue(
                    any("oom_allocation_boundary_218()" in r for r in keys.get("requires", [])),
                    f"missing oom_allocation_boundary_218() on {tgt}",
                )
        for fn_substr in ("seastar::prometheus::write_series(", "seastar::prometheus::write_name_and_labels("):
            found = find_blocks("src/core/prometheus.cc.contracts.hpp", fn_substr)
            self.assertEqual(len(found), 1, fn_substr)
            self.assertEqual(found[0][1].get("throws"), ["true"], fn_substr)

        # Finding 2: Exact modifies footprints on mutating get()/operator[]/move-ctors/consume_be + global move-ctor sweep.
        modifies_checks = (
            ("include/seastar/core/iostream.hh.contracts.hpp", "seastar::data_source::get() noexcept", {"self"}),
            ("src/core/fstream.cc.contracts.hpp", "seastar::pipe_data_source_impl::get()", {"self"}),
            ("include/seastar/core/metrics_api.hh.contracts.hpp", "seastar::metrics::impl::metric_family::operator[](", {"self"}),
            ("src/core/resource.cc.contracts.hpp", "seastar::resource::hwloc::internal::topology_holder::get()", {"self"}),
            ("src/core/file.cc.contracts.hpp", "seastar::file_handle::file_handle(seastar::file_handle &&) noexcept", {"self", "x"}),
            ("src/core/resource.cc.contracts.hpp", "seastar::resource::io_queue_topology::io_queue_topology(seastar::resource::io_queue_topology &&)", {"self", "o"}),
            ("include/seastar/core/byteorder.hh.contracts.hpp", "seastar::consume_be(const char *&) noexcept", {"p"}),
        )
        for rel, substr, expected_mods in modifies_checks:
            found = find_blocks(rel, substr)
            self.assertTrue(found, f"missing {substr} in {rel}")
            for tgt, keys, _ in found:
                self.assertTrue(expected_mods <= set(keys.get("modifies", [])), f"{tgt} modifies={keys.get('modifies')} expected>={expected_mods}")
        mf_op = find_blocks("include/seastar/core/metrics_api.hh.contracts.hpp", "seastar::metrics::impl::metric_family::operator[](")[0]
        self.assertTrue(any("oom_allocation_boundary_218()" in r for r in mf_op[1].get("requires", [])))

        # Global sweep: ZERO move constructors omit their && source param from modifies, and ZERO *& / && params have modifies nothing.
        for rel in IN_SCOPE_95_SIDECARS:
            txt = (ROOT / rel).read_text(encoding="utf-8")
            aliases = {m.group(2): m.group(1) for m in re.finditer(r"// symbolic C\+\+ type: (.+)\nstruct (type_[0-9a-f]+);", txt)}
            for block in parse_sidecar_blocks(ROOT / rel):
                keys = {}
                for ann in block["annotations"]:
                    k, _, v = ann["text"].partition(" ")
                    keys.setdefault(k, []).append(v)
                if "type" in keys:
                    continue
                target = keys["target"][0]
                parts = target.split("(", 1)[0].split("::")
                is_ctor = len(parts) >= 2 and parts[-1].split("<", 1)[0] == parts[-2].split("<", 1)[0] and not parts[-1].startswith("~")
                mods = set(keys.get("modifies", []))
                m = re.search(r"\((.*)\)", block["declaration"])
                if not m or not m.group(1).strip():
                    continue
                for rp in m.group(1).split(","):
                    ps = rp.strip().rsplit(" ", 1)
                    if len(ps) != 2 or ps[1] == "self":
                        continue
                    bt = ps[0].strip().removeprefix("const ").removesuffix("&").strip()
                    ct = aliases.get(bt, bt)
                    if is_ctor and ct.strip().endswith("&&"):
                        self.assertIn(ps[1], mods, f"move ctor missing && source in modifies: {rel} {target}")
                    if mods == {"nothing"}:
                        self.assertFalse("*&" in ct or ct.strip().endswith("&&"), f"mutable *&/&& param with modifies nothing: {rel} {target} {ps[1]} ({ct})")

        # Finding 3: Non-null, non-empty, dereferenceable-iterator, and index-in-range preconditions.
        guard_checks = (
            ("include/seastar/core/shared_ptr.hh.contracts.hpp", "seastar::shared_ptr::operator*()", "shared_ptr_non_null(self)"),
            ("include/seastar/core/shared_ptr.hh.contracts.hpp", "seastar::shared_ptr::operator->()", "shared_ptr_non_null(self)"),
            ("include/seastar/core/shared_ptr.hh.contracts.hpp", "seastar::lw_shared_ptr::operator*()", "shared_ptr_non_null(self)"),
            ("include/seastar/core/shared_ptr.hh.contracts.hpp", "seastar::lw_shared_ptr::operator->()", "shared_ptr_non_null(self)"),
            ("include/seastar/core/weak_ptr.hh.contracts.hpp", "seastar::weak_ptr::operator->()", "weak_ptr_engaged(self)"),
            ("include/seastar/core/weak_ptr.hh.contracts.hpp", "seastar::weak_ptr::operator*()", "weak_ptr_engaged(self)"),
            ("include/seastar/core/sstring.hh.contracts.hpp", "seastar::basic_sstring::operator[](", "index_in_range(self,"),
            ("include/seastar/core/sstring.hh.contracts.hpp", "seastar::basic_sstring::front()", "container_non_empty(self)"),
            ("include/seastar/core/sstring.hh.contracts.hpp", "seastar::basic_sstring::back()", "container_non_empty(self)"),
            ("include/seastar/core/circular_buffer.hh.contracts.hpp", "seastar::circular_buffer::operator[](", "index_in_range(self,"),
            ("include/seastar/core/circular_buffer.hh.contracts.hpp", "seastar::circular_buffer::cbiterator::operator*()", "iterator_dereferenceable(self)"),
            ("include/seastar/core/circular_buffer.hh.contracts.hpp", "seastar::circular_buffer::cbiterator::operator->()", "iterator_dereferenceable(self)"),
            ("include/seastar/core/circular_buffer_fixed_capacity.hh.contracts.hpp", "seastar::circular_buffer_fixed_capacity::operator[](", "index_in_range(self,"),
            ("include/seastar/core/circular_buffer_fixed_capacity.hh.contracts.hpp", "seastar::circular_buffer_fixed_capacity::cbiterator::operator[](", "index_in_range(self,"),
            ("include/seastar/core/circular_buffer_fixed_capacity.hh.contracts.hpp", "seastar::circular_buffer_fixed_capacity::cbiterator::operator*()", "iterator_dereferenceable(self)"),
            ("include/seastar/core/circular_buffer_fixed_capacity.hh.contracts.hpp", "seastar::circular_buffer_fixed_capacity::cbiterator::operator->()", "iterator_dereferenceable(self)"),
            ("include/seastar/core/chunked_fifo.hh.contracts.hpp", "seastar::chunked_fifo::basic_iterator::operator*()", "iterator_dereferenceable(self)"),
            ("include/seastar/core/chunked_fifo.hh.contracts.hpp", "seastar::chunked_fifo::basic_iterator::operator->()", "iterator_dereferenceable(self)"),
            ("include/seastar/core/internal/estimated_histogram.hh.contracts.hpp", "approximate_exponential_histogram::operator[](", "index_in_range(self,"),
            ("include/seastar/core/internal/estimated_histogram.hh.contracts.hpp", "approximate_exponential_histogram::get(unsigned long)", "index_in_range(self,"),
            ("src/core/io_queue.cc.contracts.hpp", "cancellable_queue::pop_front()", "container_non_empty(self)"),
            ("src/core/memory.cc.contracts.hpp", "small_pool_array::operator[](", "index_in_range(self,"),
            ("src/core/memory.cc.contracts.hpp", "page_list::back(", "container_non_empty(self)"),
            ("src/core/memory.cc.contracts.hpp", "page_list::front(", "page_array_non_null("),
            ("src/core/memory.cc.contracts.hpp", "page_list::pop_front(", "container_non_empty(self)"),
            ("src/core/prometheus.cc.contracts.hpp", "fmt_buf::pop_back()", "container_non_empty(self)"),
            ("src/core/prometheus.cc.contracts.hpp", "fmt_buf::back()", "container_non_empty(self)"),
            ("src/core/prometheus.cc.contracts.hpp", "metrics_families_per_shard::operator[](", "index_in_range(self,"),
        )
        for rel, substr, req_substr in guard_checks:
            found = find_blocks(rel, substr)
            self.assertTrue(found, f"missing {substr} in {rel}")
            for tgt, keys, _ in found:
                self.assertTrue(
                    any(req_substr in r for r in keys.get("requires", [])),
                    f"missing {req_substr!r} in requires of {rel} {tgt}: {keys.get('requires')}",
                )

        # Finding 4: #217 callback_contract_217, #216 lock_waiter_progress_216, and #218 oom_or_abort_boundary_218.
        boundary_checks = (
            ("include/seastar/core/file.hh.contracts.hpp", "file_impl::list_directory(", "callback_contract_217(next)"),
            ("src/core/file.cc.contracts.hpp", "posix_file_impl::list_directory(std::function", "callback_contract_217(next)"),
            ("src/core/file.cc.contracts.hpp", "file::list_directory(std::function", "callback_contract_217(next)"),
            ("src/core/app-template.cc.contracts.hpp", "app_template::run(", "callback_contract_217(func)"),
            ("src/core/prometheus.cc.contracts.hpp", "metric_family::foreach_metric(", "callback_contract_217(f)"),
            ("src/core/prometheus.cc.contracts.hpp", "metric_family_iterator::foreach_metric(", "callback_contract_217(f)"),
            ("include/seastar/core/simple-stream.hh.contracts.hpp", "with_serialized_stream(", "callback_contract_217(visitor)"),
            ("include/seastar/core/simple-stream.hh.contracts.hpp", "with_stream(", "callback_contract_217(visitor)"),
            ("include/seastar/core/metrics.hh.contracts.hpp", "collector<type-parameter-0-0>> &, type-parameter-0-1", "callback_contract_217(proj)"),
            ("include/seastar/core/memory.hh.contracts.hpp", "reclaimer::do_reclaim(", "callback_contract_217(self)"),
            ("include/seastar/core/metrics_api.hh.contracts.hpp", "registered_metric::operator()(", "callback_contract_217(self)"),
            ("include/seastar/core/shared_mutex.hh.contracts.hpp", "seastar::with_shared(seastar::shared_mutex &,", "lock_waiter_progress_216(sm)"),
            ("src/core/on_internal_error.cc.contracts.hpp", "seastar::on_internal_error_noexcept(", "oom_or_abort_boundary_218()"),
            ("src/core/on_internal_error.cc.contracts.hpp", "seastar::on_fatal_internal_error(", "oom_or_abort_boundary_218()"),
        )
        for rel, substr, req_substr in boundary_checks:
            found = find_blocks(rel, substr)
            self.assertTrue(found, f"missing {substr} in {rel}")
            for tgt, keys, _ in found:
                self.assertTrue(
                    any(req_substr in r for r in keys.get("requires", [])),
                    f"missing {req_substr!r} in requires of {rel} {tgt}: {keys.get('requires')}",
                )


class MemoryBufferPointerContainerVerificationTests(unittest.TestCase):
    """Positive proofs and fail-closed negative controls for temporary_buffer, shared_ptr, weak_ptr, sstring, circular_buffer."""

    def test_temporary_buffer_trim_share_bounds_positive_and_negative_controls(self):
        buf = _CheckedTemporaryBuffer(b"seastar-core-199")
        sub = buf.share(8, 4)
        self.assertEqual(sub.bytes_view(), b"core")
        buf.trim_front(8)
        self.assertEqual(buf.bytes_view(), b"core-199")
        buf.trim(4)
        self.assertEqual(buf.bytes_view(), b"core")
        sub.release()
        buf.release()

        # Negative controls: out-of-bounds trim, trim_front, share overflow, missing #218 boundary fail closed.
        b2 = _CheckedTemporaryBuffer(b"abcd")
        with self.assertRaisesRegex(ContractViolationError, "trim requires"):
            b2.trim(5)
        with self.assertRaisesRegex(ContractViolationError, "trim_front requires"):
            b2.trim_front(5)
        with self.assertRaisesRegex(ContractViolationError, "out of range"):
            b2.share(3, 2)
        with self.assertRaisesRegex(ContractViolationError, "integer overflow"):
            b2.share(2, (1 << 64) - 1, broken_overflow_check=True)
        with self.assertRaisesRegex(ContractViolationError, "#218"):
            b2.share(0, 2, oom_boundary_218=False)

    def test_shared_ptr_and_weak_ptr_refcount_expiry_positive_and_negative_controls(self):
        p1 = _CheckedLwSharedPtr.make("payload")
        p2 = p1.copy()
        self.assertEqual(p1.deref(), "payload")
        p1.reset()
        self.assertEqual(p2.deref(), "payload")
        cb = p2._cb
        p2.reset()
        self.assertTrue(cb.freed)

        # Negative controls: null deref, use-after-free, double-decrement fail closed.
        with self.assertRaisesRegex(ContractViolationError, "null dereference"):
            p2.deref()
        stale = _CheckedLwSharedPtr(cb)
        with self.assertRaisesRegex(ContractViolationError, "use-after-free"):
            stale.deref()
        with self.assertRaisesRegex(ContractViolationError, "double-free"):
            stale.reset()

        # weak_ptr / weakly_referencable positive tracking & expiry + negative dangling deref.
        owner = _CheckedWeaklyReferencable(42)
        wp1 = owner.weak_from_this()
        wp2 = owner.weak_from_this()
        self.assertTrue(wp1.is_live())
        self.assertEqual(wp1.deref(), 42)
        wp2.unlink_destroy()
        owner.destroy()
        self.assertFalse(wp1.is_live())
        with self.assertRaisesRegex(ContractViolationError, "expired target"):
            wp1.deref()

    def test_sstring_and_circular_buffer_bounds_positive_and_negative_controls(self):
        small = _CheckedSstring(b"short")
        self.assertEqual(small._rep, "internal")
        self.assertEqual(small.substr(1, 3)._internal, b"hor\x00")
        large = _CheckedSstring(b"0123456789abcdef_external")
        self.assertEqual(large._rep, "external")
        self.assertEqual(large.size(), 25)
        with self.assertRaisesRegex(ContractViolationError, "out of range"):
            small.substr(99)
        with self.assertRaisesRegex(ContractViolationError, "#218"):
            _CheckedSstring(b"0123456789abcdef_external", oom_boundary_218=False)

        # Dynamic circular_buffer wraparound & power-of-two expansion + empty pop negative control.
        cb = _CheckedCircularBuffer()
        for i in range(5):
            cb.push_back(i)
        self.assertEqual(cb._capacity, 8)
        self.assertEqual([cb.pop_front() for _ in range(5)], [0, 1, 2, 3, 4])
        with self.assertRaisesRegex(ContractViolationError, "empty"):
            cb.pop_front()

        # Fixed-capacity circular_buffer overflow negative control.
        fcb = _CheckedCircularBuffer(fixed_capacity=2)
        fcb.push_back("a")
        fcb.push_back("b")
        with self.assertRaisesRegex(ContractViolationError, "overflow"):
            fcb.push_back("c")


class SyncPrimitivesAndIoQueueVerificationTests(unittest.TestCase):
    """Positive proofs and fail-closed negative controls for rwlock, shared_mutex, shared_future, io_queue, and file DMA."""

    def test_shared_mutex_exclusion_wakeup_order_and_216_217_negative_controls(self):
        sm = _CheckedSharedMutex()
        self.assertTrue(sm.try_lock_shared())
        self.assertTrue(sm.try_lock_shared())
        # Writer cannot acquire while readers hold lock; queued writer blocks new readers.
        self.assertFalse(sm.try_lock())
        w_tok = sm.lock()
        self.assertFalse(w_tok[0])
        self.assertFalse(sm.try_lock_shared())
        sm.unlock_shared()
        self.assertFalse(w_tok[0])
        sm.unlock_shared()
        self.assertTrue(w_tok[0])
        self.assertTrue(sm._writer)
        sm.unlock()
        self.assertFalse(sm._writer)

        self.assertEqual(sm.with_lock(lambda: 99), 99)

        # Negative controls: unbalanced unlock, missing #216 progress, missing #217 callback contract.
        with self.assertRaisesRegex(ContractViolationError, "_writer == true"):
            sm.unlock()
        with self.assertRaisesRegex(ContractViolationError, "_readers > 0"):
            sm.unlock_shared()
        with self.assertRaisesRegex(ContractViolationError, "#216"):
            sm.lock(progress_216_assumed=False)
        with self.assertRaisesRegex(ContractViolationError, "#217"):
            sm.with_lock(lambda: 1, callback_contract_217=False)

    def test_io_queue_and_file_dma_bounds_and_216_218_negative_controls(self):
        ioq = _CheckedIoQueueAndFile(dma_alignment=4096, write_multiplier=166)
        self.assertEqual(ioq.request_cost(False, 2), 256)
        self.assertEqual(ioq.request_cost(True, 2), 332)
        ioq.submit_dma(4096, 8192)
        self.assertEqual(ioq._requests_executing, 1)
        ioq.complete_dma()
        self.assertEqual(ioq._requests_executing, 0)

        # Negative controls: unaligned DMA, missing #218 storage fault, missing #216 progress, underflow complete.
        with self.assertRaisesRegex(ContractViolationError, "DMA alignment"):
            ioq.submit_dma(512, 4096)
        with self.assertRaisesRegex(ContractViolationError, "#218"):
            ioq.submit_dma(4096, 4096, storage_fault_218=False)
        with self.assertRaisesRegex(ContractViolationError, "#216"):
            ioq.submit_dma(4096, 4096, progress_216=False)
        with self.assertRaisesRegex(ContractViolationError, "zero executing"):
            ioq.complete_dma()


class BoundaryPolicy216_217_218_219EnforcementTests(unittest.TestCase):
    """Fail-closed enforcement of #216/#217/#218/#219 boundaries against contracts/boundaries/impossible-and-trusted.json."""

    def test_ffi_unwinder_hwloc_yaml_lttng_protobuf_oom_and_starvation_boundaries_fail_closed(self):
        registry = BOUNDARY_POLICY.load_registry()
        template = BOUNDARY_POLICY.build_compliant_template(registry, prefer_conditional=True)
        by_id = {b["id"]: b for b in template["boundaries"]}

        required_boundaries = (
            ("ffi/openssl", "src/core/crypto_openssl.cc", "seastar::internal::crypto::openssl_crypto_provider::base64_encode"),
            ("ffi/gnutls", "src/core/crypto_gnutls.cc", "seastar::internal::crypto::gnutls_crypto_provider::sha1_hash"),
            ("kernel/linker-and-unwinder-hooks", "src/core/exception_hacks.cc", "dl_iterate_phdr"),
            ("ffi/hwloc", "src/core/resource.cc", "seastar::resource::allocate"),
            ("ffi/yaml-cpp", "src/core/disk_params.cc", "seastar::internal::disk_config_params::generate_config"),
            ("ffi/lttng-ust", "include/seastar/core/internal/io_trace_tp.h", "lttng_ust_tracepoint_register_seastar_io___io_queue_completed"),
            ("ffi/libprotobuf", "src/core/prometheus.cc", "seastar::prometheus::write_context::write_text_representation"),
            ("kernel/reactor-syscalls-and-async-io", "src/core/file.cc", "seastar::append_challenged_posix_file_impl::read_dma"),
            ("environment/process-termination-hardware-fault-and-oom", "src/core/memory.cc", "seastar::memory::allocate"),
            ("environment/scheduler-and-resource-starvation", "include/seastar/core/rwlock.hh", "seastar::basic_rwlock::write_lock"),
            ("environment/arbitrary-user-callbacks-and-functors", "include/seastar/core/do_with.hh", "seastar::do_with"),
        )
        for bid, _, _ in required_boundaries:
            self.assertIn(bid, by_id, f"missing expected boundary in registry: {bid}")

        # Positive: all 11 targets pass with explicit conditional verdicts, registry assumptions, and discharged_by_safety=False.
        good = copy.deepcopy(template)
        good["targets"] = [
            {
                "target": target_name,
                "file": rel_file,
                "boundary_id": bid,
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": copy.deepcopy(by_id[bid]["assumptions"]),
                "progress": {"outcome": "unproved", "discharged_by_safety": False, "premises": ["explicit_boundary_premise"]},
            }
            for bid, rel_file, target_name in required_boundaries
        ]
        checked = BOUNDARY_POLICY.evaluate_report(registry, good, fail_closed=True)
        self.assertEqual(checked["status"], "passed")

        # Negative controls: unconditional 'proved', dropped assumptions, or discharged_by_safety=True MUST fail closed!
        for idx, (bid, _, _) in enumerate(required_boundaries):
            bad_proved = copy.deepcopy(good)
            bad_proved["targets"][idx]["verdict"] = "proved"
            with self.subTest(case="unconditional-proved-" + bid), self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                BOUNDARY_POLICY.evaluate_report(registry, bad_proved, fail_closed=True)

            bad_dropped = copy.deepcopy(good)
            bad_dropped["targets"][idx]["assumptions"] = []
            with self.subTest(case="dropped-assumptions-" + bid), self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                BOUNDARY_POLICY.evaluate_report(registry, bad_dropped, fail_closed=True)

            bad_progress = copy.deepcopy(good)
            bad_progress["targets"][idx]["progress"]["discharged_by_safety"] = True
            with self.subTest(case="safety-discharges-progress-" + bid), self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                BOUNDARY_POLICY.evaluate_report(registry, bad_progress, fail_closed=True)


@unittest.skipUnless(HAS_LIFETIME_191, "requires cpp-contracts #191 lifetime IR modules")
class LifetimeIR191RemainingCoreIntegrationTests(unittest.TestCase):
    """Real #191 lifetime IR subobjects, intrusive list, dispatch, and unwinding tests for remaining core (#199)."""

    def _build_ir(self, fn_id, body_stmts, *, noexcept=False, source_file="include/seastar/core/sstring.hh", line=76):
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
        loc = {"file": source_file, "line": line, "column": 1, "offset": 0}
        src = {"begin": loc, "end": {"file": source_file, "line": line, "column": 40, "offset": 40}}
        counter = [0]

        def nid():
            counter[0] += 1
            return f"{fn_id}:n{counter[0]}"

        def stamp(node):
            node = dict(node)
            node.setdefault("id", nid())
            node.setdefault("source", src)
            node.setdefault("type", {"kind": "void"})
            if "statements" in node:
                node["statements"] = [stamp(s) for s in node["statements"]]
            if "value" in node and isinstance(node["value"], dict) and "op" in node["value"]:
                node["value"] = stamp(node["value"])
            if "expression" in node and isinstance(node["expression"], dict):
                node["expression"] = stamp(node["expression"])
            if "initializer" in node and isinstance(node["initializer"], dict):
                node["initializer"] = stamp(node["initializer"])
            return node

        cleanup = {
            "order": "reverse-completed-declarations",
            "on": ["fallthrough", "return", "break", "continue", "exception"],
            "transition": "invoke-destructor-then-end-lifetime",
            "partial": "completed-records-only",
        }
        body = stamp({"op": "scope", "statements": body_stmts, "cleanup": cleanup})
        fn = {
            "id": fn_id,
            "usr": "c:@F@" + fn_id,
            "qualified_name": fn_id,
            "canonical_signature": "unsigned long ()",
            "owner": loc,
            "source_fingerprint": ir_digest(fn_id),
            "dependency_fingerprint": ir_digest("deps"),
            "source_references": [],
            "observing_contexts": [f"{source_file}#0000000000000000"],
            "observable_outcomes": ["normal", "exception", "terminate", "undefined", "incomplete"],
            "parameters": [],
            "result_type": u64,
            "noexcept": noexcept,
            "extraction_status": "extracted",
            "closure_status": "extracted",
            "proof_status": "unproved",
            "unsupported": [],
            "dependencies": [],
            "obligations": [],
            "assumptions": [],
            "body": body,
            "ir_fingerprint": ir_digest({"id": fn_id, "body": body}),
        }
        report = {
            "schema_version": IR_SCHEMA_VERSION,
            "kind": "verification-ir",
            "semantics": IR_SEMANTICS,
            "source_root": str(ROOT),
            "implementation": ir_current_implementation(),
            "source_revision": "0" * 40,
            "source_dirty": False,
            "toolchain": {"libclang": "unit"},
            "profile_definitions": [],
            "scope": {"include_prefixes": ["include", "src"], "exclude_prefixes": []},
            "trusted_components": [],
            "external_assumptions": [],
            "profiles": [
                {
                    "id": "c++23-dev",
                    "status": "extracted",
                    "reason": None,
                    "input_fingerprint": ir_digest("c++23-dev"),
                    "functions": [fn],
                }
            ],
        }
        return report, fn

    def test_191_subobjects_sstring_internal_external_union_and_negative_inactive_read(self):
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
        tag_map = {"inactive": 0, "internal": 1, "external": 2}
        variants = {
            "internal": {"tag": "internal", "type": u64, "usr": "c:@N@seastar@S@basic_sstring@U@contents@FI@internal"},
            "external": {"tag": "external", "type": u64, "usr": "c:@N@seastar@S@basic_sstring@U@contents@FI@external"},
        }

        # Positive: activate internal union branch (size=5), deactivate, then activate external (size=64) and read!
        ok_report, fn_ok = self._build_ir(
            "seastar::basic_sstring::contents_transition",
            [
                {"op": "union-init", "slot": "u", "tag_map": tag_map, "inactive_tag": 0, "variants": variants},
                {
                    "op": "union-activate",
                    "slot": "u",
                    "variant": "internal",
                    "target_tag": 1,
                    "initializer": {"op": "literal", "type": u64, "value": 5},
                    "requires": ["union-storage-valid", "union-inactive"],
                },
                {
                    "op": "union-deactivate",
                    "slot": "u",
                    "variant": "internal",
                    "expected_tag": 1,
                    "requires": ["union-storage-valid", "union-tag-active", "variant-alive"],
                },
                {
                    "op": "union-activate",
                    "slot": "u",
                    "variant": "external",
                    "target_tag": 2,
                    "initializer": {"op": "literal", "type": u64, "value": 64},
                    "requires": ["union-storage-valid", "union-inactive"],
                },
                {
                    "op": "return",
                    "value": {
                        "op": "union-read",
                        "type": u64,
                        "slot": "u",
                        "variant": "external",
                        "expected_tag": 2,
                        "requires": ["union-storage-valid", "union-tag-active", "variant-alive", "variant-initialized"],
                    },
                },
            ],
            source_file="include/seastar/core/sstring.hh",
            line=76,
        )
        validate_lifetime_ir(ok_report)
        lifetime_subobjects.validate_function_subobjects(fn_ok["body"])
        res = lifetime_execute(ok_report, "c++23-dev", "seastar::basic_sstring::contents_transition", [])
        self.assertEqual(res["outcome"], {"kind": "normal", "value": 64})

        # Negative control: reading inactive `external` union member while `internal` is active fails closed!
        bad_report, _ = self._build_ir(
            "seastar::basic_sstring::inactive_external_read",
            [
                {"op": "union-init", "slot": "u", "tag_map": tag_map, "inactive_tag": 0, "variants": variants},
                {
                    "op": "union-activate",
                    "slot": "u",
                    "variant": "internal",
                    "target_tag": 1,
                    "initializer": {"op": "literal", "type": u64, "value": 5},
                    "requires": ["union-storage-valid", "union-inactive"],
                },
                {
                    "op": "return",
                    "value": {
                        "op": "union-read",
                        "type": u64,
                        "slot": "u",
                        "variant": "external",
                        "expected_tag": 2,
                        "requires": ["union-storage-valid", "union-tag-active", "variant-alive", "variant-initialized"],
                    },
                },
            ],
            source_file="include/seastar/core/sstring.hh",
            line=90,
        )
        validate_lifetime_ir(bad_report)
        bad_res = lifetime_execute(bad_report, "c++23-dev", "seastar::basic_sstring::inactive_external_read", [])
        self.assertEqual(bad_res["outcome"]["kind"], "undefined")

        # Also test placement-construct / placement-destroy for temporary_buffer deleter slot (positive + double-destroy negative).
        tb_ok, fn_tb_ok = self._build_ir(
            "seastar::temporary_buffer::deleter_placement_lifecycle",
            [
                {
                    "op": "placement-construct",
                    "slot": "deleter_slot",
                    "construct_kind": "placement-new",
                    "value_type": u64,
                    "initializer": {"op": "literal", "type": u64, "value": 1},
                    "requires": ["storage-valid", "object-not-alive"],
                },
                {
                    "op": "placement-destroy",
                    "slot": "deleter_slot",
                    "destroy_kind": "explicit-destructor",
                    "requires": ["storage-valid", "object-alive"],
                },
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 1}},
            ],
            source_file="include/seastar/core/temporary_buffer.hh",
            line=102,
        )
        validate_lifetime_ir(tb_ok)
        lifetime_subobjects.validate_function_subobjects(fn_tb_ok["body"])
        self.assertEqual(
            lifetime_execute(tb_ok, "c++23-dev", "seastar::temporary_buffer::deleter_placement_lifecycle", [])["outcome"],
            {"kind": "normal", "value": 1},
        )

        tb_bad, _ = self._build_ir(
            "seastar::temporary_buffer::deleter_double_destroy",
            [
                {
                    "op": "placement-construct",
                    "slot": "deleter_slot",
                    "construct_kind": "placement-new",
                    "value_type": u64,
                    "initializer": {"op": "literal", "type": u64, "value": 1},
                    "requires": ["storage-valid", "object-not-alive"],
                },
                {
                    "op": "placement-destroy",
                    "slot": "deleter_slot",
                    "destroy_kind": "explicit-destructor",
                    "requires": ["storage-valid", "object-alive"],
                },
                {
                    "op": "placement-destroy",
                    "slot": "deleter_slot",
                    "destroy_kind": "explicit-destructor",
                    "requires": ["storage-valid", "object-alive"],
                },
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}},
            ],
            source_file="include/seastar/core/temporary_buffer.hh",
            line=102,
        )
        validate_lifetime_ir(tb_bad)
        self.assertEqual(
            lifetime_execute(tb_bad, "c++23-dev", "seastar::temporary_buffer::deleter_double_destroy", [])["outcome"]["kind"],
            "undefined",
        )

    def test_191_intrusive_weak_ptr_auto_unlink_and_waiter_list_negative_control(self):
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}

        # Positive: weak_ptr auto_unlink hook links into weakly_referencable::_ptr_list and unlinks cleanly.
        ok_report, _ = self._build_ir(
            "seastar::weak_ptr::auto_unlink_lifecycle",
            [
                {"op": "intrusive-list-init", "list": "ptr_list"},
                {"op": "intrusive-hook-init", "hook": "wp_hook", "link_mode": "auto-unlink"},
                {"op": "intrusive-link", "list": "ptr_list", "hook": "wp_hook", "requires": ["list-alive", "hook-alive", "hook-unlinked"]},
                {"op": "intrusive-unlink", "list": "ptr_list", "hook": "wp_hook", "requires": ["list-alive", "hook-alive", "hook-linked-to-list"]},
                {"op": "intrusive-hook-destroy", "hook": "wp_hook", "link_mode": "auto-unlink", "requires": ["hook-alive", "owner-list-alive-if-linked"]},
                {"op": "intrusive-list-destroy", "list": "ptr_list", "requires": ["list-alive", "list-empty"]},
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 1}},
            ],
            source_file="include/seastar/core/weak_ptr.hh",
            line=138,
        )
        validate_lifetime_ir(ok_report)
        res = lifetime_execute(ok_report, "c++23-dev", "seastar::weak_ptr::auto_unlink_lifecycle", [])
        self.assertEqual(res["outcome"], {"kind": "normal", "value": 1})

        # Negative control: destroying safe-link waiter list while a waiter hook is still linked fails closed!
        bad_report, _ = self._build_ir(
            "seastar::shared_future::destroy_nonempty_waiter_list",
            [
                {"op": "intrusive-list-init", "list": "waiters"},
                {"op": "intrusive-hook-init", "hook": "waiter_hook", "link_mode": "safe-link"},
                {"op": "intrusive-link", "list": "waiters", "hook": "waiter_hook", "requires": ["list-alive", "hook-alive", "hook-unlinked"]},
                {"op": "intrusive-list-destroy", "list": "waiters", "requires": ["list-alive", "list-empty"]},
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}},
            ],
            source_file="include/seastar/core/shared_future.hh",
            line=120,
        )
        validate_lifetime_ir(bad_report)
        bad_res = lifetime_execute(bad_report, "c++23-dev", "seastar::shared_future::destroy_nonempty_waiter_list", [])
        self.assertEqual(bad_res["outcome"]["kind"], "invariant-failure")

    def test_191_dispatch_217_contracts_for_do_with_map_reduce_and_metrics(self):
        cases = (
            (DO_WITH_ID, "c:@N@seastar@F@do_with", "include/seastar/core/do_with.hh", 131, False),
            (MAP_REDUCE_ID, "c:@N@seastar@F@map_reduce", "include/seastar/core/map_reduce.hh", 263, False),
            (METRICS_MAKE_GAUGE_ID, "c:@N@seastar@N@metrics@F@make_gauge", "include/seastar/core/metrics.hh", 660, False),
        )
        for tid, usr, rel, line, is_noexcept in cases:
            src = {
                "begin": {"file": rel, "line": line, "column": 1, "offset": 0},
                "end": {"file": rel, "line": line, "column": 40, "offset": 40},
            }
            cb = lifetime_dispatch.build_callback_contract(
                target_id=tid,
                target_usr=usr,
                source=src,
                noexcept=is_noexcept,
                reentrancy="non-reentrant",
                frame_aliasing="disjoint-from-caller-frame",
                termination="caller-assumed-terminating",
            )
            self.assertEqual(lifetime_dispatch.validate_dispatch_contract(cb)["kind"], "type-erased-callback-contract")
            with self.assertRaises(LifetimeIRError):
                lifetime_dispatch.validate_dispatch_contract({**cb, "termination": "unconditionally-proved"})

    def test_191_unwinding_file_and_lock_cleanup_on_throw_and_noexcept_negative(self):
        u32 = {"kind": "integer", "bits": 32, "signed": False, "cpp": "unsigned int"}
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}

        # Positive: throw inside non-noexcept file/lock helper unwinds cleanly without std::terminate.
        _, fn_ok = self._build_ir(
            "seastar::file::read_dma_error_unwind",
            [
                {
                    "op": "evaluate",
                    "expression": {
                        "op": "throw",
                        "type": {"kind": "void"},
                        "value": {"op": "literal", "type": u32, "value": 5},
                        "exception_type": u32,
                        "outcomes": ["exception", "terminate-on-exception-storage-failure"],
                        "lifetime": {"begin": "after-payload-evaluation", "end": "after-last-handler", "representation": "scalar-payload"},
                    },
                },
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}},
            ],
            noexcept=False,
            source_file="src/core/file.cc",
            line=997,
        )
        g_ok = lifetime_unwinding.extract_unwinding_graph(fn_ok)
        self.assertFalse(any(e["kind"] == "noexcept-terminate" for e in g_ok["edges"]))
        chk_ok = lifetime_unwinding.check_unwinding_obligations(fn_ok, graph=g_ok, contract={"no_terminate": True})
        self.assertNotEqual(chk_ok["status"], "violated")

        # Negative control: uncaught throw escaping noexcept lock unlock / file cleanup violates no_terminate!
        _, fn_bad = self._build_ir(
            "seastar::shared_mutex::unlock_noexcept_violation",
            [
                {
                    "op": "evaluate",
                    "expression": {
                        "op": "throw",
                        "type": {"kind": "void"},
                        "value": {"op": "literal", "type": u32, "value": 22},
                        "exception_type": u32,
                        "outcomes": ["exception", "terminate-on-exception-storage-failure"],
                        "lifetime": {"begin": "after-payload-evaluation", "end": "after-last-handler", "representation": "scalar-payload"},
                    },
                },
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}},
            ],
            noexcept=True,
            source_file="include/seastar/core/shared_mutex.hh",
            line=127,
        )
        g_bad = lifetime_unwinding.extract_unwinding_graph(fn_bad)
        self.assertTrue(any(e["kind"] == "noexcept-terminate" for e in g_bad["edges"]))
        chk_bad = lifetime_unwinding.check_unwinding_obligations(fn_bad, graph=g_bad, contract={"no_terminate": True})
        self.assertEqual(chk_bad["status"], "violated")


if __name__ == "__main__":
    unittest.main()
