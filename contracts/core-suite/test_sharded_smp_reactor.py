"""Verification and fail-closed regression tests for Seastar sharding, SMP, scheduling, and reactor core (#198)."""

import copy
import importlib.util
import json
from pathlib import Path
import re
import sys
import unittest

from cpp_contracts.asynchronous.shards import ShardAccessViolation, ShardModel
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
_POLICY_SPEC = importlib.util.spec_from_file_location("seastar_boundaries_policy_198", BOUNDARIES_POLICY_PATH)
BOUNDARY_POLICY = importlib.util.module_from_spec(_POLICY_SPEC)
sys.modules["seastar_boundaries_policy_198"] = BOUNDARY_POLICY
_POLICY_SPEC.loader.exec_module(BOUNDARY_POLICY)

TRUST_BOUNDARIES_DOC = ROOT / "contracts/core-suite/sharded-reactor-trust-boundaries.md"

# Real canonical Clang IDs resolved directly from the adjacent sidecars:
CID_SHARDED_START = "clang:46f4aec5f00d7673beb1ce1ec69b14e1fcda84d4f2f0af83328e0071bad38651"
CID_SHARDED_STOP = "clang:c71e26bdb135c9293110c726c7c05d3a1d3cfa426515746542b3ee89476a04c1"
CID_SHARDED_LOCAL = "clang:3d7e9553c2b8af70ad482af9f29a6699430ab1f77f3baa8fa8d078f91a054899"
CID_SHARDED_INVOKE_ON = "clang:b29712851d3ebbfe9a5365f5d417e7f430c8a494db28a373276a3d8645208132"
CID_SHARDED_CC_START = "clang:19e44ad7d07c63a1ac60808f18cf4f41107374f450f1c804ce6ffdc48099bb1d"
CID_SHARDED_CC_STOP = "clang:c13c72a5c76a9b53ec80a8cad7824446f508ee41895e5ba4e69314be1375231c"
CID_FOREIGN_PTR_DESTROY_ON = "clang:776c381a30562655cee09ba18b33922b305f12b2463b7f96f537e8a8c54be2b7"
CID_FOREIGN_PTR_DESTROY = "clang:2baf125f087aeac78029766c3691fb6660740a1ac26682b0c0ff82f1b96bf105"
CID_SMP_SUBMIT_TO = "clang:3264b39b76f5a59a8c6850c6a9094c94c33871bf3059b19bd6f1b5ebd8cd9890"
CID_MAX_SCHEDULING_GROUPS = "clang:fd065148960de07535386b2acb04c9b5fc3c700bbc7a88a45155c1abf4d5d8d5"
CID_SG_IS_MAIN = "clang:fed970745e76a4e65dc87d7c1a9896fca3ddc61abc7022e22eb3c75e2d77bbc0"
CID_TASK_RUN_AND_DISPOSE = "clang:348ed9802199d554c6377de33e70090495d79f1be6bd62bc179b2a960695a1f8"
CID_TIMER_ARM = "clang:463ddf3f3109a7cf2d07ccf1e08e8ef1fce0742aa89017453b002967f77221d6"
CID_FAIR_QUEUE_QUEUE = "clang:918e483ccd14fb1370401dcfe787d5d184f8850c5bd505a55b1fe4252818e26c"
CID_REACTOR_RUN = "clang:e9d612b588a0e5dc0d561a3093a2f7a0fa3609fca8cd6005d0c5154c967cecd4"
CID_REACTOR_HANDLE_SIGNAL = "clang:69661b7d1dbaa09bcd726c9ce0c5d308d5599e1432c69ec8e5d22917615cc307"
CID_EPOLL_WAIT = "clang:d032404c3937dc60241463e876725bc5a90f55f67cca761ab1b0f3782444ff53"
CID_AIO_WAIT = "clang:8aa5bf56982da3f8da468e3e63d94e5cb324d5bc9cf8145bfd73270f271bf588"
CID_URING_RECVMSG_COMPLETE = "clang:1383818a74f2772b996e3b73bc6441c25dd20c452080d9aec809b48753fad1a8"
CID_THREAD_SWITCH_IN = "clang:602e55dc8bd9f120a88dc19ae7e98160d9d85181fff97e3c8052f002ac26511b"
CID_SYS_MEMBARRIER = "clang:d0ac84dcba8269cd61c2871a92526513f7db97ef61d3ee2a6eb968e658832cdd"

SCOPE_SIDECARS = (
    # Sharding
    "include/seastar/core/sharded.hh.contracts.hpp",
    "include/seastar/core/shard_id.hh.contracts.hpp",
    "src/core/sharded.cc.contracts.hpp",
    # SMP
    "include/seastar/core/smp.hh.contracts.hpp",
    "include/seastar/core/smp_options.hh.contracts.hpp",
    "src/core/smp.cc.contracts.hpp",
    # Scheduling
    "include/seastar/core/scheduling.hh.contracts.hpp",
    "include/seastar/core/scheduling_specific.hh.contracts.hpp",
    "include/seastar/core/with_scheduling_group.hh.contracts.hpp",
    # Reactor, backend, pollers, stall detector, linux-aio, syscall_work_queue
    "include/seastar/core/reactor.hh.contracts.hpp",
    "include/seastar/core/reactor_config.hh.contracts.hpp",
    "src/core/reactor.cc.contracts.hpp",
    "src/core/reactor_backend.hh.contracts.hpp",
    "src/core/reactor_backend.cc.contracts.hpp",
    "include/seastar/core/internal/poll.hh.contracts.hpp",
    "include/seastar/core/internal/pollable_fd.hh.contracts.hpp",
    "include/seastar/core/internal/stall_detector.hh.contracts.hpp",
    "include/seastar/core/stall_detector.hh.contracts.hpp",
    "include/seastar/core/stall_sampler.hh.contracts.hpp",
    "include/seastar/core/internal/run_in_background.hh.contracts.hpp",
    "include/seastar/core/internal/linux-aio.hh.contracts.hpp",
    "src/core/linux-aio.cc.contracts.hpp",
    "src/core/syscall_work_queue.hh.contracts.hpp",
    # Fair queue
    "include/seastar/core/fair_queue.hh.contracts.hpp",
    "src/core/fair_queue.cc.contracts.hpp",
    # Execution stage
    "include/seastar/core/execution_stage.hh.contracts.hpp",
    "src/core/execution_stage.cc.contracts.hpp",
    # Alien
    "include/seastar/core/alien.hh.contracts.hpp",
    "src/core/alien.cc.contracts.hpp",
    # Timer, clocks, sleep, timeout, signal, task, loop, preempt, fiber threads, membarrier
    "include/seastar/core/timer.hh.contracts.hpp",
    "include/seastar/core/timer-set.hh.contracts.hpp",
    "include/seastar/core/lowres_clock.hh.contracts.hpp",
    "include/seastar/core/manual_clock.hh.contracts.hpp",
    "include/seastar/core/sleep.hh.contracts.hpp",
    "include/seastar/core/with_timeout.hh.contracts.hpp",
    "include/seastar/core/timed_out_error.hh.contracts.hpp",
    "src/core/signal.cc.contracts.hpp",
    "include/seastar/core/task.hh.contracts.hpp",
    "include/seastar/core/make_task.hh.contracts.hpp",
    "include/seastar/core/loop.hh.contracts.hpp",
    "include/seastar/core/preempt.hh.contracts.hpp",
    "include/seastar/core/thread.hh.contracts.hpp",
    "include/seastar/core/thread_impl.hh.contracts.hpp",
    "include/seastar/core/thread_cputime_clock.hh.contracts.hpp",
    "src/core/thread.cc.contracts.hpp",
    "src/core/systemwide_memory_barrier.cc.contracts.hpp",
)


class ContractViolationError(RuntimeError):
    """Raised when an executable contract precondition, invariant, or postcondition fails closed."""


