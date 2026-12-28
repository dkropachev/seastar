"""Source-linked verification and fail-closed regression tests for Seastar sync primitives.

Covers Seastar's synchronization primitives (dkropachev/cpp-contracts#194):
  - ``include/seastar/core/gate.hh`` + ``gate.hh.contracts.hpp`` (41/41 ready)
  - ``include/seastar/core/semaphore.hh`` + ``semaphore.hh.contracts.hpp`` (64/64 ready)
  - ``src/core/semaphore.cc`` + ``semaphore.cc.contracts.hpp`` (15/15 ready)
  - ``include/seastar/core/condition-variable.hh`` + ``condition-variable.hh.contracts.hpp`` (39/39 ready)
  - ``src/core/condition-variable.cc`` + ``condition-variable.cc.contracts.hpp`` (11/11 ready)

Enforces verification integrity:
  - Never conflates annotation readiness (``ready``) with proof status (``proved``).
  - Keeps conditional progress strictly separate from safety
    (``progress.discharged_by_safety=False``, explicit #216 premises).
  - Keeps callback-taking APIs (``with_gate``, ``try_with_gate``, ``with_semaphore``)
    explicitly conditional on #217 callback assumptions (``unconditional_proof_allowed=False``).
  - Exercises #191 C++ lifetime/IR checking (``templates``, ``subobjects``,
    ``intrusive``, ``dispatch``, ``unwinding``) when running against a toolkit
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
        intrusive as _cpp191_intrusive,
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

_POLICY_SPEC = importlib.util.spec_from_file_location("seastar_sync_boundary_policy", BOUNDARIES_POLICY_PATH)
assert _POLICY_SPEC is not None and _POLICY_SPEC.loader is not None
BOUNDARY_POLICY = importlib.util.module_from_spec(_POLICY_SPEC)
sys.modules[_POLICY_SPEC.name] = BOUNDARY_POLICY
_POLICY_SPEC.loader.exec_module(BOUNDARY_POLICY)

SYNC_SIDECARS = (
    ("include/seastar/core/gate.hh.contracts.hpp", "include/seastar/core/gate.hh", 45),
    ("include/seastar/core/semaphore.hh.contracts.hpp", "include/seastar/core/semaphore.hh", 64),
    ("src/core/semaphore.cc.contracts.hpp", "src/core/semaphore.cc", 15),
    ("include/seastar/core/condition-variable.hh.contracts.hpp", "include/seastar/core/condition-variable.hh", 39),
    ("src/core/condition-variable.cc.contracts.hpp", "src/core/condition-variable.cc", 11),
)

UINT64_MAX = (1 << 64) - 1
INT64_MAX = (1 << 63) - 1
INT64_MIN = -(1 << 63)


# ---------------------------------------------------------------------------
# Fail-closed reference models anchored to Seastar sync primitive contracts
# ---------------------------------------------------------------------------


class SyncContractViolation(AssertionError):
    """Raised when a synchronization primitive contract precondition/invariant is violated."""


class GateClosedException(Exception):
    """Models seastar::gate_closed_exception."""


class GateModel:
    """Reference contract checker for seastar::gate and seastar::gate::holder."""

    def __init__(self, *, owner_shard: int = 0):
        self.owner_shard = owner_shard
        self._count: int = 0
        self._closed: bool = False
        self._stopped_fulfilled: bool = False

    def _require_shard(self, shard: int) -> None:
        if shard != self.owner_shard:
            raise SyncContractViolation("gate accessed off owner shard")

    def is_closed(self, *, shard: int = 0) -> bool:
        self._require_shard(shard)
        return self._closed

    def get_count(self, *, shard: int = 0) -> int:
        self._require_shard(shard)
        return self._count

    def try_enter(self, *, shard: int = 0) -> bool:
        self._require_shard(shard)
        if not self._closed and self._count >= UINT64_MAX:
            raise SyncContractViolation("gate::try_enter open-entry count overflow")
        if self._closed:
            return False
        self._count += 1
        return True

    def enter(self, *, shard: int = 0) -> None:
        if not self.try_enter(shard=shard):
            raise GateClosedException("gate closed")

    def check(self, *, shard: int = 0) -> None:
        self._require_shard(shard)
        if self._closed:
            raise GateClosedException("gate closed")

    def leave(self, *, shard: int = 0) -> None:
        self._require_shard(shard)
        if self._count == 0:
            raise SyncContractViolation("gate::leave underflow on zero count")
        self._count -= 1
        if self._count == 0 and self._closed:
            self._stopped_fulfilled = True

    def close(self, *, shard: int = 0) -> bool:
        self._require_shard(shard)
        if self._closed:
            raise SyncContractViolation("gate::close cannot be called more than once")
        self._closed = True
        if self._count == 0:
            self._stopped_fulfilled = True
        return self._stopped_fulfilled

    def destroy(self, *, shard: int = 0) -> None:
        self._require_shard(shard)
        if self._count != 0:
            raise SyncContractViolation("gate destroyed with outstanding requests")


class GateHolderModel:
    """Reference contract checker for seastar::gate::holder."""

    def __init__(self, gate: GateModel | None = None, *, shard: int = 0):
        self._g: GateModel | None = None
        if gate is not None:
            gate.enter(shard=shard)
            self._g = gate

    def copy(self, *, shard: int = 0) -> GateHolderModel:
        h = GateHolderModel()
        if self._g is not None:
            self._g._require_shard(shard)
            if self._g._count >= UINT64_MAX:
                raise SyncContractViolation("gate::holder copy count overflow")
            self._g._count += 1
            h._g = self._g
        return h

    def move_from(self) -> GateHolderModel:
        h = GateHolderModel()
        h._g = self._g
        self._g = None
        return h

    def release(self, *, shard: int = 0) -> None:
        g = self._g
        self._g = None
        if g is not None:
            g.leave(shard=shard)


class SemaphoreWaiter:
    def __init__(self, nr: int):
        self.nr = nr
        self.state: str = "pending"  # pending | ready | exception
        self.exception: str | None = None


class SemaphoreModel:
    """Reference contract checker for seastar::basic_semaphore."""

    def __init__(self, count: int, *, owner_shard: int = 0):
        if count < 0 or count > INT64_MAX:
            raise SyncContractViolation("basic_semaphore initial count exceeds max_counter")
        self.owner_shard = owner_shard
        self._count: int = count
        self._ex: str | None = None
        self._waiters: list[SemaphoreWaiter] = []

    def _require_shard(self, shard: int) -> None:
        if shard != self.owner_shard:
            raise SyncContractViolation("semaphore accessed off owner shard")

    def has_available_units(self, nr: int) -> bool:
        return self._count >= 0 and self._count >= nr

    def may_proceed(self, nr: int) -> bool:
        return self.has_available_units(nr) and not self._waiters

    def current(self) -> int:
        return max(self._count, 0)

    def available_units(self) -> int:
        return self._count

    def waiters(self) -> int:
        return len(self._waiters)

    def wake_waiters(self, *, allow_overtaking: bool = False) -> None:
        if allow_overtaking:
            # Negative-control fault injection: skipping a blocked front waiter violates FIFO!
            for idx, w in enumerate(list(self._waiters)):
                if self.has_available_units(w.nr):
                    if idx > 0:
                        raise SyncContractViolation("FIFO waiter overtaking violation")
        while self._waiters and self.has_available_units(self._waiters[0].nr):
            front = self._waiters.pop(0)
            self._count -= front.nr
            front.state = "ready"

    def try_wait(self, nr: int = 1, *, shard: int = 0) -> bool:
        self._require_shard(shard)
        if self.may_proceed(nr):
            self._count -= nr
            return True
        return False

    def wait(self, nr: int = 1, *, shard: int = 0) -> SemaphoreWaiter:
        self._require_shard(shard)
        w = SemaphoreWaiter(nr)
        if self.may_proceed(nr):
            self._count -= nr
            w.state = "ready"
            return w
        if self._ex is not None:
            w.state = "exception"
            w.exception = self._ex
            return w
        self._waiters.append(w)
        return w

    def abort_waiter(self, waiter: SemaphoreWaiter, reason: str = "semaphore_aborted") -> None:
        if waiter not in self._waiters:
            raise SyncContractViolation("aborting non-queued waiter")
        self._waiters.remove(waiter)
        waiter.state = "exception"
        waiter.exception = reason
        # expiry_handler::after_abort wakes newly unblocked waiters behind it
        self.wake_waiters()

    def signal(self, nr: int = 1, *, shard: int = 0) -> None:
        self._require_shard(shard)
        if self._ex is not None:
            return
        if nr > INT64_MAX or self._count + nr > INT64_MAX:
            raise SyncContractViolation("basic_semaphore::signal signed overflow")
        self._count += nr
        self.wake_waiters()

    def consume(self, nr: int = 1, *, shard: int = 0) -> None:
        self._require_shard(shard)
        if self._ex is not None:
            return
        if nr > INT64_MAX or self._count - nr < INT64_MIN:
            raise SyncContractViolation("basic_semaphore::consume signed underflow")
        self._count -= nr

    def broken(self, ex: str = "broken_semaphore", *, shard: int = 0) -> None:
        self._require_shard(shard)
        self._ex = ex
        self._count = 0
        while self._waiters:
            front = self._waiters.pop(0)
            front.state = "exception"
            front.exception = ex


class SemaphoreUnitsModel:
    """Reference contract checker for seastar::semaphore_units."""

    def __init__(self, sem: SemaphoreModel | None = None, n: int = 0):
        self._sem = sem
        self._n = n

    def count(self) -> int:
        return self._n

    def return_units(self, units: int) -> int:
        if units > self._n:
            raise ValueError("Cannot take more units than those protected by the semaphore")
        if self._sem is None:
            raise SyncContractViolation("returning units without bound semaphore dereferences null _sem")
        self._n -= units
        self._sem.signal(units)
        return self._n

    def return_all(self) -> None:
        if self._n:
            if self._sem is None:
                raise SyncContractViolation("return_all with unbound semaphore")
            self._sem.signal(self._n)
            self._n = 0

    def release(self) -> int:
        old = self._n
        self._n = 0
        return old

    def split(self, units: int) -> SemaphoreUnitsModel:
        if units > self._n:
            raise ValueError("Cannot take more units than those protected by the semaphore")
        self._n -= units
        return SemaphoreUnitsModel(self._sem, units)

    def adopt(self, other: SemaphoreUnitsModel) -> None:
        if other._sem is not self._sem:
            raise SyncContractViolation("semaphore_units::adopt mismatched semaphores")
        if self._n + other._n > UINT64_MAX:
            raise SyncContractViolation("semaphore_units::adopt count overflow")
        self._n += other.release()


class CVWaiter:
    def __init__(self):
        self.linked: bool = False
        self.state: str = "pending"
        self.exception: str | None = None


class ConditionVariableModel:
    """Reference contract checker for seastar::condition_variable."""

    def __init__(self, *, owner_shard: int = 0):
        self.owner_shard = owner_shard
        self._waiters: list[CVWaiter] = []
        self._ex: str | None = None
        self._signalled: bool = False

    def has_waiters(self) -> bool:
        return bool(self._waiters)

    def check_and_consume_signal(self) -> bool:
        prev = self._signalled
        self._signalled = False
        return prev

    def add_waiter(self, w: CVWaiter) -> None:
        if self._signalled:
            raise SyncContractViolation("condition_variable::add_waiter called while _signalled")
        if w.linked:
            raise SyncContractViolation("double-linking already-linked condition_variable waiter")
        if self._ex is not None:
            w.state = "exception"
            w.exception = self._ex
            return
        w.linked = True
        self._waiters.append(w)

    def wait(self) -> CVWaiter:
        w = CVWaiter()
        if self.check_and_consume_signal():
            w.state = "ready"
            return w
        self.add_waiter(w)
        return w

    def timeout_waiter(self, w: CVWaiter) -> None:
        if w.linked:
            self._waiters.remove(w)
            w.linked = False
        w.state = "exception"
        w.exception = "condition_variable_timed_out"

    def wakeup_first(self) -> bool:
        if not self._waiters:
            return False
        w = self._waiters.pop(0)
        w.linked = False
        if self._ex is not None:
            w.state = "exception"
            w.exception = self._ex
        else:
            w.state = "ready"
        return True

    def signal(self) -> None:
        if not self.wakeup_first():
            self._signalled = True

    def broadcast(self) -> None:
        tmp = list(self._waiters)
        self._waiters.clear()
        for w in tmp:
            w.linked = False
            if self._ex is not None:
                w.state = "exception"
                w.exception = self._ex
            else:
                w.state = "ready"

    def broken(self, ex: str = "broken_condition_variable") -> None:
        self._ex = ex
        self.broadcast()

    def destroy(self, *, drop_broken_cleanup: bool = False) -> None:
        if not drop_broken_cleanup:
            self.broken()
        if self._waiters or any(w.linked for w in self._waiters):
            raise SyncContractViolation("condition_variable destroyed with dangling intrusive waiters")


# ---------------------------------------------------------------------------
# Suite 1: Sidecar completeness, typing invariants, and #216/#217 markers
# ---------------------------------------------------------------------------


class SyncSidecarCompletenessTests(unittest.TestCase):
    def test_all_five_sync_sidecars_have_zero_pending_and_stay_unproved(self):
        total = 0
        for sc_rel, src_rel, expected_count in SYNC_SIDECARS:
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

            # Every function block must explicitly declare requires, ensures, throws, modifies.
            for blk in blocks(sc_path):
                ann_keys = {a["text"].partition(" ")[0] for a in blk["annotations"]}
                if "type" in ann_keys:
                    continue
                self.assertIn("target", ann_keys, sc_rel)
                self.assertIn("bind", ann_keys, sc_rel)
                self.assertIn("status", ann_keys, sc_rel)
                for req_clause in ("requires", "ensures", "throws", "modifies"):
                    self.assertIn(req_clause, ann_keys, f"{sc_rel} line {blk['line']} missing @{req_clause}")

        self.assertEqual(total, 174)

    def test_progress_and_callback_boundaries_are_explicit_in_sidecars(self):
        def target_annotations(sc_rel: str) -> dict[str, list[str]]:
            result = {}
            for blk in blocks(SOURCE_ROOT / sc_rel):
                texts = [a["text"] for a in blk["annotations"]]
                tgts = [t[len("target "):] for t in texts if t.startswith("target ")]
                if tgts:
                    result[tgts[0]] = texts
            return result

        gate_anns = target_annotations("include/seastar/core/gate.hh.contracts.hpp")
        for cb_target in (
            "seastar::with_gate(seastar::gate &, type-parameter-0-0 &&)",
            "seastar::try_with_gate(seastar::gate &, type-parameter-0-0 &&) noexcept",
            "seastar::internal::invoke_func_with_gate(seastar::gate::holder &&, type-parameter-0-0 &&) noexcept",
        ):
            self.assertIn(cb_target, gate_anns)
            self.assertTrue(
                any("callback_safety_contract" in line for line in gate_anns[cb_target]),
                f"{cb_target} must retain explicit #217 callback_safety_contract",
            )

        sem_anns = target_annotations("include/seastar/core/semaphore.hh.contracts.hpp")
        for wait_target in (
            "seastar::basic_semaphore::wait(unsigned long) noexcept",
            "seastar::basic_semaphore::wait(seastar::timer<type-parameter-0-1>::time_point, unsigned long) noexcept",
            "seastar::basic_semaphore::wait(seastar::abort_source &, unsigned long) noexcept",
            "seastar::basic_semaphore::wait(seastar::timer<type-parameter-0-1>::duration, unsigned long) noexcept",
        ):
            self.assertIn(wait_target, sem_anns)
            self.assertTrue(
                any("progress_conditional_on_" in line for line in sem_anns[wait_target]),
                f"{wait_target} must retain explicit #216 progress premise",
            )
        for cb_target in (
            "seastar::with_semaphore(seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-2> &, unsigned long, type-parameter-0-1 &&) noexcept",
            "seastar::with_semaphore(seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long, seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1>::duration, type-parameter-0-2 &&) noexcept",
        ):
            self.assertIn(cb_target, sem_anns)
            self.assertTrue(any("callback_safety_contract" in line for line in sem_anns[cb_target]))
            self.assertTrue(any("progress_conditional_on_" in line for line in sem_anns[cb_target]))

        cv_anns = target_annotations("include/seastar/core/condition-variable.hh.contracts.hpp")
        self.assertTrue(
            any("progress_conditional_on_" in line for line in cv_anns["seastar::condition_variable::wait() noexcept"])
        )
        self.assertTrue(
            any(
                "callback_safety_contract" in line
                for line in cv_anns["seastar::condition_variable::wait(type-parameter-0-0 &&) noexcept"]
            )
        )

    def test_all_referenced_clang_ids_resolve_to_real_sidecar_bindings(self):
        real_ids: set[str] = set()
        for sc_rel, _, _ in SYNC_SIDECARS:
            for blk in blocks(SOURCE_ROOT / sc_rel):
                for ann in blk["annotations"]:
                    if ann["text"].startswith("bind "):
                        payload = json.loads(ann["text"][len("bind "):])
                        real_ids.add(payload["id"])

        referenced = set(re.findall(r"clang:[0-9a-f]{64}", Path(__file__).read_text(encoding="utf-8")))
        self.assertGreaterEqual(len(referenced), 6)
        missing = sorted(referenced - real_ids)
        self.assertEqual(missing, [], f"test references unlinked/fabricated clang IDs: {missing}")

        # Negative control: a fabricated zero-padded ID must NOT match any real sidecar binding.
        fabricated = "clang:" + "0" * 64
        self.assertNotIn(fabricated, real_ids)

    def test_each_191_target_id_matches_its_specific_sidecar(self):
        expected_pairs = (
            ("include/seastar/core/semaphore.hh.contracts.hpp",
             "clang:b1ecd659aa0034862bba9cf55b92d55906870fbbbf7e0729fe69ef7b615d1800"),
            ("include/seastar/core/condition-variable.hh.contracts.hpp",
             "clang:1318ebf93e69124fde5bcec281a87705646dd44ed798bb2e159544347dd0a4b7"),
            ("include/seastar/core/gate.hh.contracts.hpp",
             "clang:d4579bb223c58cabb079963d464acecd156a454ba9f5d88d1c13e721f44126de"),
            ("include/seastar/core/gate.hh.contracts.hpp",
             "clang:3d1564379bec0de0cc5786ac9fdcc39444a50d8524442d8b15d2363dac229ba3"),
            ("include/seastar/core/semaphore.hh.contracts.hpp",
             "clang:83b6a8f7e90e8624cf5e4551f313ac1872b294f7ae14cf35db9a41213a387595"),
            ("include/seastar/core/gate.hh.contracts.hpp",
             "clang:6655f7f1c26bf9cbac82af8cc2e15b892c88d9de3d2e73c2e099629b8d79f7e9"),
            ("include/seastar/core/gate.hh.contracts.hpp",
             "clang:e0ce83f85a42cc18b68e15aeb526d245efe12dbf08f0d3745e1946183d6f4793"),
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


# ---------------------------------------------------------------------------
# Suite 2: Positive & fail-closed negative controls on sync primitive safety
# ---------------------------------------------------------------------------


class SyncPrimitiveSafetyControlTests(unittest.TestCase):
    def test_gate_positive_and_negative_controls(self):
        g = GateModel()
        self.assertFalse(g.is_closed())
        self.assertEqual(g.get_count(), 0)

        h1 = GateHolderModel(g)
        h2 = h1.copy()
        h3 = h2.move_from()
        self.assertEqual(g.get_count(), 2)
        g.check()

        # Close with active holders: not yet drained until both release.
        self.assertFalse(g.close())
        self.assertTrue(g.is_closed())

        # Negative 1: re-entering closed gate fails closed.
        self.assertFalse(g.try_enter())
        with self.assertRaises(GateClosedException):
            g.enter()
        with self.assertRaises(GateClosedException):
            g.check()
        self.assertEqual(g.get_count(), 2)

        # Negative 2: double-closing closed gate fails closed.
        with self.assertRaisesRegex(SyncContractViolation, "more than once"):
            g.close()

        # Negative 3: destroying gate with active holders fails closed.
        with self.assertRaisesRegex(SyncContractViolation, "outstanding requests"):
            g.destroy()

        # Release both holders -> drains on last leave.
        h1.release()
        self.assertFalse(g._stopped_fulfilled)
        h3.release()
        self.assertTrue(g._stopped_fulfilled)
        self.assertEqual(g.get_count(), 0)
        g.destroy()

        # Negative 4: leave() underflow fails closed.
        with self.assertRaisesRegex(SyncContractViolation, "underflow"):
            g.leave()

        # Negative 5: open-entry count overflow at UINT64_MAX fails closed.
        g_max = GateModel()
        g_max._count = UINT64_MAX
        with self.assertRaisesRegex(SyncContractViolation, "overflow"):
            g_max.try_enter()
        with self.assertRaisesRegex(SyncContractViolation, "overflow"):
            g_max.enter()

        # Closed try_enter() at UINT64_MAX must remain valid (no increment occurs).
        g_max._closed = True
        self.assertFalse(g_max.try_enter())

        # Negative 6: off-shard access fails closed.
        with self.assertRaisesRegex(SyncContractViolation, "off owner shard"):
            g_max.get_count(shard=1)

    def test_semaphore_fifo_accounting_units_and_negative_controls(self):
        # Negative 1: constructor count > max_counter fails closed.
        with self.assertRaisesRegex(SyncContractViolation, "max_counter"):
            SemaphoreModel(INT64_MAX + 1)

        sem = SemaphoreModel(2)
        self.assertTrue(sem.try_wait(2))
        self.assertEqual(sem.available_units(), 0)
        self.assertFalse(sem.try_wait(1))

        # FIFO ordering: w1 wants 3 units, w2 wants 1 unit.
        w1 = sem.wait(3)
        w2 = sem.wait(1)
        self.assertEqual(sem.waiters(), 2)

        # Signal 1 unit: w1 needs 3, so w2 MUST NOT overtake w1!
        sem.signal(1)
        self.assertEqual(w1.state, "pending")
        self.assertEqual(w2.state, "pending")
        # Negative 2: overtaking front waiter fails closed.
        with self.assertRaisesRegex(SyncContractViolation, "overtaking"):
            sem.wake_waiters(allow_overtaking=True)

        # Aborting front waiter w1 wakes w2 via after_abort()!
        sem.abort_waiter(w1, "semaphore_timed_out")
        self.assertEqual(w1.state, "exception")
        self.assertEqual(w1.exception, "semaphore_timed_out")
        self.assertEqual(w2.state, "ready")
        self.assertEqual(sem.waiters(), 0)
        self.assertEqual(sem.available_units(), 0)

        # Negative count via consume(): current() clamps to 0, available_units() is negative.
        sem.consume(5)
        self.assertEqual(sem.available_units(), -5)
        self.assertEqual(sem.current(), 0)

        # Negative 3: signed underflow on consume() fails closed.
        sem_min = SemaphoreModel(0)
        sem_min._count = INT64_MIN
        with self.assertRaisesRegex(SyncContractViolation, "underflow"):
            sem_min.consume(1)

        # Negative 4: signed overflow on signal() fails closed.
        sem_max = SemaphoreModel(INT64_MAX)
        with self.assertRaisesRegex(SyncContractViolation, "overflow"):
            sem_max.signal(1)

        # semaphore_units split / adopt / return_units / negative controls.
        u = SemaphoreUnitsModel(sem, 5)
        u_sub = u.split(2)
        self.assertEqual((u.count(), u_sub.count()), (3, 2))
        with self.assertRaises(ValueError):
            u.split(4)
        with self.assertRaises(ValueError):
            u.return_units(4)
        self.assertEqual(u.count(), 3)
        u.adopt(u_sub)
        self.assertEqual((u.count(), u_sub.count()), (5, 0))
        with self.assertRaisesRegex(SyncContractViolation, "mismatched semaphores"):
            u.adopt(SemaphoreUnitsModel(sem_max, 1))
        # Negative 5: return_units(0) on default-constructed unbound semaphore_units dereferences null _sem -> fails closed!
        with self.assertRaisesRegex(SyncContractViolation, "without bound semaphore"):
            SemaphoreUnitsModel().return_units(0)
        u.return_all()
        self.assertEqual(sem.available_units(), 0)

        # Broken semaphore drains all waiters with the broken exception and zeros count.
        w3 = sem.wait(2)
        w4 = sem.wait(1)
        sem.broken("broken_named_semaphore")
        self.assertEqual(sem.available_units(), 0)
        self.assertEqual(sem.waiters(), 0)
        self.assertEqual((w3.state, w3.exception), ("exception", "broken_named_semaphore"))
        self.assertEqual((w4.state, w4.exception), ("exception", "broken_named_semaphore"))

    def test_condition_variable_waiter_broken_timeout_and_negative_controls(self):
        cv = ConditionVariableModel()
        # Signal before wait stores sticky _signalled flag consumed by next wait().
        cv.signal()
        self.assertTrue(cv._signalled)
        # Negative 1: add_waiter() while _signalled fails closed.
        with self.assertRaisesRegex(SyncContractViolation, "_signalled"):
            cv.add_waiter(CVWaiter())

        w_fast = cv.wait()
        self.assertEqual(w_fast.state, "ready")
        self.assertFalse(cv._signalled)

        # Enqueue two waiters, time out the first, wake the second via signal().
        w1 = cv.wait()
        w2 = cv.wait()
        self.assertTrue(cv.has_waiters())
        # Negative 2: double-linking an already-linked waiter fails closed.
        with self.assertRaisesRegex(SyncContractViolation, "double-linking"):
            cv.add_waiter(w1)

        cv.timeout_waiter(w1)
        self.assertEqual((w1.linked, w1.state, w1.exception), (False, "exception", "condition_variable_timed_out"))
        cv.signal()
        self.assertEqual((w2.linked, w2.state), (False, "ready"))
        self.assertFalse(cv.has_waiters())

        # Negative 3: destroying CV without calling broken() leaves dangling waiters -> fails closed!
        w3 = cv.wait()
        with self.assertRaisesRegex(SyncContractViolation, "dangling intrusive waiters"):
            cv.destroy(drop_broken_cleanup=True)

        # Positive: real destructor calls broken(), unlinking and failing all waiters.
        cv.destroy(drop_broken_cleanup=False)
        self.assertEqual((w3.linked, w3.state, w3.exception), (False, "exception", "broken_condition_variable"))
        self.assertFalse(cv.has_waiters())


# ---------------------------------------------------------------------------
# Suite 3: #216 Conditional Progress & #217 Callback Boundary Policy Checks
# ---------------------------------------------------------------------------


class SyncBoundaryPolicyTests(unittest.TestCase):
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
        valid_targets = [
            {
                "target": "seastar::gate::close",
                "source": "include/seastar/core/gate.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(prog_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::basic_semaphore::wait",
                "source": "include/seastar/core/semaphore.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(prog_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::condition_variable::wait",
                "source": "include/seastar/core/condition-variable.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(prog_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::with_gate",
                "source": "include/seastar/core/gate.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(cb_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::try_with_gate",
                "source": "include/seastar/core/gate.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(cb_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::with_semaphore",
                "source": "include/seastar/core/semaphore.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(cb_assumptions),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
        ]
        res = BOUNDARY_POLICY.evaluate_report(self.registry, self._base_report(valid_targets), fail_closed=True)
        self.assertEqual(res["status"], "passed", res["violations"])

        # Negative 1: claiming progress.discharged_by_safety=True fails closed!
        bad_progress = copy.deepcopy(valid_targets)
        bad_progress[0]["progress"]["discharged_by_safety"] = True
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(self.registry, self._base_report(bad_progress), fail_closed=True)

        # Negative 2: omitting a #216 fairness/permit-release premise fails closed!
        for idx in (0, 1, 2):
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

        # Negative 4: omitting a #217 callback assumption on with_gate / try_with_gate / with_semaphore fails closed!
        for idx in (3, 4, 5):
            missing_cb = copy.deepcopy(valid_targets)
            missing_cb[idx]["assumptions"] = copy.deepcopy(cb_assumptions[:1])
            with self.subTest(missing_217=valid_targets[idx]["target"]):
                with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                    BOUNDARY_POLICY.evaluate_report(
                        self.registry, self._base_report(missing_cb), fail_closed=True
                    )

        # Negative 5: conflating annotation readiness ("ready") with proof verdict ("ready") fails closed!
        conflated = copy.deepcopy(valid_targets)
        conflated[0]["verdict"] = "ready"
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(self.registry, self._base_report(conflated), fail_closed=True)


# ---------------------------------------------------------------------------
# Suite 4: Real #191 C++ Lifetime & IR Extraction/Checking on Sync Primitives
# ---------------------------------------------------------------------------


@unittest.skipUnless(
    HAS_CPP191_LIFETIME_IR,
    "requires cpp-contracts >= #191 C++ lifetime/IR modules (templates/subobjects/intrusive/dispatch/unwinding)",
)
class SyncPrimitivesCpp191LifetimeIRTests(unittest.TestCase):
    VOID = {"kind": "void"}
    U64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
    U32 = {"kind": "integer", "bits": 32, "signed": False, "cpp": "unsigned int"}
    CLEANUP = {
        "order": "reverse-completed-declarations",
        "on": ["fallthrough", "return", "break", "continue", "exception"],
        "transition": "invoke-destructor-then-end-lifetime",
        "partial": "completed-records-only",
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
            "source_revision": "seastar-194",
            "source_dirty": False,
            "toolchain": {"libclang": "seastar-sync-test"},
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

    def _check_ir_and_rattle(self, report: dict, fn_id: str, expected_status: int):
        contracts = {"types": [], "contracts": []}
        model = Reify(report, "c++23-dev", fn_id, contracts)
        target = Emit(report, "c++23-dev", fn_id, contracts)
        self.assertEqual(model.origins, target.origins)
        self.assertEqual(model.inputs, target.inputs)
        _, _, program, _, _ = parse_program(target.render(), ())
        # Cell 0 holds execution status (1=normal, 4=undefined, 5=invariant-failure).
        rattle_status = execute_rattle(program, {"cell_index": ("num", 0)}, {})["$result"]
        self.assertEqual(rattle_status, ("num", expected_status))
        return model, target, rattle_status

    def test_191_templates_basic_semaphore_specialization_receipt_and_invalidation(self):
        sem_hdr = SOURCE_ROOT / "include/seastar/core/semaphore.hh"
        buf = sem_hdr.read_bytes()
        loc = self._source_loc("include/seastar/core/semaphore.hh", 149)
        ext = self._source_extent("include/seastar/core/semaphore.hh", 149)
        receipt = build_specialization_receipt(
            specialization_kind="class-template-specialization",
            canonical_id="clang:b1ecd659aa0034862bba9cf55b92d55906870fbbbf7e0729fe69ef7b615d1800",
            specialization_usr="c:@N@seastar@S@basic_semaphore>#$@N@seastar@S@semaphore_default_exception_factory#$@N@seastar@S@lowres_clock",
            qualified_name="seastar::basic_semaphore",
            primary_template={
                "id": "template:seastar::basic_semaphore",
                "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore",
                "qualified_name": "seastar::basic_semaphore",
                "kind": "ClassTemplate",
                "location": loc,
                "extent": ext,
            },
            arguments=[
                {
                    "index": 0,
                    "kind": "type",
                    "canonical_type": "seastar::semaphore_default_exception_factory",
                    "type_kind": 105,
                    "declaration_usr": "c:@N@seastar@S@semaphore_default_exception_factory",
                    "size_bytes": 1,
                    "align_bytes": 1,
                },
                {
                    "index": 1,
                    "kind": "type",
                    "canonical_type": "seastar::lowres_clock",
                    "type_kind": 105,
                    "declaration_usr": "c:@N@seastar@S@lowres_clock",
                    "size_bytes": 1,
                    "align_bytes": 1,
                },
            ],
            location=loc,
            extent=ext,
            buffer={"path": "include/seastar/core/semaphore.hh", "sha256": hashlib.sha256(buf).hexdigest()},
        )
        validate_specialization_receipt(receipt)

        # Negative control 1: mutating a template argument fails closed.
        mut_arg = copy.deepcopy(receipt)
        mut_arg["arguments"][0]["canonical_type"] = "seastar::named_semaphore_exception_factory"
        with self.assertRaises(IRError):
            validate_specialization_receipt(mut_arg)

        # Negative control 2: mutating the bound header source_fingerprint fails closed.
        mut_fp = copy.deepcopy(receipt)
        mut_fp["source_fingerprint"] = "0" * 64
        with self.assertRaises(IRError):
            validate_specialization_receipt(mut_fp)

    def test_191_subobjects_gate_stopped_optional_positive_and_unengaged_negative(self):
        # Positive: gate::close() emplaces _stopped optional<promise<>>, accesses value, and resets on move/dtor.
        node, scope, lit, ret, _, _ = self._make_builder("gate_stopped_ok", "include/seastar/core/gate.hh", 157)
        body_ok = scope(
            node("optional-init", slot="_stopped", storage_kind="std::optional", value_type=self.U64, initializer=None),
            node("optional-emplace", slot="_stopped", initializer=lit(1)),
            node(
                "evaluate",
                expression=node(
                    "optional-access",
                    type_=self.U64,
                    slot="_stopped",
                    requires=["optional-engaged", "payload-alive", "payload-initialized"],
                ),
            ),
            node("optional-reset", slot="_stopped"),
            ret(lit(1)),
        )
        validate_function_subobjects(body_ok)
        r_ok = self._make_report(
            [{"id": "gate_stopped_ok", "parameters": [], "result_type": self.U64, "body": body_ok}],
            relpath="include/seastar/core/gate.hh",
            line=157,
        )
        self._check_ir_and_rattle(r_ok, "gate_stopped_ok", expected_status=1)
        self.assertEqual(execute_source(r_ok, "c++23-dev", "gate_stopped_ok", [])["outcome"], {"kind": "normal", "value": 1})

        # Negative control: dereferencing unengaged gate::_stopped fails closed (status 4 / undefined)!
        node2, scope2, lit2, ret2, _, _ = self._make_builder("gate_stopped_bad", "include/seastar/core/gate.hh", 132)
        body_bad = scope2(
            node2("optional-init", slot="_stopped", storage_kind="std::optional", value_type=self.U64, initializer=None),
            ret2(
                node2(
                    "optional-access",
                    type_=self.U64,
                    slot="_stopped",
                    requires=["optional-engaged", "payload-alive", "payload-initialized"],
                )
            ),
        )
        r_bad = self._make_report(
            [{"id": "gate_stopped_bad", "parameters": [], "result_type": self.U64, "body": body_bad}],
            relpath="include/seastar/core/gate.hh",
            line=132,
        )
        self._check_ir_and_rattle(r_bad, "gate_stopped_bad", expected_status=4)
        self.assertEqual(execute_source(r_bad, "c++23-dev", "gate_stopped_bad", [])["outcome"]["kind"], "undefined")

    def test_191_intrusive_waiters_safe_and_auto_unlink_positive_and_negative_controls(self):
        # Positive 1: condition_variable::_waiters uses auto-unlink waiter hook.
        node, scope, lit, ret, _, _ = self._make_builder(
            "cv_waiter_auto_unlink", "include/seastar/core/condition-variable.hh", 75
        )
        body_cv = scope(
            node("intrusive-list-init", list="_waiters"),
            node("intrusive-hook-init", hook="w1", link_mode="auto-unlink"),
            node("intrusive-link", list="_waiters", hook="w1", requires=["list-alive", "hook-alive", "hook-unlinked"]),
            node("intrusive-hook-destroy", hook="w1", link_mode="auto-unlink",
                 requires=["hook-alive", "owner-list-alive-if-linked"]),
            node("intrusive-list-destroy", list="_waiters", requires=["list-alive", "list-empty"]),
            ret(lit(1)),
        )
        r_cv = self._make_report(
            [{"id": "cv_waiter_auto_unlink", "parameters": [], "result_type": self.U64, "body": body_cv}],
            relpath="include/seastar/core/condition-variable.hh",
            line=75,
        )
        self._check_ir_and_rattle(r_cv, "cv_waiter_auto_unlink", expected_status=1)
        self.assertEqual(execute_source(r_cv, "c++23-dev", "cv_waiter_auto_unlink", [])["outcome"], {"kind": "normal", "value": 1})

        # Negative 1: destroying safe-link waiter while still linked to semaphore::_wait_list fails closed!
        node2, scope2, lit2, ret2, _, _ = self._make_builder(
            "sem_waiter_dangling", "include/seastar/core/semaphore.hh", 200
        )
        body_dangling = scope2(
            node2("intrusive-list-init", list="_wait_list"),
            node2("intrusive-hook-init", hook="entry", link_mode="safe-link"),
            node2("intrusive-link", list="_wait_list", hook="entry", requires=["list-alive", "hook-alive", "hook-unlinked"]),
            node2("intrusive-hook-destroy", hook="entry", link_mode="safe-link", requires=["hook-alive", "hook-unlinked"]),
            ret2(lit2(0)),
        )
        r_dangling = self._make_report(
            [{"id": "sem_waiter_dangling", "parameters": [], "result_type": self.U64, "body": body_dangling}],
            relpath="include/seastar/core/semaphore.hh",
            line=200,
        )
        self._check_ir_and_rattle(r_dangling, "sem_waiter_dangling", expected_status=5)
        self.assertEqual(execute_source(r_dangling, "c++23-dev", "sem_waiter_dangling", [])["outcome"]["kind"], "invariant-failure")

        # Negative 2: destroying nonempty _waiters list while waiter is still linked fails closed!
        node3, scope3, lit3, ret3, _, _ = self._make_builder(
            "cv_nonempty_destroy", "src/core/condition-variable.cc", 34
        )
        body_nonempty = scope3(
            node3("intrusive-list-init", list="_waiters"),
            node3("intrusive-hook-init", hook="w", link_mode="safe-link"),
            node3("intrusive-link", list="_waiters", hook="w", requires=["list-alive", "hook-alive", "hook-unlinked"]),
            node3("intrusive-list-destroy", list="_waiters", requires=["list-alive", "list-empty"]),
            ret3(lit3(0)),
        )
        r_nonempty = self._make_report(
            [{"id": "cv_nonempty_destroy", "parameters": [], "result_type": self.U64, "body": body_nonempty}],
            relpath="src/core/condition-variable.cc",
            line=34,
        )
        self._check_ir_and_rattle(r_nonempty, "cv_nonempty_destroy", expected_status=5)
        self.assertEqual(execute_source(r_nonempty, "c++23-dev", "cv_nonempty_destroy", [])["outcome"]["kind"], "invariant-failure")

    def test_191_dispatch_virtual_waiter_and_callback_combinators_keep_conditional_ceiling(self):
        # 1. Virtual dispatch: condition_variable::waiter::signal()
        node, scope, lit, ret, _, src = self._make_builder(
            "cv_wakeup_vcall", "src/core/condition-variable.cc", 61
        )
        vcontract = build_virtual_contract(
            target_id="clang:1318ebf93e69124fde5bcec281a87705646dd44ed798bb2e159544347dd0a4b7",
            target_usr="c:@N@seastar@S@condition_variable@S@waiter@F@signal#",
            source=src,
            preconditions=["on_owner_shard(self)", "waiter_unlinked(self)"],
            postconditions=["waiter_notified(self)"],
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
            target_id=vcontract["target_id"],
            target_usr=vcontract["target_usr"],
            receiver=lit(1),
            arguments=[],
            contract=vcontract,
            caller_frame_guard="frame-released",
            unresolved_assumptions=[],
            outcomes=["normal", "terminate", "undefined"],
        )
        vcall["unresolved_assumptions"] = required_assumptions_for_dispatch(vcall)
        fn_v = {
            "id": "cv_wakeup_vcall",
            "parameters": [],
            "result_type": self.U64,
            "body": scope(node("evaluate", expression=vcall), ret(lit(1))),
        }
        r_v = self._make_report([fn_v], relpath="src/core/condition-variable.cc", line=61)
        self._check_ir_and_rattle(r_v, "cv_wakeup_vcall", expected_status=1)
        v_audit = assess_dispatch_obligations(fn_v)
        self.assertEqual(v_audit["status"], "conditional")
        self.assertFalse(v_audit["unconditional_proof_allowed"])
        self.assertFalse(v_audit["discharged_by_safety"])
        self.assertFalse(v_audit["used_as_axiom"])

        # 2. Callback dispatch: with_gate / try_with_gate / with_semaphore (#217)
        for cb_name, relpath, line, target_id in (
            ("seastar::with_gate", "include/seastar/core/gate.hh", 374,
             "clang:d4579bb223c58cabb079963d464acecd156a454ba9f5d88d1c13e721f44126de"),
            ("seastar::try_with_gate", "include/seastar/core/gate.hh", 392,
             "clang:3d1564379bec0de0cc5786ac9fdcc39444a50d8524442d8b15d2363dac229ba3"),
            ("seastar::with_semaphore", "include/seastar/core/semaphore.hh", 779,
             "clang:83b6a8f7e90e8624cf5e4551f313ac1872b294f7ae14cf35db9a41213a387595"),
        ):
            with self.subTest(combinator=cb_name):
                nb, sb, lb, rb, _, cb_src = self._make_builder(cb_name, relpath, line)
                cb_contract = build_callback_contract(
                    target_id=target_id,
                    target_usr=f"c:@F@{cb_name}#func#",
                    source=cb_src,
                    preconditions=["callback_safety_contract(func)"],
                    postconditions=["holder_or_units_released_on_completion"],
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
                    target_id=target_id,
                    target_usr=cb_contract["target_usr"],
                    callee=lb(1),
                    arguments=[],
                    contract=cb_contract,
                    caller_frame_guard="frame-released",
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
                cb_audit = assess_dispatch_obligations(fn_cb)
                self.assertEqual(cb_audit["status"], "conditional")
                self.assertFalse(cb_audit["unconditional_proof_allowed"])
                self.assertFalse(cb_audit["termination_proved"])
                self.assertFalse(cb_audit["discharged_by_safety"])
                self.assertFalse(cb_audit["used_as_axiom"])
                self.assertIn(
                    "callback-termination-assumption",
                    {a["kind"] for a in cb_audit["unresolved_assumptions"]},
                )

                # Negative control: missing/withdrawn callback contract fails closed (unsupported, never axiom)!
                bad_cb = copy.deepcopy(fn_cb)
                bad_cb["body"]["statements"][0]["expression"]["contract"] = None
                bad_audit = assess_dispatch_obligations(bad_cb)
                self.assertEqual(bad_audit["status"], "rejected")
                self.assertFalse(bad_audit["unconditional_proof_allowed"])
                self.assertFalse(bad_audit["used_as_axiom"])
                bad_report = self._make_report([bad_cb], relpath=relpath, line=line)
                with self.assertRaises((IRError, Unsupported)):
                    Reify(bad_report, "c++23-dev", cb_name, {"types": [], "contracts": []})

    def test_191_unwinding_raii_cleanup_dropped_cleanup_and_dangling_waiter_on_throw(self):
        node, scope, lit, ret, _, src = self._make_builder(
            "gate_holder_unwind", "include/seastar/core/gate.hh", 293
        )
        rec_usr = "c:@N@seastar@S@gate@S@holder"
        rec_type = {
            "kind": "record",
            "id": hashlib.sha256((rec_usr + "|seastar::gate::holder").encode()).hexdigest(),
            "usr": rec_usr,
            "cpp": "seastar::gate::holder",
            "fields": [],
            "destructor": "clang:e0ce83f85a42cc18b68e15aeb526d245efe12dbf08f0d3745e1946183d6f4793",
        }
        h_var = {"id": "gate_holder_unwind/gh", "name": "gh", "type": rec_type, "source": src}
        ref_ctor = node("record-reference", type_=rec_type, variable=h_var["id"])
        ref_dtor_recv = node("record-reference", type_=rec_type, variable=h_var["id"])
        ref_dtor_arg = node("record-reference", type_=rec_type, variable=h_var["id"])
        inv = node(
            "call",
            type_=self.VOID,
            target="clang:6655f7f1c26bf9cbac82af8cc2e15b892c88d9de3d2e73c2e099629b8d79f7e9",
            arguments=[ref_ctor],
            outcomes=["normal"],
            evaluation="pure-arguments",
        )
        dtor_call = node(
            "call",
            type_=self.VOID,
            target="clang:e0ce83f85a42cc18b68e15aeb526d245efe12dbf08f0d3745e1946183d6f4793",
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
            variable=h_var,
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
            "id": "gate_holder_unwind",
            "parameters": [],
            "result_type": self.U64,
            "noexcept": False,
            "body": scope(c1, thr, ret(lit(0))),
        }
        fns = {
            "clang:6655f7f1c26bf9cbac82af8cc2e15b892c88d9de3d2e73c2e099629b8d79f7e9": {
                "id": "clang:6655f7f1c26bf9cbac82af8cc2e15b892c88d9de3d2e73c2e099629b8d79f7e9",
                "noexcept": False,
                "body": None,
            },
            "clang:e0ce83f85a42cc18b68e15aeb526d245efe12dbf08f0d3745e1946183d6f4793": {
                "id": "clang:e0ce83f85a42cc18b68e15aeb526d245efe12dbf08f0d3745e1946183d6f4793",
                "noexcept": True,
                "body": None,
            },
        }
        graph = extract_unwinding_graph(fn, functions_by_id=fns)
        validate_unwinding_graph(graph, function=fn)
        self.assertEqual(check_unwinding_obligations(fn, functions_by_id=fns, graph=graph)["status"], "checked")

        # Negative control 1: dropping holder destructor cleanup on throwing path fails closed!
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

        # Negative control 2: leaving a dangling intrusive waiter link on throwing path fails closed!
        node_w, scope_w, lit_w, ret_w, _, _ = self._make_builder(
            "waiter_unwind_dangle", "include/seastar/core/condition-variable.hh", 230
        )
        thr_w = node_w(
            "evaluate",
            expression=node_w(
                "throw",
                value=lit_w(2, self.U32),
                exception_type=self.U32,
                outcomes=["exception", "terminate-on-exception-storage-failure"],
                lifetime={
                    "begin": "after-payload-evaluation",
                    "end": "after-last-handler",
                    "representation": "scalar-payload",
                },
            ),
        )
        fn_dangle = {
            "id": "waiter_unwind_dangle",
            "parameters": [],
            "result_type": self.U64,
            "noexcept": False,
            "body": scope_w(
                node_w("intrusive-list-init", list="_waiters"),
                node_w("intrusive-hook-init", hook="w", link_mode="safe-link"),
                node_w("intrusive-link", list="_waiters", hook="w", requires=["list-alive", "hook-alive", "hook-unlinked"]),
                thr_w,
                ret_w(lit_w(0)),
            ),
        }
        res_dangle = check_unwinding_obligations(fn_dangle)
        self.assertEqual(res_dangle["status"], "violated")
        self.assertEqual(res_dangle["violations"][0]["kind"], "dangling-intrusive-hook-on-unwind")
        self.assertEqual(res_dangle["violations"][0]["hooks"], ["w"])

        # Negative control 3: noexcept function with illegal escaping unwind edge fails closed!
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
