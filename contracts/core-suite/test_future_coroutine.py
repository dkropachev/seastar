"""Source-linked verification and fail-closed regression tests for Seastar futures, promises, and coroutines.

Covers Seastar's future, promise, when_all, and C++20 coroutine surface
(dkropachev/cpp-contracts#196):
  - ``include/seastar/core/future.hh`` + ``future.hh.contracts.hpp`` (237/237 ready)
  - ``src/core/future.cc`` + ``future.cc.contracts.hpp`` (27/27 ready)
  - ``include/seastar/core/when_all.hh`` + ``when_all.hh.contracts.hpp`` (48/48 ready)
  - ``include/seastar/core/coroutine.hh`` + ``coroutine.hh.contracts.hpp`` (50/50 ready)
  - ``include/seastar/coroutine/all.hh`` + ``all.hh.contracts.hpp`` (13/13 ready)
  - ``include/seastar/coroutine/as_future.hh`` + ``as_future.hh.contracts.hpp`` (8/8 ready)
  - ``include/seastar/coroutine/exception.hh`` + ``exception.hh.contracts.hpp`` (12/12 ready)
  - ``include/seastar/coroutine/generator.hh`` + ``generator.hh.contracts.hpp`` (76/76 ready)
  - ``include/seastar/coroutine/switch_to.hh`` + ``switch_to.hh.contracts.hpp`` (8/8 ready)

Enforces verification integrity:
  - Never conflates annotation readiness (``ready``) with proof status (``proved``).
  - Keeps conditional progress strictly separate from safety
    (``progress.discharged_by_safety=False``, explicit #216 premises).
  - Keeps higher-order callback combinators (``then``, ``then_wrapped``,
    ``handle_exception``, ``finally``, ``futurize_invoke``, ``coroutine::all``)
    explicitly conditional on #217 callback assumptions
    (``unconditional_proof_allowed=False``).
  - Exercises #191 C++ lifetime/IR checking (``templates``, ``subobjects``
    discriminated union payload tags, ``dispatch`` virtual/callback contracts
    and nonempty ``modifies`` rejection, and ``unwinding`` broken-promise/frame
    cleanup and ``noexcept`` enforcement) when running against a toolkit
    providing those modules.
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
from cpp_contracts.contracts.sidecars import blocks
from cpp_contracts.inventory.extract import digest
from cpp_contracts.ir.schema import IRError

try:
    from cpp_contracts.lifetime import (
        dispatch as _cpp191_dispatch,
        subobjects as _cpp191_subobjects,
        templates as _cpp191_templates,
        unwinding as _cpp191_unwinding,
    )
    HAS_CPP191_LIFETIME_IR = True
except ImportError:
    HAS_CPP191_LIFETIME_IR = False

if HAS_CPP191_LIFETIME_IR:
    from cpp_contracts.lifetime import (
        build_callback_contract,
        build_specialization_receipt,
        build_virtual_contract,
        check_unwinding_obligations,
        current_implementation as lifetime_current_implementation,
        execute as execute_source,
        extract_unwinding_graph,
        validate_dispatch_contract,
        validate_specialization_receipt,
        validate_unwinding_graph,
    )
    from cpp_contracts.lifetime.algebra import Reify, Unsupported
    from cpp_contracts.lifetime.dispatch import (
        assess_dispatch_obligations,
        required_assumptions_for_dispatch,
    )
    from cpp_contracts.lifetime.rattle import Emit
    from cpp_contracts.lifetime.schema import (
        SCHEMA_VERSION as LIFETIME_SCHEMA_VERSION,
        SEMANTICS as LIFETIME_SEMANTICS,
    )
    from cpp_contracts.lifetime.subobjects import validate_function_subobjects
    from cpp_contracts.lifetime.target import execute as execute_rattle, parse_program


SOURCE_ROOT = Path(__file__).resolve().parents[2]
BOUNDARIES_POLICY_PATH = SOURCE_ROOT / "contracts/boundaries/policy.py"

_POLICY_SPEC = importlib.util.spec_from_file_location("seastar_fc_boundary_policy", BOUNDARIES_POLICY_PATH)
assert _POLICY_SPEC is not None and _POLICY_SPEC.loader is not None
BOUNDARY_POLICY = importlib.util.module_from_spec(_POLICY_SPEC)
sys.modules[_POLICY_SPEC.name] = BOUNDARY_POLICY
_POLICY_SPEC.loader.exec_module(BOUNDARY_POLICY)

FUTURE_CORO_SIDECARS = (
    ("include/seastar/core/future.hh.contracts.hpp", "include/seastar/core/future.hh", 237),
    ("src/core/future.cc.contracts.hpp", "src/core/future.cc", 27),
    ("include/seastar/core/when_all.hh.contracts.hpp", "include/seastar/core/when_all.hh", 48),
    ("include/seastar/core/coroutine.hh.contracts.hpp", "include/seastar/core/coroutine.hh", 50),
    ("include/seastar/coroutine/all.hh.contracts.hpp", "include/seastar/coroutine/all.hh", 13),
    ("include/seastar/coroutine/as_future.hh.contracts.hpp", "include/seastar/coroutine/as_future.hh", 8),
    ("include/seastar/coroutine/exception.hh.contracts.hpp", "include/seastar/coroutine/exception.hh", 12),
    ("include/seastar/coroutine/generator.hh.contracts.hpp", "include/seastar/coroutine/generator.hh", 76),
    ("include/seastar/coroutine/switch_to.hh.contracts.hpp", "include/seastar/coroutine/switch_to.hh", 8),
)


# ---------------------------------------------------------------------------
# Fail-closed reference models anchored to Seastar future/promise/coroutine contracts
# ---------------------------------------------------------------------------


class FutureContractViolation(AssertionError):
    """Raised when a future/promise/coroutine contract precondition or invariant is violated."""


class BrokenPromiseException(Exception):
    """Models seastar::broken_promise."""


class NestedException(Exception):
    """Models seastar::nested_exception(inner, outer)."""

    def __init__(self, inner: Exception, outer: Exception):
        super().__init__("seastar::nested_exception")
        self.inner = inner
        self.outer = outer


class FutureStateModel:
    """Reference model for seastar::future_state_base and seastar::future_state<T>."""

    INVALID = 0
    FUTURE = 1
    RESULT_UNAVAILABLE = 2
    RESULT = 3
    EXCEPTION = 4

    def __init__(self, tag: int = FUTURE):
        self.tag: int = tag
        self._value = None
        self._exception: Exception | None = None
        self.reported_abandoned_exceptions: list[Exception] = []

    def valid(self) -> bool:
        return self.tag not in (self.INVALID, self.RESULT_UNAVAILABLE)

    def available(self) -> bool:
        return self.tag in (self.RESULT, self.EXCEPTION)

    def failed(self) -> bool:
        return self.tag == self.EXCEPTION

    def set_value(self, value) -> None:
        if self.tag != self.FUTURE:
            raise FutureContractViolation(f"future_state::set requires state::future, observed tag={self.tag}")
        self._value = value
        self.tag = self.RESULT

    def set_exception(self, exc: Exception) -> None:
        if self.tag != self.FUTURE:
            raise FutureContractViolation(f"future_state_base::set_exception requires state::future, observed tag={self.tag}")
        if exc is None:
            raise FutureContractViolation("set_exception requires non-null exception_ptr")
        self._exception = exc
        self.tag = self.EXCEPTION

    def take_value(self):
        if self.tag != self.RESULT:
            raise FutureContractViolation(f"take_value requires active state::result, observed tag={self.tag}")
        self.tag = self.RESULT_UNAVAILABLE
        return self._value

    def take_exception(self) -> Exception:
        if self.tag != self.EXCEPTION:
            raise FutureContractViolation(f"get_exception requires active exception tag, observed tag={self.tag}")
        exc = self._exception
        assert exc is not None
        self._exception = None
        self.tag = self.INVALID
        return exc

    def take(self):
        if not self.available():
            raise FutureContractViolation("future_state::take requires available() state")
        if self.failed():
            raise self.take_exception()
        return self.take_value()

    def ignore(self) -> None:
        if not self.available():
            raise FutureContractViolation("future_state_base::ignore requires available() state")
        if self.tag == self.RESULT:
            self.tag = self.RESULT_UNAVAILABLE
        else:
            self.take_exception()

    def clear(self) -> None:
        if self.tag == self.EXCEPTION:
            self.reported_abandoned_exceptions.append(self.take_exception())
        elif self.tag in (self.RESULT, self.RESULT_UNAVAILABLE):
            self._value = None
            self.tag = self.INVALID


class FutureModel:
    """Reference model for seastar::future<T> linked with a PromiseModel."""

    def __init__(self, state: FutureStateModel | None = None, *, owner_shard: int = 0):
        self.owner_shard = owner_shard
        self._state = state if state is not None else FutureStateModel(FutureStateModel.FUTURE)
        self._promise: PromiseModel | None = None

    def _require_shard(self, shard: int) -> None:
        if shard != self.owner_shard:
            raise FutureContractViolation("future accessed off owner shard")

    def available(self, *, shard: int = 0) -> bool:
        self._require_shard(shard)
        return self._state.available()

    def failed(self, *, shard: int = 0) -> bool:
        self._require_shard(shard)
        return self._state.failed()

    def get(self, *, shard: int = 0):
        self._require_shard(shard)
        if not self._state.available():
            raise FutureContractViolation("future::get called on unready future outside seastar::thread")
        self._detach_promise()
        return self._state.take()

    def get_exception(self, *, shard: int = 0) -> Exception:
        self._require_shard(shard)
        if not self._state.failed():
            raise FutureContractViolation("future::get_exception called on non-failed future")
        self._detach_promise()
        return self._state.take_exception()

    def ignore_ready_future(self, *, shard: int = 0) -> None:
        self._require_shard(shard)
        self._state.ignore()

    def _detach_promise(self) -> None:
        if self._promise is not None:
            p = self._promise
            self._promise = None
            p._future = None
            p._state = None

    def then(self, func, *, shard: int = 0) -> FutureModel:
        self._require_shard(shard)
        if not self._state.valid():
            raise FutureContractViolation("future::then called on invalid/consumed future")
        if self.failed():
            out = FutureStateModel(FutureStateModel.FUTURE)
            out.set_exception(self.get_exception(shard=shard))
            return FutureModel(out, owner_shard=self.owner_shard)
        if self.available():
            val = self.get(shard=shard)
            out = FutureStateModel(FutureStateModel.FUTURE)
            try:
                res = func(val)
                if isinstance(res, FutureModel):
                    return res
                out.set_value(res)
            except Exception as exc:
                out.set_exception(exc)
            return FutureModel(out, owner_shard=self.owner_shard)
        # Asynchronous chaining through promise continuation
        out_p = PromiseModel(owner_shard=self.owner_shard)
        out_f = out_p.get_future(shard=shard)
        p = self._promise
        assert p is not None
        self._detach_promise()
        cont_state = FutureStateModel(FutureStateModel.FUTURE)
        p._state = cont_state

        def _run():
            if cont_state.failed():
                out_p.set_exception(cont_state.take_exception(), shard=shard)
            else:
                try:
                    res = func(cont_state.take_value())
                    if isinstance(res, FutureModel):
                        res.forward_to(out_p, shard=shard)
                    else:
                        out_p.set_value(res, shard=shard)
                except Exception as exc:
                    out_p.set_exception(exc, shard=shard)

        p._task = _run
        self._state.tag = FutureStateModel.INVALID
        return out_f

    def finally_(self, func, *, shard: int = 0) -> FutureModel:
        self._require_shard(shard)
        if not self.available(shard=shard):
            raise FutureContractViolation("sync model finally_ requires available future")
        try:
            func()
            return self
        except Exception as inner:
            out = FutureStateModel(FutureStateModel.FUTURE)
            if self.failed(shard=shard):
                outer = self.get_exception(shard=shard)
                out.set_exception(NestedException(inner, outer))
            else:
                self.ignore_ready_future(shard=shard)
                out.set_exception(inner)
            return FutureModel(out, owner_shard=self.owner_shard)

    def forward_to(self, pr: PromiseModel, *, shard: int = 0) -> None:
        self._require_shard(shard)
        pr._require_shard(shard)
        if not self._state.valid():
            raise FutureContractViolation("forward_to called on invalid/consumed future")
        if self.failed(shard=shard):
            pr.set_exception(self.get_exception(shard=shard), shard=shard)
        elif self.available(shard=shard):
            pr.set_value(self.get(shard=shard), shard=shard)
        else:
            p = self._promise
            assert p is not None
            self._detach_promise()
            p._state = pr._state
            p._future = pr._future
            p._task = pr._task
            if p._future is not None:
                p._future._promise = p
            pr._state = None
            pr._future = None
            pr._task = None


class PromiseModel:
    """Reference model for seastar::promise<T> single-resolution and broken-promise cleanup."""

    def __init__(self, *, owner_shard: int = 0):
        self.owner_shard = owner_shard
        self._local_state = FutureStateModel(FutureStateModel.FUTURE)
        self._state: FutureStateModel | None = self._local_state
        self._future: FutureModel | None = None
        self._task = None
        self._future_retrieved: bool = False

    def _require_shard(self, shard: int) -> None:
        if shard != self.owner_shard:
            raise FutureContractViolation("promise accessed off owner shard")

    def get_future(self, *, shard: int = 0) -> FutureModel:
        self._require_shard(shard)
        if self._future_retrieved or self._future is not None or self._task is not None or self._state is None:
            raise FutureContractViolation("promise::get_future called more than once or on moved-from promise")
        self._future_retrieved = True
        fut = FutureModel(self._local_state, owner_shard=self.owner_shard)
        fut._promise = self
        self._future = fut
        self._state = fut._state
        return fut

    def set_value(self, value, *, shard: int = 0) -> None:
        self._require_shard(shard)
        if self._state is not None:
            self._state.set_value(value)
            if self._task is not None:
                t = self._task
                self._task = None
                t()

    def set_exception(self, exc: Exception, *, shard: int = 0) -> None:
        self._require_shard(shard)
        if self._state is not None:
            self._state.set_exception(exc)
            if self._task is not None:
                t = self._task
                self._task = None
                t()

    def destroy(self, *, shard: int = 0, drop_broken_cleanup: bool = False) -> None:
        self._require_shard(shard)
        if self._task is not None or (self._future is not None and self._state is not None and not self._state.available()):
            if drop_broken_cleanup:
                raise FutureContractViolation("promise destroyed without broken_promise notification")
            assert self._state is not None
            self._state.set_exception(BrokenPromiseException("broken promise"))
            if self._task is not None:
                t = self._task
                self._task = None
                t()
            if self._future is not None:
                self._future._detach_promise()
        elif self._future is not None:
            self._future._detach_promise()


class CoroutineFrameModel:
    """Reference model for Seastar C++20 coroutine promise_type, awaiter, and generator frame lifetimes."""

    def __init__(self, *, owner_shard: int = 0):
        self.owner_shard = owner_shard
        self.promise = PromiseModel(owner_shard=owner_shard)
        self.alive: bool = True
        self.suspended: bool = False
        self.destroyed: bool = False
        self.scheduling_group: int = 0

    def get_return_object(self) -> FutureModel:
        return self.promise.get_future(shard=self.owner_shard)

    def return_value(self, value) -> None:
        if not self.alive or self.destroyed:
            raise FutureContractViolation("return_value on dead coroutine frame")
        self.promise.set_value(value, shard=self.owner_shard)
        self.destroy()

    def unhandled_exception(self, exc: Exception) -> None:
        if not self.alive or self.destroyed:
            raise FutureContractViolation("unhandled_exception on dead coroutine frame")
        self.promise.set_exception(exc, shard=self.owner_shard)
        self.destroy()

    def await_suspend_on(self, fut: FutureModel, *, preempt: bool = False) -> bool:
        if not self.alive or self.destroyed:
            raise FutureContractViolation("await_suspend on dead coroutine frame")
        if fut.available(shard=self.owner_shard) and not preempt:
            return False  # await_ready() == true
        self.suspended = True
        return True

    def resume(self) -> None:
        if self.destroyed or not self.alive:
            raise FutureContractViolation("use-after-destroy: resuming destroyed coroutine frame")
        if not self.suspended:
            raise FutureContractViolation("resuming non-suspended coroutine frame")
        self.suspended = False

    def destroy(self) -> None:
        if self.destroyed:
            raise FutureContractViolation("double-destroy of coroutine frame")
        self.alive = False
        self.suspended = False
        self.destroyed = True
        self.promise.destroy(shard=self.owner_shard)


class BufferedGeneratorModel:
    """Reference model for seastar::coroutine::experimental::internal::buffered::generator."""

    def __init__(self, capacity: int):
        self.capacity = capacity
        self.buffer: list = []
        self.index: int = 0
        self.finished: bool = False
        self.exception: Exception | None = None
        self.frame_alive: bool = True

    def yield_value(self, elem) -> bool:
        if not self.frame_alive:
            raise FutureContractViolation("yield_value on destroyed generator frame")
        if len(self.buffer) >= self.capacity:
            raise FutureContractViolation("buffered generator overflow: buffer already full")
        self.buffer.append(elem)
        return len(self.buffer) >= self.capacity  # should_suspend

    def yield_elements_of(self, elems: list) -> bool:
        if len(self.buffer) + len(elems) > self.capacity:
            raise FutureContractViolation("elements_of range exceeds remaining buffered generator capacity")
        self.buffer.extend(elems)
        return len(self.buffer) >= self.capacity

    def await_ready(self) -> bool:
        return (not self.frame_alive) or self.finished or (self.index < len(self.buffer))

    def next_buffered(self):
        if self.index < len(self.buffer):
            val = self.buffer[self.index]
            self.index += 1
            return val
        if self.finished:
            if self.exception is not None:
                exc = self.exception
                self.exception = None
                raise exc
            return None
        raise FutureContractViolation("buffered generator resumed with empty buffer and not finished")

    def destroy(self) -> None:
        if not self.frame_alive:
            raise FutureContractViolation("double-destroy of generator frame")
        self.frame_alive = False
        self.buffer.clear()


# ---------------------------------------------------------------------------
# Suite 1: Sidecar completeness, typing invariants, #216/#217 markers, & real clang IDs
# ---------------------------------------------------------------------------


class FutureCoroutineSidecarCompletenessTests(unittest.TestCase):
    def test_all_nine_future_coroutine_sidecars_have_zero_pending_and_stay_unproved(self):
        total = 0
        for sc_rel, src_rel, expected_count in FUTURE_CORO_SIDECARS:
            sc_path = SOURCE_ROOT / sc_rel
            src_path = SOURCE_ROOT / src_rel
            self.assertTrue(sc_path.is_file() and not sc_path.is_symlink(), sc_rel)
            self.assertTrue(src_path.is_file() and not src_path.is_symlink(), src_rel)
            insp = inspect_async_sidecar(sc_path, source_path=src_path)
            self.assertEqual(insp["proof_status"], "unproved", sc_rel)
            self.assertEqual(insp["target_count"], expected_count, sc_rel)
            ready = [t for t in insp["targets"] if t["status"] == "ready"]
            pending = [t for t in insp["targets"] if t["status"] != "ready"]
            self.assertEqual(len(ready), expected_count, sc_rel)
            self.assertEqual(len(pending), 0, f"{sc_rel} still has pending targets: {pending}")
            total += expected_count

            for blk in blocks(sc_path):
                ann_keys = {a["text"].partition(" ")[0] for a in blk["annotations"]}
                if "type" in ann_keys:
                    continue
                self.assertIn("target", ann_keys, sc_rel)
                self.assertIn("bind", ann_keys, sc_rel)
                self.assertIn("status", ann_keys, sc_rel)
                for req_clause in ("requires", "ensures", "throws", "modifies"):
                    self.assertIn(req_clause, ann_keys, f"{sc_rel} line {blk['line']} missing @{req_clause}")

        self.assertEqual(total, 479)

    def test_progress_216_and_callback_217_boundaries_are_explicit_in_sidecars(self):
        def target_annotations(sc_rel: str) -> dict[str, list[str]]:
            result = {}
            for blk in blocks(SOURCE_ROOT / sc_rel):
                texts = [a["text"] for a in blk["annotations"]]
                tgts = [t[len("target "):] for t in texts if t.startswith("target ")]
                if tgts:
                    result[tgts[0]] = texts
            return result

        fut_anns = target_annotations("include/seastar/core/future.hh.contracts.hpp")
        for cb_target in (
            "seastar::future::then(type-parameter-1-0 &&, std::source_location) noexcept",
            "seastar::future::then_wrapped(type-parameter-1-0 &&, std::source_location) & noexcept",
            "seastar::future::then_wrapped(type-parameter-1-0 &&, std::source_location) && noexcept",
            "seastar::future::handle_exception(type-parameter-1-0 &&, std::source_location) noexcept",
            "seastar::future::handle_exception_type(type-parameter-1-0 &&, std::source_location) noexcept",
            "seastar::future::finally(type-parameter-1-0 &&, std::source_location) noexcept",
        ):
            self.assertIn(cb_target, fut_anns)
            self.assertTrue(
                any("callback_safety_contract" in line for line in fut_anns[cb_target]),
                f"{cb_target} must retain explicit #217 callback_safety_contract",
            )
            self.assertTrue(
                any("progress_conditional_on_" in line for line in fut_anns[cb_target]),
                f"{cb_target} must retain explicit #216 progress premise",
            )
        for wait_target in (
            "seastar::future::get()",
            "seastar::future::wait() noexcept",
        ):
            self.assertIn(wait_target, fut_anns)
            self.assertTrue(any("progress_conditional_on_" in line for line in fut_anns[wait_target]))

        coro_anns = target_annotations("include/seastar/core/coroutine.hh.contracts.hpp")
        self.assertTrue(
            any(
                "progress_conditional_on_" in line
                for line in coro_anns[
                    "seastar::internal::awaiter::await_suspend(std::coroutine_handle<type-parameter-1-0>, std::source_location) noexcept"
                ]
            )
        )
        self.assertTrue(
            any(
                "callback_safety_contract" in line
                for line in coro_anns["seastar::coroutine::lambda::operator()(type-parameter-1-0 &&...) const"]
            )
        )

        when_all_anns = target_annotations("include/seastar/core/when_all.hh.contracts.hpp")
        for wa_target in (
            "seastar::when_all(type-parameter-0-0 &&...) noexcept",
            "seastar::when_all_succeed(type-parameter-0-0 &&...) noexcept",
        ):
            self.assertIn(wa_target, when_all_anns)
            self.assertTrue(any("callback_safety_contract" in line for line in when_all_anns[wa_target]))
            self.assertTrue(any("progress_conditional_on_" in line for line in when_all_anns[wa_target]))

        all_anns = target_annotations("include/seastar/coroutine/all.hh.contracts.hpp")
        self.assertTrue(
            any(
                "callback_safety_contract" in line
                for line in all_anns["seastar::coroutine::all::all<Futures...>(type-parameter-1-0 &&...)"]
            )
        )
        self.assertTrue(
            any(
                "progress_conditional_on_" in line
                for line in all_anns[
                    "seastar::coroutine::all::awaiter::await_suspend(std::coroutine_handle<type-parameter-1-0>, std::source_location)"
                ]
            )
        )

        sw_anns = target_annotations("include/seastar/coroutine/switch_to.hh.contracts.hpp")
        self.assertTrue(
            any(
                "progress_conditional_on_" in line
                for line in sw_anns[
                    "seastar::coroutine::switch_to::await_suspend(std::coroutine_handle<type-parameter-0-0>, std::source_location) noexcept"
                ]
            )
        )

    def test_all_referenced_clang_ids_resolve_to_real_sidecar_bindings(self):
        real_ids: set[str] = set()
        for sc_rel, _, _ in FUTURE_CORO_SIDECARS:
            for blk in blocks(SOURCE_ROOT / sc_rel):
                for ann in blk["annotations"]:
                    if ann["text"].startswith("bind "):
                        payload = json.loads(ann["text"][len("bind "):])
                        real_ids.add(payload["id"])

        referenced = set(re.findall(r"clang:[0-9a-f]{64}", Path(__file__).read_text(encoding="utf-8")))
        self.assertGreaterEqual(len(referenced), 12)
        missing = sorted(referenced - real_ids)
        self.assertEqual(missing, [], f"test references unlinked/fabricated clang IDs: {missing}")

        # Negative control: a fabricated zero-padded ID must NOT match any real sidecar binding.
        fabricated = "clang:" + "0" * 64
        self.assertNotIn(fabricated, real_ids)

    def test_each_191_target_id_matches_its_specific_sidecar(self):
        expected_pairs = (
            ("include/seastar/core/future.hh.contracts.hpp",
             "clang:ea3680c4de7fb2f151f2b903946a2e9f451cced1ba7fb52c04d5074d959b6fdd"),
            ("include/seastar/core/future.hh.contracts.hpp",
             "clang:4fcbfb3785128feb704f193208d29b625cc3f1ee8d59c0cb6cffcd6c47f094d4"),
            ("include/seastar/core/future.hh.contracts.hpp",
             "clang:83435b16ba2c4dd4bbf7e0636087f70699e5c9bf6e8299a84e221e016670600a"),
            ("include/seastar/core/future.hh.contracts.hpp",
             "clang:21dcfc0f9afcdf304f48efb5182f84274a7abde5a2c0bfdc373dfe2c90bf9712"),
            ("include/seastar/core/future.hh.contracts.hpp",
             "clang:b95cad32f6019b327fed9df221cf28b3f47ef32f915b780f985ef089ab59e740"),
            ("include/seastar/core/future.hh.contracts.hpp",
             "clang:effc7380b032fa05b74f3a639ffbbad2da15f8ebca2ce7172aadc6cc8bfc4926"),
            ("include/seastar/core/future.hh.contracts.hpp",
             "clang:fca4fcf1f6446ed6d10b182706d0889bc08b35adb65484a814330a2a6c1eba88"),
            ("include/seastar/core/future.hh.contracts.hpp",
             "clang:83c08204c1a127cfb84acd56c28b0dab8a2bd18bfffa3296a5bd9dbb63d88afb"),
            ("include/seastar/core/future.hh.contracts.hpp",
             "clang:af1434b07b0190423347bef27cc8dce9d5fd14a2225bb3a71e5dac710d605b50"),
            ("src/core/future.cc.contracts.hpp",
             "clang:983d051c352c36dd48aef3d2f893dda9ab947c7b56bb7ec2e230000aa3f24d3b"),
            ("include/seastar/core/coroutine.hh.contracts.hpp",
             "clang:b6dce421edcadd276f935ec3d251dbc1576282c1aa0a167bd65d3b68c36de135"),
            ("include/seastar/core/coroutine.hh.contracts.hpp",
             "clang:2b42b8166d8172ef683e5c1bf403df632fa10a6902f74dc5637baea09e445118"),
            ("include/seastar/core/coroutine.hh.contracts.hpp",
             "clang:afde2459447dc65b717d9cc5fa1719a0d6609f2724fc297db8d91aec01d26ab5"),
            ("include/seastar/core/coroutine.hh.contracts.hpp",
             "clang:4db8eaa3e2de0b61344251f648b508df020b91e787ffb137dd259325ef2a4be2"),
            ("include/seastar/coroutine/all.hh.contracts.hpp",
             "clang:51286b2c7fa3ffbe2527cc40158fd7c3b4c576b42cca9247a7be852ae0c17591"),
            ("include/seastar/core/when_all.hh.contracts.hpp",
             "clang:f3ef85b34d5ade804b389b67cc83c40375c5d453d25dde80c8d5281f488df208"),
        )
        ids_by_sidecar: dict[str, set[str]] = {}
        for sc_rel, cid in expected_pairs:
            if sc_rel not in ids_by_sidecar:
                ids_by_sidecar[sc_rel] = {
                    json.loads(ann["text"][len("bind "):])["id"]
                    for blk in blocks(SOURCE_ROOT / sc_rel)
                    for ann in blk["annotations"]
                    if ann["text"].startswith("bind ")
                }
            self.assertIn(cid, ids_by_sidecar[sc_rel], f"{cid} missing from {sc_rel}")

    @staticmethod
    def _is_constructor_target(target_name: str) -> bool:
        head = target_name.split("(", 1)[0]
        parts = head.split("::")
        if len(parts) < 2:
            return False
        cls_name = parts[-2].split("<", 1)[0]
        mem_name = parts[-1].split("<", 1)[0]
        return bool(cls_name) and cls_name == mem_name

    @staticmethod
    def _is_destructor_target(target_name: str) -> bool:
        head = target_name.split("(", 1)[0]
        parts = head.split("::")
        return len(parts) >= 2 and parts[-1].startswith("~")

    @classmethod
    def _check_block_hygiene(
        cls,
        target_name: str,
        bind_payload: dict,
        annotations: list[str],
    ) -> list[str]:
        """Return hygiene violations for a single sidecar function contract block."""
        violations: list[str] = []
        placeholder_re = re.compile(
            r"(?:^|[^a-zA-Z0-9])(?:todo|placeholder|tbd|stub|fixme)(?:$|[^a-zA-Z0-9]|_)"
            r"|\b(?:contract_holds|valid_call|postcondition_holds|pending_contract)\b",
            re.IGNORECASE,
        )
        exspec = bind_payload.get("qualifiers", {}).get("exception_specification")
        unconditional_noexcept = exspec in (1, 4, 9)
        is_dtor = cls._is_destructor_target(target_name)
        is_ctor = cls._is_constructor_target(target_name)

        for text in annotations:
            kind, _, body = text.partition(" ")
            body = body.strip()
            if kind in ("requires", "ensures", "throws", "modifies", "antt"):
                if placeholder_re.search(body):
                    violations.append(f"placeholder predicate in '{text}'")
            if kind == "throws" and (is_dtor or unconditional_noexcept):
                if body != "false":
                    violations.append(
                        f"destructor/unconditional-noexcept target declares 'throws {body}' instead of 'throws false'"
                    )
            if kind == "requires" and is_ctor:
                if re.search(r"\bself\b", body):
                    violations.append(
                        f"constructor requires references uninitialized 'self': '{text}'"
                    )
        return violations

    def test_sidecar_hygiene_and_footprint_invariants(self):
        checked_targets = 0
        ctor_count = 0
        dtor_count = 0
        noexcept_count = 0
        by_id: dict[str, tuple[str, list[str]]] = {}
        all_violations: list[str] = []

        for sc_rel, _, _ in FUTURE_CORO_SIDECARS:
            for blk in blocks(SOURCE_ROOT / sc_rel):
                anns = [a["text"] for a in blk["annotations"]]
                tgts = [a[len("target "):] for a in anns if a.startswith("target ")]
                binds = [json.loads(a[len("bind "):]) for a in anns if a.startswith("bind ")]
                if not tgts or not binds:
                    continue
                target_name = tgts[0]
                bind_payload = binds[0]
                checked_targets += 1
                by_id[bind_payload["id"]] = (target_name, anns)
                if self._is_constructor_target(target_name):
                    ctor_count += 1
                if self._is_destructor_target(target_name):
                    dtor_count += 1
                if bind_payload.get("qualifiers", {}).get("exception_specification") in (1, 4, 9):
                    noexcept_count += 1
                for v in self._check_block_hygiene(target_name, bind_payload, anns):
                    all_violations.append(f"{sc_rel} ({target_name}): {v}")

        self.assertEqual(checked_targets, 479)
        self.assertGreaterEqual(ctor_count, 100)
        self.assertGreaterEqual(dtor_count, 10)
        self.assertGreaterEqual(noexcept_count, 300)
        self.assertEqual(all_violations, [], f"Sidecar hygiene violations:\n" + "\n".join(all_violations))

        # Regression invariants for Review Cycle 1 footprint & constructor fixes:
        # 1. Move constructors constrain `x`, not uninitialized `self`;
        #    non-move constructors with shard context use 0-arg `on_reactor_shard()`.
        for move_ctor_id in (
            "clang:119d279c9fa0a5340d4c1c74256962a4f580034ded756bdf2366afbafa401042",
            "clang:12db8c01a8d51b3cb60083ffaf46053ef9bcacc6d3042a1068caa2a4df1f67fb",
            "clang:fc724d47d2dd9abd35c2ac601c65f6debc5a93fdf7806082b94b225af6aac2cd",
        ):
            _, anns = by_id[move_ctor_id]
            self.assertIn("requires on_owner_shard(x)", anns, move_ctor_id)

        for shard_ctor_id in (
            "clang:51286b2c7fa3ffbe2527cc40158fd7c3b4c576b42cca9247a7be852ae0c17591",
            "clang:064baedaff45a22bd8a1e957646e09d1e86cecfeba986a06ad62d1e6b2d5f7a3",
        ):
            _, anns = by_id[shard_ctor_id]
            self.assertIn("requires on_reactor_shard()", anns, shard_ctor_id)

        # 2. All 6 promise_base::set_exception* / set_to_current_exception targets declare modifies self._state.
        for set_exc_id in (
            "clang:1eee714d75d9be6ac3c9de98dcb99b0ef8f423338b546fd596d0b8e853b35cfc",
            "clang:27b856bf306fd990cda67011420f33b150bcfd0b4dd963e3b038ba469b6bd66c",
            "clang:33f07b669391f22ffc74105f98329de6aa96cd41598e6cc905f3ac230db4039f",
            "clang:5bd6ab9d52b740f3c98577de5d8d36e3f5d30734b12d7f8edff4513fff86ae0e",
            "clang:97608132732a2306c8b6d6d802e63ccbb8dbbbea0d7cdf9eb495223963e0d9fd",
            "clang:39feee96fd16cd1f5b8a1a4975430a0c8c706e3ecc2c67417b8d6a1758a2d395",
        ):
            _, anns = by_id[set_exc_id]
            self.assertIn("modifies self._state", anns, set_exc_id)

        # 3. Iterator-range when_all targets declare modifies begin.
        for iter_wa_id in (
            "clang:2ab30564961631a9f1b46c73d22d68ae0896f7ceb3194f1cdf7359cdbecd7682",
            "clang:32903be17dcf8c5a0a063f2ea09e29a8cbcdada69f8fe831a4494a2ac1eed81b",
            "clang:b7084b01fdb4388d50b72d02423a97f12d08706448dc4c3a2dab28e8df74c579",
        ):
            _, anns = by_id[iter_wa_id]
            self.assertIn("modifies begin", anns, iter_wa_id)

        # 4. Mutating helper/awaiter/task targets declare their mutated footprints (not `modifies nothing`).
        expected_modifies = {
            "clang:67f5e78617e9621aee20d64b1aae1e34e1a45ddf0bff778ac569cb8aa089d7f1": (
                "modifies future",
                "modifies continuation",
                "modifies wasb",
            ),
            "clang:3510113ace6d9182b8252527b1f2a473904dc4489541fd3d6e5d782d37cc51aa": (
                "modifies self._continuation",
                "modifies self",
            ),
            "clang:0fad18d59bb70bd87193eb8f91a98a9de0805c34110cbb453e53df400b34f979": (
                "modifies producer",
                "modifies self",
            ),
            "clang:5be041d90c29ad287564f827a57aa0788eb120e3d8e2be9a10da8fb83739904d": (
                "modifies producer",
                "modifies self",
            ),
            "clang:7aab2a14bba8016dda1ad14b85cdf83b6e00cc4699de7c48dcd08bce5518f0aa": (
                "modifies self._value_ptr",
                "modifies producer",
            ),
            "clang:d1f115646456e81c27ff9cec2d1a2ecc863d4ecdb3548e861932a990b8828caf": (
                "modifies self._thread",
                "modifies self",
            ),
        }
        for cid, req_mods in expected_modifies.items():
            _, anns = by_id[cid]
            self.assertNotIn("modifies nothing", anns, cid)
            for mod_clause in req_mods:
                self.assertIn(mod_clause, anns, cid)

        # Negative controls: verify the hygiene checker fails closed on each forbidden pattern.
        bad_ctor = self._check_block_hygiene(
            "seastar::future::future<T>(seastar::future<T> &&) noexcept",
            {"qualifiers": {"exception_specification": 4}},
            ["requires on_owner_shard(self)", "throws false"],
        )
        self.assertTrue(any("uninitialized 'self'" in v for v in bad_ctor), bad_ctor)

        bad_noexcept = self._check_block_hygiene(
            "seastar::future::available() noexcept",
            {"qualifiers": {"exception_specification": 4}},
            ["requires true", "throws true"],
        )
        self.assertTrue(any("throws true" in v for v in bad_noexcept), bad_noexcept)

        bad_dtor = self._check_block_hygiene(
            "seastar::future::~future<T>()",
            {"qualifiers": {"exception_specification": 0}},
            ["requires true", "throws true"],
        )
        self.assertTrue(any("throws true" in v for v in bad_dtor), bad_dtor)

        bad_placeholder = self._check_block_hygiene(
            "seastar::future::get()",
            {"qualifiers": {"exception_specification": 0}},
            ["requires valid_call(self)", "ensures todo_result(result)", "throws true"],
        )
        self.assertEqual(len(bad_placeholder), 2, bad_placeholder)


# ---------------------------------------------------------------------------
# Suite 2: Positive & fail-closed negative controls on future/promise/coroutine safety
# ---------------------------------------------------------------------------


class FutureCoroutineSafetyControlTests(unittest.TestCase):
    def test_future_state_discriminated_tag_safety_and_negative_controls(self):
        st = FutureStateModel()
        self.assertTrue(st.valid())
        self.assertFalse(st.available())
        self.assertFalse(st.failed())

        # Negative 1: reading value or exception before resolution fails closed.
        with self.assertRaisesRegex(FutureContractViolation, "state::result"):
            st.take_value()
        with self.assertRaisesRegex(FutureContractViolation, "exception tag"):
            st.take_exception()
        with self.assertRaisesRegex(FutureContractViolation, "available"):
            st.ignore()

        # Positive: set_value -> available -> take_value -> result_unavailable.
        st.set_value(42)
        self.assertTrue(st.available())
        self.assertFalse(st.failed())
        # Negative 2: double-setting fails closed.
        with self.assertRaisesRegex(FutureContractViolation, "state::future"):
            st.set_value(99)
        with self.assertRaisesRegex(FutureContractViolation, "state::future"):
            st.set_exception(RuntimeError("double"))
        self.assertEqual(st.take_value(), 42)
        self.assertFalse(st.valid())
        self.assertFalse(st.available())
        # Negative 3: second take_value fails closed.
        with self.assertRaisesRegex(FutureContractViolation, "state::result"):
            st.take_value()

        # Exception state -> clear reports abandoned exception if not taken.
        st_err = FutureStateModel()
        st_err.set_exception(ValueError("boom"))
        self.assertTrue(st_err.available())
        self.assertTrue(st_err.failed())
        st_err.clear()
        self.assertEqual(len(st_err.reported_abandoned_exceptions), 1)
        self.assertIsInstance(st_err.reported_abandoned_exceptions[0], ValueError)

    def test_promise_single_resolution_broken_cleanup_chaining_and_nested_finally(self):
        # 1. Promise -> get_future -> then -> set_value propagates value.
        p = PromiseModel()
        f = p.get_future()
        # Negative 1: duplicate get_future() fails closed.
        with self.assertRaisesRegex(FutureContractViolation, "more than once"):
            p.get_future()
        # Negative 2: off-shard access fails closed.
        with self.assertRaisesRegex(FutureContractViolation, "off owner shard"):
            f.available(shard=1)

        chained = f.then(lambda v: v * 2)
        self.assertFalse(chained.available())
        p.set_value(21)
        self.assertTrue(chained.available())
        self.assertEqual(chained.get(), 42)

        # Negative 3: consuming a future twice fails closed.
        with self.assertRaisesRegex(FutureContractViolation, "invalid/consumed"):
            chained.then(lambda v: v + 1)

        # 2. Broken promise on destruction delivers BrokenPromiseException to future.
        p2 = PromiseModel()
        f2 = p2.get_future()
        # Negative 4: dropping broken-promise cleanup fails closed!
        with self.assertRaisesRegex(FutureContractViolation, "broken_promise notification"):
            p2.destroy(drop_broken_cleanup=True)
        p2.destroy(drop_broken_cleanup=False)
        self.assertTrue(f2.failed())
        self.assertIsInstance(f2.get_exception(), BrokenPromiseException)

        # 3. finally() wraps both original and cleanup failures in NestedException.
        err_state = FutureStateModel()
        err_state.set_exception(RuntimeError("outer"))
        f_err = FutureModel(err_state)

        def failing_cleanup():
            raise ValueError("inner")

        nested = f_err.finally_(failing_cleanup)
        self.assertTrue(nested.failed())
        exc = nested.get_exception()
        self.assertIsInstance(exc, NestedException)
        self.assertIsInstance(exc.inner, ValueError)
        self.assertIsInstance(exc.outer, RuntimeError)

    def test_coroutine_frame_lifetime_and_buffered_generator_controls(self):
        # Coroutine frame: eager start, suspend on unready future, resume, return_value, destroy.
        frame = CoroutineFrameModel()
        ret_f = frame.get_return_object()
        dep_p = PromiseModel()
        dep_f = dep_p.get_future()

        self.assertTrue(frame.await_suspend_on(dep_f))
        dep_p.set_value(7)
        frame.resume()
        frame.return_value(14)
        self.assertTrue(frame.destroyed)
        self.assertEqual(ret_f.get(), 14)

        # Negative 1: use-after-destroy resume fails closed!
        with self.assertRaisesRegex(FutureContractViolation, "use-after-destroy"):
            frame.resume()
        # Negative 2: double-destroy fails closed!
        with self.assertRaisesRegex(FutureContractViolation, "double-destroy"):
            frame.destroy()

        # Unhandled exception routes into coroutine promise and destroys frame.
        frame_ex = CoroutineFrameModel()
        ex_f = frame_ex.get_return_object()
        frame_ex.unhandled_exception(KeyError("coro-err"))
        self.assertTrue(frame_ex.destroyed)
        self.assertTrue(ex_f.failed())
        self.assertIsInstance(ex_f.get_exception(), KeyError)

        # Buffered generator: elements_of capacity enforcement & exception propagation.
        gen = BufferedGeneratorModel(capacity=3)
        self.assertFalse(gen.yield_elements_of([10, 20]))
        # Negative 3: elements_of exceeding remaining capacity fails closed!
        with self.assertRaisesRegex(FutureContractViolation, "exceeds remaining"):
            gen.yield_elements_of([30, 40])
        self.assertTrue(gen.yield_value(30))
        self.assertEqual([gen.next_buffered(), gen.next_buffered(), gen.next_buffered()], [10, 20, 30])
        gen.finished = True
        gen.exception = RuntimeError("gen-fail")
        with self.assertRaises(RuntimeError):
            gen.next_buffered()
        gen.destroy()
        with self.assertRaisesRegex(FutureContractViolation, "double-destroy"):
            gen.destroy()


# ---------------------------------------------------------------------------
# Suite 3: #216 Conditional Progress & #217 Callback Boundary Policy Checks
# ---------------------------------------------------------------------------


class FutureCoroutineBoundaryPolicyTests(unittest.TestCase):
    def setUp(self):
        self.registry = BOUNDARY_POLICY.load_registry(BOUNDARY_POLICY.DEFAULT_REGISTRY, repo_root=SOURCE_ROOT)

    def _base_report(self, targets: list[dict], *, progress_discharged: bool = False) -> dict:
        report = BOUNDARY_POLICY.build_compliant_template(self.registry, prefer_conditional=True)
        report["targets"] = targets
        report["progress"] = {
            "status": "unproved",
            "discharged_by_safety": progress_discharged,
        }
        return report

    def _assumptions_for(self, boundary_id: str) -> list[dict]:
        entry = next(e for e in self.registry["entries"] if e["id"] == boundary_id)
        return [
            {
                "id": a["id"],
                "category": a["category"],
                "description": a["description"],
                "discharge_path": a["discharge_path"],
            }
            for a in entry["required_assumptions"]
        ]

    def test_conditional_progress_216_and_callback_217_boundaries_pass_and_fail_closed(self):
        prog_assumptions = self._assumptions_for("environment/scheduler-and-resource-starvation")
        cb_assumptions = self._assumptions_for("environment/arbitrary-user-callbacks-and-functors")
        coro_assumptions = self._assumptions_for("compiler/llvm-coroutine-lowering-and-halo")
        valid_targets = [
            {
                "target": "seastar::future::wait",
                "source": "include/seastar/core/future.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(prog_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::internal::awaiter::await_suspend",
                "source": "include/seastar/core/coroutine.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(prog_assumptions + coro_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::coroutine::switch_to::await_suspend",
                "source": "include/seastar/coroutine/switch_to.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(prog_assumptions + coro_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::when_all",
                "source": "include/seastar/core/when_all.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(prog_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::future::then",
                "source": "include/seastar/core/future.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(cb_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::future::then_wrapped",
                "source": "include/seastar/core/future.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(cb_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::future::handle_exception",
                "source": "include/seastar/core/future.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(cb_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::future::finally",
                "source": "include/seastar/core/future.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(cb_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::coroutine::all::all",
                "source": "include/seastar/coroutine/all.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(cb_assumptions + coro_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
        ]
        res = BOUNDARY_POLICY.evaluate_report(self.registry, self._base_report(valid_targets), fail_closed=True)
        self.assertEqual(res["status"], "passed", res["violations"])

        # Negative 1: claiming progress.discharged_by_safety=True fails closed!
        bad_progress = copy.deepcopy(valid_targets)
        bad_progress[1]["progress"]["discharged_by_safety"] = True
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(self.registry, self._base_report(bad_progress), fail_closed=True)

        # Negative 2: omitting a #216 fairness/wakeup premise fails closed!
        for idx in (0, 1, 2, 3):
            missing_premise = copy.deepcopy(valid_targets)
            missing_premise[idx]["assumptions"] = copy.deepcopy(prog_assumptions[:1])
            with self.subTest(missing_216=valid_targets[idx]["target"]):
                with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                    BOUNDARY_POLICY.evaluate_report(
                        self.registry, self._base_report(missing_premise), fail_closed=True
                    )

        # Negative 3: promoting any #216 progress or #217 callback API to unconditional 'proved' fails closed!
        for idx, tgt in enumerate(valid_targets):
            promoted = copy.deepcopy(valid_targets)
            promoted[idx]["verdict"] = "proved"
            with self.subTest(promoted=tgt["target"]):
                with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                    BOUNDARY_POLICY.evaluate_report(
                        self.registry, self._base_report(promoted), fail_closed=True
                    )

        # Negative 4: omitting a #217 callback assumption fails closed!
        for idx in (4, 5, 6, 7, 8):
            missing_cb = copy.deepcopy(valid_targets)
            missing_cb[idx]["assumptions"] = copy.deepcopy(cb_assumptions[:1])
            with self.subTest(missing_217=valid_targets[idx]["target"]):
                with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                    BOUNDARY_POLICY.evaluate_report(
                        self.registry, self._base_report(missing_cb), fail_closed=True
                    )

        # Negative 5: conflating annotation readiness ("ready") with proof verdict ("ready") fails closed!
        conflated = copy.deepcopy(valid_targets)
        conflated[4]["verdict"] = "ready"
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(self.registry, self._base_report(conflated), fail_closed=True)


# ---------------------------------------------------------------------------
# Suite 4: Real #191 C++ Lifetime & IR Extraction/Checking on Futures & Coroutines
# ---------------------------------------------------------------------------


@unittest.skipUnless(
    HAS_CPP191_LIFETIME_IR,
    "requires cpp-contracts >= #191 C++ lifetime/IR modules (templates/subobjects/dispatch/unwinding)",
)
class FutureCoroutineCpp191LifetimeIRTests(unittest.TestCase):
    VOID = {"kind": "void"}
    U64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
    U32 = {"kind": "integer", "bits": 32, "signed": False, "cpp": "unsigned int"}
    CLEANUP = {
        "order": "reverse-completed-declarations",
        "on": ["fallthrough", "return", "break", "continue", "exception"],
        "transition": "invoke-destructor-then-end-lifetime",
        "partial": "completed-records-only",
    }
    STATE_TAG_MAP = {"future": 0, "value": 1, "exception": 2}
    STATE_VARIANTS = {
        "value": {
            "tag": "value",
            "type": U64,
            "usr": "c:@N@seastar@S@future_state@U@any@FI@value",
        },
        "exception": {
            "tag": "exception",
            "type": U64,
            "usr": "c:@N@seastar@S@future_state_base@U@any@FI@ex",
        },
    }

    def _source_loc(self, relpath: str, line: int) -> dict:
        return {"file": relpath, "line": line, "column": 1, "offset": 0}

    def _source_extent(self, relpath: str, line: int) -> dict:
        loc = self._source_loc(relpath, line)
        return {"begin": loc, "end": {"file": relpath, "line": line, "column": 40, "offset": 39}}

    def _make_builder(self, prefix: str, relpath: str, line: int):
        loc = self._source_loc(relpath, line)
        src = self._source_extent(relpath, line)
        counter = [0]

        def node(op: str, *, type_=None, **fields):
            counter[0] += 1
            return {
                "id": f"{prefix}/n{counter[0]}",
                "op": op,
                "source": src,
                "type": self.VOID if type_ is None else type_,
                **fields,
            }

        def scope(*stmts):
            return node("scope", statements=list(stmts), cleanup=self.CLEANUP)

        def lit(value: int, type_=None):
            return node("literal", type_=self.U64 if type_ is None else type_, value=value)

        def ret(value=None):
            return node("return", value=value)

        return node, scope, lit, ret, loc, src

    def _make_report(self, functions: list[dict], *, relpath: str, line: int) -> dict:
        loc = self._source_loc(relpath, line)
        for fn in functions:
            fn.setdefault("usr", "c:@F@" + fn["id"])
            fn.setdefault("qualified_name", fn["id"])
            fn.setdefault("canonical_signature", "unsigned long ()")
            fn.setdefault("owner", loc)
            fn.setdefault("source_fingerprint", digest(fn["id"]))
            fn.setdefault("dependency_fingerprint", digest("deps"))
            fn.setdefault("source_references", [])
            fn.setdefault("observing_contexts", [f"{relpath}#0000000000000000"])
            fn.setdefault("observable_outcomes", ["normal", "exception", "terminate", "undefined", "incomplete"])
            fn.setdefault("noexcept", False)
            fn.setdefault("extraction_status", "extracted")
            fn.setdefault("closure_status", "extracted")
            fn.setdefault("proof_status", "unproved")
            fn.setdefault("unsupported", [])
            fn.setdefault("dependencies", [])
            fn.setdefault("obligations", [])
            fn.setdefault("assumptions", [])
            fn.setdefault("ir_fingerprint", digest({"id": fn["id"], "body": fn["body"]}))
        return {
            "schema_version": LIFETIME_SCHEMA_VERSION,
            "kind": "verification-ir",
            "semantics": LIFETIME_SEMANTICS,
            "source_root": str(SOURCE_ROOT),
            "implementation": lifetime_current_implementation(),
            "source_revision": "seastar-196",
            "source_dirty": False,
            "toolchain": {"libclang": "seastar-future-coro-test"},
            "profile_definitions": [],
            "scope": {"include_prefixes": ["include", "src"], "exclude_prefixes": []},
            "trusted_components": [],
            "external_assumptions": [],
            "profiles": [
                {
                    "id": "c++23-dev",
                    "status": "extracted",
                    "reason": None,
                    "input_fingerprint": digest("c++23-dev"),
                    "functions": functions,
                }
            ],
        }

    def _check_ir_and_rattle(self, report: dict, fn_id: str, expected_status: int, *, extra_inputs: dict | None = None):
        contracts = {"types": [], "contracts": []}
        model = Reify(report, "c++23-dev", fn_id, contracts)
        target = Emit(report, "c++23-dev", fn_id, contracts)
        self.assertEqual(model.origins, target.origins)
        self.assertEqual(model.inputs, target.inputs)
        _, _, program, _, _ = parse_program(target.render(), ())
        env = {f"p{idx}": ("num", 0) for idx, _ in enumerate(target.inputs)}
        if extra_inputs:
            env.update(extra_inputs)
        env["cell_index"] = ("num", 0)
        # Cell 0 holds execution status (1=normal, 4=undefined, 5=invariant-failure).
        rattle_status = execute_rattle(program, env, {})["$result"]
        self.assertEqual(rattle_status, ("num", expected_status))
        return model, target, rattle_status

    def test_191_templates_future_and_awaiter_specialization_receipts_and_invalidation(self):
        for relpath, line, cid, usr, qname, primary_usr, args in (
            (
                "include/seastar/core/future.hh",
                698,
                "clang:ea3680c4de7fb2f151f2b903946a2e9f451cced1ba7fb52c04d5074d959b6fdd",
                "c:@N@seastar@S@future_state>#I",
                "seastar::future_state",
                "c:@N@seastar@ST>1#T@future_state",
                [
                    {
                        "index": 0,
                        "kind": "type",
                        "canonical_type": "int",
                        "type_kind": 17,
                        "declaration_usr": None,
                        "size_bytes": 4,
                        "align_bytes": 4,
                    }
                ],
            ),
            (
                "include/seastar/core/coroutine.hh",
                209,
                "clang:4db8eaa3e2de0b61344251f648b508df020b91e787ffb137dd259325ef2a4be2",
                "c:@N@seastar@N@internal@S@awaiter>#b1#I",
                "seastar::internal::awaiter",
                "c:@N@seastar@N@internal@ST>2#Nb#T@awaiter",
                [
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
                ],
            ),
        ):
            with self.subTest(template=qname):
                buf = (SOURCE_ROOT / relpath).read_bytes()
                loc = self._source_loc(relpath, line)
                ext = self._source_extent(relpath, line)
                receipt = build_specialization_receipt(
                    specialization_kind="class-template-specialization",
                    canonical_id=cid,
                    specialization_usr=usr,
                    qualified_name=qname,
                    primary_template={
                        "id": "template:" + qname,
                        "usr": primary_usr,
                        "qualified_name": qname,
                        "kind": "ClassTemplate",
                        "location": loc,
                        "extent": ext,
                    },
                    arguments=args,
                    location=loc,
                    extent=ext,
                    buffer={"path": relpath, "sha256": hashlib.sha256(buf).hexdigest()},
                )
                validate_specialization_receipt(receipt)

                # Negative control 1: mutating a template argument fails closed.
                mut_arg = copy.deepcopy(receipt)
                mut_arg["arguments"][-1]["canonical_type"] = "unsigned long"
                with self.assertRaises(IRError):
                    validate_specialization_receipt(mut_arg)

                # Negative control 2: mutating the bound header source_fingerprint fails closed.
                mut_fp = copy.deepcopy(receipt)
                mut_fp["source_fingerprint"] = "0" * 64
                with self.assertRaises(IRError):
                    validate_specialization_receipt(mut_fp)

    def test_191_subobjects_future_state_discriminated_union_positive_and_negative_controls(self):
        # Positive: future_state<T> starts inactive (future=0), activates value (1), reads value,
        # deactivates value, then activates exception (2), reads exception, and deactivates.
        node, scope, lit, ret, _, _ = self._make_builder("fstate_union_ok", "include/seastar/core/future.hh", 698)
        body_ok = scope(
            node(
                "union-init",
                slot="_state",
                tag_map=self.STATE_TAG_MAP,
                inactive_tag=0,
                variants=self.STATE_VARIANTS,
            ),
            node(
                "union-activate",
                slot="_state",
                variant="value",
                target_tag=1,
                initializer=lit(42),
                requires=["union-storage-valid", "union-inactive"],
            ),
            node(
                "evaluate",
                expression=node(
                    "union-read",
                    type_=self.U64,
                    slot="_state",
                    variant="value",
                    expected_tag=1,
                    requires=["union-storage-valid", "union-tag-active", "variant-alive", "variant-initialized"],
                ),
            ),
            node(
                "union-deactivate",
                slot="_state",
                variant="value",
                expected_tag=1,
                requires=["union-storage-valid", "union-tag-active", "variant-alive"],
            ),
            node(
                "union-activate",
                slot="_state",
                variant="exception",
                target_tag=2,
                initializer=lit(7),
                requires=["union-storage-valid", "union-inactive"],
            ),
            node(
                "evaluate",
                expression=node(
                    "union-read",
                    type_=self.U64,
                    slot="_state",
                    variant="exception",
                    expected_tag=2,
                    requires=["union-storage-valid", "union-tag-active", "variant-alive", "variant-initialized"],
                ),
            ),
            node(
                "union-deactivate",
                slot="_state",
                variant="exception",
                expected_tag=2,
                requires=["union-storage-valid", "union-tag-active", "variant-alive"],
            ),
            ret(lit(1)),
        )
        validate_function_subobjects(body_ok)
        r_ok = self._make_report(
            [{"id": "fstate_union_ok", "parameters": [], "result_type": self.U64, "body": body_ok}],
            relpath="include/seastar/core/future.hh",
            line=698,
        )
        self._check_ir_and_rattle(r_ok, "fstate_union_ok", expected_status=1)
        self.assertEqual(execute_source(r_ok, "c++23-dev", "fstate_union_ok", [])["outcome"], {"kind": "normal", "value": 1})

        # Negative control 1: reading inactive value payload before future_state::set fails closed (status 4)!
        n1, s1, l1, r1, _, _ = self._make_builder("fstate_read_inactive", "include/seastar/core/future.hh", 742)
        body_inactive = s1(
            n1("union-init", slot="_state", tag_map=self.STATE_TAG_MAP, inactive_tag=0, variants=self.STATE_VARIANTS),
            r1(
                n1(
                    "union-read",
                    type_=self.U64,
                    slot="_state",
                    variant="value",
                    expected_tag=1,
                    requires=["union-storage-valid", "union-tag-active", "variant-alive", "variant-initialized"],
                )
            ),
        )
        rep_inactive = self._make_report(
            [{"id": "fstate_read_inactive", "parameters": [], "result_type": self.U64, "body": body_inactive}],
            relpath="include/seastar/core/future.hh",
            line=742,
        )
        self._check_ir_and_rattle(rep_inactive, "fstate_read_inactive", expected_status=4)
        self.assertEqual(execute_source(rep_inactive, "c++23-dev", "fstate_read_inactive", [])["outcome"]["kind"], "undefined")

        # Negative control 2: reading exception payload when value tag is active fails closed (status 4)!
        n2, s2, l2, r2, _, _ = self._make_builder("fstate_wrong_tag", "include/seastar/core/future.hh", 583)
        body_wrong = s2(
            n2("union-init", slot="_state", tag_map=self.STATE_TAG_MAP, inactive_tag=0, variants=self.STATE_VARIANTS),
            n2(
                "union-activate",
                slot="_state",
                variant="value",
                target_tag=1,
                initializer=l2(99),
                requires=["union-storage-valid", "union-inactive"],
            ),
            r2(
                n2(
                    "union-read",
                    type_=self.U64,
                    slot="_state",
                    variant="exception",
                    expected_tag=2,
                    requires=["union-storage-valid", "union-tag-active", "variant-alive", "variant-initialized"],
                )
            ),
        )
        rep_wrong = self._make_report(
            [{"id": "fstate_wrong_tag", "parameters": [], "result_type": self.U64, "body": body_wrong}],
            relpath="include/seastar/core/future.hh",
            line=583,
        )
        self._check_ir_and_rattle(rep_wrong, "fstate_wrong_tag", expected_status=4)
        self.assertEqual(execute_source(rep_wrong, "c++23-dev", "fstate_wrong_tag", [])["outcome"]["kind"], "undefined")

        # Negative control 3: double-setting an already-active future_state<T> fails closed (status 4)!
        n3, s3, l3, r3, _, _ = self._make_builder("fstate_double_set", "include/seastar/core/future.hh", 698)
        body_double = s3(
            n3("union-init", slot="_state", tag_map=self.STATE_TAG_MAP, inactive_tag=0, variants=self.STATE_VARIANTS),
            n3(
                "union-activate",
                slot="_state",
                variant="value",
                target_tag=1,
                initializer=l3(1),
                requires=["union-storage-valid", "union-inactive"],
            ),
            n3(
                "union-activate",
                slot="_state",
                variant="exception",
                target_tag=2,
                initializer=l3(2),
                requires=["union-storage-valid", "union-inactive"],
            ),
            r3(l3(0)),
        )
        rep_double = self._make_report(
            [{"id": "fstate_double_set", "parameters": [], "result_type": self.U64, "body": body_double}],
            relpath="include/seastar/core/future.hh",
            line=698,
        )
        self._check_ir_and_rattle(rep_double, "fstate_double_set", expected_status=4)
        self.assertEqual(execute_source(rep_double, "c++23-dev", "fstate_double_set", [])["outcome"]["kind"], "undefined")

    def test_191_dispatch_continuation_virtual_and_future_callback_combinators(self):
        # 1. Virtual dispatch: continuation::run_and_dispose() & coroutine promise_type::run_and_dispose()
        for label, relpath, line, target_id, target_usr in (
            (
                "continuation_run_vcall",
                "include/seastar/core/future.hh",
                849,
                "clang:b95cad32f6019b327fed9df221cf28b3f47ef32f915b780f985ef089ab59e740",
                "c:@N@seastar@ST>4#T#T#T#T@continuation@F@run_and_dispose#",
            ),
            (
                "coro_promise_run_vcall",
                "include/seastar/core/coroutine.hh",
                140,
                "clang:afde2459447dc65b717d9cc5fa1719a0d6609f2724fc297db8d91aec01d26ab5",
                "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base@S@promise_type@F@run_and_dispose#",
            ),
        ):
            with self.subTest(vcall=label):
                node, scope, lit, ret, _, src = self._make_builder(label, relpath, line)
                vcontract = build_virtual_contract(
                    target_id=target_id,
                    target_usr=target_usr,
                    source=src,
                    preconditions=["on_owner_shard(self)"],
                    postconditions=["task_disposed_or_resumed(self)"],
                    modifies=[],
                    noexcept=True,
                    reentrancy="non-reentrant",
                    frame_aliasing="disjoint-from-caller-frame",
                    termination="caller-assumed-terminating",
                    override_set_closed=False,
                )
                validate_dispatch_contract(vcontract)
                vcall = node(
                    "virtual-dispatch-call",
                    type_=self.VOID,
                    target_id=target_id,
                    target_usr=target_usr,
                    receiver=lit(1),
                    arguments=[],
                    contract=vcontract,
                    caller_frame_guard="frame-released",
                    unresolved_assumptions=[],
                    outcomes=["normal", "terminate", "undefined"],
                )
                vcall["unresolved_assumptions"] = required_assumptions_for_dispatch(vcall)
                fn_v = {
                    "id": label,
                    "parameters": [],
                    "result_type": self.U64,
                    "body": scope(node("evaluate", expression=vcall), ret(lit(1))),
                }
                r_v = self._make_report([fn_v], relpath=relpath, line=line)
                self._check_ir_and_rattle(r_v, label, expected_status=1)
                v_audit = assess_dispatch_obligations(fn_v)
                self.assertEqual(v_audit["status"], "conditional")
                self.assertFalse(v_audit["unconditional_proof_allowed"])
                self.assertFalse(v_audit["discharged_by_safety"])
                self.assertFalse(v_audit["used_as_axiom"])

        # 2. Callback dispatch (#217): future::then, then_wrapped, handle_exception, finally, coroutine::all, when_all
        for cb_name, relpath, line, target_id in (
            ("seastar::future::then", "include/seastar/core/future.hh", 1667,
             "clang:effc7380b032fa05b74f3a639ffbbad2da15f8ebca2ce7172aadc6cc8bfc4926"),
            ("seastar::future::then_wrapped", "include/seastar/core/future.hh", 1778,
             "clang:fca4fcf1f6446ed6d10b182706d0889bc08b35adb65484a814330a2a6c1eba88"),
            ("seastar::future::handle_exception", "include/seastar/core/future.hh", 2001,
             "clang:83c08204c1a127cfb84acd56c28b0dab8a2bd18bfffa3296a5bd9dbb63d88afb"),
            ("seastar::future::finally", "include/seastar/core/future.hh", 1908,
             "clang:af1434b07b0190423347bef27cc8dce9d5fd14a2225bb3a71e5dac710d605b50"),
            ("seastar::coroutine::all", "include/seastar/coroutine/all.hh", 203,
             "clang:51286b2c7fa3ffbe2527cc40158fd7c3b4c576b42cca9247a7be852ae0c17591"),
            ("seastar::when_all", "include/seastar/core/when_all.hh", 248,
             "clang:f3ef85b34d5ade804b389b67cc83c40375c5d453d25dde80c8d5281f488df208"),
        ):
            with self.subTest(combinator=cb_name):
                nb, sb, lb, rb, _, cb_src = self._make_builder(cb_name, relpath, line)
                cb_contract = build_callback_contract(
                    target_id=target_id,
                    target_usr=f"c:@F@{cb_name}#func#",
                    source=cb_src,
                    preconditions=["callback_safety_contract(func)"],
                    postconditions=["continuation_outcome_chained"],
                    modifies=[],
                    noexcept=False,
                    reentrancy="non-reentrant",
                    frame_aliasing="disjoint-from-caller-frame",
                    termination="caller-assumed-terminating",
                )
                validate_dispatch_contract(cb_contract)
                cb_call = nb(
                    "callback-dispatch-call",
                    type_=self.VOID,
                    callback_slot="func",
                    target_usr=cb_contract["target_usr"],
                    target_callable=lb(1),
                    arguments=[],
                    contract=cb_contract,
                    caller_frame_guard="frame-released",
                    nullable=False,
                    unresolved_assumptions=[],
                    outcomes=["normal", "exception", "terminate", "undefined"],
                )
                cb_call["unresolved_assumptions"] = required_assumptions_for_dispatch(cb_call)
                fn_cb = {
                    "id": cb_name,
                    "parameters": [],
                    "result_type": self.U64,
                    "body": sb(nb("evaluate", expression=cb_call), rb(lb(1))),
                }
                r_cb = self._make_report([fn_cb], relpath=relpath, line=line)
                self._check_ir_and_rattle(r_cb, cb_name, expected_status=1)
                cb_audit = assess_dispatch_obligations(fn_cb)
                self.assertEqual(cb_audit["status"], "conditional")
                self.assertFalse(cb_audit["unconditional_proof_allowed"])
                self.assertFalse(cb_audit["termination_proved"])
                self.assertFalse(cb_audit["discharged_by_safety"])
                self.assertFalse(cb_audit["used_as_axiom"])
                kinds = {a["kind"] for a in cb_audit["unresolved_assumptions"]}
                self.assertIn("callback-contract-assumption", kinds)
                self.assertIn("callback-termination-assumption", kinds)

                # Negative control 1: nonempty modifies footprint fails closed in Reify, Emit, and execute_source!
                mod_contract = build_callback_contract(
                    target_id=target_id,
                    target_usr=f"c:@F@{cb_name}#func#",
                    source=cb_src,
                    preconditions=["callback_safety_contract(func)"],
                    postconditions=["continuation_outcome_chained"],
                    modifies=["captured_state"],
                    noexcept=False,
                    reentrancy="non-reentrant",
                    frame_aliasing="disjoint-from-caller-frame",
                    termination="caller-assumed-terminating",
                )
                fn_mod = copy.deepcopy(fn_cb)
                fn_mod["body"]["statements"][0]["expression"]["contract"] = mod_contract
                fn_mod["body"]["statements"][0]["expression"]["unresolved_assumptions"] = required_assumptions_for_dispatch(
                    fn_mod["body"]["statements"][0]["expression"]
                )
                rep_mod = self._make_report([fn_mod], relpath=relpath, line=line)
                with self.assertRaises(Unsupported):
                    Reify(rep_mod, "c++23-dev", cb_name, {"types": [], "contracts": []})
                with self.assertRaises(Unsupported):
                    Emit(rep_mod, "c++23-dev", cb_name, {"types": [], "contracts": []})
                self.assertEqual(execute_source(rep_mod, "c++23-dev", cb_name, [])["outcome"]["kind"], "incomplete")

                # Negative control 2: withdrawn/missing callback contract fails closed (never silent axiom)!
                bad_cb = copy.deepcopy(fn_cb)
                bad_cb["body"]["statements"][0]["expression"]["contract"] = None
                bad_cb["body"]["statements"][0]["expression"]["unresolved_assumptions"] = required_assumptions_for_dispatch(
                    bad_cb["body"]["statements"][0]["expression"]
                )
                bad_audit = assess_dispatch_obligations(bad_cb)
                self.assertEqual(bad_audit["status"], "rejected")
                self.assertFalse(bad_audit["unconditional_proof_allowed"])
                self.assertFalse(bad_audit["used_as_axiom"])
                bad_report = self._make_report([bad_cb], relpath=relpath, line=line)
                with self.assertRaises((IRError, Unsupported)):
                    Reify(bad_report, "c++23-dev", cb_name, {"types": [], "contracts": []})

    def test_191_unwinding_promise_broken_cleanup_and_coro_noexcept_enforcement(self):
        # Promise RAII construction -> throw -> ~promise_base() runs clear()/clear_on_broken()
        node, scope, lit, ret, _, src = self._make_builder(
            "promise_broken_unwind", "include/seastar/core/future.hh", 1089
        )
        rec_usr = "c:@N@seastar@S@promise>#I"
        rec_type = {
            "kind": "record",
            "id": hashlib.sha256((rec_usr + "|seastar::promise<int>").encode()).hexdigest(),
            "usr": rec_usr,
            "cpp": "seastar::promise<int>",
            "fields": [],
            "destructor": "clang:83435b16ba2c4dd4bbf7e0636087f70699e5c9bf6e8299a84e221e016670600a",
        }
        p_var = {"id": "promise_broken_unwind/pr", "name": "pr", "type": rec_type, "source": src}
        ref_ctor = node("record-reference", type_=rec_type, variable=p_var["id"])
        ref_dtor_recv = node("record-reference", type_=rec_type, variable=p_var["id"])
        ref_dtor_arg = node("record-reference", type_=rec_type, variable=p_var["id"])
        inv = node(
            "call",
            type_=self.VOID,
            target="clang:4fcbfb3785128feb704f193208d29b625cc3f1ee8d59c0cb6cffcd6c47f094d4",
            arguments=[ref_ctor],
            outcomes=["normal"],
            evaluation="pure-arguments",
        )
        dtor_call = node(
            "call",
            type_=self.VOID,
            target="clang:83435b16ba2c4dd4bbf7e0636087f70699e5c9bf6e8299a84e221e016670600a",
            arguments=[ref_dtor_arg],
            outcomes=["normal"],
            evaluation="pure-arguments",
        )
        cleanup = node(
            "destroy",
            type_=self.VOID,
            receiver=ref_dtor_recv,
            invocation=dtor_call,
            requires=["record-alive", "destructor-not-already-started"],
        )
        c1 = node(
            "construct",
            variable=p_var,
            invocation=inv,
            cleanup=cleanup,
            partial_construction="recursive-completed-subobjects",
        )
        thr = node(
            "evaluate",
            expression=node(
                "throw",
                value=lit(1, self.U32),
                exception_type=self.U32,
                outcomes=["exception", "terminate-on-exception-storage-failure"],
                lifetime={
                    "begin": "after-payload-evaluation",
                    "end": "after-last-handler",
                    "representation": "scalar-payload",
                },
            ),
        )
        fn = {
            "id": "promise_broken_unwind",
            "parameters": [],
            "result_type": self.U64,
            "noexcept": False,
            "body": scope(c1, thr, ret(lit(0))),
        }
        fns = {
            "clang:4fcbfb3785128feb704f193208d29b625cc3f1ee8d59c0cb6cffcd6c47f094d4": {
                "id": "clang:4fcbfb3785128feb704f193208d29b625cc3f1ee8d59c0cb6cffcd6c47f094d4",
                "noexcept": True,
                "body": None,
            },
            "clang:83435b16ba2c4dd4bbf7e0636087f70699e5c9bf6e8299a84e221e016670600a": {
                "id": "clang:83435b16ba2c4dd4bbf7e0636087f70699e5c9bf6e8299a84e221e016670600a",
                "noexcept": True,
                "body": None,
            },
            "clang:21dcfc0f9afcdf304f48efb5182f84274a7abde5a2c0bfdc373dfe2c90bf9712": {
                "id": "clang:21dcfc0f9afcdf304f48efb5182f84274a7abde5a2c0bfdc373dfe2c90bf9712",
                "noexcept": True,
                "body": None,
            },
            "clang:983d051c352c36dd48aef3d2f893dda9ab947c7b56bb7ec2e230000aa3f24d3b": {
                "id": "clang:983d051c352c36dd48aef3d2f893dda9ab947c7b56bb7ec2e230000aa3f24d3b",
                "noexcept": True,
                "body": None,
            },
            "clang:b6dce421edcadd276f935ec3d251dbc1576282c1aa0a167bd65d3b68c36de135": {
                "id": "clang:b6dce421edcadd276f935ec3d251dbc1576282c1aa0a167bd65d3b68c36de135",
                "noexcept": True,
                "body": None,
            },
            "clang:2b42b8166d8172ef683e5c1bf403df632fa10a6902f74dc5637baea09e445118": {
                "id": "clang:2b42b8166d8172ef683e5c1bf403df632fa10a6902f74dc5637baea09e445118",
                "noexcept": True,
                "body": None,
            },
        }
        graph = extract_unwinding_graph(fn, functions_by_id=fns)
        validate_unwinding_graph(graph, function=fn)
        self.assertEqual(check_unwinding_obligations(fn, functions_by_id=fns, graph=graph)["status"], "checked")

        # Negative control 1: dropping ~promise_base() broken-promise cleanup on unwind fails closed!
        dropped = copy.deepcopy(graph)
        dropped["edges"] = [e for e in dropped["edges"] if e["to"] != cleanup["id"]]
        dropped["edges"] = [
            {**e, "from": thr["id"]} if e["from"] == cleanup["id"] else e
            for e in dropped["edges"]
        ]
        dropped["fingerprint"] = digest({k: v for k, v in dropped.items() if k != "fingerprint"})
        res_dropped = check_unwinding_obligations(fn, functions_by_id=fns, graph=dropped)
        self.assertEqual(res_dropped["status"], "violated")
        self.assertEqual(res_dropped["violations"][0]["kind"], "dropped-cleanup-on-unwind")

        # Negative control 2: noexcept promise/coroutine cleanup with illegal escaping unwind edge fails closed!
        fn_ne = copy.deepcopy(fn)
        fn_ne["noexcept"] = True
        g_ne = extract_unwinding_graph(fn_ne, functions_by_id=fns)
        bad_ne = copy.deepcopy(g_ne)
        for edge in bad_ne["edges"]:
            if edge["kind"] == "noexcept-terminate":
                edge["kind"] = "unwind"
                edge["to"] = "exit:exception"
        bad_ne["fingerprint"] = digest({k: v for k, v in bad_ne.items() if k != "fingerprint"})
        with self.assertRaises(IRError):
            validate_unwinding_graph(bad_ne, function=fn_ne)


if __name__ == "__main__":
    unittest.main()