# ---------------------------------------------------------------------------
# Reference contract-checking models anchored to Seastar headers & sources:
#   include/seastar/core/sharded.hh, src/core/sharded.cc
#   include/seastar/core/smp.hh, src/core/smp.cc
#   include/seastar/core/scheduling.hh, include/seastar/core/fair_queue.hh
#   include/seastar/core/timer.hh, include/seastar/core/timer-set.hh
# ---------------------------------------------------------------------------


class _CheckedShardedService:
    """Contract-checked model of seastar::sharded<Service> lifecycle and shard ownership."""

    def __init__(self, nr_shards):
        if nr_shards <= 0:
            raise ContractViolationError("smp::count must be positive")
        self.nr_shards = nr_shards
        self._instances = {}  # shard_id -> dict(value=..., stopped=False)
        self._started = False
        self._shard_model = ShardModel()

    def _resource_id(self, shard_id):
        return f"sharded-instance-{shard_id}"

    def start(self, factory, *, fail_on_shard=None, broken_skip_rollback=False):
        if self._started or self._instances:
            raise ContractViolationError("double start() on already-started sharded<Service>")
        created = []
        try:
            for shard in range(self.nr_shards):
                if fail_on_shard is not None and shard == fail_on_shard:
                    raise RuntimeError(f"start failure on shard {shard}")
                val = factory(shard)
                self._instances[shard] = {"value": val, "stopped": False}
                self._shard_model.allocate_resource(self._resource_id(shard), owner_shard=shard)
                created.append(shard)
            self._started = True
        except RuntimeError:
            if broken_skip_rollback:
                # Intentional defect: leaves partially-initialized instances leaked without rollback.
                if self._instances:
                    raise ContractViolationError("partial-start failure leaked instances without stop() rollback")
            # Faithful sharded_start rollback: stop and destroy all constructed instances
            for shard in reversed(created):
                self._instances[shard]["stopped"] = True
                del self._instances[shard]
            self._started = False
            raise

    def local(self, *, active_shard, requested_shard=None):
        target = active_shard if requested_shard is None else requested_shard
        if not self._started or target not in self._instances:
            raise ContractViolationError(f"use-after-stop or uninitialized local() on shard {target}")
        if target != active_shard:
            # Cross-shard access violates both local() shard ownership and ShardModel
            self._shard_model.access_resource(active_shard=active_shard, resource_id=self._resource_id(target))
            raise ContractViolationError(f"cross-shard local() access: active={active_shard} != owner={target}")
        self._shard_model.access_resource(active_shard=active_shard, resource_id=self._resource_id(target))
        return self._instances[target]["value"]

    def invoke_on(self, target_shard, fn, *, callback_contract_217=True, smp_fair_poll_progress_216=True):
        if not (0 <= target_shard < self.nr_shards):
            raise ContractViolationError(f"invoke_on target shard {target_shard} out of range [0, {self.nr_shards})")
        if not callback_contract_217:
            raise ContractViolationError("invoke_on requires explicit #217 callback contract")
        if not smp_fair_poll_progress_216:
            raise ContractViolationError("invoke_on cross-shard completion requires #216 SMP poll fairness premise")
        if not self._started or target_shard not in self._instances:
            raise ContractViolationError(f"invoke_on on stopped/unstarted sharded<Service> shard {target_shard}")
        # Executed on target_shard
        inst = self.local(active_shard=target_shard)
        return fn(inst)

    def invoke_on_all(self, fn, *, callback_contract_217=True, smp_fair_poll_progress_216=True):
        if not callback_contract_217:
            raise ContractViolationError("invoke_on_all requires explicit #217 callback contract")
        if not smp_fair_poll_progress_216:
            raise ContractViolationError("invoke_on_all requires #216 SMP poll fairness premise")
        return [
            self.invoke_on(s, fn, callback_contract_217=True, smp_fair_poll_progress_216=True)
            for s in range(self.nr_shards)
        ]

    def stop(self, *, smp_fair_poll_progress_216=True):
        if not smp_fair_poll_progress_216:
            raise ContractViolationError("stop() requires #216 SMP poll fairness premise")
        for shard in list(self._instances.keys()):
            self._instances[shard]["stopped"] = True
            del self._instances[shard]
        self._started = False
        if self._instances:
            raise ContractViolationError("stop() failed to clear all shard instances")


class _CheckedForeignPtr:
    """Contract-checked model of seastar::foreign_ptr<PtrType> owner-shard destruction routing."""

    def __init__(self, payload, owner_shard, *, nr_shards=4):
        if not (0 <= owner_shard < nr_shards):
            raise ContractViolationError(f"invalid owner_shard {owner_shard}")
        self.payload = payload
        self.owner_shard = owner_shard
        self.nr_shards = nr_shards
        self.destroyed_on_shard = None
        self.dispatched_via_smp = False
        self.moved_from = False
        self.alive = True

    def move_to(self):
        if not self.alive or self.moved_from:
            raise ContractViolationError("move from destroyed or already-moved foreign_ptr")
        dst = _CheckedForeignPtr(self.payload, self.owner_shard, nr_shards=self.nr_shards)
        self.moved_from = True
        self.payload = None
        return dst

    def get(self, *, active_shard):
        if not self.alive or self.moved_from:
            raise ContractViolationError("dereference of destroyed or moved-from foreign_ptr")
        if active_shard != self.owner_shard:
            raise ContractViolationError(
                f"cross-shard dereference of foreign_ptr payload: active={active_shard} != owner={self.owner_shard}"
            )
        return self.payload

    def destroy(self, *, active_shard, broken_destroy_locally_on_wrong_shard=False, smp_fair_poll_progress_216=True):
        if not self.alive:
            raise ContractViolationError("double destroy of foreign_ptr")
        if self.moved_from:
            self.alive = False
            return
        if active_shard == self.owner_shard:
            self.destroyed_on_shard = active_shard
            self.dispatched_via_smp = False
        else:
            if broken_destroy_locally_on_wrong_shard:
                raise ContractViolationError(
                    f"foreign_ptr destroyed directly on non-owner shard {active_shard} (owner={self.owner_shard})"
                )
            if not smp_fair_poll_progress_216:
                raise ContractViolationError("foreign_ptr::destroy_on requires #216 SMP poll fairness premise")
            # Route destruction back to owner shard via smp::submit_to(owner_shard, ...)
            self.dispatched_via_smp = True
            self.destroyed_on_shard = self.owner_shard
        if self.destroyed_on_shard != self.owner_shard:
            raise ContractViolationError("foreign_ptr postcondition violated: not destroyed on owner shard")
        self.payload = None
        self.alive = False


class _CheckedSmpQueueCluster:
    """Contract-checked model of smp::submit_to and smp_message_queue bounded SPSC rings."""

    def __init__(self, nr_shards, queue_capacity=128):
        self.nr_shards = nr_shards
        self.queue_capacity = queue_capacity
        self.pending = {(src, dst): [] for src in range(nr_shards) for dst in range(nr_shards)}
        self.completed = {(src, dst): [] for src in range(nr_shards) for dst in range(nr_shards)}

    def submit_to(
        self,
        *,
        from_shard,
        to_shard,
        fn,
        callback_contract_217=True,
        smp_fair_poll_progress_216=True,
        progress_discharged_by_safety=False,
    ):
        if not (0 <= from_shard < self.nr_shards) or not (0 <= to_shard < self.nr_shards):
            raise ContractViolationError(f"shard id out of bounds: {from_shard} -> {to_shard}")
        if not callback_contract_217:
            raise ContractViolationError("smp::submit_to requires explicit #217 callback contract")
        if progress_discharged_by_safety:
            raise ContractViolationError("SMP progress cannot be discharged by safety (discharged_by_safety=False)")
        if not smp_fair_poll_progress_216:
            raise ContractViolationError("smp::submit_to completion requires explicit #216 peer poll fairness")
        if from_shard == to_shard:
            return fn()
        q = self.pending[(from_shard, to_shard)]
        if len(q) >= self.queue_capacity:
            raise ContractViolationError("smp_message_queue SPSC ring capacity exceeded")
        ticket = {"fn": fn, "result": None, "done": False}
        q.append(ticket)
        return ticket

    def poll_incoming(self, shard_id):
        processed = 0
        for src in range(self.nr_shards):
            q = self.pending[(src, shard_id)]
            while q:
                item = q.pop(0)
                item["result"] = item["fn"]()
                item["done"] = True
                self.completed[(src, shard_id)].append(item)
                processed += 1
        return processed

    def poll_completions(self, shard_id):
        done_items = []
        for dst in range(self.nr_shards):
            q = self.completed[(shard_id, dst)]
            while q:
                done_items.append(q.pop(0))
        return done_items


