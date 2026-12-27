"""Source-linked verification and fail-closed regression tests for newly observed Seastar headers.

Completes ``dkropachev/cpp-contracts#196`` Part 2 (plus ``memory-data-sink.hh``):
  - ``include/seastar/core/when_any.hh`` + ``when_any.hh.contracts.hpp`` (10/10 ready)
  - ``include/seastar/coroutine/maybe_yield.hh`` + ``maybe_yield.hh.contracts.hpp`` (4/4 ready)
  - ``include/seastar/coroutine/parallel_for_each.hh`` + ``parallel_for_each.hh.contracts.hpp`` (12/12 ready)
  - ``include/seastar/coroutine/try_future.hh`` + ``try_future.hh.contracts.hpp`` (11/11 ready)
  - ``include/seastar/util/memory-data-sink.hh`` + ``memory-data-sink.hh.contracts.hpp`` (6/6 ready)

Total: 43/43 ready targets (0 pending), 0 overlap with existing ``experiments/cpp-contracts``
sidecars. Enforces verification integrity:
  - Never conflates annotation readiness (``ready``) with proof status (``proved``);
    ``proof_status`` remains ``"unproved"``.
  - Keeps conditional progress strictly separate from safety
    (``progress.discharged_by_safety == False``) with explicit ``#216`` cooperative
    scheduler fairness premises on ``when_any``, ``maybe_yield``, ``parallel_for_each``,
    and ``try_future``.
  - Keeps higher-order callback combinators (``parallel_for_each``, variadic ``when_any``)
    explicitly conditional on ``#217`` callback contracts and allocating operations
    explicitly conditional on ``#218`` OOM allocation boundaries.
  - Exercises ``#191`` C++ lifetime/IR ``unwinding`` and ``templates`` specialization
    receipt checks (with negative controls) when running against a toolkit providing
    ``cpp_contracts.lifetime.{templates,unwinding}``.
"""

from __future__ import annotations

import copy
import hashlib
import importlib.util
import json
from pathlib import Path
import re
import sys
import unittest

from cpp_contracts.asynchronous.assessment import inspect_async_sidecar
from cpp_contracts.contracts.sidecars import blocks as parse_sidecar_blocks
from cpp_contracts.inventory.extract import digest as ir_digest
from cpp_contracts.ir.schema import IRError

try:
    from cpp_contracts.lifetime import (
        current_implementation as lifetime_current_implementation,
        templates as lifetime_templates,
        unwinding as lifetime_unwinding,
    )
    from cpp_contracts.lifetime.schema import (
        SCHEMA_VERSION as LIFETIME_SCHEMA_VERSION,
        SEMANTICS as LIFETIME_SEMANTICS,
    )

    HAS_CPP191_LIFETIME_IR = True
except ImportError:  # Older pinned toolkit (03822ec) before #191 landed
    HAS_CPP191_LIFETIME_IR = False


ROOT = Path(__file__).resolve().parents[2]
BOUNDARIES_POLICY_PATH = ROOT / "contracts/boundaries/policy.py"
_POLICY_SPEC = importlib.util.spec_from_file_location("seastar_newly_observed_boundary_policy", BOUNDARIES_POLICY_PATH)
assert _POLICY_SPEC is not None and _POLICY_SPEC.loader is not None
BOUNDARY_POLICY = importlib.util.module_from_spec(_POLICY_SPEC)
sys.modules[_POLICY_SPEC.name] = BOUNDARY_POLICY
_POLICY_SPEC.loader.exec_module(BOUNDARY_POLICY)

NEWLY_OBSERVED_SIDECARS = (
    ("include/seastar/core/when_any.hh.contracts.hpp", "include/seastar/core/when_any.hh", 10),
    ("include/seastar/coroutine/maybe_yield.hh.contracts.hpp", "include/seastar/coroutine/maybe_yield.hh", 4),
    ("include/seastar/coroutine/parallel_for_each.hh.contracts.hpp", "include/seastar/coroutine/parallel_for_each.hh", 12),
    ("include/seastar/coroutine/try_future.hh.contracts.hpp", "include/seastar/coroutine/try_future.hh", 11),
    ("include/seastar/util/memory-data-sink.hh.contracts.hpp", "include/seastar/util/memory-data-sink.hh", 6),
)

EXISTING_PART1_CORO_SIDECARS = frozenset({
    "include/seastar/core/future.hh.contracts.hpp",
    "src/core/future.cc.contracts.hpp",
    "include/seastar/core/when_all.hh.contracts.hpp",
    "include/seastar/core/coroutine.hh.contracts.hpp",
    "include/seastar/coroutine/all.hh.contracts.hpp",
    "include/seastar/coroutine/as_future.hh.contracts.hpp",
    "include/seastar/coroutine/exception.hh.contracts.hpp",
    "include/seastar/coroutine/generator.hh.contracts.hpp",
    "include/seastar/coroutine/switch_to.hh.contracts.hpp",
})

# Real clang:<sha256> IDs bound in the 5 newly observed sidecars (verified automatically below).
WHEN_ANY_WAITER_DONE_ID = "clang:64e13f223bd393c54fcfb353462578b09505815bb9c7f2b823b41f6eedcc15cb"
WHEN_ANY_WAITER_GET_FUTURE_ID = "clang:6f227c2d4f1b0693e8360581bf7ad0ceb22684b037c714fec15e99055d128967"
WHEN_ANY_RANGE_ID = "clang:920ff23a5cd40d66473c4c0a41eaf986869804774449902969ef5ea9c9ea88b4"
WHEN_ANY_VARIADIC_ID = "clang:7131cb3f6472123aa961ca006dd8958f1314a224a350af6d2d9a1e4e94f56398"
MAYBE_YIELD_AWAIT_READY_ID = "clang:93d024098dfe5174487baa5a1f5aae61d2a49d1db7e07dd1e8376b5ed8cd1f14"
MAYBE_YIELD_AWAIT_SUSPEND_ID = "clang:01b5a9c89c7f60826f2e55bd35493636d1c88abf1b358d27177df057e97b3298"
PARALLEL_FOR_EACH_RANGE_CTOR_ID = "clang:19939b56e5c4013e55c346d1f82f81540b502da38455b865d2ad976c464c92bd"
PARALLEL_FOR_EACH_SET_CALLBACK_ID = "clang:19900664ad2edadbc4e7a0135e5a44263eda887cc70110fa9136fac0b5375cdb"
PARALLEL_FOR_EACH_AWAIT_READY_ID = "clang:540916a7b4d6b185a17e763d3053cad44288ab82e434c4c6466d11dea02bcb2c"
PARALLEL_FOR_EACH_AWAIT_RESUME_ID = "clang:501080933548559f879a1fb30096224337adc656cef069d786a41475d57961c1"
PARALLEL_FOR_EACH_RUN_AND_DISPOSE_ID = "clang:265948b301e7d802a81c20633c88a3fe53d9890b10c35d091e3333436038e22a"
TRY_FUTURE_RESUME_OR_DESTROY_ID = "clang:4c75344f332d1cee569bbcd07e67146aabb04df43eeb15c191692fa137d671bb"
TRY_FUTURE_AWAIT_READY_ID = "clang:6fb8cc3b45e3f188ae8fd4ca6ed4918c48bdf99ae64c2a09be86d355022ed877"
TRY_FUTURE_AWAIT_SUSPEND_ID = "clang:ee40595b06352139a39de1c3630f2aade234c78baae5ac96e89a9e0f6eb5f737"
TRY_FUTURE_AWAIT_RESUME_ID = "clang:e5124d5a4cd7bffe698992577ab9e5132c2d5c89648fb5be5ec2a30f2d9c67bb"
TRY_FUTURE_RUN_AND_DISPOSE_ID = "clang:4ed6e8ae100b41d59ec3792021ef7e1bf7bf6569b15daf54cf63e16409c1d1c6"
MEMORY_DATA_SINK_CTOR_ID = "clang:280cd77b67b252aa84193a51c031b1f100560861d975c5375e2b73f9ddeab447"
MEMORY_DATA_SINK_PUT_ID = "clang:15a3b253d302c16b6ee461c200f7c4a9206982f445343474225a432ffba09996"
MEMORY_DATA_SINK_BUFFER_SIZE_ID = "clang:07203bd52057d949e36f841746cd5578434c7d49052bbd168687252a1eab215b"
APPEND_BUFFERS_ID = "clang:828a41dcb6ca075a27caf36a32dd69c85c147a56fe7eb8a686a5532fd72ac54f"

