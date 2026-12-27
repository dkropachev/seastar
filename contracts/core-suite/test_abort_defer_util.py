"""Verification and fail-closed regression tests for Seastar abort_source, defer, bitsets, and util (#195)."""

import copy
import importlib.util
import json
from pathlib import Path
import re
import sys
import unittest

from cpp_contracts.contracts.sidecars import blocks as parse_sidecar_blocks
from cpp_contracts.inventory.extract import digest as ir_digest
import suite_alignment as alignment

try:
    from cpp_contracts.lifetime import (
        current_implementation as ir_current_implementation,
        dispatch as lifetime_dispatch,
        execute as lifetime_execute,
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
_POLICY_SPEC = importlib.util.spec_from_file_location("seastar_boundaries_policy", BOUNDARIES_POLICY_PATH)
BOUNDARY_POLICY = importlib.util.module_from_spec(_POLICY_SPEC)
sys.modules["seastar_boundaries_policy"] = BOUNDARY_POLICY
_POLICY_SPEC.loader.exec_module(BOUNDARY_POLICY)

ABORT_SOURCE_SIDECAR = ROOT / "include/seastar/core/abort_source.hh.contracts.hpp"
BITSET_ITER_SIDECAR = ROOT / "include/seastar/core/bitset-iter.hh.contracts.hpp"
DEFER_SIDECAR = ROOT / "include/seastar/util/defer.hh.contracts.hpp"
NONCOPYABLE_SIDECAR = ROOT / "include/seastar/util/noncopyable_function.hh.contracts.hpp"
UTIL_TRUST_DOC = ROOT / "contracts/core-suite/util-trust-boundaries.md"


class ContractViolationError(RuntimeError):
    """Raised when an executable contract precondition, invariant, or postcondition fails closed."""


# ---------------------------------------------------------------------------
# Reference contract-checking models anchored to real Seastar headers:
#   include/seastar/core/abort_source.hh
#   include/seastar/util/defer.hh
#   include/seastar/util/optimized_optional.hh
#   include/seastar/util/noncopyable_function.hh
#   include/seastar/util/bool_class.hh
#   include/seastar/core/bitset-iter.hh
#   include/seastar/util/alloc_failure_injector.hh
# ---------------------------------------------------------------------------


class _CheckedIntrusiveSubscription:
    """Contract-checked model of seastar::abort_source::subscription (auto_unlink intrusive hook)."""

    def __init__(self, abort_source=None, callback=None, *, callback_contract_217=True):
        self.owner_list = None
        self.callback = callback
        self.callback_contract_217 = callback_contract_217
        self.aborted = False
        self.alive = True
        self.invocations = 0
        if abort_source is not None:
            if not callback_contract_217:
                raise ContractViolationError("missing explicit #217 callback contract on abort_source subscription")
            if not abort_source.abort_requested():
                abort_source._link(self)

    def is_linked(self):
        return self.owner_list is not None

    def _check_invariant(self):
        if self.aborted and self.is_linked():
            raise ContractViolationError("subscription invariant violated: _aborted ==> !linked")

    def unlink(self):
        if self.owner_list is not None:
            if self not in self.owner_list:
                raise ContractViolationError("dangling intrusive subscription node: owner list missing node")
            self.owner_list.remove(self)
            self.owner_list = None

    def on_abort(self, ex, *, broken_flag_after_callback=False, broken_skip_unlink=False):
        if not self.alive:
            raise ContractViolationError("use-after-destroy on abort_source::subscription::on_abort")
        if not self.callback_contract_217:
            raise ContractViolationError("unverified callback invoked without #217 contract")
        if not broken_skip_unlink:
            self.unlink()
        if broken_flag_after_callback:
            if not self.aborted:
                self.invocations += 1
                if self.invocations > 1:
                    raise ContractViolationError("at-most-once violation: callback invoked more than once")
                if self.callback is not None:
                    self.callback(ex)
                if not self.alive:
                    raise ContractViolationError("use-after-destroy writing _aborted after self-destroying callback")
                self.aborted = True
        else:
            was_aborted = self.aborted
            self.aborted = True
            if not was_aborted:
                self.invocations += 1
                if self.invocations > 1:
                    raise ContractViolationError("at-most-once violation: callback invoked more than once")
                if self.callback is not None:
                    self.callback(ex)
        if self.alive:
            self._check_invariant()

    def move_construct_from(self, other, *, broken_keep_source_linked=False):
        if not other.alive:
            raise ContractViolationError("move from destroyed subscription")
        self.callback = other.callback
        self.callback_contract_217 = other.callback_contract_217
        self.aborted = other.aborted
        self.invocations = other.invocations
        if not broken_keep_source_linked:
            other.aborted = True
            if other.owner_list is not None:
                lst = other.owner_list
                idx = lst.index(other)
                lst[idx] = self
                self.owner_list = lst
                other.owner_list = None
        else:
            # Intentional defect: fails to swap node / mark other aborted
            self.owner_list = other.owner_list
        if other.is_linked() or not other.aborted:
            raise ContractViolationError("broken move: source subscription must be unlinked and marked _aborted")
        self._check_invariant()
        other._check_invariant()

    def move_assign_from(self, other):
        if self is other:
            return self
        self.unlink()
        self.move_construct_from(other)
        return self

    def destroy(self, *, broken_skip_unlink=False):
        if not self.alive:
            raise ContractViolationError("double destroy of subscription")
        if not broken_skip_unlink:
            self.unlink()
        elif self.is_linked():
            # Leave dangling reference in owner_list; mark dead so subsequent access fails closed
            pass
        self.alive = False


class _CheckedAbortSource:
    """Contract-checked model of seastar::abort_source."""

    def __init__(self):
        self._subscriptions = []
        self._ex = None
        self.alive = True

    def _link(self, sub):
        if self._ex is not None:
            raise ContractViolationError("invariant violated: linking subscription after abort_requested")
        self._subscriptions.append(sub)
        sub.owner_list = self._subscriptions

    def abort_requested(self):
        return self._ex is not None

    def check(self):
        if self.abort_requested():
            raise RuntimeError(self._ex)

    def subscribe(self, callback, *, callback_contract_217=True, broken_link_after_abort=False):
        if not callback_contract_217:
            raise ContractViolationError("subscribe requires explicit #217 callback contract")
        if broken_link_after_abort and self.abort_requested():
            sub = _CheckedIntrusiveSubscription(None, callback, callback_contract_217=True)
            self._subscriptions.append(sub)
            sub.owner_list = self._subscriptions
            self._check_invariant()
            return sub
        sub = _CheckedIntrusiveSubscription(self, callback, callback_contract_217=callback_contract_217)
        self._check_invariant()
        return sub

    def _check_invariant(self):
        if self.abort_requested() and self._subscriptions:
            raise ContractViolationError("abort_source invariant violated: abort_requested() ==> subscriptions_empty()")

    def request_abort(self, ex="default_abort_requested_exception", *, broken_non_idempotent=False, broken_flag_after_callback=False):
        if self._ex is not None and not broken_non_idempotent:
            return
        if self._ex is not None and broken_non_idempotent:
            raise ContractViolationError("idempotency violated: second request_abort attempted re-dispatch")
        self._ex = ex
        subs = list(self._subscriptions)
        for s in subs:
            if not s.alive:
                raise ContractViolationError("dangling destroyed subscription observed in intrusive list")
            s.owner_list = subs
        self._subscriptions.clear()
        self._check_invariant()
        while subs:
            s = subs[0]
            if not s.alive:
                raise ContractViolationError("dangling destroyed subscription observed during request_abort traversal")
            s.on_abort(ex, broken_flag_after_callback=broken_flag_after_callback)
        if self.alive:
            self._check_invariant()

    def destroy(self):
        # auto_unlink detaches all remaining live subscriptions cleanly
        for s in list(self._subscriptions):
            if not s.alive:
                raise ContractViolationError("dangling destroyed subscription in ~abort_source()")
            s.owner_list = None
        self._subscriptions.clear()
        self.alive = False


class _CheckedDeferredAction:
    """Contract-checked model of seastar::deferred_action<Func> (include/seastar/util/defer.hh)."""

    def __init__(self, func, *, callback_contract_217=True, _shared_runs=None):
        if not callback_contract_217:
            raise ContractViolationError("defer requires explicit #217 callback contract")
        self._func = func
        self._cancelled = False
        self._destroyed = False
        self._shared_runs = _shared_runs if _shared_runs is not None else [0]

    def cancel(self):
        self._cancelled = True

    def move_to(self, *, broken_leave_source_active=False):
        dest = _CheckedDeferredAction(self._func, _shared_runs=self._shared_runs)
        dest._cancelled = self._cancelled
        if not broken_leave_source_active:
            self._cancelled = True
        return dest

    def destroy(self, *, broken_ignore_cancel=False, broken_drop_action=False):
        if self._destroyed:
            raise ContractViolationError("double destruction of deferred_action")
        self._destroyed = True
        should_run = not self._cancelled
        ran = False
        if broken_ignore_cancel:
            self._func()
            self._shared_runs[0] += 1
            ran = True
        elif should_run and not broken_drop_action:
            self._func()
            self._shared_runs[0] += 1
            ran = True

        # Enforce deferred_action::~deferred_action postconditions fail-closed:
        if should_run and not ran:
            raise ContractViolationError("postcondition violated: active deferred_action dropped execution on scope exit/unwind")
        if not should_run and ran:
            raise ContractViolationError("postcondition violated: cancelled deferred_action executed on destruction")
        if self._shared_runs[0] > 1:
            raise ContractViolationError("postcondition violated: deferred_action executed more than once across move")


class _CheckedOptimizedOptional:
    """Contract-checked model of seastar::optimized_optional<T>."""

    def __init__(self, obj=None):
        self._obj = obj

    def __bool__(self):
        return bool(self._obj)

    def reset(self):
        self._obj = None

    def deref(self):
        if not bool(self):
            raise ContractViolationError("precondition violated: dereferencing unengaged optimized_optional")
        return self._obj


class _CheckedNoncopyableFunction:
    """Contract-checked model of seastar::noncopyable_function<Sig>."""

    def __init__(self, func=None, *, callback_contract_217=True):
        if func is not None and not callback_contract_217:
            raise ContractViolationError("noncopyable_function requires explicit #217 callback contract")
        self._func = func

    def __bool__(self):
        return self._func is not None

    def move_to(self):
        dest = _CheckedNoncopyableFunction(self._func)
        self._func = None
        return dest

    def __call__(self, *args):
        if self._func is None:
            raise ContractViolationError("precondition violated: invoking empty noncopyable_function (std::bad_function_call)")
        return self._func(*args)


class _CheckedBoolClass:
    """Contract-checked model of seastar::bool_class<Tag>."""

    def __init__(self, tag, value=False):
        self.tag = tag
        self._value = bool(value)

    def __bool__(self):
        return self._value

    def _check_tag(self, other):
        if not isinstance(other, _CheckedBoolClass) or other.tag != self.tag:
            raise ContractViolationError("bool_class tag mismatch: implicit cross-tag conversion forbidden")

    def logical_or(self, other):
        self._check_tag(other)
        return _CheckedBoolClass(self.tag, self._value or other._value)

    def logical_and(self, other):
        self._check_tag(other)
        return _CheckedBoolClass(self.tag, self._value and other._value)

    def logical_not(self):
        return _CheckedBoolClass(self.tag, not self._value)

    def equals(self, other):
        self._check_tag(other)
        return self._value == other._value


def _checked_clz(value, *, bits=64, signed=False):
    if value <= 0 or value >= (1 << (bits - int(signed))):
        raise ContractViolationError(f"count_leading_zeros domain violation: value={value}")
    res = bits - value.bit_length() - int(signed)
    max_res = bits - 1 if signed else bits
    if not (0 <= res < max_res):
        raise ContractViolationError(f"count_leading_zeros postcondition violated: res={res}")
    return res


def _checked_ctz(value, *, bits=64, signed=False):
    if value <= 0 or value >= (1 << (bits - int(signed))):
        raise ContractViolationError(f"count_trailing_zeros domain violation: value={value}")
    res = (value & -value).bit_length() - 1
    max_res = bits - 1 if signed else bits
    if not (0 <= res < max_res):
        raise ContractViolationError(f"count_trailing_zeros postcondition violated: res={res}")
    return res


def _checked_get_first_set(mask, *, width=64):
    if width > 64 or mask <= 0 or mask >= (1 << width):
        raise ContractViolationError(f"get_first_set precondition violated: mask={mask}, width={width}")
    return _checked_ctz(mask, bits=64, signed=False)


def _checked_get_last_set(mask, *, width=64):
    if width > 64 or mask <= 0 or mask >= (1 << width):
        raise ContractViolationError(f"get_last_set precondition violated: mask={mask}, width={width}")
    return 63 - _checked_clz(mask, bits=64, signed=False)


class _CheckedBitsetIterator:
    """Contract-checked model of seastar::bitsets::set_iterator<N>."""

    def __init__(self, mask, *, width=64, offset=0):
        if width > 64 or not (0 <= offset <= width):
            raise ContractViolationError(f"set_iterator offset out of range: offset={offset}, width={width}")
        self._width = width
        self._bitset = mask >> offset
        self._index = offset - 1
        self._advance()

    def _advance(self):
        if self._bitset == 0:
            self._index = -1
        else:
            shift = _checked_get_first_set(self._bitset, width=self._width) + 1
            self._index += shift
            self._bitset >>= shift

    def is_end(self):
        return self._index == -1

    def deref(self):
        if not (0 <= self._index < self._width):
            raise ContractViolationError(f"set_iterator dereference out of range: index={self._index}")
        return self._index

    def inc(self):
        self._advance()
        return self


class _CheckedAllocFailureInjector:
    """Contract-checked model of seastar::memory::alloc_failure_injector."""

    UINT64_MAX = (1 << 64) - 1

    def __init__(self):
        self._alloc_count = 0
        self._fail_at = self.UINT64_MAX
        self._failed = False
        self._critical_depth = 0
        self._on_alloc_failure = self._default_fail

    @staticmethod
    def _default_fail():
        raise MemoryError("std::bad_alloc")

    def enter_critical(self):
        self._critical_depth += 1

    def leave_critical(self):
        if self._critical_depth <= 0:
            raise ContractViolationError("scoped_critical_alloc_section underflow")
        self._critical_depth -= 1

    def is_critical(self):
        return self._critical_depth > 0

    def fail_after(self, count):
        if count < 0 or self._alloc_count + count > self.UINT64_MAX:
            raise ContractViolationError("fail_after overflow precondition violated")
        self._fail_at = self._alloc_count + count
        self._failed = False

    def cancel(self):
        self._fail_at = self.UINT64_MAX

    def on_alloc_point(self, *, broken_ignore_critical=False):
        if self.is_critical() and not broken_ignore_critical:
            return
        if self.is_critical() and broken_ignore_critical:
            raise ContractViolationError("critical_alloc_section violated: injected failure inside critical scope")
        if self._alloc_count >= self._fail_at:
            self._failed = True
            self.cancel()
            self._on_alloc_failure()
        if self._alloc_count >= self.UINT64_MAX:
            raise ContractViolationError("_alloc_count overflow precondition violated")
        self._alloc_count += 1

    def run_with_callback(self, callback, to_run, *, broken_no_restore_on_throw=False):
        prev = self._on_alloc_failure
        self._on_alloc_failure = callback
        caught = None
        try:
            to_run()
        except Exception as exc:
            caught = exc
        finally:
            if not broken_no_restore_on_throw:
                self._on_alloc_failure = prev
            if self._on_alloc_failure is not prev:
                raise ContractViolationError("postcondition violated: run_with_callback failed to restore previous callback on exit")
        if caught is not None:
            raise caught


# ---------------------------------------------------------------------------
# Test Suites
# ---------------------------------------------------------------------------


class SidecarReadinessAndBoundaryTests(unittest.TestCase):
    """Automated readiness checks asserting pending == 0 and explicit #217/#218/#219 boundaries."""

    def _scope_sidecars(self):
        files = [ABORT_SOURCE_SIDECAR, BITSET_ITER_SIDECAR]
        files += sorted((ROOT / "include/seastar/util").rglob("*.contracts.hpp"))
        files += sorted((ROOT / "src/util").rglob("*.contracts.hpp"))
        return files

    def test_zero_pending_across_abort_source_bitset_iter_defer_and_all_util_sidecars(self):
        files = self._scope_sidecars()
        self.assertGreaterEqual(len(files), 51)
        counts = {}
        total_ready = 0
        total_pending = 0
        for path in files:
            rel = path.relative_to(ROOT).as_posix()
            file_ready = 0
            file_pending = 0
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
                    file_ready += 1
                    for req_clause in ("requires", "ensures", "throws", "modifies"):
                        self.assertIn(req_clause, keys, f"ready target missing @{req_clause} in {rel}:{block['line']}")
                else:
                    file_pending += 1
            counts[rel] = (file_ready, file_pending)
            total_ready += file_ready
            total_pending += file_pending

        self.assertEqual(total_pending, 0, f"pending targets remain: { {k: v for k, v in counts.items() if v[1]} }")
        self.assertEqual(counts["include/seastar/core/abort_source.hh.contracts.hpp"], (22, 0))
        self.assertEqual(counts["include/seastar/core/bitset-iter.hh.contracts.hpp"], (24, 0))
        self.assertEqual(counts["include/seastar/util/defer.hh.contracts.hpp"], (7, 0))
        util_ready = sum(
            r for rel, (r, _) in counts.items()
            if rel.startswith(("include/seastar/util/", "src/util/"))
        )
        self.assertEqual(util_ready, 694)
        self.assertEqual(total_ready, 740)

    def test_no_boilerplate_placeholders_no_dtor_throws_no_ctor_self_requires(self):
        forbidden = ("postcondition_holds", "state_well_formed", "result_well_formed", "_post(")
        for path in self._scope_sidecars():
            rel = path.relative_to(ROOT).as_posix()
            text = path.read_text(encoding="utf-8")
            for marker in forbidden:
                self.assertNotIn(marker, text, f"forbidden boilerplate {marker!r} in {rel}")
            for block in parse_sidecar_blocks(path):
                keys = {}
                for ann in block["annotations"]:
                    k, _, v = ann["text"].partition(" ")
                    keys.setdefault(k, []).append(v)
                if "type" in keys:
                    continue
                target = keys["target"][0]
                fname = target.split("(", 1)[0]
                if "::~" in fname:
                    self.assertNotIn(
                        "true",
                        keys.get("throws", []),
                        f"destructor must not declare throws true: {rel} {target}",
                    )
                parts = fname.split("::")
                is_ctor = (
                    len(parts) >= 2
                    and parts[-1].split("<", 1)[0] == parts[-2].split("<", 1)[0]
                    and not parts[-1].startswith("~")
                )
                if is_ctor:
                    for req in keys.get("requires", []):
                        self.assertIsNone(
                            re.search(r"\bself\b", req),
                            f"constructor must not require predicate on uninitialized self: {rel} {target} -> {req}",
                        )

        # Spot-check specific review soundness regressions:
        assert_txt = (ROOT / "src/util/assert.cc.contracts.hpp").read_text(encoding="utf-8")
        self.assertIn("//@ ensures false", assert_txt)
        self.assertIn("//@ throws false", assert_txt)
        self.assertNotIn("callback_contract_217", assert_txt)

        log_cc_txt = (ROOT / "src/util/log.cc.contracts.hpp").read_text(encoding="utf-8")
        self.assertIn("callback_contract_217(consume_key_value)", log_cc_txt)
        self.assertNotIn("callback_contract_217(v)", log_cc_txt)

        tuple_txt = (ROOT / "include/seastar/util/tuple_utils.hh.contracts.hpp").read_text(encoding="utf-8")
        self.assertNotIn("callback_contract_217(t)", tuple_txt)

        abort_txt = ABORT_SOURCE_SIDECAR.read_text(encoding="utf-8")
        self.assertIn("self.abort_requested() || non_empty_ex(ex)", abort_txt)
        self.assertIn("self.abort_requested() || disengaged_or_non_empty_ex(ex)", abort_txt)
        self.assertIn("!same_object(self, arg0) ==> subscriptions_empty(arg0)", abort_txt)

        bitset_txt = BITSET_ITER_SIDECAR.read_text(encoding="utf-8")
        self.assertEqual(bitset_txt.count("//@ requires 0 <= offset && offset <= 64"), 3)

        crit_txt = (ROOT / "include/seastar/util/critical_alloc_section.hh.contracts.hpp").read_text(encoding="utf-8")
        self.assertIn("critical_alloc_depth() == old(critical_alloc_depth()) + 1", crit_txt)
        self.assertIn("critical_alloc_depth() == old(critical_alloc_depth()) - 1", crit_txt)
        self.assertIn("result == (critical_alloc_depth() > 0)", crit_txt)
        self.assertNotIn("//@ throws true", crit_txt)

    def test_explicit_217_callback_and_219_os_boundaries_present_in_sidecars_and_docs(self):
        abort_txt = ABORT_SOURCE_SIDECAR.read_text(encoding="utf-8")
        defer_txt = DEFER_SIDECAR.read_text(encoding="utf-8")
        ncf_txt = NONCOPYABLE_SIDECAR.read_text(encoding="utf-8")
        self.assertIn("callback_contract_217", abort_txt)
        self.assertIn("callbacks_contract_217", abort_txt)
        self.assertIn("callback_contract_217", defer_txt)
        self.assertIn("callback_contract_217", ncf_txt)

        boundary_markers = {
            "src/util/process.cc.contracts.hpp": "os_process_syscall_219",
            "include/seastar/util/tmp_file.hh.contracts.hpp": "os_tmpfile_syscall_219",
            "src/util/tmp_file.cc.contracts.hpp": "os_tmpfile_syscall_219",
            "include/seastar/util/backtrace.hh.contracts.hpp": "linker_unwinder_abi_219",
            "src/util/backtrace.cc.contracts.hpp": "linker_unwinder_abi_219",
            "src/util/build_id.cc.contracts.hpp": "linker_unwinder_abi_219",
            "include/seastar/util/log.hh.contracts.hpp": "os_logging_ffi_219",
            "src/util/log.cc.contracts.hpp": "os_logging_ffi_219",
            "include/seastar/util/print_safe.hh.contracts.hpp": "os_async_signal_write_219",
            "include/seastar/util/spinlock.hh.contracts.hpp": "cpu_memory_ordering_219",
        }
        for rel, marker in boundary_markers.items():
            txt = (ROOT / rel).read_text(encoding="utf-8")
            self.assertIn(marker, txt, f"expected explicit #219 boundary {marker} in {rel}")
        # process.hh declares only the pure pid() getter (OS syscalls live in src/util/process.cc).
        self.assertIn("result == self._pid", (ROOT / "include/seastar/util/process.hh.contracts.hpp").read_text(encoding="utf-8"))

        self.assertTrue(UTIL_TRUST_DOC.is_file())
        doc_txt = UTIL_TRUST_DOC.read_text(encoding="utf-8")
        for required in ("process", "tmp_file", "backtrace", "log", "#217", "#218", "#219", "discharged_by_safety == False"):
            self.assertIn(required, doc_txt)

    def test_readiness_never_conflated_with_proved_and_boundaries_fail_closed(self):
        anchors = alignment.inspect_seastar_core_anchors(ROOT)
        self.assertEqual(anchors["areas"]["cancellation"]["sidecar"]["ready_count"], 22)
        self.assertEqual(anchors["areas"]["cancellation"]["sidecar"]["pending_count"], 0)
        self.assertEqual(anchors["areas"]["cancellation"]["sidecar"]["proof_status"], "unproved")
        self.assertEqual(anchors["areas"]["cleanup"]["additional_sidecars"][0]["ready_count"], 7)
        self.assertEqual(anchors["areas"]["cleanup"]["additional_sidecars"][0]["pending_count"], 0)
        self.assertEqual(anchors["areas"]["cleanup"]["additional_sidecars"][0]["proof_status"], "unproved")
        self.assertIs(anchors["progress"]["discharged_by_safety"], False)

        registry = BOUNDARY_POLICY.load_registry()
        good_report = BOUNDARY_POLICY.build_compliant_template(registry, prefer_conditional=True)
        cb_entry = next(b for b in good_report["boundaries"] if b["id"] == "environment/arbitrary-user-callbacks-and-functors")
        good_report["targets"] = [
            {
                "target": "seastar::abort_source::subscribe",
                "file": "include/seastar/core/abort_source.hh",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": copy.deepcopy(cb_entry["assumptions"]),
                "progress": {"outcome": "unproved", "discharged_by_safety": False, "premises": ["caller_callback_termination_contract"]},
            }
        ]
        checked = BOUNDARY_POLICY.evaluate_report(registry, good_report, fail_closed=True)
        self.assertEqual(checked["status"], "passed")

        # Negative control 1: promoting abort_source::subscribe to unconditional 'proved' fails closed.
        bad_proved = copy.deepcopy(good_report)
        bad_proved["targets"][0]["verdict"] = "proved"
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(registry, bad_proved, fail_closed=True)

        # Negative control 2: dropping #217 callback assumptions fails closed.
        bad_dropped = copy.deepcopy(good_report)
        bad_dropped["targets"][0]["assumptions"] = []
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(registry, bad_dropped, fail_closed=True)

        # Negative control 3: conflating safety with progress fails closed.
        bad_progress = copy.deepcopy(good_report)
        bad_progress["targets"][0]["progress"]["discharged_by_safety"] = True
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(registry, bad_progress, fail_closed=True)

        # Negative control 4: promoting backtrace.cc (#219), spinlock.hh (#219), or alloc_failure_injector.hh (#218) to proved fails closed.
        for src_file, target_name in (
            ("src/util/backtrace.cc", "seastar::current_backtrace"),
            ("include/seastar/util/spinlock.hh", "seastar::util::spinlock::lock"),
            ("include/seastar/util/alloc_failure_injector.hh", "seastar::memory::local_failure_injector"),
        ):
            bad_ffi = copy.deepcopy(good_report)
            bad_ffi["targets"] = [
                {
                    "target": target_name,
                    "file": src_file,
                    "annotation_status": "ready",
                    "verdict": "proved",
                    "assumptions": [],
                    "progress": {"outcome": "unproved", "discharged_by_safety": False},
                }
            ]
            with self.subTest(src_file=src_file), self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                BOUNDARY_POLICY.evaluate_report(registry, bad_ffi, fail_closed=True)


class AbortSourceVerificationTests(unittest.TestCase):
    """Positive proofs and negative controls for abort_source and abort_source::subscription."""

    def test_subscription_unlink_on_destruction_and_move_transfer(self):
        src = _CheckedAbortSource()
        fired = []
        s1 = src.subscribe(lambda ex: fired.append(("s1", ex)))
        self.assertTrue(s1.is_linked())
        s1.destroy()
        self.assertFalse(s1.is_linked())
        src.request_abort("cancelled")
        self.assertEqual(fired, [])
        self.assertTrue(src.abort_requested())

        # Move construction and move assignment transfer the intrusive node and mark source aborted/unlinked.
        src2 = _CheckedAbortSource()
        s2 = src2.subscribe(lambda ex: fired.append(("s2", ex)))
        moved = _CheckedIntrusiveSubscription()
        moved.move_construct_from(s2)
        self.assertFalse(s2.is_linked())
        self.assertTrue(s2.aborted)
        self.assertTrue(moved.is_linked())
        self.assertFalse(moved.aborted)

        assigned = _CheckedIntrusiveSubscription()
        assigned.move_assign_from(moved)
        self.assertFalse(moved.is_linked())
        self.assertTrue(moved.aborted)
        self.assertTrue(assigned.is_linked())

        # Self-assignment is a safe no-op.
        assigned.move_assign_from(assigned)
        self.assertTrue(assigned.is_linked())

        src2.request_abort("move_abort")
        self.assertEqual(fired, [("s2", "move_abort")])
        self.assertFalse(assigned.is_linked())
        self.assertTrue(assigned.aborted)

    def test_idempotent_request_abort_and_reentrant_self_and_sibling_destruction(self):
        src = _CheckedAbortSource()
        events = []
        holder = {}

        def self_destroying_cb(ex):
            events.append(("self", ex))
            # Reentrant callback destroys its own subscription AND sibling subscription AND attempts re-abort.
            holder["s1"].destroy()
            holder["s2"].destroy()
            src.request_abort("reentrant_second")
            # Subscribing during callback sees abort already recorded and returns unlinked subscription.
            late = src.subscribe(lambda _: events.append(("late", None)))
            self.assertFalse(late.is_linked())

        holder["s1"] = src.subscribe(self_destroying_cb)
        holder["s2"] = src.subscribe(lambda ex: events.append(("sibling_should_not_run", ex)))

        src.request_abort("primary_abort")
        # Second call is idempotent no-op.
        src.request_abort("second_abort")
        self.assertEqual(events, [("self", "primary_abort")])
        self.assertTrue(src.abort_requested())
        with self.assertRaisesRegex(RuntimeError, "primary_abort"):
            src.check()

    def test_negative_dangling_subscription_unlink_fails_closed(self):
        src = _CheckedAbortSource()
        sub = src.subscribe(lambda _: None)
        # Destroy without unlinking leaves dangling pointer in intrusive list.
        sub.destroy(broken_skip_unlink=True)
        with self.assertRaisesRegex(ContractViolationError, "dangling destroyed subscription"):
            src.request_abort()

    def test_negative_reabort_double_invocation_and_missing_217_fail_closed(self):
        # 1. Re-aborting non-idempotently fails closed.
        src = _CheckedAbortSource()
        src.request_abort("first")
        with self.assertRaisesRegex(ContractViolationError, "idempotency violated"):
            src.request_abort("second", broken_non_idempotent=True)

        # 2. Setting _aborted AFTER callback instead of BEFORE fails closed on recursive on_abort / self-destroy.
        src2 = _CheckedAbortSource()
        holder = {}
        holder["sub"] = src2.subscribe(lambda ex: holder["sub"].on_abort(ex, broken_flag_after_callback=True))
        with self.assertRaisesRegex(ContractViolationError, "at-most-once violation"):
            src2.request_abort("boom", broken_flag_after_callback=True)

        # 3. Linking a subscription after abort_requested() fails closed.
        with self.assertRaisesRegex(ContractViolationError, "abort_requested"):
            src.subscribe(lambda _: None, broken_link_after_abort=True)

        # 4. Broken move leaving source linked/unaborted fails closed.
        src3 = _CheckedAbortSource()
        s3 = src3.subscribe(lambda _: None)
        dest = _CheckedIntrusiveSubscription()
        with self.assertRaisesRegex(ContractViolationError, "broken move"):
            dest.move_construct_from(s3, broken_keep_source_linked=True)

        # 5. Subscribing without explicit #217 callback contract fails closed.
        with self.assertRaisesRegex(ContractViolationError, "#217"):
            src3.subscribe(lambda _: None, callback_contract_217=False)


class DeferVerificationTests(unittest.TestCase):
    """Positive proofs and negative controls for util/defer.hh."""

    def test_defer_single_execution_cancel_move_and_exception_unwind(self):
        # 1. Normal scope exit runs once.
        count = [0]
        d = _CheckedDeferredAction(lambda: count.__setitem__(0, count[0] + 1))
        d.destroy()
        self.assertEqual(count[0], 1)

        # 2. cancel() suppresses execution completely.
        count_cancel = [0]
        dc = _CheckedDeferredAction(lambda: count_cancel.__setitem__(0, count_cancel[0] + 1))
        dc.cancel()
        dc.destroy()
        self.assertEqual(count_cancel[0], 0)

        # 3. Move transfers single-execution ownership and suppresses moved-from source.
        count_move = [0]
        src = _CheckedDeferredAction(lambda: count_move.__setitem__(0, count_move[0] + 1))
        dst = src.move_to()
        src.destroy()
        self.assertEqual(count_move[0], 0)
        dst.destroy()
        self.assertEqual(count_move[0], 1)

        # 4. Exception unwind runs active cleanup exactly once.
        unwound = [0]
        du = _CheckedDeferredAction(lambda: unwound.__setitem__(0, unwound[0] + 1))
        with self.assertRaisesRegex(ValueError, "boom"):
            try:
                raise ValueError("boom")
            finally:
                du.destroy()
        self.assertEqual(unwound[0], 1)

    def test_negative_defer_double_execution_dropped_unwind_and_missed_cancel_fail_closed(self):
        # 1. Broken move leaving source active causes double execution -> fails closed with ContractViolationError!
        runs = [0]
        src = _CheckedDeferredAction(lambda: runs.__setitem__(0, runs[0] + 1))
        dst = src.move_to(broken_leave_source_active=True)
        src.destroy()
        with self.assertRaisesRegex(ContractViolationError, "executed more than once"):
            dst.destroy()

        # 2. Dropped unwind execution fails closed with ContractViolationError!
        unwound = [0]
        du = _CheckedDeferredAction(lambda: unwound.__setitem__(0, unwound[0] + 1))
        with self.assertRaisesRegex(ContractViolationError, "dropped execution"):
            try:
                raise ValueError("unwind_err")
            except ValueError:
                du.destroy(broken_drop_action=True)

        # 3. Executing after cancel() (missed cancel) fails closed with ContractViolationError!
        cancelled_runs = [0]
        dc = _CheckedDeferredAction(lambda: cancelled_runs.__setitem__(0, cancelled_runs[0] + 1))
        dc.cancel()
        with self.assertRaisesRegex(ContractViolationError, "cancelled deferred_action executed"):
            dc.destroy(broken_ignore_cancel=True)

        # 4. Missing #217 callback contract fails closed.
        with self.assertRaisesRegex(ContractViolationError, "#217"):
            _CheckedDeferredAction(lambda: None, callback_contract_217=False)


class UtilPrimitivesVerificationTests(unittest.TestCase):
    """Positive proofs and negative controls for optimized_optional, noncopyable_function, bool_class, bitsets, alloc_failure_injector."""

    def test_optimized_optional_positive_and_negative_unengaged_access(self):
        empty = _CheckedOptimizedOptional()
        self.assertFalse(bool(empty))
        with self.assertRaisesRegex(ContractViolationError, "unengaged"):
            empty.deref()

        engaged = _CheckedOptimizedOptional("payload")
        self.assertTrue(bool(engaged))
        self.assertEqual(engaged.deref(), "payload")
        engaged.reset()
        self.assertFalse(bool(engaged))
        with self.assertRaisesRegex(ContractViolationError, "unengaged"):
            engaged.deref()

    def test_noncopyable_function_positive_move_and_negative_empty_invoke(self):
        empty = _CheckedNoncopyableFunction()
        self.assertFalse(bool(empty))
        with self.assertRaisesRegex(ContractViolationError, "empty noncopyable_function"):
            empty()

        fn = _CheckedNoncopyableFunction(lambda x: x + 1)
        self.assertTrue(bool(fn))
        self.assertEqual(fn(41), 42)
        moved = fn.move_to()
        self.assertFalse(bool(fn))
        self.assertTrue(bool(moved))
        self.assertEqual(moved(9), 10)
        # Negative control: invoking moved-from function fails closed!
        with self.assertRaisesRegex(ContractViolationError, "empty noncopyable_function"):
            fn(1)

        # Negative control: constructing without #217 callback contract fails closed.
        with self.assertRaisesRegex(ContractViolationError, "#217"):
            _CheckedNoncopyableFunction(lambda: None, callback_contract_217=False)

    def test_bool_class_value_preservation_and_negative_cross_tag(self):
        a_yes = _CheckedBoolClass("follow_symlink_tag", True)
        a_no = _CheckedBoolClass("follow_symlink_tag", False)
        b_yes = _CheckedBoolClass("other_tag", True)
        self.assertTrue(bool(a_yes))
        self.assertFalse(bool(a_no))
        self.assertTrue(bool(a_yes.logical_or(a_no)))
        self.assertFalse(bool(a_yes.logical_and(a_no)))
        self.assertTrue(bool(a_no.logical_not()))
        self.assertTrue(a_yes.equals(_CheckedBoolClass("follow_symlink_tag", True)))
        with self.assertRaisesRegex(ContractViolationError, "tag mismatch"):
            a_yes.equals(b_yes)

    def test_bitsets_bounds_positive_and_negative_out_of_range(self):
        self.assertEqual(_checked_clz(1, bits=64, signed=False), 63)
        self.assertEqual(_checked_ctz(8, bits=64, signed=False), 3)
        self.assertEqual(_checked_get_first_set(0b10100), 2)
        self.assertEqual(_checked_get_last_set(0b10100), 4)

        it = _CheckedBitsetIterator(0b10100, width=8, offset=0)
        seen = []
        while not it.is_end():
            seen.append(it.deref())
            it.inc()
        self.assertEqual(seen, [2, 4])

        # Negative controls: zero input, negative signed input, empty bitset, out-of-range offset, end dereference.
        for fn, args in (
            (_checked_clz, (0,)),
            (_checked_ctz, (0,)),
            (_checked_clz, (-1,)),
            (_checked_get_first_set, (0,)),
            (_checked_get_last_set, (0,)),
        ):
            with self.subTest(fn=fn.__name__, args=args), self.assertRaises(ContractViolationError):
                fn(*args)
        with self.assertRaisesRegex(ContractViolationError, "offset out of range"):
            _CheckedBitsetIterator(0b1, width=8, offset=9)
        with self.assertRaisesRegex(ContractViolationError, "offset out of range"):
            _CheckedBitsetIterator(0b1, width=8, offset=-1)
        with self.assertRaisesRegex(ContractViolationError, "dereference out of range"):
            it.deref()

    def test_alloc_failure_injector_positive_and_negative_controls(self):
        inj = _CheckedAllocFailureInjector()
        inj.fail_after(2)
        inj.on_alloc_point()  # 0 -> 1
        inj.on_alloc_point()  # 1 -> 2
        self.assertEqual(inj._alloc_count, 2)
        self.assertFalse(inj._failed)

        # Critical alloc section suppresses both failure and counter increment.
        inj.enter_critical()
        inj.on_alloc_point()
        self.assertEqual(inj._alloc_count, 2)
        self.assertFalse(inj._failed)
        inj.leave_critical()

        # Next alloc point triggers failure and resets _fail_at to UINT64_MAX.
        with self.assertRaises(MemoryError):
            inj.on_alloc_point()
        self.assertTrue(inj._failed)
        self.assertEqual(inj._fail_at, inj.UINT64_MAX)

        # run_with_callback restores default callback even when to_run throws.
        custom_hits = []
        with self.assertRaisesRegex(RuntimeError, "inner_err"):
            def _boom():
                raise RuntimeError("inner_err")
            inj.run_with_callback(lambda: custom_hits.append(1), _boom)
        self.assertIs(inj._on_alloc_failure, inj._default_fail)

        # Negative control 1: ignoring critical alloc section fails closed.
        inj.enter_critical()
        with self.assertRaisesRegex(ContractViolationError, "critical_alloc_section violated"):
            inj.on_alloc_point(broken_ignore_critical=True)
        inj.leave_critical()

        # Negative control 2: counter overflow precondition fails closed.
        with self.assertRaisesRegex(ContractViolationError, "overflow"):
            inj.fail_after(inj.UINT64_MAX)

        # Negative control 3: broken run_with_callback leaking custom callback on throw fails closed with ContractViolationError.
        custom_cb = lambda: custom_hits.append(2)
        with self.assertRaisesRegex(ContractViolationError, "failed to restore previous callback"):
            inj.run_with_callback(
                custom_cb,
                lambda: (_ for _ in ()).throw(RuntimeError("leak")),
                broken_no_restore_on_throw=True,
            )


@unittest.skipUnless(HAS_LIFETIME_191, "requires cpp-contracts #191 lifetime IR modules")
class LifetimeIR191IntegrationTests(unittest.TestCase):
    """Real #191 lifetime IR execution, unwinding, and #217 dispatch checks for abort_source/defer/noncopyable_function."""

    def _build_ir(self, fn_id, body_stmts, *, noexcept=False):
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
        loc = {"file": "include/seastar/core/abort_source.hh", "line": 90, "column": 1, "offset": 3309}
        src = {
            "begin": loc,
            "end": {"file": "include/seastar/core/abort_source.hh", "line": 90, "column": 40, "offset": 3348},
        }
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
            if "body" in node and isinstance(node["body"], dict):
                node["body"] = stamp(node["body"])
            if "handlers" in node:
                node["handlers"] = [stamp(h) for h in node["handlers"]]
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
            "observing_contexts": ["include/seastar/core/abort_source.hh#0000000000000000"],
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

    def test_191_intrusive_auto_unlink_move_and_negative_dangling_hook(self):
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
        # Positive: abort_source::subscription auto-unlink hook lifecycle (init -> link -> move -> unlink -> destroy).
        report, _ = self._build_ir(
            "seastar::abort_source::subscription_move_unlink",
            [
                {"op": "intrusive-list-init", "list": "subs"},
                {"op": "intrusive-hook-init", "hook": "s1", "link_mode": "auto-unlink"},
                {"op": "intrusive-link", "list": "subs", "hook": "s1", "requires": ["list-alive", "hook-alive", "hook-unlinked"]},
                {"op": "intrusive-hook-init", "hook": "s2", "link_mode": "auto-unlink"},
                {"op": "intrusive-hook-move", "dst": "s2", "src": "s1", "requires": ["src-alive", "dst-alive", "dst-unlinked"]},
                {"op": "intrusive-hook-destroy", "hook": "s1", "link_mode": "auto-unlink", "requires": ["hook-alive", "owner-list-alive-if-linked"]},
                {"op": "intrusive-unlink", "list": "subs", "hook": "s2", "requires": ["list-alive", "hook-alive", "hook-linked-to-list"]},
                {"op": "intrusive-hook-destroy", "hook": "s2", "link_mode": "auto-unlink", "requires": ["hook-alive", "owner-list-alive-if-linked"]},
                {"op": "intrusive-list-destroy", "list": "subs", "requires": ["list-alive", "list-empty"]},
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 1}},
            ],
        )
        validate_lifetime_ir(report)
        res = lifetime_execute(report, "c++23-dev", "seastar::abort_source::subscription_move_unlink", [])
        self.assertEqual(res["outcome"], {"kind": "normal", "value": 1})

        # Negative control: destroying a safe-link hook while still linked MUST fail closed!
        bad_report, _ = self._build_ir(
            "seastar::abort_source::dangling_safe_link",
            [
                {"op": "intrusive-list-init", "list": "subs"},
                {"op": "intrusive-hook-init", "hook": "s1", "link_mode": "safe-link"},
                {"op": "intrusive-link", "list": "subs", "hook": "s1", "requires": ["list-alive", "hook-alive", "hook-unlinked"]},
                {"op": "intrusive-hook-destroy", "hook": "s1", "link_mode": "safe-link", "requires": ["hook-alive", "hook-unlinked"]},
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}},
            ],
        )
        validate_lifetime_ir(bad_report)
        bad_res = lifetime_execute(bad_report, "c++23-dev", "seastar::abort_source::dangling_safe_link", [])
        self.assertEqual(bad_res["outcome"]["kind"], "invariant-failure")

    def test_191_unwinding_noexcept_boundary_and_dispatch_217_contract(self):
        u32 = {"kind": "integer", "bits": 32, "signed": False, "cpp": "unsigned int"}
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
        # Unwinding negative control: uncaught throw inside noexcept deferred_action violates no_terminate!
        _, fn = self._build_ir(
            "seastar::deferred_action::noexcept_violation",
            [
                {
                    "op": "evaluate",
                    "expression": {
                        "op": "throw",
                        "type": {"kind": "void"},
                        "value": {"op": "literal", "type": u32, "value": 7},
                        "exception_type": u32,
                        "outcomes": ["exception", "terminate-on-exception-storage-failure"],
                        "lifetime": {"begin": "after-payload-evaluation", "end": "after-last-handler", "representation": "scalar-payload"},
                    },
                },
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}},
            ],
            noexcept=True,
        )
        graph = lifetime_unwinding.extract_unwinding_graph(fn)
        self.assertTrue(any(e["kind"] == "noexcept-terminate" for e in graph["edges"]))
        check = lifetime_unwinding.check_unwinding_obligations(fn, graph=graph, contract={"no_terminate": True})
        self.assertEqual(check["status"], "violated")

        # #217 callback dispatch contract validation for abort_source::subscription::on_abort
        cb_src = {
            "begin": {"file": "include/seastar/core/abort_source.hh", "line": 90, "column": 14, "offset": 3309},
            "end": {"file": "include/seastar/core/abort_source.hh", "line": 90, "column": 40, "offset": 3335},
        }
        cb_contract = lifetime_dispatch.build_callback_contract(
            target_id="clang:d9af9b536989c5b6a27b2aa7af1d45e2640a0affe8e09ed7f0fdcfb660e29421",
            target_usr="c:@N@seastar@S@abort_source@S@subscription@F@on_abort",
            source=cb_src,
            noexcept=True,
            reentrancy="bounded-reentrant",
            frame_aliasing="may-alias-caller-frame",
            termination="caller-assumed-terminating",
        )
        validated = lifetime_dispatch.validate_dispatch_contract(cb_contract)
        self.assertEqual(validated["kind"], "type-erased-callback-contract")
        # Negative control: invalid reentrancy mode fails closed.
        with self.assertRaises(LifetimeIRError):
            lifetime_dispatch.validate_dispatch_contract({**cb_contract, "reentrancy": "unchecked-arbitrary"})


if __name__ == "__main__":
    unittest.main()