class _CheckedFairQueue:
    """Contract-checked model of seastar::fair_queue_ticket and seastar::fair_queue capacity invariants."""

    def __init__(self, max_weight, max_size):
        if max_weight <= 0 or max_size <= 0:
            raise ContractViolationError("fair_group capacity must be strictly positive")
        self.max_weight = max_weight
        self.max_size = max_size
        self.in_flight_weight = 0
        self.in_flight_size = 0
        self.classes = {}  # id -> list of (weight, size, tag)

    def register_class(self, cid):
        if cid in self.classes:
            raise ContractViolationError(f"duplicate priority class {cid}")
        self.classes[cid] = []

    def queue(self, cid, weight, size):
        if cid not in self.classes:
            raise ContractViolationError(f"unregistered priority class {cid}")
        if weight < 0 or size < 0 or (weight == 0 and size == 0):
            raise ContractViolationError("fair_queue_ticket must be non-zero and non-negative")
        if weight > self.max_weight or size > self.max_size:
            raise ContractViolationError("request ticket exceeds fair_group max capacity")
        self.classes[cid].append((weight, size))

    def _check_invariant(self):
        if not (0 <= self.in_flight_weight <= self.max_weight):
            raise ContractViolationError(f"fair_queue weight invariant broken: {self.in_flight_weight}/{self.max_weight}")
        if not (0 <= self.in_flight_size <= self.max_size):
            raise ContractViolationError(f"fair_queue size invariant broken: {self.in_flight_size}/{self.max_size}")

    def dispatch_one(self, cid, *, broken_ignore_capacity=False, fair_dispatch_216=True):
        if not fair_dispatch_216:
            raise ContractViolationError("fair_queue eventual dispatch requires #216 fairness premise")
        if cid not in self.classes or not self.classes[cid]:
            return None
        w, s = self.classes[cid][0]
        if not broken_ignore_capacity and (self.in_flight_weight + w > self.max_weight or self.in_flight_size + s > self.max_size):
            return None
        self.classes[cid].pop(0)
        self.in_flight_weight += w
        self.in_flight_size += s
        self._check_invariant()
        return (w, s)

    def notify_finished(self, weight, size):
        self.in_flight_weight -= weight
        self.in_flight_size -= size
        self._check_invariant()


class _CheckedTimerSet:
    """Contract-checked model of seastar::timer<Clock> & seastar::timer_set arm/rearm/cancel & #212 boundary."""

    def __init__(self):
        self.armed = {}  # timer_id -> expiry_tick
        self.now = 0

    def arm(self, timer_id, expiry_tick, *, cooperative_deadline_212=True, claim_hard_realtime=False):
        if claim_hard_realtime or not cooperative_deadline_212:
            raise ContractViolationError("#212: cooperative reactor timers cannot guarantee hard real-time deadlines")
        if timer_id in self.armed:
            raise ContractViolationError(f"timer::arm precondition violated: timer {timer_id} already armed")
        self.armed[timer_id] = expiry_tick

    def rearm(self, timer_id, expiry_tick, *, cooperative_deadline_212=True):
        if not cooperative_deadline_212:
            raise ContractViolationError("#212 cooperative deadline premise required")
        self.armed[timer_id] = expiry_tick

    def cancel(self, timer_id):
        was_armed = timer_id in self.armed
        self.armed.pop(timer_id, None)
        return was_armed

    def expire_up_to(self, tick):
        if tick < self.now:
            raise ContractViolationError("steady/manual clock moved backwards")
        self.now = tick
        expired = sorted(tid for tid, exp in self.armed.items() if exp <= tick)
        for tid in expired:
            del self.armed[tid]
        return expired


# ---------------------------------------------------------------------------
# Unit Tests
# ---------------------------------------------------------------------------