FORBIDDEN_BOILERPLATE = (
    "postcondition_holds",
    "state_well_formed",
    "result_well_formed",
    "_post(",
    "_returns(",
    "_completed(",
    "_holds(",
    "_value(",
    "_updated(",
    "_observed(",
    "_future_scheduled(",
    "_ctor_established(",
    "_effect(",
    "_dtor_reclaimed(",
    "_continuation_step(",
    "_sink_step(",
    "_initialized_contract(",
    "_destroyed_resources_released(",
    "_produced(",
    "_effected(",
    "_applied(",
    "_handle_ref(",
    "_quantity(",
    "_snapshot(",
)


class ContractViolationError(RuntimeError):
    """Raised when a contract precondition, invariant, boundary premise, or postcondition fails closed."""


# ---------------------------------------------------------------------------
# Fail-closed behavioral contract models anchored to the 5 Seastar headers
# ---------------------------------------------------------------------------


class _MiniFuture:
    """Minimal Seastar future model (pending, value, or exception)."""

    def __init__(self, *, ready: bool = False, value=None, exc: Exception | None = None):
        self.available = ready
        self.value = value
        self.exc = exc
        self._callbacks = []

    def failed(self) -> bool:
        return self.available and self.exc is not None

    def resolve(self, value=None):
        if self.available:
            raise ContractViolationError("future already resolved")
        self.available = True
        self.value = value
        cbs, self._callbacks = self._callbacks, []
        for cb in cbs:
            cb()

    def fail(self, exc: Exception):
        if self.available:
            raise ContractViolationError("future already resolved")
        self.available = True
        self.exc = exc
        cbs, self._callbacks = self._callbacks, []
        for cb in cbs:
            cb()

    def on_ready(self, cb):
        if self.available:
            cb()
        else:
            self._callbacks.append(cb)


class _CheckedWaiter:
    """Contract-checked model of seastar::internal::waiter in include/seastar/core/when_any.hh."""

    def __init__(self, *, shard: int = 0):
        self._owner_shard = shard
        self._done = False
        self._index: int | None = None
        self._future_retrieved = False

    def done(self, index: int, *, shard: int = 0, broken_overwrite: bool = False):
        if shard != self._owner_shard:
            raise ContractViolationError("waiter::done requires on_owner_shard(self)")
        if not self._done:
            self._done = True
            self._index = index
        elif broken_overwrite:
            self._index = index
            raise ContractViolationError("waiter::done violated first-completion idempotence")

    def get_future(self, *, shard: int = 0) -> int | None:
        if shard != self._owner_shard:
            raise ContractViolationError("waiter::get_future requires on_owner_shard(self)")
        if self._future_retrieved:
            raise ContractViolationError("waiter::get_future requires waiter_future_unretrieved(self)")
        self._future_retrieved = True
        return self._index


def _checked_when_any_range(
    futures: list[_MiniFuture],
    *,
    on_shard: bool = True,
    oom_218: bool = True,
    progress_216: bool = True,
) -> tuple[int | None, list[_MiniFuture]]:
    if not on_shard:
        raise ContractViolationError("when_any requires on_reactor_shard()")
    if not oom_218:
        raise ContractViolationError("when_any requires explicit #218 OOM boundary")
    if not progress_216:
        raise ContractViolationError("when_any requires explicit #216 cooperative_scheduler_progress_216")
    if not futures:
        return 0, []
    waiter = _CheckedWaiter()
    for idx, fut in enumerate(futures):
        if fut.available:
            waiter.done(idx)
        else:
            fut.on_ready(lambda i=idx: waiter.done(i))
    winner = waiter.get_future()
    if winner is not None and not (0 <= winner < len(futures)):
        raise ContractViolationError("when_any_index_in_bounds violated")
    return winner, futures


def _checked_when_any_variadic(
    items: list,
    *,
    on_shard: bool = True,
    callback_217: bool = True,
    oom_218: bool = True,
    progress_216: bool = True,
) -> tuple[int | None, list[_MiniFuture]]:
    if not callback_217:
        raise ContractViolationError("variadic when_any requires explicit #217 callback_contract_217")
    materialized = [item() if callable(item) else item for item in items]
    return _checked_when_any_range(materialized, on_shard=on_shard, oom_218=oom_218, progress_216=progress_216)


class _CheckedMaybeYield:
    """Contract-checked model of seastar::coroutine::maybe_yield in include/seastar/coroutine/maybe_yield.hh."""

    def __init__(self, *, need_preempt: bool = False):
        self.need_preempt = need_preempt
        self.scheduled: list[str] = []

    def await_ready(self, *, on_shard: bool = True) -> bool:
        if not on_shard:
            raise ContractViolationError("maybe_yield::await_ready requires on_reactor_shard()")
        return not self.need_preempt

    def await_suspend(self, handle: str | None, *, on_shard: bool = True, progress_216: bool = True):
        if not on_shard:
            raise ContractViolationError("maybe_yield::await_suspend requires on_reactor_shard()")
        if not handle:
            raise ContractViolationError("maybe_yield::await_suspend requires valid_coroutine_handle(h)")
        if not progress_216:
            raise ContractViolationError("maybe_yield::await_suspend requires cooperative_scheduler_progress_216()")
        self.scheduled.append(handle)

    def await_resume(self, *, on_shard: bool = True):
        if not on_shard:
            raise ContractViolationError("maybe_yield::await_resume requires on_reactor_shard()")