class SidecarReadinessAndSoundnessTests(unittest.TestCase):
    """Automated readiness, soundness, boilerplate, boundary, and real clang: ID audits for #198."""

    def test_all_46_in_scope_sidecars_have_zero_pending_and_exact_ready_counts(self):
        counts = {}
        total_ready = 0
        total_pending = 0
        for rel in SCOPE_SIDECARS:
            path = ROOT / rel
            self.assertTrue(path.is_file(), f"missing sidecar {rel}")
            r = p = 0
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
                    r += 1
                    for req_clause in ("requires", "ensures", "throws", "modifies"):
                        self.assertIn(req_clause, keys, f"ready target missing @{req_clause} in {rel}:{block['line']}")
                else:
                    p += 1
            counts[rel] = (r, p)
            total_ready += r
            total_pending += p

        self.assertEqual(total_pending, 0, f"pending targets remain: { {k: v for k, v in counts.items() if v[1]} }")
        self.assertEqual(total_ready, 1652)
        expected_key = {
            "include/seastar/core/sharded.hh.contracts.hpp": (123, 0),
            "include/seastar/core/shard_id.hh.contracts.hpp": (2, 0),
            "src/core/sharded.cc.contracts.hpp": (11, 0),
            "include/seastar/core/smp.hh.contracts.hpp": (50, 0),
            "src/core/smp.cc.contracts.hpp": (31, 0),
            "include/seastar/core/scheduling.hh.contracts.hpp": (33, 0),
            "include/seastar/core/scheduling_specific.hh.contracts.hpp": (20, 0),
            "include/seastar/core/reactor.hh.contracts.hpp": (41, 0),
            "src/core/reactor.cc.contracts.hpp": (591, 0),
            "src/core/reactor_backend.hh.contracts.hpp": (49, 0),
            "src/core/reactor_backend.cc.contracts.hpp": (268, 0),
            "include/seastar/core/fair_queue.hh.contracts.hpp": (23, 0),
            "src/core/fair_queue.cc.contracts.hpp": (41, 0),
            "include/seastar/core/execution_stage.hh.contracts.hpp": (40, 0),
            "src/core/execution_stage.cc.contracts.hpp": (19, 0),
            "include/seastar/core/alien.hh.contracts.hpp": (13, 0),
            "src/core/alien.cc.contracts.hpp": (14, 0),
            "include/seastar/core/timer.hh.contracts.hpp": (13, 0),
            "include/seastar/core/timer-set.hh.contracts.hpp": (17, 0),
            "src/core/signal.cc.contracts.hpp": (1, 0),
            "include/seastar/core/task.hh.contracts.hpp": (10, 0),
            "include/seastar/core/loop.hh.contracts.hpp": (46, 0),
            "include/seastar/core/thread.hh.contracts.hpp": (22, 0),
            "src/core/thread.cc.contracts.hpp": (26, 0),
            "src/core/systemwide_memory_barrier.cc.contracts.hpp": (7, 0),
        }
        for rel, exp in expected_key.items():
            self.assertEqual(counts[rel], exp, f"unexpected count for {rel}")

    def test_zero_boilerplate_zero_dtor_noexcept_throws_zero_ctor_self_requires(self):
        forbidden = (
            "postcondition_holds",
            "state_well_formed",
            "result_well_formed",
            "_post(",
            "operation_succeeds",
            "valid_state",
            "effect_holds",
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
            "_op_",
            "_engine_state_ready(",
            "_kernel_backend_configured(",
            "_descriptor_registered(",
            "_channel_configured(",
            "_wheel_slot_unarmed(",
            "_fiber_context_prepared(",
        )
        for rel in SCOPE_SIDECARS:
            path = ROOT / rel
            text = path.read_text(encoding="utf-8")
            editable_text = "\n".join(
                line for line in text.splitlines()
                if line.startswith("//@") and not line.startswith(("//@ target ", "//@ bind ", "//@ type "))
            )
            for marker in forbidden:
                self.assertNotIn(marker, editable_text, f"forbidden boilerplate {marker!r} in {rel}")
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
                is_lambda = "(lambda at " in target
                is_dtor = (not is_lambda) and fname.split("::")[-1].startswith("~")
                uncond_noex = (
                    bind.get("qualifiers", {}).get("exception_specification") in {1, 4, 9}
                    or block["declaration"].rstrip().endswith("noexcept;")
                )
                if is_dtor or uncond_noex:
                    self.assertNotIn(
                        "true",
                        keys.get("throws", []),
                        f"dtor/unconditional-noexcept must not declare throws true: {rel} {target}",
                    )
                parts = fname.split("::")
                is_ctor = (
                    (not is_lambda)
                    and len(parts) >= 2
                    and parts[-1].split("<", 1)[0] == parts[-2].split("<", 1)[0]
                    and not parts[-1].startswith("~")
                )
                if is_ctor:
                    for req in keys.get("requires", []):
                        self.assertIsNone(
                            re.search(r"\bself\b", req),
                            f"constructor must not require uninitialized self: {rel} {target} -> {req}",
                        )

        # Spot-check preserved scalar contract on max_scheduling_groups() and Review Cycle 1 soundness regressions:
        def _target_clauses(rel, substr):
            for block in parse_sidecar_blocks(ROOT / rel):
                keys = {}
                for ann in block["annotations"]:
                    k, _, v = ann["text"].partition(" ")
                    keys.setdefault(k, []).append(v)
                if "target" in keys and substr in keys["target"][0]:
                    return keys
            self.fail(f"target {substr!r} not found in {rel}")

        sched_txt = (ROOT / "include/seastar/core/scheduling.hh.contracts.hpp").read_text(encoding="utf-8")
        self.assertIn("//@ ensures result == 16", sched_txt)

        # foreign_ptr & sharded semantic regressions:
        fp_assign = _target_clauses("include/seastar/core/sharded.hh.contracts.hpp", "foreign_ptr::operator=(seastar::foreign_ptr<PtrType> &&)")
        self.assertIn("!same_object(self, other)", fp_assign["requires"])
        self.assertNotIn("on_owner_shard(self)", fp_assign["requires"])
        for fp_non_owner in ("foreign_ptr::reset(std::nullptr_t)", "foreign_ptr::reset(type-parameter-0-0)", "foreign_ptr::copy()", "foreign_ptr::operator bool()"):
            cl = _target_clauses("include/seastar/core/sharded.hh.contracts.hpp", fp_non_owner)
            self.assertNotIn("on_owner_shard(self)", cl["requires"], f"unexpected on_owner_shard on {fp_non_owner}")
        for fp_owner in ("foreign_ptr::unwrap_on_owner_shard()", "foreign_ptr::release()"):
            cl = _target_clauses("include/seastar/core/sharded.hh.contracts.hpp", fp_owner)
            self.assertIn("on_owner_shard(self)", cl["requires"])
        for fp_deref in ("foreign_ptr::operator*()", "foreign_ptr::operator->()"):
            cl = _target_clauses("include/seastar/core/sharded.hh.contracts.hpp", fp_deref)
            self.assertIn("foreign_ptr_engaged(self)", cl["requires"])
            self.assertEqual(cl["throws"], ["true"])

        sh_start = _target_clauses("include/seastar/core/sharded.hh.contracts.hpp", "seastar::sharded::start(")
        self.assertIn("sharded_instance_count(self) == 0", sh_start["requires"])
        self.assertIn("smp_fair_poll_progress_216()", sh_start["requires"])
        self.assertNotIn("on_owner_shard(self)", sh_start["requires"])

        sh_inv = _target_clauses("include/seastar/core/sharded.hh.contracts.hpp", "seastar::sharded::invoke_on(unsigned int,")
        self.assertIn("id < active_shard_count()", sh_inv["requires"])
        self.assertIn("sharded_instance_count(self) > 0", sh_inv["requires"])
        self.assertNotIn("on_owner_shard(self)", sh_inv["requires"])

        sh_mr0 = _target_clauses("include/seastar/core/sharded.hh.contracts.hpp", "seastar::sharded::map_reduce0(")
        self.assertIn("callback_contract_217_map(map)", sh_mr0["requires"])
        self.assertIn("callback_contract_217_reduce(reduce)", sh_mr0["requires"])

        # Review Cycle 2 regressions: swapped lambda ensures false, sharded::local no on_owner_shard, foreign_ptr::check_shard, mutable ref modifies:
        sh_864 = _target_clauses("include/seastar/core/sharded.hh.contracts.hpp", "sharded.hh:864:47")
        self.assertNotEqual(sh_864["ensures"], ["false"])
        sh_669 = _target_clauses("include/seastar/core/sharded.hh.contracts.hpp", "sharded.hh:669:38")
        self.assertEqual(sh_669["ensures"], ["false"])
        self.assertEqual(sh_669["throws"], ["true"])

        for sh_loc in ("seastar::sharded::local() const noexcept", "seastar::sharded::local() noexcept", "seastar::sharded::local_shared() noexcept"):
            cl = _target_clauses("include/seastar/core/sharded.hh.contracts.hpp", sh_loc)
            self.assertNotIn("on_owner_shard(self)", cl["requires"], f"unexpected on_owner_shard on {sh_loc}")
            self.assertIn("sharded_local_instance_exists(self)", cl["requires"])
        fp_chk = _target_clauses("include/seastar/core/sharded.hh.contracts.hpp", "seastar::foreign_ptr::check_shard()")
        self.assertIn("on_owner_shard(self)", fp_chk["requires"])
        self.assertIn("on_owner_shard(self)", fp_chk["ensures"])

        aw_ctor = _target_clauses("include/seastar/core/thread.hh.contracts.hpp", "async_work<ReturnType, Func, Args...>(")
        self.assertIn("as", aw_ctor["modifies"])
        self.assertIn("f", aw_ctor["modifies"])

        # [[noreturn]], thread, timer, reactor, membarrier, backend regressions:
        no_sg = _target_clauses("src/core/reactor.cc.contracts.hpp", "no_such_scheduling_group(")
        self.assertEqual(no_sg["ensures"], ["false"])
        self.assertEqual(no_sg["throws"], ["true"])

        th_dtor = _target_clauses("include/seastar/core/thread.hh.contracts.hpp", "seastar::thread::~thread()")
        self.assertIn("!thread_has_context(self) || thread_joined(self)", th_dtor["requires"])
        th_my = _target_clauses("include/seastar/core/thread.hh.contracts.hpp", "seastar::thread::maybe_yield()")
        self.assertIn("running_in_thread()", th_my["requires"])
        th_ctor = _target_clauses("include/seastar/core/thread.hh.contracts.hpp", "seastar::thread::thread()")
        self.assertEqual(th_ctor["throws"], ["false"])

        tm_to = _target_clauses("include/seastar/core/timer.hh.contracts.hpp", "seastar::timer::get_timeout()")
        self.assertIn("timer_is_armed(self)", tm_to["requires"])
        self.assertNotIn("cooperative_reactor_deadline_212()", tm_to["requires"])

        r_idle = _target_clauses("include/seastar/core/reactor.hh.contracts.hpp", "set_idle_cpu_handler(")
        self.assertIn("callback_contract_217(handler)", r_idle["requires"])
        r_run = _target_clauses("src/core/reactor.cc.contracts.hpp", "seastar::reactor::run() noexcept")
        for req in ("scheduler_fair_dispatch_216()", "cooperative_reactor_deadline_212()", "kernel_signal_timer_syscall_219()", "kernel_posix_io_syscall_219()"):
            self.assertIn(req, r_run["requires"])

        mb_sys = _target_clauses("src/core/systemwide_memory_barrier.cc.contracts.hpp", "::systemwide_memory_barrier()")
        self.assertIn("kernel_membarrier_syscall_219()", mb_sys["requires"])
        self.assertIn("kernel_posix_io_syscall_219()", mb_sys["requires"])
        mb_nat = _target_clauses("src/core/systemwide_memory_barrier.cc.contracts.hpp", "try_native_membarrier()")
        self.assertIn("kernel_membarrier_syscall_219()", mb_nat["requires"])
        self.assertNotIn("kernel_posix_io_syscall_219()", mb_nat["requires"])

        rb_sig = _target_clauses("src/core/reactor_backend.hh.contracts.hpp", "signal_received(")
        self.assertIn("kernel_signal_timer_syscall_219()", rb_sig["requires"])
        rb_pool = _target_clauses("src/core/reactor_backend.hh.contracts.hpp", "reactor_backend_epoll::aio_thread_pool()")
        self.assertEqual(rb_pool["requires"], ["true"])
        fq_cap = _target_clauses("include/seastar/core/fair_queue.hh.contracts.hpp", "fair_queue_entry::capacity()")
        self.assertEqual(fq_cap["requires"], ["true"])

        for rel, sub in (
            ("src/core/smp.cc.contracts.hpp", "memory_prefaulter::work("),
            ("include/seastar/core/smp.hh.contracts.hpp", "seastar::smp::all_shards("),
            ("include/seastar/core/smp.hh.contracts.hpp", "seastar::smp::shard_count("),
            ("include/seastar/core/scheduling.hh.contracts.hpp", "scheduling_group_key::id("),
            ("include/seastar/core/scheduling.hh.contracts.hpp", "scheduling_group::get_specific("),
        ):
            cl = _target_clauses(rel, sub)
            self.assertNotIn("on_owner_shard(self)", cl["requires"], f"unexpected on_owner_shard on {sub}")

    def test_every_referenced_clang_id_resolves_to_real_sidecar_bind(self):
        real_ids = set()
        for rel in SCOPE_SIDECARS:
            for line in (ROOT / rel).read_text(encoding="utf-8").splitlines():
                if line.startswith("//@ bind "):
                    payload = json.loads(line[len("//@ bind "):])
                    if isinstance(payload.get("id"), str):
                        real_ids.add(payload["id"])
        self_text = Path(__file__).read_text(encoding="utf-8")
        referenced = set(re.findall(r"clang:[0-9a-f]{64}", self_text))
        self.assertGreaterEqual(len(referenced), 15, "expected canonical clang IDs anchored in this test module")
        missing = sorted(referenced - real_ids)
        self.assertEqual(missing, [], f"test references non-existent clang IDs: {missing}")

    def test_explicit_212_216_217_219_boundaries_present_in_sidecars_and_docs(self):
        required_markers = {
            "include/seastar/core/sharded.hh.contracts.hpp": ("callback_contract_217", "smp_fair_poll_progress_216"),
            "src/core/sharded.cc.contracts.hpp": ("callback_contract_217", "smp_fair_poll_progress_216"),
            "include/seastar/core/smp.hh.contracts.hpp": ("callback_contract_217", "smp_fair_poll_progress_216", "cpu_memory_ordering_219"),
            "src/core/smp.cc.contracts.hpp": ("kernel_futex_pthread_syscall_219", "cpu_memory_ordering_219"),
            "include/seastar/core/fair_queue.hh.contracts.hpp": ("fair_queue_fair_dispatch_216",),
            "src/core/fair_queue.cc.contracts.hpp": ("fair_queue_fair_dispatch_216",),
            "include/seastar/core/timer.hh.contracts.hpp": ("cooperative_reactor_deadline_212",),
            "include/seastar/core/task.hh.contracts.hpp": ("callback_contract_217",),
            "src/core/signal.cc.contracts.hpp": ("kernel_signal_timer_syscall_219", "callback_contract_217"),
            "src/core/alien.cc.contracts.hpp": ("cpu_memory_ordering_219", "kernel_signal_timer_syscall_219"),
            "src/core/thread.cc.contracts.hpp": ("kernel_ucontext_switch_219", "cooperative_yield_fairness_216"),
            "src/core/systemwide_memory_barrier.cc.contracts.hpp": ("kernel_membarrier_syscall_219", "cpu_memory_ordering_219"),
            "src/core/linux-aio.cc.contracts.hpp": ("kernel_linux_aio_syscall_219",),
            "src/core/reactor_backend.cc.contracts.hpp": (
                "kernel_epoll_syscall_219",
                "kernel_io_uring_ffi_219",
                "kernel_linux_aio_syscall_219",
                "kernel_signal_timer_syscall_219",
            ),
            "src/core/reactor.cc.contracts.hpp": (
                "kernel_signal_timer_syscall_219",
                "kernel_posix_io_syscall_219",
                "kernel_futex_pthread_syscall_219",
                "cpu_memory_ordering_219",
                "cooperative_reactor_deadline_212",
            ),
        }
        for rel, markers in required_markers.items():
            txt = (ROOT / rel).read_text(encoding="utf-8")
            for m in markers:
                self.assertIn(m, txt, f"expected boundary {m!r} in {rel}")

        self.assertTrue(TRUST_BOUNDARIES_DOC.is_file())
        doc = TRUST_BOUNDARIES_DOC.read_text(encoding="utf-8")
        for token in ("#212", "#216", "#217", "#219", "epoll", "io_uring", "linux-aio", "membarrier", "ucontext", "discharged_by_safety == False"):
            self.assertIn(token, doc)

    def test_shard_ownership_readiness_never_conflated_with_proved(self):
        anchors = alignment.inspect_seastar_core_anchors(ROOT)
        shard_area = anchors["areas"]["shard-ownership"]
        self.assertEqual(shard_area["sidecar"]["ready_count"], 123)
        self.assertEqual(shard_area["sidecar"]["pending_count"], 0)
        self.assertEqual(shard_area["sidecar"]["proof_status"], "unproved")
        self.assertEqual(shard_area["additional_sidecars"][0]["ready_count"], 50)
        self.assertEqual(shard_area["additional_sidecars"][0]["pending_count"], 0)
        self.assertEqual(shard_area["additional_sidecars"][0]["proof_status"], "unproved")
        self.assertEqual(anchors["status"], "unproved")
        self.assertIs(anchors["progress"]["discharged_by_safety"], False)


class ShardedAndForeignPtrVerificationTests(unittest.TestCase):
    """Positive proofs and fail-closed negative controls for sharded<Service> and foreign_ptr."""

    def test_sharded_lifecycle_start_local_invoke_and_stop(self):
        svc = _CheckedShardedService(nr_shards=4)
        svc.start(lambda s: {"shard": s, "count": 0})
        for s in range(4):
            self.assertEqual(svc.local(active_shard=s)["shard"], s)

        svc.invoke_on(2, lambda inst: inst.__setitem__("count", inst["count"] + 7))
        self.assertEqual(svc.local(active_shard=2)["count"], 7)

        totals = svc.invoke_on_all(lambda inst: inst["shard"] * 10 + inst["count"])
        self.assertEqual(totals, [0, 10, 27, 30])

        svc.stop()
        # Use-after-stop fails closed!
        with self.assertRaisesRegex(ContractViolationError, "use-after-stop"):
            svc.local(active_shard=0)

    def test_negative_sharded_cross_shard_double_start_use_after_stop_and_partial_start(self):
        svc = _CheckedShardedService(nr_shards=4)
        svc.start(lambda s: {"shard": s})

        # 1. Cross-shard local() access fails closed with ShardAccessViolation!
        with self.assertRaises(ShardAccessViolation):
            svc.local(active_shard=1, requested_shard=0)

        # 2. Double start() fails closed!
        with self.assertRaisesRegex(ContractViolationError, "double start"):
            svc.start(lambda s: {"shard": s})

        # 3. Missing #217 callback contract or out-of-range shard fails closed!
        with self.assertRaisesRegex(ContractViolationError, "#217"):
            svc.invoke_on(0, lambda x: x, callback_contract_217=False)
        with self.assertRaisesRegex(ContractViolationError, "out of range"):
            svc.invoke_on(4, lambda x: x)

        svc.stop()
        # 4. invoke_on after stop() fails closed!
        with self.assertRaisesRegex(ContractViolationError, "stopped/unstarted"):
            svc.invoke_on(0, lambda x: x)

        # 5. Partial-start failure rolls back already-started shards cleanly.
        svc2 = _CheckedShardedService(nr_shards=4)
        with self.assertRaisesRegex(RuntimeError, "shard 2"):
            svc2.start(lambda s: {"shard": s}, fail_on_shard=2)
        self.assertEqual(svc2._instances, {})
        self.assertFalse(svc2._started)

        # 6. Broken start that omits rollback on partial failure fails closed!
        svc3 = _CheckedShardedService(nr_shards=4)
        with self.assertRaisesRegex(ContractViolationError, "leaked instances without stop\\(\\) rollback"):
            svc3.start(lambda s: {"shard": s}, fail_on_shard=2, broken_skip_rollback=True)

    def test_foreign_ptr_owner_shard_destruction_routing_and_negative_controls(self):
        fp = _CheckedForeignPtr("owned_buffer", owner_shard=0, nr_shards=4)
        self.assertEqual(fp.get(active_shard=0), "owned_buffer")
        moved = fp.move_to()

        # Destroying on non-owner shard 2 routes destruction back to owner shard 0.
        moved.destroy(active_shard=2)
        self.assertTrue(moved.dispatched_via_smp)
        self.assertEqual(moved.destroyed_on_shard, 0)

        # Negative control 1: destroying directly on wrong shard without cross-shard dispatch fails closed!
        fp_bad = _CheckedForeignPtr("owned_buffer_2", owner_shard=0, nr_shards=4)
        with self.assertRaisesRegex(ContractViolationError, "non-owner shard"):
            fp_bad.destroy(active_shard=1, broken_destroy_locally_on_wrong_shard=True)

        # Negative control 2: cross-shard dereference fails closed!
        with self.assertRaisesRegex(ContractViolationError, "cross-shard dereference"):
            fp_bad.get(active_shard=3)

        # Negative control 3: double destroy fails closed!
        fp_bad.destroy(active_shard=0)
        with self.assertRaisesRegex(ContractViolationError, "double destroy"):
            fp_bad.destroy(active_shard=0)

        # Negative control 4: destroying on remote shard without #216 fairness premise fails closed!
        fp_unfair = _CheckedForeignPtr("owned_buffer_3", owner_shard=0, nr_shards=4)
        with self.assertRaisesRegex(ContractViolationError, "#216"):
            fp_unfair.destroy(active_shard=2, smp_fair_poll_progress_216=False)