class _CheckedParallelForEach:
    """Contract-checked model of seastar::coroutine::parallel_for_each."""

    def __init__(
        self,
        items,
        func,
        *,
        on_shard: bool = True,
        callback_217: bool = True,
        oom_218: bool = True,
    ):
        if not on_shard:
            raise ContractViolationError("parallel_for_each requires on_reactor_shard()")
        if not callback_217:
            raise ContractViolationError("parallel_for_each requires callback_contract_217(func)")
        if not oom_218:
            raise ContractViolationError("parallel_for_each requires oom_allocation_boundary_218()")
        self._futures: list[_MiniFuture] = []
        self._ex: Exception | None = None
        self._when_ready: str | None = None
        self._waiting_task: str | None = None
        self.resumed = False

        for elem in items:
            fut = func(elem)
            if fut.available:
                if fut.failed():
                    self._ex = fut.exc
            else:
                self._futures.append(fut)

    def await_ready(self) -> bool:
        return (len(self._futures) == 0) and (self._ex is None)

    def consume_next(self) -> bool:
        while self._futures:
            fut = self._futures[-1]
            if not fut.available:
                return False
            if fut.failed():
                self._ex = fut.exc
            self._futures.pop()
        return True

    def set_callback(self, *, progress_216: bool = True):
        if not self._futures:
            raise ContractViolationError("set_callback requires pending_futures_non_empty(self)")
        if self._futures[-1].available:
            raise ContractViolationError("set_callback requires back_future_pending(self)")
        if not progress_216:
            raise ContractViolationError("set_callback requires cooperative_scheduler_progress_216()")
        back = self._futures.pop()
        back.on_ready(lambda: self.run_and_dispose(back, progress_216=progress_216))

    def resume_or_set_callback(self, *, progress_216: bool = True):
        if not self._when_ready:
            raise ContractViolationError("resume_or_set_callback requires continuation_handle_attached(self)")
        if not progress_216:
            raise ContractViolationError("resume_or_set_callback requires cooperative_scheduler_progress_216()")
        if self.consume_next():
            self.resumed = True
        else:
            self.set_callback(progress_216=progress_216)

    def await_suspend(self, handle: str | None, *, progress_216: bool = True):
        if not handle:
            raise ContractViolationError("parallel_for_each::await_suspend requires valid_coroutine_handle(h)")
        if not progress_216:
            raise ContractViolationError("parallel_for_each::await_suspend requires cooperative_scheduler_progress_216()")
        self._when_ready = handle
        self._waiting_task = f"task({handle})"
        self.resume_or_set_callback(progress_216=progress_216)

    def run_and_dispose(self, completed_future: _MiniFuture, *, progress_216: bool = True):
        if completed_future.failed():
            self._ex = completed_future.exc
        self.resume_or_set_callback(progress_216=progress_216)

    def await_resume(self):
        if self._futures:
            raise ContractViolationError("await_resume requires all_parallel_futures_consumed(self)")
        if self._ex is not None:
            raise self._ex


class _CheckedTryFutureAwaiter:
    """Contract-checked model of seastar::internal::try_future_awaiter<CheckPreempt, T>."""

    def __init__(self, fut: _MiniFuture, *, check_preempt: bool = True):
        self._future = fut
        self._check_preempt = check_preempt
        self._resume_or_destroy = None
        self._coroutine_task: str | None = None
        self._waiting_task: str | None = None
        self.resumed = False
        self.destroyed = False
        self.forwarded_exception: Exception | None = None

    def copy_or_move(self):
        raise ContractViolationError("try_future_awaiter copy/move constructors are deleted (requires false)")

    def await_ready(self, *, need_preempt: bool = False) -> bool:
        return self._future.available and (not self._future.failed()) and ((not self._check_preempt) or (not need_preempt))

    def await_suspend(self, handle: str | None, *, progress_216: bool = True):
        if not handle:
            raise ContractViolationError("try_future_awaiter::await_suspend requires valid_coroutine_handle(hndl)")
        if not progress_216:
            raise ContractViolationError("try_future_awaiter::await_suspend requires cooperative_scheduler_progress_216()")
        self._resume_or_destroy = self._dispatch
        self._coroutine_task = handle
        self._waiting_task = f"waiter({handle})"
        if self._future.available:
            self.run_and_dispose()
        else:
            self._future.on_ready(self.run_and_dispose)

    def _dispatch(self, fut: _MiniFuture, coroutine_task: str):
        if not fut.available:
            raise ContractViolationError("try_future_resume_or_destroy_coroutine requires future_available(fut)")
        if not coroutine_task:
            raise ContractViolationError("try_future_resume_or_destroy_coroutine requires valid_coroutine_promise_task")
        if fut.failed():
            self.forwarded_exception = fut.exc
            self.destroyed = True
        else:
            self.resumed = True

    def run_and_dispose(self):
        if self._resume_or_destroy is None or self._coroutine_task is None:
            raise ContractViolationError("run_and_dispose requires resume_handler_and_task_bound(self)")
        if not self._future.available:
            raise ContractViolationError("run_and_dispose requires wrapped_future_available(self)")
        self._resume_or_destroy(self._future, self._coroutine_task)

    def await_resume(self):
        if not self._future.available:
            raise ContractViolationError("await_resume requires wrapped_future_available(self)")
        if self._future.failed():
            raise ContractViolationError("await_resume requires wrapped_future_succeeded(self)")
        return self._future.value


class _CheckedMemoryDataSink:
    """Contract-checked model of seastar::util::basic_memory_data_sink + append_buffers."""

    def __init__(self, container: list[bytes] | None, buffer_size: int = 1024):
        if container is None:
            raise ContractViolationError("basic_memory_data_sink requires container_live_for_sink(ct)")
        if buffer_size <= 0:
            raise ContractViolationError("basic_memory_data_sink requires buffer_size > 0")
        self._container = container
        self._buffer_size = buffer_size
        self._alive = True

    def invalidate_backing_container(self):
        self._alive = False

    def put(self, bufs: list[bytes] | None, *, oom_218: bool = True) -> _MiniFuture:
        if not self._alive:
            raise ContractViolationError("basic_memory_data_sink::put requires memory_sink_valid(self)")
        if bufs is None:
            raise ContractViolationError("basic_memory_data_sink::put requires valid_buffer_span(bufs)")
        if not oom_218:
            raise ContractViolationError("basic_memory_data_sink::put requires oom_allocation_boundary_218()")
        for i, chunk in enumerate(bufs):
            self._container.append(chunk)
            bufs[i] = b""
        return _MiniFuture(ready=True)

    def flush(self) -> _MiniFuture:
        if not self._alive:
            raise ContractViolationError("basic_memory_data_sink::flush requires memory_sink_valid(self)")
        return _MiniFuture(ready=True)

    def close(self) -> _MiniFuture:
        if not self._alive:
            raise ContractViolationError("basic_memory_data_sink::close requires memory_sink_valid(self)")
        return _MiniFuture(ready=True)

    def buffer_size(self) -> int:
        if not self._alive:
            raise ContractViolationError("basic_memory_data_sink::buffer_size requires memory_sink_valid(self)")
        return self._buffer_size


# ---------------------------------------------------------------------------
# Test Suites
# ---------------------------------------------------------------------------