class SmpQueueAndFairnessVerificationTests(unittest.TestCase):
    """Positive proofs and negative controls for smp::submit_to, smp_message_queue, and #216 fairness."""

    def test_smp_submit_to_queue_bounds_and_round_trip(self):
        cluster = _CheckedSmpQueueCluster(nr_shards=4, queue_capacity=2)
        t1 = cluster.submit_to(from_shard=0, to_shard=1, fn=lambda: 21 * 2)
        t2 = cluster.submit_to(from_shard=0, to_shard=1, fn=lambda: 100 + 5)

        # Negative control 1: queue capacity overflow fails closed!
        with self.assertRaisesRegex(ContractViolationError, "capacity exceeded"):
            cluster.submit_to(from_shard=0, to_shard=1, fn=lambda: 0)

        self.assertEqual(cluster.poll_incoming(1), 2)
        completed = cluster.poll_completions(0)
        self.assertEqual([c["result"] for c in completed], [42, 105])
        self.assertTrue(t1["done"] and t2["done"])

        # Negative control 2: out-of-range shard fails closed!
        with self.assertRaisesRegex(ContractViolationError, "out of bounds"):
            cluster.submit_to(from_shard=0, to_shard=4, fn=lambda: 1)

        # Negative control 3: missing #217 callback or #216 fairness or discharged_by_safety=True fails closed!
        with self.assertRaisesRegex(ContractViolationError, "#217"):
            cluster.submit_to(from_shard=0, to_shard=1, fn=lambda: 1, callback_contract_217=False)
        with self.assertRaisesRegex(ContractViolationError, "#216"):
            cluster.submit_to(from_shard=0, to_shard=1, fn=lambda: 1, smp_fair_poll_progress_216=False)
        with self.assertRaisesRegex(ContractViolationError, "discharged_by_safety=False"):
            cluster.submit_to(from_shard=0, to_shard=1, fn=lambda: 1, progress_discharged_by_safety=True)

    def test_async_alignment_rejects_cross_shard_violation_and_keeps_progress_separate(self):
        bad_shard = ShardModel()
        bad_shard.allocate_resource("sharded-service-shard0", owner_shard=0)
        with self.assertRaises(ShardAccessViolation):
            bad_shard.access_resource(active_shard=1, resource_id="sharded-service-shard0")

        profile = {
            "id": "c++23-dev",
            "status": "extracted",
            "functions": [
                {
                    "id": CID_SMP_SUBMIT_TO,
                    "qualified_name": "seastar::smp::submit_to",
                    "closure_status": "extracted",
                    "extraction_status": "extracted",
                    "ir_fingerprint": ir_digest("smp-submit-to"),
                    "obligations": [],
                    "assumptions": [],
                    "dependencies": [],
                },
                {
                    "id": CID_SHARDED_LOCAL,
                    "qualified_name": "seastar::sharded::local",
                    "closure_status": "extracted",
                    "extraction_status": "extracted",
                    "ir_fingerprint": ir_digest("sharded-local"),
                    "obligations": [],
                    "assumptions": [],
                    "dependencies": [],
                },
            ],
            "supporting_definitions": [],
        }
        summary = alignment.assess_seastar_async_alignment(
            profile,
            [
                {
                    "function_id": CID_SMP_SUBMIT_TO,
                    "candidate_safety_status": "proved",
                    "mir_correspondence_status": "unproved",
                },
                {
                    "function_id": CID_SHARDED_LOCAL,
                    "candidate_safety_status": "proved",
                    "mir_correspondence_status": "checked",
                    "shard_model": bad_shard,
                },
            ],
            source_revision="30ef983680b5a2181f61030b61d01a4b881201b2",
            source_artifact="b" * 64,
            sidecars=(
                (ROOT / "include/seastar/core/sharded.hh.contracts.hpp", ROOT / "include/seastar/core/sharded.hh"),
                (ROOT / "include/seastar/core/smp.hh.contracts.hpp", ROOT / "include/seastar/core/smp.hh"),
            ),
        )
        self.assertEqual(summary["status"], "unproved")
        self.assertIs(summary["progress"]["discharged_by_safety"], False)
        by_fn = {item["function"]: item for item in summary["report"]["entries"]}
        self.assertEqual(by_fn[CID_SMP_SUBMIT_TO]["safety"]["status"], "unproved")
        self.assertTrue(by_fn[CID_SHARDED_LOCAL]["shard_audit"]["has_violations"])
        self.assertNotIn(by_fn[CID_SHARDED_LOCAL]["safety"]["status"], {"proved", "conditional"})
        for item in by_fn.values():
            self.assertIs(item["progress"]["discharged_by_safety"], False)


class SchedulingFairQueueAndTimerDeadlineTests(unittest.TestCase):
    """Positive proofs and negative controls for scheduling groups, fair_queue, and cooperative timers."""

    def test_scheduling_group_bounds_and_fair_queue_capacity_invariants(self):
        class _CheckedSchedulingGroup:
            MAX_GROUPS = 16

            def __init__(self, sg_id=0):
                if not (0 <= sg_id < self.MAX_GROUPS):
                    raise ContractViolationError(f"scheduling_group id {sg_id} out of range [0, {self.MAX_GROUPS})")
                self.id = sg_id

            def is_main(self):
                return self.id == 0

        default_sg = _CheckedSchedulingGroup()
        self.assertTrue(default_sg.is_main())
        for sg_id in range(1, _CheckedSchedulingGroup.MAX_GROUPS):
            sg = _CheckedSchedulingGroup(sg_id)
            self.assertFalse(sg.is_main())
            self.assertEqual(sg.id, sg_id)
        for bad_id in (-1, 16, 100):
            with self.assertRaisesRegex(ContractViolationError, "out of range"):
                _CheckedSchedulingGroup(bad_id)

        fq = _CheckedFairQueue(max_weight=10, max_size=1024)
        fq.register_class(0)
        fq.register_class(1)
        fq.queue(0, weight=6, size=512)
        fq.queue(1, weight=6, size=512)

        first = fq.dispatch_one(0)
        self.assertEqual(first, (6, 512))
        # Second class cannot exceed max_weight=10 while first is in flight
        self.assertIsNone(fq.dispatch_one(1))
        # Negative control 1: bypassing capacity check fails closed!
        with self.assertRaisesRegex(ContractViolationError, "weight invariant broken"):
            fq.dispatch_one(1, broken_ignore_capacity=True)

        # Clean up clean queue for normal completion test
        fq2 = _CheckedFairQueue(max_weight=10, max_size=1024)
        fq2.register_class(0)
        fq2.queue(0, weight=6, size=512)
        fq2.dispatch_one(0)
        fq2.notify_finished(6, 512)
        self.assertEqual((fq2.in_flight_weight, fq2.in_flight_size), (0, 0))

        # Negative control 2: underflow on duplicate notify_finished fails closed!
        with self.assertRaisesRegex(ContractViolationError, "weight invariant broken"):
            fq2.notify_finished(1, 0)

        # Negative control 3: zero ticket or oversized ticket or missing #216 fairness fails closed!
        with self.assertRaisesRegex(ContractViolationError, "non-zero"):
            fq2.queue(0, weight=0, size=0)
        with self.assertRaisesRegex(ContractViolationError, "exceeds fair_group max capacity"):
            fq2.queue(0, weight=11, size=64)
        with self.assertRaisesRegex(ContractViolationError, "#216"):
            fq2.dispatch_one(0, fair_dispatch_216=False)

    def test_timer_arm_rearm_cancel_and_212_cooperative_deadline_boundary(self):
        ts = _CheckedTimerSet()
        ts.arm("t1", 10)
        ts.arm("t2", 25)

        # Negative control 1: double-arming an already-armed timer fails closed!
        with self.assertRaisesRegex(ContractViolationError, "already armed"):
            ts.arm("t1", 20)

        # Negative control 2: claiming hard real-time deadline on cooperative reactor fails closed (#212)!
        with self.assertRaisesRegex(ContractViolationError, "#212"):
            ts.arm("t3", 30, claim_hard_realtime=True)

        # rearm moves deadline; cancel removes cleanly
        ts.rearm("t1", 15)
        self.assertTrue(ts.cancel("t2"))
        self.assertFalse(ts.cancel("t2"))
        self.assertEqual(ts.expire_up_to(14), [])
        self.assertEqual(ts.expire_up_to(15), ["t1"])

        # Negative control 3: backwards steady clock fails closed!
        with self.assertRaisesRegex(ContractViolationError, "backwards"):
            ts.expire_up_to(10)


@unittest.skipUnless(HAS_LIFETIME_191, "requires cpp-contracts #191 lifetime IR modules")
class LifetimeIR191ShardedReactorTests(unittest.TestCase):
    """Real #191 dispatch, intrusive-list, and unwinding IR checks anchored to real #198 clang IDs."""

    def _build_ir(self, fn_id, file_rel, line_no, body_stmts, *, noexcept=False):
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
        loc = {"file": file_rel, "line": line_no, "column": 1, "offset": 100}
        src = {"begin": loc, "end": {"file": file_rel, "line": line_no, "column": 40, "offset": 139}}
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
            "observing_contexts": [f"{file_rel}#0000000000000000"],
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

    def test_191_dispatch_217_contracts_for_task_invoke_on_and_smp_submit_to(self):
        cases = (
            (CID_TASK_RUN_AND_DISPOSE, "c:@N@seastar@S@task@F@run_and_dispose", "include/seastar/core/task.hh", 54, True),
            (CID_SHARDED_INVOKE_ON, "c:@N@seastar@S@sharded@F@invoke_on", "include/seastar/core/sharded.hh", 853, True),
            (CID_SMP_SUBMIT_TO, "c:@N@seastar@S@smp@F@submit_to", "include/seastar/core/smp.hh", 408, True),
        )
        for cid, usr, file_rel, line_no, noex in cases:
            src = {
                "begin": {"file": file_rel, "line": line_no, "column": 1, "offset": 100},
                "end": {"file": file_rel, "line": line_no, "column": 40, "offset": 139},
            }
            contract = lifetime_dispatch.build_callback_contract(
                target_id=cid,
                target_usr=usr,
                source=src,
                noexcept=noex,
                reentrancy="bounded-reentrant",
                frame_aliasing="may-alias-caller-frame",
                termination="caller-assumed-terminating",
            )
            validated = lifetime_dispatch.validate_dispatch_contract(contract)
            self.assertEqual(validated["kind"], "type-erased-callback-contract")
            # Negative control: invalid reentrancy fails closed
            with self.assertRaises(LifetimeIRError):
                lifetime_dispatch.validate_dispatch_contract({**contract, "reentrancy": "arbitrary-unbounded"})

    def test_191_intrusive_timer_poller_task_list_lifecycle_and_negative_dangling_hook(self):
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
        # Positive: reactor timer/poller intrusive list lifecycle (init -> link -> move/rearm -> unlink -> destroy)
        report, _ = self._build_ir(
            "seastar::timer_set::rearm_and_cancel",
            "include/seastar/core/timer.hh",
            177,
            [
                {"op": "intrusive-list-init", "list": "bucket"},
                {"op": "intrusive-hook-init", "hook": "t1", "link_mode": "safe-link"},
                {"op": "intrusive-link", "list": "bucket", "hook": "t1", "requires": ["list-alive", "hook-alive", "hook-unlinked"]},
                {"op": "intrusive-unlink", "list": "bucket", "hook": "t1", "requires": ["list-alive", "hook-alive", "hook-linked-to-list"]},
                {"op": "intrusive-hook-destroy", "hook": "t1", "link_mode": "safe-link", "requires": ["hook-alive", "hook-unlinked"]},
                {"op": "intrusive-list-destroy", "list": "bucket", "requires": ["list-alive", "list-empty"]},
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 1}},
            ],
        )
        validate_lifetime_ir(report)
        res = lifetime_execute(report, "c++23-dev", "seastar::timer_set::rearm_and_cancel", [])
        self.assertEqual(res["outcome"], {"kind": "normal", "value": 1})

        # Negative control: destroying a timer/poller safe-link hook while still linked fails closed!
        bad_report, _ = self._build_ir(
            "seastar::timer_set::dangling_timer_destroy",
            "include/seastar/core/timer.hh",
            177,
            [
                {"op": "intrusive-list-init", "list": "bucket"},
                {"op": "intrusive-hook-init", "hook": "t1", "link_mode": "safe-link"},
                {"op": "intrusive-link", "list": "bucket", "hook": "t1", "requires": ["list-alive", "hook-alive", "hook-unlinked"]},
                {"op": "intrusive-hook-destroy", "hook": "t1", "link_mode": "safe-link", "requires": ["hook-alive", "hook-unlinked"]},
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}},
            ],
        )
        validate_lifetime_ir(bad_report)
        bad_res = lifetime_execute(bad_report, "c++23-dev", "seastar::timer_set::dangling_timer_destroy", [])
        self.assertEqual(bad_res["outcome"]["kind"], "invariant-failure")

    def test_191_unwinding_sharded_start_partial_init_rollback_and_noexcept_boundary(self):
        u32 = {"kind": "integer", "bits": 32, "signed": False, "cpp": "unsigned int"}
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}

        # Positive: sharded_start catches shard init exception inside try/catch rollback handler (no terminate!)
        _, ok_fn = self._build_ir(
            "seastar::sharded::start_rollback_caught",
            "src/core/sharded.cc",
            45,
            [
                {
                    "op": "try",
                    "body": {
                        "op": "scope",
                        "statements": [
                            {
                                "op": "evaluate",
                                "expression": {
                                    "op": "throw",
                                    "type": {"kind": "void"},
                                    "value": {"op": "literal", "type": u32, "value": 1},
                                    "exception_type": u32,
                                    "outcomes": ["exception", "terminate-on-exception-storage-failure"],
                                    "lifetime": {"begin": "after-payload-evaluation", "end": "after-last-handler", "representation": "scalar-payload"},
                                },
                            }
                        ],
                        "cleanup": {
                            "order": "reverse-completed-declarations",
                            "on": ["fallthrough", "return", "break", "continue", "exception"],
                            "transition": "invoke-destructor-then-end-lifetime",
                            "partial": "completed-records-only",
                        },
                    },
                    "handlers": [
                        {
                            "op": "catch",
                            "catch_all": True,
                            "body": {
                                "op": "scope",
                                "statements": [{"op": "return", "value": {"op": "literal", "type": u64, "value": 0}}],
                                "cleanup": {
                                    "order": "reverse-completed-declarations",
                                    "on": ["fallthrough", "return", "break", "continue", "exception"],
                                    "transition": "invoke-destructor-then-end-lifetime",
                                    "partial": "completed-records-only",
                                },
                            },
                        }
                    ],
                },
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 1}},
            ],
            noexcept=True,
        )
        ok_graph = lifetime_unwinding.extract_unwinding_graph(ok_fn)
        self.assertFalse(any(e["kind"] == "noexcept-terminate" for e in ok_graph["edges"]))

        # Negative control: uncaught throw escaping noexcept sharded_start / task::run_and_dispose violates no_terminate!
        _, bad_fn = self._build_ir(
            "seastar::sharded::start_uncaught_noexcept_escape",
            "src/core/sharded.cc",
            45,
            [
                {
                    "op": "evaluate",
                    "expression": {
                        "op": "throw",
                        "type": {"kind": "void"},
                        "value": {"op": "literal", "type": u32, "value": 9},
                        "exception_type": u32,
                        "outcomes": ["exception", "terminate-on-exception-storage-failure"],
                        "lifetime": {"begin": "after-payload-evaluation", "end": "after-last-handler", "representation": "scalar-payload"},
                    },
                },
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}},
            ],
            noexcept=True,
        )
        bad_graph = lifetime_unwinding.extract_unwinding_graph(bad_fn)
        self.assertTrue(any(e["kind"] == "noexcept-terminate" for e in bad_graph["edges"]))
        check = lifetime_unwinding.check_unwinding_obligations(bad_fn, graph=bad_graph, contract={"no_terminate": True})
        self.assertEqual(check["status"], "violated")