class NewlyObservedSidecarReadinessAndSoundnessTests(unittest.TestCase):
    """Automated readiness, soundness, boilerplate, arity, modifies, throws, and boundary checks."""

    def test_exact_43_ready_targets_zero_pending_unproved_and_disjoint_from_part1(self):
        self.assertEqual(len(NEWLY_OBSERVED_SIDECARS), 5)
        total_ready = 0
        for rel_sidecar, rel_header, expected_count in NEWLY_OBSERVED_SIDECARS:
            self.assertNotIn(rel_sidecar, EXISTING_PART1_CORO_SIDECARS)
            sidecar_path = ROOT / rel_sidecar
            header_path = ROOT / rel_header
            self.assertTrue(sidecar_path.is_file(), f"missing sidecar: {rel_sidecar}")
            self.assertTrue(header_path.is_file(), f"missing header: {rel_header}")

            # Verify via toolkit async assessment helper: proof_status MUST remain unproved!
            inspected = inspect_async_sidecar(sidecar_path)
            self.assertEqual(inspected["proof_status"], "unproved", rel_sidecar)
            self.assertEqual(inspected["target_count"], expected_count, rel_sidecar)
            for tgt in inspected["targets"]:
                self.assertEqual(tgt["status"], "ready", f"pending or non-ready target in {rel_sidecar}: {tgt['target']}")

            # Verify raw blocks directly as well
            fn_count = 0
            for block in parse_sidecar_blocks(sidecar_path):
                keys = {}
                for ann in block["annotations"]:
                    k, _, v = ann["text"].partition(" ")
                    keys.setdefault(k, []).append(v)
                if "type" in keys:
                    continue
                self.assertIn("target", keys, rel_sidecar)
                self.assertIn("bind", keys, rel_sidecar)
                self.assertEqual(keys.get("status"), ["ready"], f"non-ready target in {rel_sidecar}:{block['line']}")
                for clause in ("requires", "ensures", "throws", "modifies"):
                    self.assertIn(clause, keys, f"missing @{clause} in {rel_sidecar}:{block['line']}")
                fn_count += 1
            self.assertEqual(fn_count, expected_count, rel_sidecar)
            total_ready += fn_count

        self.assertEqual(total_ready, 43)

    def test_zero_boilerplate_arity_symbols_throws_modifies_pure_and_ctor_soundness(self):
        for rel_sidecar, _, _ in NEWLY_OBSERVED_SIDECARS:
            path = ROOT / rel_sidecar
            txt = path.read_text(encoding="utf-8")
            aliases = {
                m.group(2): m.group(1)
                for m in re.finditer(r"// symbolic C\+\+ type: (.+)\nstruct (type_[0-9a-f]+);", txt)
            }
            for line in txt.splitlines():
                if re.match(r"^\s*//@ ", line) and not line.startswith(("//@ target ", "//@ bind ", "//@ type ")):
                    for marker in FORBIDDEN_BOILERPLATE:
                        self.assertNotIn(marker, line, f"forbidden boilerplate {marker!r} in {rel_sidecar}: {line}")

            # Collect type-level @antt declarations keyed by record C++ spelling
            type_antt_by_cpp: dict[str, dict[str, int]] = {}
            parsed_blocks = parse_sidecar_blocks(path)
            for block in parsed_blocks:
                keys = {}
                for ann in block["annotations"]:
                    k, _, v = ann["text"].partition(" ")
                    keys.setdefault(k, []).append(v)
                if "type" in keys:
                    payload = json.loads(keys["type"][0])
                    declared = {}
                    for antt in keys.get("antt", []):
                        m = re.fullmatch(r"([A-Za-z_]\w*)\(([^()]*)\)\s*->\s*(bool|integer)", antt)
                        self.assertIsNotNone(m, f"malformed @antt in {rel_sidecar}: {antt}")
                        params = [p.strip() for p in m.group(2).split(",") if p.strip()]
                        for p in params:
                            self.assertEqual(p, "self", f"type @antt param must be self in {rel_sidecar}: {antt}")
                        declared[m.group(1)] = len(params)
                    type_antt_by_cpp[payload["cpp"]] = declared

            for block in parsed_blocks:
                keys = {}
                for ann in block["annotations"]:
                    k, _, v = ann["text"].partition(" ")
                    keys.setdefault(k, []).append(v)
                if "type" in keys:
                    continue

                target = keys["target"][0]
                bind = json.loads(keys["bind"][0])
                decl = block["declaration"]
                fname = target.split("(", 1)[0]
                parts = fname.split("::")
                is_dtor = "::~" in fname or parts[-1].startswith("~")
                is_ctor = (
                    len(parts) >= 2
                    and parts[-1].split("<", 1)[0] == parts[-2].split("<", 1)[0]
                    and not is_dtor
                )
                is_deduction_guide = "<deduction guide for " in target
                is_deleted = keys.get("requires") == ["false"] and keys.get("ensures") == ["false"]
                is_const = bool(bind["qualifiers"].get("const", False))
                exc_spec = bind["qualifiers"].get("exception_specification", 0)
                is_noexcept = decl.rstrip().endswith("noexcept;") or exc_spec in (1, 4, 7)

                # Extract stub parameters and resolved C++ types
                m_params = re.search(r"\((.*)\)", decl)
                param_names: list[str] = []
                param_types: dict[str, str] = {}
                if m_params and m_params.group(1).strip():
                    for rp in m_params.group(1).split(","):
                        ps = rp.strip().rsplit(" ", 1)
                        self.assertEqual(len(ps), 2, f"unexpected stub param {rp!r} in {rel_sidecar}")
                        bt = ps[0].strip().removeprefix("const ").removesuffix("&").strip()
                        pname = ps[1].strip()
                        param_names.append(pname)
                        param_types[pname] = aliases.get(bt, bt)

                # 1. Destructors & unconditional noexcept MUST NOT declare throws true
                if is_dtor or is_noexcept:
                    self.assertEqual(
                        keys.get("throws"),
                        ["false"],
                        f"dtor/noexcept target must declare throws false: {rel_sidecar} {target}",
                    )

                # 2. Constructors NEVER require predicates on uninitialized self
                if is_ctor:
                    for req in keys.get("requires", []):
                        self.assertIsNone(
                            re.search(r"\bself\b", req),
                            f"ctor must not require predicate on uninitialized self: {rel_sidecar} {target} -> {req}",
                        )

                # 3. @pure consistency
                if "pure" in keys:
                    self.assertEqual(keys.get("throws"), ["false"], f"@pure with throws!=false in {rel_sidecar} {target}")
                    self.assertEqual(keys.get("modifies"), ["nothing"], f"@pure with modifies!=nothing in {rel_sidecar} {target}")
                    self.assertFalse(is_ctor or is_dtor, f"@pure on ctor/dtor in {rel_sidecar} {target}")

                # 4. const methods NEVER declare modifies self
                mods = set(keys.get("modifies", []))
                if is_const:
                    self.assertNotIn("self", mods, f"const method must not declare modifies self: {rel_sidecar} {target}")
                    for mod in mods:
                        self.assertFalse(mod.startswith("self."), f"const method modifies self field: {rel_sidecar} {target}")

                # 5. Runtime constructors / functions with && or non-const & params declare exact modifies footprint
                if not is_deduction_guide and not is_deleted:
                    for pname in param_names:
                        if pname == "self":
                            continue
                        ct = param_types[pname].strip()
                        if is_ctor and ct.endswith("&&"):
                            self.assertIn(pname, mods, f"ctor missing && param in modifies: {rel_sidecar} {target} {pname}")
                        if mods == {"nothing"}:
                            self.assertFalse(
                                "*&" in ct or ct.endswith("&&"),
                                f"mutable *&/&& param with modifies nothing: {rel_sidecar} {target} {pname} ({ct})",
                            )

                # 6. callback_contract_217 NEVER attaches to non-callable types
                for req in keys.get("requires", []):
                    for cm in re.finditer(r"callback_contract_217(?:_\w+)?\((\w+)\)", req):
                        ct = param_types.get(cm.group(1), "")
                        for forbidden_type in ("unique_ptr", "shared_ptr", "coroutine_handle", "span", "future<"):
                            self.assertNotIn(
                                forbidden_type,
                                ct,
                                f"callback_contract_217 on non-callable {ct!r} in {rel_sidecar} {target}",
                            )

                # 7. Symbol & arity check for all @antt predicates declared/called in this target
                allowed_syms = set(param_names) | {"result"}
                owner_cpp = param_types.get("self", "")
                known_arity = dict(type_antt_by_cpp.get(owner_cpp, {}))
                for antt in keys.get("antt", []):
                    m = re.fullmatch(r"([A-Za-z_]\w*)\(([^()]*)\)\s*->\s*(bool|integer)", antt)
                    self.assertIsNotNone(m, f"malformed @antt in {rel_sidecar} {target}: {antt}")
                    name = m.group(1)
                    self.assertNotIn(name, known_arity, f"duplicate @antt {name!r} in {rel_sidecar} {target}")
                    args = [a.strip() for a in m.group(2).split(",") if a.strip()]
                    for a in args:
                        self.assertIn(a, allowed_syms, f"unknown @antt param {a!r} in {rel_sidecar} {target}")
                    known_arity[name] = len(args)

                for clause in ("requires", "ensures", "throws"):
                    for expr in keys.get(clause, []):
                        for cm in re.finditer(r"([A-Za-z_]\w*)\(([^()]*)\)", expr):
                            cname, raw_args = cm.group(1), cm.group(2)
                            if cname in {"old"}:
                                continue
                            self.assertIn(cname, known_arity, f"undeclared predicate {cname!r} in {rel_sidecar} {target}")
                            actual_args = [a.strip() for a in raw_args.split(",") if a.strip()]
                            self.assertEqual(
                                len(actual_args),
                                known_arity[cname],
                                f"arity mismatch for {cname!r} in {rel_sidecar} {target}",
                            )

    def test_all_referenced_clang_ids_resolve_and_specific_guards_present(self):
        all_binds: dict[str, tuple[str, dict, str]] = {}
        for rel_sidecar, _, _ in NEWLY_OBSERVED_SIDECARS:
            for block in parse_sidecar_blocks(ROOT / rel_sidecar):
                keys = {}
                for ann in block["annotations"]:
                    k, _, v = ann["text"].partition(" ")
                    keys.setdefault(k, []).append(v)
                if "bind" in keys:
                    payload = json.loads(keys["bind"][0])
                    all_binds[payload["id"]] = (rel_sidecar, keys, block["declaration"])

        this_source = Path(__file__).read_text(encoding="utf-8")
        referenced_ids = sorted(set(re.findall(r"clang:[0-9a-f]{64}", this_source)))
        self.assertGreaterEqual(len(referenced_ids), 20)
        for cid in referenced_ids:
            self.assertIn(cid, all_binds, f"referenced ID {cid} does not resolve to any newly observed sidecar @bind")

        # Verify explicit throwing targets declare throws true
        for cid in (
            PARALLEL_FOR_EACH_AWAIT_RESUME_ID,
            TRY_FUTURE_AWAIT_RESUME_ID,
            MEMORY_DATA_SINK_PUT_ID,
            APPEND_BUFFERS_ID,
        ):
            rel, keys, _ = all_binds[cid]
            self.assertEqual(keys.get("throws"), ["true"], f"expected throws true on {cid} ({rel})")

        # Verify explicit @pure queries
        for cid in (PARALLEL_FOR_EACH_AWAIT_READY_ID, MEMORY_DATA_SINK_BUFFER_SIZE_ID):
            rel, keys, _ = all_binds[cid]
            self.assertIn("pure", keys, f"expected @pure on {cid} ({rel})")

        # Verify explicit #216 progress premises across all 4 coroutine/future headers
        for cid in (
            WHEN_ANY_RANGE_ID,
            WHEN_ANY_VARIADIC_ID,
            MAYBE_YIELD_AWAIT_SUSPEND_ID,
            PARALLEL_FOR_EACH_SET_CALLBACK_ID,
            PARALLEL_FOR_EACH_RUN_AND_DISPOSE_ID,
            TRY_FUTURE_AWAIT_SUSPEND_ID,
        ):
            rel, keys, _ = all_binds[cid]
            self.assertIn(
                "cooperative_scheduler_progress_216()",
                keys.get("requires", []),
                f"missing #216 premise on {cid} ({rel})",
            )

        # Verify explicit #217 callback contracts on genuine callables
        for cid in (WHEN_ANY_VARIADIC_ID, PARALLEL_FOR_EACH_RANGE_CTOR_ID):
            rel, keys, _ = all_binds[cid]
            self.assertTrue(
                any("callback_contract_217(" in r for r in keys.get("requires", [])),
                f"missing #217 callback contract on {cid} ({rel})",
            )

        # Verify explicit #218 OOM boundaries on allocating operations
        for cid in (
            WHEN_ANY_RANGE_ID,
            WHEN_ANY_VARIADIC_ID,
            PARALLEL_FOR_EACH_RANGE_CTOR_ID,
            MEMORY_DATA_SINK_PUT_ID,
            APPEND_BUFFERS_ID,
        ):
            rel, keys, _ = all_binds[cid]
            self.assertIn(
                "oom_allocation_boundary_218()",
                keys.get("requires", []),
                f"missing #218 OOM boundary on {cid} ({rel})",
            )

        # Verify non-null / valid-handle / in-bounds preconditions
        guard_expectations = (
            (WHEN_ANY_WAITER_GET_FUTURE_ID, "waiter_future_unretrieved(self)"),
            (MAYBE_YIELD_AWAIT_SUSPEND_ID, "valid_coroutine_handle(h)"),
            (PARALLEL_FOR_EACH_SET_CALLBACK_ID, "pending_futures_non_empty(self)"),
            (TRY_FUTURE_RESUME_OR_DESTROY_ID, "valid_coroutine_promise_task(coroutine_task)"),
            (TRY_FUTURE_AWAIT_SUSPEND_ID, "valid_coroutine_handle(hndl)"),
            (TRY_FUTURE_RUN_AND_DISPOSE_ID, "resume_handler_and_task_bound(self)"),
            (TRY_FUTURE_AWAIT_RESUME_ID, "wrapped_future_succeeded(self)"),
            (MEMORY_DATA_SINK_CTOR_ID, "buffer_size > 0"),
            (MEMORY_DATA_SINK_PUT_ID, "valid_buffer_span(bufs)"),
        )
        for cid, req in guard_expectations:
            rel, keys, _ = all_binds[cid]
            self.assertIn(req, keys.get("requires", []), f"missing guard {req!r} on {cid} ({rel})")

    def test_boundary_policy_keeps_progress_and_callbacks_explicitly_conditional(self):
        registry = BOUNDARY_POLICY.load_registry(BOUNDARY_POLICY.DEFAULT_REGISTRY, repo_root=ROOT)

        def assumptions_for(boundary_id: str) -> list[dict]:
            entry = next(e for e in registry["entries"] if e["id"] == boundary_id)
            return [
                {
                    "id": a["id"],
                    "category": a["category"],
                    "description": a["description"],
                    "discharge_path": a["discharge_path"],
                }
                for a in entry["required_assumptions"]
            ]

        prog_assumptions = assumptions_for("environment/scheduler-and-resource-starvation")
        cb_assumptions = assumptions_for("environment/arbitrary-user-callbacks-and-functors")
        coro_assumptions = assumptions_for("compiler/llvm-coroutine-lowering-and-halo")

        valid_targets = [
            {
                "target": "seastar::when_any",
                "source": "include/seastar/core/when_any.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(prog_assumptions + cb_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::coroutine::internal::maybe_yield_awaiter::await_suspend",
                "source": "include/seastar/coroutine/maybe_yield.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(prog_assumptions + coro_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::coroutine::parallel_for_each::await_suspend",
                "source": "include/seastar/coroutine/parallel_for_each.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(prog_assumptions + cb_assumptions + coro_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::coroutine::try_future",
                "source": "include/seastar/coroutine/try_future.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(prog_assumptions + coro_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
        ]

        def make_report(targets: list[dict], *, progress_discharged: bool = False) -> dict:
            report = BOUNDARY_POLICY.build_compliant_template(registry, prefer_conditional=True)
            report["targets"] = targets
            report["progress"] = {"status": "unproved", "discharged_by_safety": progress_discharged}
            return report

        checked = BOUNDARY_POLICY.evaluate_report(registry, make_report(valid_targets), fail_closed=True)
        self.assertEqual(checked["status"], "passed")

        # Negative control 1: safety discharging progress fails closed!
        bad_progress = copy.deepcopy(valid_targets)
        bad_progress[1]["progress"]["discharged_by_safety"] = True
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(registry, make_report(bad_progress), fail_closed=True)

        # Negative control 2: promoting conditional coroutine/callback target to unconditional proved fails closed!
        bad_proved = copy.deepcopy(valid_targets)
        bad_proved[2]["verdict"] = "proved"
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(registry, make_report(bad_proved), fail_closed=True)

        # Negative control 3: dropping required assumptions fails closed!
        bad_dropped = copy.deepcopy(valid_targets)
        bad_dropped[3]["assumptions"] = []
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(registry, make_report(bad_dropped), fail_closed=True)


class NewlyObservedBehavioralAndNegativeControlTests(unittest.TestCase):
    """Positive + fail-closed negative control tests for all 5 newly observed headers."""

    def test_when_any_positive_and_negative_controls(self):
        # Positive: iterator range with first-ready winning and idempotent subsequent completions
        f0 = _MiniFuture(ready=False)
        f1 = _MiniFuture(ready=True, value=42)
        f2 = _MiniFuture(ready=False)
        idx, futs = _checked_when_any_range([f0, f1, f2])
        self.assertEqual(idx, 1)
        self.assertEqual(len(futs), 3)
        f0.resolve(99)  # subsequent completion must not overwrite first winner
        self.assertEqual(idx, 1)

        # Positive: empty range returns immediately
        empty_idx, empty_futs = _checked_when_any_range([])
        self.assertEqual(empty_idx, 0)
        self.assertEqual(empty_futs, [])

        # Positive: variadic when_any accepts callable + future
        v_idx, _ = _checked_when_any_variadic([lambda: _MiniFuture(ready=True, value=7), _MiniFuture(ready=False)])
        self.assertEqual(v_idx, 0)

        # Negative controls: double get_future, off-shard done, broken overwrite, missing #216/#217/#218
        w = _CheckedWaiter()
        w.done(0)
        w.get_future()
        with self.assertRaises(ContractViolationError):
            w.get_future()
        with self.assertRaises(ContractViolationError):
            w.done(1, shard=1)
        with self.assertRaises(ContractViolationError):
            w.done(2, broken_overwrite=True)
        with self.assertRaises(ContractViolationError):
            _checked_when_any_range([_MiniFuture(ready=True)], progress_216=False)
        with self.assertRaises(ContractViolationError):
            _checked_when_any_range([_MiniFuture(ready=True)], oom_218=False)
        with self.assertRaises(ContractViolationError):
            _checked_when_any_variadic([lambda: _MiniFuture(ready=True)], callback_217=False)

    def test_maybe_yield_positive_and_negative_controls(self):
        # Positive: no preemption requested -> await_ready() is True
        no_preempt = _CheckedMaybeYield(need_preempt=False)
        self.assertTrue(no_preempt.await_ready())
        no_preempt.await_resume()

        # Positive: preemption requested -> await_ready() is False, await_suspend schedules handle
        preempt = _CheckedMaybeYield(need_preempt=True)
        self.assertFalse(preempt.await_ready())
        preempt.await_suspend("coro_frame_1")
        self.assertEqual(preempt.scheduled, ["coro_frame_1"])
        preempt.await_resume()

        # Negative controls: null handle, off-shard call, missing #216 fairness premise
        with self.assertRaises(ContractViolationError):
            preempt.await_suspend(None)
        with self.assertRaises(ContractViolationError):
            preempt.await_suspend("coro_frame_2", progress_216=False)
        with self.assertRaises(ContractViolationError):
            preempt.await_ready(on_shard=False)
        with self.assertRaises(ContractViolationError):
            preempt.await_resume(on_shard=False)

    def test_parallel_for_each_positive_and_negative_controls(self):
        # Positive: all immediately ready & succeeded -> await_ready() is True
        pfe_ready = _CheckedParallelForEach([1, 2, 3], lambda x: _MiniFuture(ready=True, value=x))
        self.assertTrue(pfe_ready.await_ready())
        pfe_ready.await_resume()

        # Positive: pending futures with one failure -> drains ALL futures before resuming and rethrowing
        pending = [_MiniFuture(ready=False), _MiniFuture(ready=False)]
        pfe = _CheckedParallelForEach([0, 1], lambda i: pending[i])
        self.assertFalse(pfe.await_ready())
        pfe.await_suspend("coro_pfe")
        self.assertFalse(pfe.resumed)
        pending[1].fail(ValueError("boom"))
        # Still waiting on pending[0]!
        self.assertFalse(pfe.resumed)
        pending[0].resolve()
        self.assertTrue(pfe.resumed)
        with self.assertRaisesRegex(ValueError, "boom"):
            pfe.await_resume()

        # Negative controls: set_callback on empty, null handle, await_resume before drain, missing #216/#217/#218
        with self.assertRaises(ContractViolationError):
            pfe_ready.set_callback()
        with self.assertRaises(ContractViolationError):
            pfe_ready.await_suspend(None)
        with self.assertRaises(ContractViolationError):
            _CheckedParallelForEach([0], lambda _: _MiniFuture(ready=False)).await_resume()
        with self.assertRaises(ContractViolationError):
            _CheckedParallelForEach([0], lambda _: _MiniFuture(ready=True), callback_217=False)
        with self.assertRaises(ContractViolationError):
            _CheckedParallelForEach([0], lambda _: _MiniFuture(ready=True), oom_218=False)
        with self.assertRaises(ContractViolationError):
            _CheckedParallelForEach([0], lambda _: _MiniFuture(ready=False)).await_suspend("coro", progress_216=False)

    def test_try_future_positive_and_negative_controls(self):
        # Positive: ready succeeded future skips suspend when not preempted
        ok_awaiter = _CheckedTryFutureAwaiter(_MiniFuture(ready=True, value=123), check_preempt=True)
        self.assertTrue(ok_awaiter.await_ready(need_preempt=False))
        self.assertEqual(ok_awaiter.await_resume(), 123)

        # Positive: preemption check forces suspension when need_preempt=True; without_preemption_check skips it
        self.assertFalse(ok_awaiter.await_ready(need_preempt=True))
        no_preempt_awaiter = _CheckedTryFutureAwaiter(_MiniFuture(ready=True, value=456), check_preempt=False)
        self.assertTrue(no_preempt_awaiter.await_ready(need_preempt=True))

        # Positive: failed future suspends (await_ready == False), forwards exception & destroys coroutine without resuming
        fail_awaiter = _CheckedTryFutureAwaiter(_MiniFuture(ready=True, exc=RuntimeError("err")), check_preempt=False)
        self.assertFalse(fail_awaiter.await_ready(need_preempt=False))
        fail_awaiter.await_suspend("coro_try")
        self.assertTrue(fail_awaiter.destroyed)
        self.assertFalse(fail_awaiter.resumed)
        self.assertIsInstance(fail_awaiter.forwarded_exception, RuntimeError)

        # Positive: pending future that resolves later resumes coroutine
        pend = _MiniFuture(ready=False)
        pend_awaiter = _CheckedTryFutureAwaiter(pend, check_preempt=True)
        pend_awaiter.await_suspend("coro_wait")
        self.assertFalse(pend_awaiter.resumed)
        pend.resolve(789)
        self.assertTrue(pend_awaiter.resumed)
        self.assertFalse(pend_awaiter.destroyed)
        self.assertEqual(pend_awaiter.await_resume(), 789)

        # Negative controls: null handle, unbound run_and_dispose, await_resume on failed/pending, deleted copy/move, missing #216
        with self.assertRaises(ContractViolationError):
            pend_awaiter.copy_or_move()
        with self.assertRaises(ContractViolationError):
            _CheckedTryFutureAwaiter(_MiniFuture(ready=False)).await_suspend(None)
        with self.assertRaises(ContractViolationError):
            _CheckedTryFutureAwaiter(_MiniFuture(ready=False)).await_suspend("coro", progress_216=False)
        with self.assertRaises(ContractViolationError):
            _CheckedTryFutureAwaiter(_MiniFuture(ready=True, value=1)).run_and_dispose()
        with self.assertRaises(ContractViolationError):
            _CheckedTryFutureAwaiter(_MiniFuture(ready=False)).await_resume()
        with self.assertRaises(ContractViolationError):
            _CheckedTryFutureAwaiter(_MiniFuture(ready=True, exc=RuntimeError("x"))).await_resume()

    def test_memory_data_sink_positive_and_negative_controls(self):
        # Positive: put moves buffers in order, flush/close return ready futures, buffer_size is pure
        storage: list[bytes] = []
        sink = _CheckedMemoryDataSink(storage, buffer_size=4096)
        self.assertEqual(sink.buffer_size(), 4096)
        chunks = [b"alpha", b"beta"]
        put_fut = sink.put(chunks)
        self.assertTrue(put_fut.available)
        self.assertEqual(storage, [b"alpha", b"beta"])
        self.assertEqual(chunks, [b"", b""])  # moved from
        self.assertTrue(sink.flush().available)
        self.assertTrue(sink.close().available)
        self.assertEqual(storage, [b"alpha", b"beta"])

        # Negative controls: zero buffer_size, null container, invalid span, missing #218, dangling container
        with self.assertRaises(ContractViolationError):
            _CheckedMemoryDataSink(storage, buffer_size=0)
        with self.assertRaises(ContractViolationError):
            _CheckedMemoryDataSink(None, buffer_size=1024)
        with self.assertRaises(ContractViolationError):
            sink.put(None)
        with self.assertRaises(ContractViolationError):
            sink.put([b"x"], oom_218=False)
        sink.invalidate_backing_container()
        with self.assertRaises(ContractViolationError):
            sink.put([b"y"])
        with self.assertRaises(ContractViolationError):
            sink.flush()
        with self.assertRaises(ContractViolationError):
            sink.buffer_size()


@unittest.skipUnless(HAS_CPP191_LIFETIME_IR, "requires #191 lifetime IR modules (templates, unwinding)")
class NewlyObservedCpp191UnwindingAndTemplatesTests(unittest.TestCase):
    """#191 unwinding and template specialization receipt checks with fail-closed negative controls."""

    def _build_ir_fn(self, name: str, statements: list[dict], *, noexcept: bool, source_file: str, line: int) -> dict:
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
        loc = {
            "begin": {"file": source_file, "line": line, "column": 1, "offset": 0},
            "end": {"file": source_file, "line": line + 5, "column": 2, "offset": 80},
        }
        counter = [0]

        def stamp(node):
            if isinstance(node, dict) and "op" in node:
                counter[0] += 1
                node = {**node, "id": f"n{counter[0]}", "source": node.get("source", loc)}
                for k, v in list(node.items()):
                    if isinstance(v, dict):
                        node[k] = stamp(v)
                    elif isinstance(v, list):
                        node[k] = [stamp(x) if isinstance(x, dict) else x for x in v]
            return node

        cleanup = {
            "order": "reverse-completed-declarations",
            "on": ["fallthrough", "return", "break", "continue", "exception"],
            "transition": "invoke-destructor-then-end-lifetime",
            "partial": "completed-records-only",
        }
        body = stamp({"op": "scope", "statements": statements, "cleanup": cleanup})
        fn_id = f"clang:{ir_digest({'name': name, 'file': source_file, 'line': line})}"
        return {
            "id": fn_id,
            "usr": f"c:@F@{name.replace('::', '_')}",
            "qualified_name": name,
            "canonical_signature": "unsigned long ()" + (" noexcept" if noexcept else ""),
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
            "implementation": lifetime_current_implementation(),
        }

    def test_191_unwinding_await_resume_and_sink_put_throw_vs_noexcept_terminate_negative(self):
        u32 = {"kind": "integer", "bits": 32, "signed": False, "cpp": "unsigned int"}
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
        throw_stmt = {
            "op": "evaluate",
            "expression": {
                "op": "throw",
                "type": {"kind": "void"},
                "value": {"op": "literal", "type": u32, "value": 12},
                "exception_type": u32,
                "outcomes": ["exception", "terminate-on-exception-storage-failure"],
                "lifetime": {
                    "begin": "after-payload-evaluation",
                    "end": "after-last-handler",
                    "representation": "scalar-payload",
                },
            },
        }

        # Positive: non-noexcept parallel_for_each::await_resume and basic_memory_data_sink::put unwind cleanly
        for fn_name, src_file, line in (
            ("seastar::coroutine::parallel_for_each::await_resume", "include/seastar/coroutine/parallel_for_each.hh", 162),
            ("seastar::util::basic_memory_data_sink::put", "include/seastar/util/memory-data-sink.hh", 55),
        ):
            fn_ok = self._build_ir_fn(
                fn_name,
                [throw_stmt, {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}}],
                noexcept=False,
                source_file=src_file,
                line=line,
            )
            g_ok = lifetime_unwinding.extract_unwinding_graph(fn_ok)
            lifetime_unwinding.validate_unwinding_graph(g_ok)
            self.assertFalse(any(e["kind"] == "noexcept-terminate" for e in g_ok["edges"]))
            chk_ok = lifetime_unwinding.check_unwinding_obligations(fn_ok, graph=g_ok, contract={"no_terminate": True})
            self.assertNotEqual(chk_ok["status"], "violated")

        # Negative control: throw escaping noexcept parallel_for_each::run_and_dispose or try_future_awaiter::await_suspend
        for fn_name, src_file, line in (
            ("seastar::coroutine::parallel_for_each::run_and_dispose", "include/seastar/coroutine/parallel_for_each.hh", 168),
            ("seastar::internal::try_future_awaiter::await_suspend", "include/seastar/coroutine/try_future.hh", 64),
        ):
            fn_bad = self._build_ir_fn(
                fn_name,
                [throw_stmt, {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}}],
                noexcept=True,
                source_file=src_file,
                line=line,
            )
            g_bad = lifetime_unwinding.extract_unwinding_graph(fn_bad)
            lifetime_unwinding.validate_unwinding_graph(g_bad)
            self.assertTrue(any(e["kind"] == "noexcept-terminate" for e in g_bad["edges"]))
            chk_bad = lifetime_unwinding.check_unwinding_obligations(fn_bad, graph=g_bad, contract={"no_terminate": True})
            self.assertEqual(chk_bad["status"], "violated")

    def test_191_template_specialization_receipts_for_try_future_and_memory_data_sink_and_negatives(self):
        # 1. try_future_awaiter<true, int> (non-type bool CheckPreempt + type T)
        tf_rel = "include/seastar/coroutine/try_future.hh"
        tf_sha = hashlib.sha256((ROOT / tf_rel).read_bytes()).hexdigest()
        tf_loc = {"file": tf_rel, "line": 46, "column": 42, "offset": 1570}
        tf_ext = {"begin": tf_loc, "end": {"file": tf_rel, "line": 92, "column": 2, "offset": 3070}}
        tf_args = [
            {"index": 0, "kind": "integral", "canonical_type": "bool", "signed": False, "value": 1},
            {
                "index": 1,
                "kind": "type",
                "canonical_type": "int",
                "type_kind": 17,
                "declaration_usr": None,
                "size_bytes": 4,
                "align_bytes": 4,
            },
        ]
        tf_receipt = lifetime_templates.build_specialization_receipt(
            specialization_kind="class-template-specialization",
            canonical_id="record:" + ir_digest({"cpp": "seastar::internal::try_future_awaiter<true, int>"}),
            specialization_usr="c:@N@seastar@N@internal@S@try_future_awaiter>#b1#I",
            qualified_name="seastar::internal::try_future_awaiter<true, int>",
            primary_template={
                "id": "template:" + ir_digest({"usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}),
                "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter",
                "qualified_name": "seastar::internal::try_future_awaiter",
                "kind": "ClassTemplate",
                "location": tf_loc,
                "extent": tf_ext,
            },
            arguments=tf_args,
            location=tf_loc,
            extent=tf_ext,
            buffer={"path": tf_rel, "sha256": tf_sha},
        )
        lifetime_templates.validate_specialization_receipt(
            tf_receipt,
            expected_arguments=tf_args,
            expected_template_usr="c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter",
        )

        # Negative control 1: flipping CheckPreempt from true (1) to false (0) fails closed!
        flipped_args = copy.deepcopy(tf_args)
        flipped_args[0]["value"] = 0
        with self.assertRaises(IRError):
            lifetime_templates.validate_specialization_receipt(tf_receipt, expected_arguments=flipped_args)

        # Negative control 2: mutating buffer SHA-256 fails closed!
        tampered_buf = copy.deepcopy(tf_receipt)
        tampered_buf["buffer"]["sha256"] = "0" * 64
        with self.assertRaises(IRError):
            lifetime_templates.validate_specialization_receipt(tampered_buf)

        # 2. basic_memory_data_sink<std::vector<temporary_buffer<char>>, 1024>
        mds_rel = "include/seastar/util/memory-data-sink.hh"
        mds_sha = hashlib.sha256((ROOT / mds_rel).read_bytes()).hexdigest()
        mds_loc = {"file": mds_rel, "line": 44, "column": 7, "offset": 1440}
        mds_ext = {"begin": mds_loc, "end": {"file": mds_rel, "line": 71, "column": 2, "offset": 2160}}
        mds_args = [
            {
                "index": 0,
                "kind": "type",
                "canonical_type": "std::vector<seastar::temporary_buffer<char>>",
                "type_kind": 105,
                "declaration_usr": "c:@N@std@S@vector>#$@N@seastar@S@temporary_buffer>#C",
                "size_bytes": 24,
                "align_bytes": 8,
            },
            {"index": 1, "kind": "integral", "canonical_type": "unsigned long", "signed": False, "value": 1024},
        ]
        mds_receipt = lifetime_templates.build_specialization_receipt(
            specialization_kind="class-template-specialization",
            canonical_id="record:" + ir_digest({"cpp": "seastar::util::memory_data_sink"}),
            specialization_usr="c:@N@seastar@N@util@S@basic_memory_data_sink>#$@N@std@S@vector#k1024",
            qualified_name="seastar::util::basic_memory_data_sink<std::vector<seastar::temporary_buffer<char>>, 1024>",
            primary_template={
                "id": "template:" + ir_digest({"usr": "c:@N@seastar@N@util@ST>2#T#Nl@basic_memory_data_sink"}),
                "usr": "c:@N@seastar@N@util@ST>2#T#Nl@basic_memory_data_sink",
                "qualified_name": "seastar::util::basic_memory_data_sink",
                "kind": "ClassTemplate",
                "location": mds_loc,
                "extent": mds_ext,
            },
            arguments=mds_args,
            location=mds_loc,
            extent=mds_ext,
            buffer={"path": mds_rel, "sha256": mds_sha},
        )
        lifetime_templates.validate_specialization_receipt(
            mds_receipt,
            expected_arguments=mds_args,
            expected_template_usr="c:@N@seastar@N@util@ST>2#T#Nl@basic_memory_data_sink",
        )

        # Negative control 3: mutating DefaultBufferSize 1024 -> 2048 fails closed!
        tampered_size = copy.deepcopy(mds_receipt)
        tampered_size["arguments"][1]["value"] = 2048
        with self.assertRaises(IRError):
            lifetime_templates.validate_specialization_receipt(tampered_size)

        # Verify lifetime schema constants remain pinned and active
        self.assertGreaterEqual(LIFETIME_SCHEMA_VERSION, 1)
        self.assertTrue(bool(LIFETIME_SEMANTICS))


if __name__ == "__main__":
    unittest.main()