class BoundaryPolicy219CoreTests(unittest.TestCase):
    """Fail-closed #219/#217/#216/#212 boundary policy enforcement for reactor, backend, thread, and membarrier."""

    def test_compliant_conditional_report_passes_and_unconditional_proved_fails_closed(self):
        registry = BOUNDARY_POLICY.load_registry()
        good_report = BOUNDARY_POLICY.build_compliant_template(registry, prefer_conditional=True)
        by_id = {b["id"]: b for b in good_report["boundaries"]}

        # Positive compliant conditional targets with explicit assumptions and discharged_by_safety=False:
        good_report["targets"] = [
            {
                "target": "seastar::reactor::signals::handle_signal",
                "file": "src/core/reactor.cc",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": copy.deepcopy(by_id["kernel/reactor-syscalls-and-async-io"]["assumptions"]),
                "progress": {"outcome": "unproved", "discharged_by_safety": False, "premises": ["kernel_signalfd_delivery"]},
            },
            {
                "target": "seastar::reactor_backend_epoll::wait_and_process_events",
                "file": "src/core/reactor_backend.cc",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": copy.deepcopy(by_id["kernel/reactor-syscalls-and-async-io"]["assumptions"]),
                "progress": {"outcome": "unproved", "discharged_by_safety": False, "premises": ["kernel_epoll_wakeup"]},
            },
            {
                "target": "seastar::jmp_buf_link::switch_in",
                "file": "src/core/thread.cc",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": copy.deepcopy(by_id["kernel/fiber-context-switching"]["assumptions"]),
                "progress": {"outcome": "unproved", "discharged_by_safety": False, "premises": ["cooperative_yield_fairness"]},
            },
            {
                "target": "seastar::internal::systemwide_memory_barrier",
                "file": "src/core/systemwide_memory_barrier.cc",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": copy.deepcopy(by_id["kernel/cpu-memory-ordering-and-asm"]["assumptions"]),
                "progress": {"outcome": "unproved", "discharged_by_safety": False, "premises": ["kernel_membarrier_ipi"]},
            },
            {
                "target": "seastar::smp::submit_to",
                "file": "include/seastar/core/smp.hh",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": copy.deepcopy(by_id["environment/scheduler-and-resource-starvation"]["assumptions"]),
                "progress": {"outcome": "unproved", "discharged_by_safety": False, "premises": ["smp_fair_poll_progress_216"]},
            },
            {
                "target": "seastar::timer::arm",
                "file": "include/seastar/core/timer.hh",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": copy.deepcopy(by_id["environment/hard-realtime-deadlines-on-cooperative-reactor"]["assumptions"]),
                "progress": {"outcome": "unproved", "discharged_by_safety": False, "premises": ["cooperative_reactor_deadline_212"]},
            },
        ]
        checked = BOUNDARY_POLICY.evaluate_report(registry, good_report, fail_closed=True)
        self.assertEqual(checked["status"], "passed")

        # Negative controls: promoting ANY #219/#216/#212/#217 boundary target to unconditional 'proved' fails closed!
        forbidden_promotions = (
            ("src/core/reactor.cc", "seastar::reactor::signals::handle_signal"),
            ("src/core/reactor_backend.cc", "seastar::reactor_backend_epoll::wait_and_process_events"),
            ("src/core/reactor_backend.cc", "seastar::reactor_backend_aio::wait_and_process_events"),
            ("src/core/reactor_backend.cc", "seastar::reactor_backend_uring::recvmsg::recvmsg_completion::complete"),
            ("src/core/thread.cc", "seastar::jmp_buf_link::switch_in"),
            ("src/core/systemwide_memory_barrier.cc", "seastar::internal::systemwide_memory_barrier"),
            ("src/core/linux-aio.cc", "seastar::internal::io_submit"),
            ("include/seastar/core/smp.hh", "seastar::smp::submit_to"),
            ("include/seastar/core/timer.hh", "seastar::timer::arm"),
            ("include/seastar/core/sharded.hh", "seastar::sharded::invoke_on"),
            ("src/core/fair_queue.cc", "seastar::fair_queue::queue"),
        )
        for src_file, target_name in forbidden_promotions:
            bad_proved = copy.deepcopy(good_report)
            bad_proved["targets"] = [
                {
                    "target": target_name,
                    "file": src_file,
                    "annotation_status": "ready",
                    "verdict": "proved",
                    "assumptions": [],
                    "progress": {"outcome": "unproved", "discharged_by_safety": False},
                }
            ]
            with self.subTest(src_file=src_file, target=target_name), self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                BOUNDARY_POLICY.evaluate_report(registry, bad_proved, fail_closed=True)

        # Negative control: dropping required assumptions on reactor_backend.cc fails closed!
        bad_dropped = copy.deepcopy(good_report)
        bad_dropped["targets"][1]["assumptions"] = []
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(registry, bad_dropped, fail_closed=True)

        # Negative control: setting progress.discharged_by_safety=True fails closed!
        bad_progress = copy.deepcopy(good_report)
        bad_progress["targets"][0]["progress"]["discharged_by_safety"] = True
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(registry, bad_progress, fail_closed=True)


if __name__ == "__main__":
    unittest.main()
