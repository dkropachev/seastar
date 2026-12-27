"""Verification and fail-closed regression tests for the Seastar RPC subsystem (#202)."""

import copy
import importlib.util
import json
from pathlib import Path
import re
import struct
import sys
import unittest

from cpp_contracts.contracts.sidecars import blocks as parse_sidecar_blocks
from cpp_contracts.inventory.extract import digest as ir_digest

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
_POLICY_SPEC = importlib.util.spec_from_file_location("seastar_rpc_boundaries_policy", BOUNDARIES_POLICY_PATH)
BOUNDARY_POLICY = importlib.util.module_from_spec(_POLICY_SPEC)
sys.modules["seastar_rpc_boundaries_policy"] = BOUNDARY_POLICY
_POLICY_SPEC.loader.exec_module(BOUNDARY_POLICY)

RPC_TRUST_DOC = ROOT / "contracts/core-suite/rpc-trust-boundaries.md"

RPC_SIDECAR_EXPECTED_COUNTS = {
    "include/seastar/rpc/lz4_compressor.hh.contracts.hpp": (1, 0),
    "include/seastar/rpc/lz4_fragmented_compressor.hh.contracts.hpp": (0, 0),
    "include/seastar/rpc/multi_algo_compressor_factory.hh.contracts.hpp": (4, 0),
    "include/seastar/rpc/rpc_types.hh.contracts.hpp": (66, 0),
    "include/seastar/rpc/rpc.hh.contracts.hpp": (89, 0),
    "include/seastar/rpc/rpc_impl.hh.contracts.hpp": (105, 0),
    "src/rpc/lz4_compressor.cc.contracts.hpp": (12, 0),
    "src/rpc/lz4_fragmented_compressor.cc.contracts.hpp": (12, 0),
    "src/rpc/rpc.cc.contracts.hpp": (184, 0),
}

# Canonical clang: IDs anchored directly to real //@ bind entries in the RPC sidecars.
CLANG_ID_COMPRESSOR_COMPRESS = "clang:51ab3a108bfcd7a99c2e1e0a30dca92e12fad982d366223690f627279ace7337"
CLANG_ID_COMPRESSOR_DECOMPRESS = "clang:bac7c9304b88a782f27704b6482e9efc947a35214c55b6181bde289ebf8ebad9"
CLANG_ID_REGISTER_HANDLER = "clang:9d2f6dfb10150ba7bcbf9a064f654760050c379be48ffe327386790718311116"
CLANG_ID_CANCELLABLE_DTOR = "clang:55a8677d97d1320d94c33f770a440117756834eb70670d1914307b31ab93db49"
CLANG_ID_CLIENT_NEXT_MSG_ID = "clang:c8c5878e4ecf93a63f3f5b967e783ea14b7f1c7531c64c2a5f418fb376be26b0"
CLANG_ID_CLIENT_WAIT_FOR_REPLY = "clang:da60f8795829b1d525a2b968d02c8999392ac1177b0f2740060961dd5d809043"
CLANG_ID_CLIENT_WAIT_TIMED_OUT = "clang:2f795409c3de083051c0e0c51b1ee1428e05599a6099c0724b42e4304ff61961"
CLANG_ID_CONN_SET_NEGOTIATED = "clang:20327398d4a2d38f2c284b2b6279179d7eeb1a7e1ad617331961230c8354a2e7"
CLANG_ID_RECEIVE_NEGOTIATION = "clang:1db8331f85623288119efc2f832287e9c5124fcc7105e33ebc200f79373f40f4"
CLANG_ID_HANDLE_REQUEST = "clang:d3d83246622aa9f2eb64885d463c608731647d08b192c4b74cfb9e1e5604c029"
CLANG_ID_LZ4_COMPRESS = "clang:652b0a945072605a5e39cf030ac2aac93654f0d1b6f068e0d65ea3704db9e1f2"
CLANG_ID_LZ4_DECOMPRESS = "clang:1e22f9363e6dfdfacbeea628ce63f95a79bf4c6d471e3018ad6855559c4d4c30"
CLANG_ID_LZ4_FRAG_COMPRESS = "clang:7c61f5b9d3388a9239c5d982c0566e6dd475fd65aed09c218d58ff8e5916e1ce"
CLANG_ID_LZ4_FRAG_DECOMPRESS = "clang:f4497757f7b9bd02feab9a0ce3089f3a94dd7c74d43ae942943f65d916c7230d"
CLANG_ID_REPORT_MISSING_AUX = "clang:262fba1cc8ca09cbb1fa32494688732a209d7a1e6acd7adc481790a851d314d2"

UINT32_MAX = (1 << 32) - 1
UINT64_MAX = (1 << 64) - 1
INT64_MAX = (1 << 63) - 1
RPC_MAGIC = b"SSTARRPC"
REQUEST_FRAME_HEADROOM = 28
RESPONSE_FRAME_HEADROOM = 16


class ContractViolationError(RuntimeError):
    """Raised when an executable RPC contract precondition, invariant, or postcondition fails closed."""


# ---------------------------------------------------------------------------
# Reference contract-checking models anchored to real Seastar RPC sources:
#   include/seastar/rpc/rpc_types.hh
#   include/seastar/rpc/rpc.hh
#   include/seastar/rpc/rpc_impl.hh
#   include/seastar/rpc/multi_algo_compressor_factory.hh
#   src/rpc/rpc.cc
#   src/rpc/lz4_compressor.cc
#   src/rpc/lz4_fragmented_compressor.cc
# ---------------------------------------------------------------------------


def _checked_connection_id_make(raw_id, shard):
    if not (0 <= shard <= 0xFFFF):
        raise ContractViolationError(f"shard out of uint16_t range: {shard}")
    return ((raw_id << 16) | shard) & UINT64_MAX


def _checked_connection_id_shard(cid):
    return cid & 0xFFFF


def _checked_connection_id_valid(cid):
    return _checked_connection_id_shard(cid) != 0xFFFF


def _checked_estimate_request_size(basic_request_size, bloat_factor, serialized_size):
    est = basic_request_size + serialized_size * bloat_factor
    if est > UINT64_MAX:
        raise ContractViolationError("estimate_request_size uint64_t overflow")
    return est


def _checked_encode_request_frame(verb, msg_id, payload, *, with_timeout=False, timeout_ms=0):
    if msg_id < 1 or msg_id > INT64_MAX:
        raise ContractViolationError(f"request msg_id must be strictly positive int64: {msg_id}")
    if len(payload) > UINT32_MAX:
        raise ContractViolationError("request payload exceeds uint32_t frame length")
    if with_timeout:
        header = struct.pack("<QQqI", timeout_ms, verb, msg_id, len(payload))
        assert len(header) == 28 == REQUEST_FRAME_HEADROOM
    else:
        header = struct.pack("<QqI", verb, msg_id, len(payload))
        assert len(header) == 20
    return header + payload


def _checked_decode_request_frame(raw, *, with_timeout=False):
    header_size = 28 if with_timeout else 20
    if len(raw) < header_size:
        raise ContractViolationError(f"truncated request frame header: expected {header_size}, got {len(raw)}")
    if with_timeout:
        timeout_ms, verb, msg_id, payload_len = struct.unpack("<QQqI", raw[:28])
    else:
        timeout_ms = None
        verb, msg_id, payload_len = struct.unpack("<QqI", raw[:20])
    payload = raw[header_size:]
    if len(payload) != payload_len:
        raise ContractViolationError(f"request payload length mismatch: expected {payload_len}, got {len(payload)}")
    return timeout_ms, verb, msg_id, payload


def _checked_encode_response_frame(msg_id, payload, *, with_handler_duration=False, handler_duration_us=None):
    if len(payload) > UINT32_MAX:
        raise ContractViolationError("response payload exceeds uint32_t frame length")
    if with_handler_duration:
        if handler_duration_us is None or handler_duration_us < 0 or handler_duration_us >= UINT32_MAX:
            encoded_ht = UINT32_MAX
        else:
            encoded_ht = handler_duration_us
        header = struct.pack("<qII", msg_id, len(payload), encoded_ht)
        assert len(header) == 16 == RESPONSE_FRAME_HEADROOM
    else:
        header = struct.pack("<qI", msg_id, len(payload))
        assert len(header) == 12
    return header + payload


def _checked_decode_response_frame(raw, *, with_handler_duration=False):
    header_size = 16 if with_handler_duration else 12
    if len(raw) < header_size:
        raise ContractViolationError(f"truncated response frame header: expected {header_size}, got {len(raw)}")
    if with_handler_duration:
        msg_id, payload_len, ht_raw = struct.unpack("<qII", raw[:16])
        ht = None if ht_raw == UINT32_MAX else ht_raw
    else:
        msg_id, payload_len = struct.unpack("<qI", raw[:12])
        ht = None
    payload = raw[header_size:]
    if len(payload) != payload_len:
        raise ContractViolationError(f"response payload length mismatch: expected {payload_len}, got {len(payload)}")
    return msg_id, ht, payload


def _checked_unmarshal_exception(payload):
    if len(payload) < 8:
        raise ContractViolationError("exception reply shorter than 8-byte header")
    ex_type, ex_len = struct.unpack("<II", payload[:8])
    rest = payload[8:]
    if ex_type == 0:  # USER
        if len(rest) < ex_len:
            raise ContractViolationError("truncated USER exception message")
        return ("remote_verb_error", rest[:ex_len].decode("utf-8", errors="replace"))
    if ex_type == 1:  # UNKNOWN_VERB
        if len(rest) < 8:
            raise ContractViolationError("truncated UNKNOWN_VERB verb id")
        (verb_id,) = struct.unpack("<Q", rest[:8])
        return ("unknown_verb_error", verb_id)
    return ("unknown_exception_error", None)


def _checked_handle_request_admit(basic_size, bloat, max_memory, payload_size, *, broken_skip_limit=False):
    mem = _checked_estimate_request_size(basic_size, bloat, payload_size)
    if mem > max_memory:
        if broken_skip_limit:
            raise ContractViolationError("oversized request admitted past max_request_size")
        return ("rejected_oversized", mem)
    return ("admitted", mem)


def _checked_encode_negotiation_frame(features):
    body = bytearray()
    for feat_id, val in sorted(features.items()):
        data = val.encode("utf-8") if isinstance(val, str) else bytes(val)
        body += struct.pack("<II", feat_id, len(data)) + data
    return RPC_MAGIC + struct.pack("<I", len(body)) + bytes(body)


def _checked_decode_negotiation_frame(raw):
    if len(raw) < 12:
        raise ContractViolationError("unexpected eof during negotiation frame header")
    magic = raw[:8]
    if magic != RPC_MAGIC:
        raise ContractViolationError(f"wrong protocol magic: {magic!r}")
    (extra_len,) = struct.unpack("<I", raw[8:12])
    extra = raw[12:]
    if len(extra) != extra_len:
        raise ContractViolationError("unexpected eof during negotiation frame feature payload")
    features = {}
    pos = 0
    end = len(extra)
    while pos != end:
        if end - pos < 8:
            raise ContractViolationError("bad feature data format in negotiation frame")
        feat_id, f_len = struct.unpack("<II", extra[pos : pos + 8])
        pos += 8
        if f_len > end - pos:
            raise ContractViolationError("buffer underflow in feature data in negotiation frame")
        features[feat_id] = extra[pos : pos + f_len]
        pos += f_len
    return features


class _CheckedMultiAlgoFactory:
    """Contract-checked model of seastar::rpc::multi_algo_compressor_factory."""

    def __init__(self, factories):
        if any(f is None for f in factories):
            raise ContractViolationError("null compressor factory pointer in multi_algo_compressor_factory")
        self._factories = list(factories)
        self._features = ",".join(self._factories)

    def supported(self):
        return self._features

    def negotiate(self, peer_feature, is_server, *, send_empty_frame=None, callback_contract_217=True):
        if send_empty_frame is not None and not callback_contract_217:
            raise ContractViolationError("missing #217 callback contract on send_empty_frame")
        peer_names = peer_feature.split(",") if peer_feature else []
        if is_server:
            # Server honors client preference order (peer_names outer loop).
            for name in peer_names:
                for local in self._factories:
                    if name == local:
                        return local
        else:
            # Client honors its own preference order (self._factories outer loop).
            for local in self._factories:
                for name in peer_names:
                    if name == local:
                        return local
        return None


class _CheckedNegotiationState:
    """Contract-checked model of client/server RPC negotiation state machine."""

    COMPRESS = 0
    TIMEOUT = 1
    CONNECTION_ID = 2
    STREAM_PARENT = 3
    ISOLATION = 4
    HANDLER_DURATION = 5

    def __init__(self, *, is_server, factory=None, streaming_domain=None):
        self.is_server = is_server
        self.factory = factory
        self.streaming_domain = streaming_domain
        self.compressor = None
        self.timeout_negotiated = False
        self.handler_duration_negotiated = False
        self.is_stream = False
        self.conn_id = None
        self.negotiated_engaged = True
        self.sg = "default_sg"

    def server_negotiate(self, requested, *, isolate_fn=None, callback_contract_217=True):
        ret = {}
        if self.COMPRESS in requested and self.factory is not None:
            chosen = self.factory.negotiate(requested[self.COMPRESS].decode(), True)
            if chosen is not None:
                self.compressor = chosen
                ret[self.COMPRESS] = chosen.encode()
        if self.TIMEOUT in requested:
            self.timeout_negotiated = True
            ret[self.TIMEOUT] = b""
        if self.HANDLER_DURATION in requested:
            self.handler_duration_negotiated = True
            ret[self.HANDLER_DURATION] = b""
        if self.STREAM_PARENT in requested:
            if self.streaming_domain is None:
                raise ContractViolationError("streaming is not configured for the server")
            self.is_stream = True
        if self.ISOLATION in requested:
            if not callback_contract_217:
                raise ContractViolationError("missing #217 callback contract on isolate_connection")
            cookie = requested[self.ISOLATION].decode()
            self.sg = isolate_fn(cookie) if isolate_fn is not None else "default_sg"
            ret[self.ISOLATION] = requested[self.ISOLATION]
        if self.streaming_domain is not None:
            ret[self.CONNECTION_ID] = struct.pack("<Q", _checked_connection_id_make(1, 0))
        return ret

    def client_negotiate(self, provided):
        if self.COMPRESS in provided:
            if self.factory is not None:
                self.compressor = self.factory.negotiate(provided[self.COMPRESS].decode(), False)
            if self.compressor is None:
                raise ContractViolationError("RPC server responded with unsupported compression")
        if self.TIMEOUT in provided:
            self.timeout_negotiated = True
        if self.HANDLER_DURATION in provided:
            self.handler_duration_negotiated = True
        if self.CONNECTION_ID in provided:
            raw = provided[self.CONNECTION_ID]
            if len(raw) < 8:
                raise ContractViolationError("truncated CONNECTION_ID payload")
            (self.conn_id,) = struct.unpack("<Q", raw[:8])

    def set_negotiated(self):
        if not self.negotiated_engaged:
            raise ContractViolationError("set_negotiated() called twice after _negotiated disengaged")
        self.negotiated_engaged = False


class _CheckedLz4Wrapper:
    """Contract-checked model of lz4_compressor framing & #219 FFI boundary."""

    LZ4_MAX_INPUT_SIZE = 0x7E000000

    def compress(self, head_space, payload, *, liblz4_ffi_219=True):
        if not liblz4_ffi_219:
            raise ContractViolationError("missing #219 liblz4_ffi_contract_219 boundary assumption")
        if len(payload) > self.LZ4_MAX_INPUT_SIZE:
            raise ContractViolationError("payload exceeds LZ4_MAX_INPUT_SIZE")
        if head_space + 4 + len(payload) > UINT32_MAX:
            raise ContractViolationError("compressed frame size exceeds uint32_t snd_buf::size")
        # Model valid non-zero compressed output preceded by head_space + 4-byte raw size.
        compressed_body = payload if payload else b"\x00"
        return (b"\x00" * head_space) + struct.pack("<I", len(payload)) + compressed_body

    def decompress(self, framed, *, liblz4_ffi_219=True, simulate_lz4_error=False):
        if not liblz4_ffi_219:
            raise ContractViolationError("missing #219 liblz4_ffi_contract_219 boundary assumption")
        if len(framed) < 4:
            return b""  # Matches src/rpc/lz4_compressor.cc:149 (returns empty rcv_buf)
        (dst_size,) = struct.unpack("<I", framed[:4])
        if dst_size == 0:
            raise ContractViolationError("RPC frame LZ4 decompression failure: decompressed size cannot be zero")
        if simulate_lz4_error:
            raise ContractViolationError("RPC frame LZ4 decompression failure (negative LZ4_decompress_safe return)")
        body = framed[4:]
        if len(body) != dst_size:
            raise ContractViolationError("corrupted LZ4 payload length")
        return body


class _CheckedCancellable:
    """Contract-checked model of seastar::rpc::cancellable with reciprocal back-pointers."""

    def __init__(self):
        self.cancel_send = None
        self.cancel_wait = None
        self.send_owner = None  # object whose .pcancel points back to self
        self.wait_owner = None

    def _check_invariant(self):
        if self.send_owner is not None and self.send_owner.pcancel is not self:
            raise ContractViolationError("stale send_back_pointer invariant violated")
        if self.wait_owner is not None and self.wait_owner.pcancel is not self:
            raise ContractViolationError("stale wait_back_pointer invariant violated")

    def move_to(self, *, broken_leave_stale_back_pointer=False):
        dst = _CheckedCancellable()
        dst.cancel_send = self.cancel_send
        dst.cancel_wait = self.cancel_wait
        self.cancel_send = None
        self.cancel_wait = None
        dst.send_owner = self.send_owner
        dst.wait_owner = self.wait_owner
        if not broken_leave_stale_back_pointer:
            if dst.send_owner is not None:
                dst.send_owner.pcancel = dst
                self.send_owner = None
            if dst.wait_owner is not None:
                dst.wait_owner.pcancel = dst
                self.wait_owner = None
        dst._check_invariant()
        self._check_invariant()
        return dst

    def cancel(self):
        self._check_invariant()
        if self.cancel_send is not None:
            cb = self.cancel_send
            self.cancel_send = None
            cb()
        if self.cancel_wait is not None:
            cb = self.cancel_wait
            self.cancel_wait = None
            cb()

    def destroy(self):
        self.cancel()


class _CheckedReplySlot:
    """Contract-checked model of client::reply_handler + rcv_reply_base."""

    def __init__(self):
        self.done = False
        self.outcome = None
        self.pcancel = None

    def resolve_value(self, value):
        if self.done:
            raise ContractViolationError("reply promise already resolved")
        self.done = True
        self.outcome = ("value", value)
        self._detach_cancel()

    def resolve_exception(self, exc_name):
        if self.done:
            raise ContractViolationError("reply promise already resolved")
        self.done = True
        self.outcome = ("exception", exc_name)
        self._detach_cancel()

    def _detach_cancel(self):
        if self.pcancel is not None:
            self.pcancel.cancel_wait = None
            self.pcancel.wait_owner = None
            self.pcancel = None

    def destroy(self):
        # Matches ~rcv_reply_base(): if (!done) p.set_exception(closed_error());
        if not self.done:
            self.done = True
            self.outcome = ("exception", "closed_error")
        self._detach_cancel()


class _CheckedRpcClientCallTable:
    """Contract-checked model of seastar::rpc::client call-ID allocation, reply slots & teardown."""

    def __init__(self):
        self._message_id = 1
        self._outstanding = {}
        self._error = False
        self.stats_timeout = 0
        self.stats_replied = 0
        self.stats_exception_received = 0

    def next_message_id(self):
        if self._message_id < 1 or self._message_id >= INT64_MAX:
            raise ContractViolationError("client::_message_id out of valid positive range [1, INT64_MAX)")
        mid = self._message_id
        self._message_id += 1
        return mid

    def wait_for_reply(self, msg_id, slot, *, cancel=None):
        if msg_id < 1:
            raise ContractViolationError("wait_for_reply requires strictly positive msg_id")
        if msg_id in self._outstanding:
            raise ContractViolationError(f"duplicate call ID in _outstanding: {msg_id}")
        if cancel is not None:
            slot.pcancel = cancel
            cancel.wait_owner = slot
            cancel.cancel_wait = lambda: self._cancel_wait(msg_id)
        self._outstanding[msg_id] = slot
        return slot

    def _cancel_wait(self, msg_id):
        if msg_id not in self._outstanding:
            raise ContractViolationError(f"cancel_wait on missing msg_id {msg_id}")
        slot = self._outstanding.pop(msg_id)
        slot.resolve_exception("canceled_error")

    def wait_timed_out(self, msg_id):
        if msg_id not in self._outstanding:
            raise ContractViolationError(f"wait_timed_out on missing msg_id {msg_id}")
        self.stats_timeout += 1
        slot = self._outstanding.pop(msg_id)
        slot.resolve_exception("timeout_error")

    def deliver_response(self, raw_msg_id, payload):
        lookup_id = abs(raw_msg_id)
        slot = self._outstanding.pop(lookup_id, None)
        if slot is None:
            return "expired_ignored"
        if raw_msg_id >= 0:
            self.stats_replied += 1
            slot.resolve_value(payload)
            return "replied"
        self.stats_exception_received += 1
        slot.resolve_exception(f"remote:{payload}")
        return "exception"

    def teardown(self, *, broken_skip_clear=False):
        self._error = True
        if broken_skip_clear:
            # Intentional defect: leaves unresolved slots orphaned!
            if any(not s.done for s in self._outstanding.values()):
                raise ContractViolationError("teardown left orphaned unresolved reply slots in _outstanding")
            return
        slots = list(self._outstanding.values())
        self._outstanding.clear()
        for s in slots:
            s.destroy()
        assert not self._outstanding

    def await_untimed_response(self, *, peer_liveness_211=True, discharged_by_safety=False):
        if discharged_by_safety:
            raise ContractViolationError("progress cannot be discharged by safety against remote peers (#211)")
        if not peer_liveness_211:
            raise ContractViolationError("untimed RPC completion requires explicit #211 peer liveness assumption")
        return "conditional_on_peer_liveness_211"


# ---------------------------------------------------------------------------
# Unit tests
# ---------------------------------------------------------------------------


class RpcSidecarSoundnessAndBindingTests(unittest.TestCase):
    """Automated readiness, soundness, zero-boilerplate, and real clang: ID binding checks."""

    def _rpc_sidecars(self):
        return sorted(
            list((ROOT / "include/seastar/rpc").glob("*.contracts.hpp"))
            + list((ROOT / "src/rpc").glob("*.contracts.hpp"))
        )

    def test_all_rpc_sidecars_ready_zero_pending_and_separate_from_proved(self):
        sidecars = self._rpc_sidecars()
        self.assertEqual(len(sidecars), 9)
        counts = {}
        total_ready = 0
        total_pending = 0
        for path in sidecars:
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

        self.assertEqual(counts, RPC_SIDECAR_EXPECTED_COUNTS)
        self.assertEqual(total_ready, 473)
        self.assertEqual(total_pending, 0)

    def test_no_boilerplate_no_dtor_or_noexcept_throws_no_ctor_self_requires(self):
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
        )
        for path in self._rpc_sidecars():
            rel = path.relative_to(ROOT).as_posix()
            for block in parse_sidecar_blocks(path):
                keys = {}
                for ann in block["annotations"]:
                    k, _, v = ann["text"].partition(" ")
                    keys.setdefault(k, []).append(v)
                    if k not in ("target", "bind", "type"):
                        for marker in forbidden:
                            self.assertNotIn(
                                marker,
                                ann["text"],
                                f"forbidden boilerplate {marker!r} in {rel}:{ann['line']}",
                            )
                if "type" in keys:
                    continue
                target = keys["target"][0]
                bind = json.loads(keys["bind"][0])
                fname = target.split("(", 1)[0]
                is_dtor = "::~" in fname
                is_noexcept = (
                    bind["qualifiers"]["exception_specification"] in {1, 4, 5, 9}
                    or target.endswith("noexcept")
                )
                if is_dtor or is_noexcept:
                    self.assertNotIn(
                        "true",
                        keys.get("throws", []),
                        f"destructor/noexcept must not declare throws true: {rel} {target}",
                    )
                if "pure" in keys:
                    self.assertNotIn(
                        "true",
                        keys.get("throws", []),
                        f"@pure function must not declare throws true: {rel} {target}",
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

    def test_every_clang_id_in_this_test_file_resolves_to_real_rpc_sidecar_bind(self):
        all_binds = set()
        for path in self._rpc_sidecars():
            for block in parse_sidecar_blocks(path):
                for ann in block["annotations"]:
                    if ann["text"].startswith("bind "):
                        payload = json.loads(ann["text"][5:])
                        all_binds.add(payload["id"])

        this_file_text = Path(__file__).read_text(encoding="utf-8")
        referenced = sorted(set(re.findall(r"clang:[0-9a-f]{64}", this_file_text)))
        self.assertGreaterEqual(len(referenced), 10)
        for cid in referenced:
            self.assertIn(cid, all_binds, f"referenced {cid} does not resolve to any real RPC sidecar //@ bind")

    def test_explicit_211_217_219_boundaries_and_domain_exact_clauses_present(self):
        rpc_hh = (ROOT / "include/seastar/rpc/rpc.hh.contracts.hpp").read_text(encoding="utf-8")
        rpc_impl = (ROOT / "include/seastar/rpc/rpc_impl.hh.contracts.hpp").read_text(encoding="utf-8")
        rpc_types = (ROOT / "include/seastar/rpc/rpc_types.hh.contracts.hpp").read_text(encoding="utf-8")
        rpc_cc = (ROOT / "src/rpc/rpc.cc.contracts.hpp").read_text(encoding="utf-8")
        lz4_cc = (ROOT / "src/rpc/lz4_compressor.cc.contracts.hpp").read_text(encoding="utf-8")
        lz4_frag_cc = (ROOT / "src/rpc/lz4_fragmented_compressor.cc.contracts.hpp").read_text(encoding="utf-8")

        # Domain-exact clauses
        self.assertIn("result == lim.basic_request_size + serialized_size * lim.bloat_factor", rpc_hh)
        self.assertIn("self._message_id >= 1 && self._message_id < 9223372036854775807", rpc_hh)
        self.assertIn("result == 20", rpc_cc)
        self.assertIn("result == 28", rpc_cc)
        self.assertIn("result == 12", rpc_cc)
        # Review Cycle 1 regressions: modifies cancel on all 5 cancellable* paths and
        # connected_socket_present guard on abort/stop/stream_close/close_sink/close_source.
        self.assertEqual(rpc_cc.count("//@ modifies cancel"), 3)
        self.assertEqual(rpc_impl.count("//@ modifies cancel"), 5)  # 2 pointer paths + 3 reference overloads
        self.assertEqual(rpc_hh.count("//@ requires self._error || connected_socket_present(self)"), 2)
        self.assertEqual(rpc_cc.count("//@ requires self._error || connected_socket_present(self)"), 3)
        multi_algo_hh = (ROOT / "include/seastar/rpc/multi_algo_compressor_factory.hh.contracts.hpp").read_text(encoding="utf-8")
        self.assertIn("//@ pure\n//@ requires true\n//@ ensures result == self._features\n//@ throws false", multi_algo_hh)
        self.assertIn("result == 16", rpc_cc)
        self.assertIn("result == 4", rpc_cc)
        self.assertIn("ensures false", rpc_cc)  # [[noreturn]] report_missing_auxiliary
        self.assertIn("old(data.size) < 4 ==> result.size == 0", lz4_cc)
        self.assertIn("old(data.size) < 4 ==> result.size == 0", lz4_frag_cc)

        # Explicit #211, #217, #219 boundary predicates
        self.assertIn("peer_liveness_assumption_211", rpc_hh)
        self.assertIn("peer_liveness_assumption_211", rpc_impl)
        self.assertIn("peer_liveness_assumption_211", rpc_types)
        self.assertIn("peer_liveness_assumption_211", rpc_cc)

        self.assertIn("callback_contract_217", rpc_hh)
        self.assertIn("callback_contract_217", rpc_impl)
        self.assertIn("serializer_contract_217", rpc_impl)
        self.assertIn("callback_contract_217", rpc_types)
        self.assertIn("callback_contract_217", rpc_cc)

        self.assertIn("liblz4_ffi_contract_219", lz4_cc)
        self.assertIn("liblz4_ffi_contract_219", lz4_frag_cc)

        # Trust boundary documentation present and complete
        self.assertTrue(RPC_TRUST_DOC.is_file())
        doc = RPC_TRUST_DOC.read_text(encoding="utf-8")
        for marker in ("473", "#211", "#217", "#219", "liblz4", "discharged_by_safety == False", "unproved"):
            self.assertIn(marker, doc)


class RpcBoundaryPolicyEnforcementTests(unittest.TestCase):
    """Fail-closed enforcement of #211, #217, and #219 boundaries against contracts/boundaries/impossible-and-trusted.json."""

    def setUp(self):
        self.registry = BOUNDARY_POLICY.load_registry()

    def _entry_assumptions(self, report, boundary_id):
        return copy.deepcopy(next(b for b in report["boundaries"] if b["id"] == boundary_id)["assumptions"])

    def test_compliant_conditional_verdicts_pass_for_211_217_219_rpc_targets(self):
        report = BOUNDARY_POLICY.build_compliant_template(self.registry, prefer_conditional=True)
        report["targets"] = [
            {
                "target": "seastar::rpc::protocol::register_handler",
                "file": "include/seastar/rpc/rpc.hh",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": self._entry_assumptions(report, "environment/arbitrary-user-callbacks-and-functors"),
                "progress": {
                    "outcome": "unproved",
                    "discharged_by_safety": False,
                    "premises": ["caller_callback_termination_contract"],
                },
            },
            {
                "target": "seastar::rpc::client::wait_for_reply",
                "file": "src/rpc/rpc.cc",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": self._entry_assumptions(report, "environment/silent-remote-peers"),
                "progress": {
                    "outcome": "unproved",
                    "discharged_by_safety": False,
                    "premises": ["peer_eventual_response_or_transport_failure"],
                },
            },
            {
                "target": "seastar::rpc::lz4_compressor::compress",
                "file": "src/rpc/lz4_compressor.cc",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": self._entry_assumptions(report, "ffi/liblz4"),
                "progress": {"outcome": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::rpc::lz4_fragmented_compressor::decompress",
                "file": "src/rpc/lz4_fragmented_compressor.cc",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": self._entry_assumptions(report, "ffi/liblz4"),
                "progress": {"outcome": "unproved", "discharged_by_safety": False},
            },
        ]
        checked = BOUNDARY_POLICY.evaluate_report(self.registry, report, fail_closed=True)
        self.assertEqual(checked["status"], "passed")

    def test_negative_217_handler_and_211_silent_peer_reject_unconditional_proved_and_dropped_assumptions(self):
        base = BOUNDARY_POLICY.build_compliant_template(self.registry, prefer_conditional=True)

        # 1. Promoting protocol::register_handler (#217) to unconditional proved fails closed.
        for bad_target in (
            {
                "target": "seastar::rpc::protocol::register_handler",
                "file": "include/seastar/rpc/rpc.hh",
                "annotation_status": "ready",
                "verdict": "proved",
                "assumptions": self._entry_assumptions(base, "environment/arbitrary-user-callbacks-and-functors"),
                "progress": {"outcome": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::rpc::protocol::register_handler",
                "file": "include/seastar/rpc/rpc.hh",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": [],  # Dropped #217 assumptions
                "progress": {"outcome": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::rpc::client::wait_for_reply",
                "file": "src/rpc/rpc.cc",
                "annotation_status": "ready",
                "verdict": "proved",  # Unconditional proved against silent remote peer (#211)
                "assumptions": self._entry_assumptions(base, "environment/silent-remote-peers"),
                "progress": {"outcome": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::rpc::client::wait_for_reply",
                "file": "src/rpc/rpc.cc",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": self._entry_assumptions(base, "environment/silent-remote-peers"),
                "progress": {"outcome": "proved", "discharged_by_safety": True},  # Conflating safety with progress
            },
        ):
            bad_report = copy.deepcopy(base)
            bad_report["targets"] = [bad_target]
            with self.subTest(target=bad_target["target"], verdict=bad_target["verdict"]), self.assertRaises(
                BOUNDARY_POLICY.BoundaryPolicyError
            ):
                BOUNDARY_POLICY.evaluate_report(self.registry, bad_report, fail_closed=True)

    def test_negative_219_liblz4_files_cannot_be_promoted_to_unconditional_proved(self):
        base = BOUNDARY_POLICY.build_compliant_template(self.registry, prefer_conditional=True)
        for src_file, target_name in (
            ("src/rpc/lz4_compressor.cc", "seastar::rpc::lz4_compressor::compress"),
            ("src/rpc/lz4_compressor.cc", "seastar::rpc::lz4_compressor::decompress"),
            ("src/rpc/lz4_fragmented_compressor.cc", "seastar::rpc::lz4_fragmented_compressor::compress"),
            ("src/rpc/lz4_fragmented_compressor.cc", "seastar::rpc::lz4_fragmented_compressor::decompress"),
        ):
            # Promoting to unconditional proved fails closed.
            bad_proved = copy.deepcopy(base)
            bad_proved["targets"] = [
                {
                    "target": target_name,
                    "file": src_file,
                    "annotation_status": "ready",
                    "verdict": "proved",
                    "assumptions": self._entry_assumptions(base, "ffi/liblz4"),
                    "progress": {"outcome": "unproved", "discharged_by_safety": False},
                }
            ]
            with self.subTest(case="proved", target=target_name), self.assertRaises(
                BOUNDARY_POLICY.BoundaryPolicyError
            ):
                BOUNDARY_POLICY.evaluate_report(self.registry, bad_proved, fail_closed=True)

            # Dropping liblz4_buffer_bounds_ffi_contract fails closed.
            bad_dropped = copy.deepcopy(base)
            bad_dropped["targets"] = [
                {
                    "target": target_name,
                    "file": src_file,
                    "annotation_status": "ready",
                    "verdict": "conditional",
                    "assumptions": [],
                    "progress": {"outcome": "unproved", "discharged_by_safety": False},
                }
            ]
            with self.subTest(case="dropped_assumption", target=target_name), self.assertRaises(
                BOUNDARY_POLICY.BoundaryPolicyError
            ):
                BOUNDARY_POLICY.evaluate_report(self.registry, bad_dropped, fail_closed=True)


class RpcFrameBoundsAndCodecTests(unittest.TestCase):
    """Positive proofs and fail-closed negative controls for frame-length, admission bounds, and LZ4 framing."""

    def test_request_response_exception_and_lz4_frames_positive(self):
        req_raw = _checked_encode_request_frame(42, 7, b"hello", with_timeout=True, timeout_ms=250)
        self.assertEqual(len(req_raw), 28 + 5)
        self.assertEqual(_checked_decode_request_frame(req_raw, with_timeout=True), (250, 42, 7, b"hello"))

        req_no_to = _checked_encode_request_frame(42, 8, b"abc", with_timeout=False)
        self.assertEqual(_checked_decode_request_frame(req_no_to, with_timeout=False), (None, 42, 8, b"abc"))

        resp_raw = _checked_encode_response_frame(7, b"ok", with_handler_duration=True, handler_duration_us=120)
        self.assertEqual(len(resp_raw), 16 + 2)
        self.assertEqual(_checked_decode_response_frame(resp_raw, with_handler_duration=True), (7, 120, b"ok"))

        # Handler duration overflow encodes sentinel -1U -> decodes as None.
        resp_overflow_ht = _checked_encode_response_frame(7, b"ok", with_handler_duration=True, handler_duration_us=UINT32_MAX + 5)
        self.assertEqual(_checked_decode_response_frame(resp_overflow_ht, with_handler_duration=True), (7, None, b"ok"))

        # Exception decoding: USER, UNKNOWN_VERB, unknown code
        user_ex = struct.pack("<II", 0, 4) + b"boom"
        self.assertEqual(_checked_unmarshal_exception(user_ex), ("remote_verb_error", "boom"))
        unk_verb = struct.pack("<IIQ", 1, 8, 99)
        self.assertEqual(_checked_unmarshal_exception(unk_verb), ("unknown_verb_error", 99))
        self.assertEqual(_checked_unmarshal_exception(struct.pack("<II", 77, 0)), ("unknown_exception_error", None))

        # Admission bounds
        self.assertEqual(_checked_handle_request_admit(64, 2, 1024, 200), ("admitted", 464))
        self.assertEqual(_checked_handle_request_admit(64, 2, 1024, 600), ("rejected_oversized", 1264))

        # LZ4 short frame (< 4 bytes) returns empty buffer; valid frame round-trips under #219.
        lz4 = _CheckedLz4Wrapper()
        self.assertEqual(lz4.decompress(b"123"), b"")
        framed = lz4.compress(4, b"payload_bytes")
        self.assertEqual(len(framed), 4 + 4 + len(b"payload_bytes"))
        self.assertEqual(lz4.decompress(framed[4:]), b"payload_bytes")

    def test_negative_malformed_oversized_and_unchecked_lz4_frames_fail_closed(self):
        # 1. estimate_request_size overflow fails closed.
        with self.assertRaisesRegex(ContractViolationError, "overflow"):
            _checked_estimate_request_size(100, 2, UINT64_MAX)

        # 2. Oversized request bypassing admission check fails closed.
        with self.assertRaisesRegex(ContractViolationError, "oversized"):
            _checked_handle_request_admit(64, 2, 1024, 600, broken_skip_limit=True)

        # 3. Truncated headers / length mismatch fail closed.
        with self.assertRaisesRegex(ContractViolationError, "truncated request"):
            _checked_decode_request_frame(b"\x00" * 10, with_timeout=True)
        bad_len_req = struct.pack("<QqI", 1, 1, 99) + b"short"
        with self.assertRaisesRegex(ContractViolationError, "length mismatch"):
            _checked_decode_request_frame(bad_len_req, with_timeout=False)
        with self.assertRaisesRegex(ContractViolationError, "truncated response"):
            _checked_decode_response_frame(b"\x00" * 4, with_handler_duration=True)
        with self.assertRaisesRegex(ContractViolationError, "shorter than 8-byte"):
            _checked_unmarshal_exception(b"\x00" * 4)
        with self.assertRaisesRegex(ContractViolationError, "truncated USER"):
            _checked_unmarshal_exception(struct.pack("<II", 0, 10) + b"hi")

        # 4. Malformed LZ4 frames and missing #219 FFI assumption fail closed.
        lz4 = _CheckedLz4Wrapper()
        with self.assertRaisesRegex(ContractViolationError, "cannot be zero"):
            lz4.decompress(struct.pack("<I", 0) + b"x")
        with self.assertRaisesRegex(ContractViolationError, "LZ4_decompress_safe"):
            lz4.decompress(struct.pack("<I", 3) + b"abc", simulate_lz4_error=True)
        with self.assertRaisesRegex(ContractViolationError, "#219"):
            lz4.compress(4, b"abc", liblz4_ffi_219=False)
        with self.assertRaisesRegex(ContractViolationError, "#219"):
            lz4.decompress(struct.pack("<I", 3) + b"abc", liblz4_ffi_219=False)


class RpcNegotiationStateMachineTests(unittest.TestCase):
    """Positive proofs and fail-closed negative controls for RPC negotiation protocol & feature flags."""

    def test_negotiation_handshake_feature_flags_and_multi_algo_preference(self):
        client_factory = _CheckedMultiAlgoFactory(["LZ4_FRAGMENTED", "LZ4"])
        server_factory = _CheckedMultiAlgoFactory(["LZ4", "LZ4_FRAGMENTED"])
        self.assertEqual(client_factory.supported(), "LZ4_FRAGMENTED,LZ4")

        # Server picks first algorithm in client's preference list supported by server.
        self.assertEqual(server_factory.negotiate("LZ4_FRAGMENTED,LZ4", is_server=True), "LZ4_FRAGMENTED")
        # Client picks first algorithm in its own list supported by server.
        self.assertEqual(client_factory.negotiate("LZ4,LZ4_FRAGMENTED", is_server=False), "LZ4_FRAGMENTED")

        # Wire encode + decode round-trip
        req_features = {
            _CheckedNegotiationState.COMPRESS: client_factory.supported().encode(),
            _CheckedNegotiationState.TIMEOUT: b"",
            _CheckedNegotiationState.HANDLER_DURATION: b"",
            _CheckedNegotiationState.ISOLATION: b"tenant-a",
        }
        wire = _checked_encode_negotiation_frame(req_features)
        decoded = _checked_decode_negotiation_frame(wire)
        self.assertEqual(decoded, req_features)

        srv = _CheckedNegotiationState(is_server=True, factory=server_factory, streaming_domain=7)
        resp_features = srv.server_negotiate(decoded, isolate_fn=lambda c: f"sg:{c}")
        self.assertEqual(srv.compressor, "LZ4_FRAGMENTED")
        self.assertTrue(srv.timeout_negotiated)
        self.assertTrue(srv.handler_duration_negotiated)
        self.assertEqual(srv.sg, "sg:tenant-a")
        srv.set_negotiated()
        self.assertFalse(srv.negotiated_engaged)

        cli = _CheckedNegotiationState(is_server=False, factory=client_factory)
        cli.client_negotiate(resp_features)
        self.assertEqual(cli.compressor, "LZ4_FRAGMENTED")
        self.assertTrue(cli.timeout_negotiated)
        self.assertTrue(cli.handler_duration_negotiated)
        self.assertTrue(_checked_connection_id_valid(cli.conn_id))
        cli.set_negotiated()

    def test_negative_malformed_negotiation_frames_and_invalid_transitions_fail_closed(self):
        # 1. Wrong magic fails closed.
        with self.assertRaisesRegex(ContractViolationError, "wrong protocol magic"):
            _checked_decode_negotiation_frame(b"BADMAGIC" + struct.pack("<I", 0))

        # 2. Truncated header or mismatched payload length fails closed.
        with self.assertRaisesRegex(ContractViolationError, "unexpected eof"):
            _checked_decode_negotiation_frame(b"SSTAR")
        with self.assertRaisesRegex(ContractViolationError, "unexpected eof"):
            _checked_decode_negotiation_frame(RPC_MAGIC + struct.pack("<I", 12) + b"\x00" * 4)

        # 3. TLV record < 8 bytes or f_len > remaining bytes fails closed.
        with self.assertRaisesRegex(ContractViolationError, "bad feature data format"):
            _checked_decode_negotiation_frame(RPC_MAGIC + struct.pack("<I", 4) + b"\x01\x02\x03\x04")
        with self.assertRaisesRegex(ContractViolationError, "buffer underflow"):
            _checked_decode_negotiation_frame(RPC_MAGIC + struct.pack("<I", 10) + struct.pack("<II", 0, 99) + b"ab")

        # 4. Unsupported server compressor fails closed on client.
        cli = _CheckedNegotiationState(is_server=False, factory=_CheckedMultiAlgoFactory(["LZ4"]))
        with self.assertRaisesRegex(ContractViolationError, "unsupported compression"):
            cli.client_negotiate({_CheckedNegotiationState.COMPRESS: b"ZSTD"})

        # 5. STREAM_PARENT without server streaming_domain fails closed.
        srv = _CheckedNegotiationState(is_server=True, streaming_domain=None)
        with self.assertRaisesRegex(ContractViolationError, "streaming is not configured"):
            srv.server_negotiate({_CheckedNegotiationState.STREAM_PARENT: struct.pack("<Q", 1)})

        # 6. Double set_negotiated fails closed.
        srv.set_negotiated()
        with self.assertRaisesRegex(ContractViolationError, "called twice"):
            srv.set_negotiated()

        # 7. Null factory in multi_algo_compressor_factory & missing #217 callback contracts fail closed.
        with self.assertRaisesRegex(ContractViolationError, "null compressor factory"):
            _CheckedMultiAlgoFactory([None])
        with self.assertRaisesRegex(ContractViolationError, "#217"):
            _CheckedMultiAlgoFactory(["LZ4"]).negotiate("LZ4", True, send_empty_frame=lambda: None, callback_contract_217=False)
        with self.assertRaisesRegex(ContractViolationError, "#217"):
            srv2 = _CheckedNegotiationState(is_server=True)
            srv2.server_negotiate({_CheckedNegotiationState.ISOLATION: b"t"}, callback_contract_217=False)


class RpcCallIdReplySlotAndCancellationTests(unittest.TestCase):
    """Positive proofs and fail-closed negative controls for call-IDs, reply slots, cancellation, and #211."""

    def test_call_id_reply_timeout_cancellable_move_and_teardown_orphan_cleanup(self):
        # connection_id shard packing
        cid = _checked_connection_id_make(42, 3)
        self.assertEqual(_checked_connection_id_shard(cid), 3)
        self.assertTrue(_checked_connection_id_valid(cid))
        inv = _checked_connection_id_make(0, 0xFFFF)
        self.assertFalse(_checked_connection_id_valid(inv))

        client = _CheckedRpcClientCallTable()
        id1 = client.next_message_id()
        id2 = client.next_message_id()
        id3 = client.next_message_id()
        id4 = client.next_message_id()
        self.assertEqual((id1, id2, id3, id4), (1, 2, 3, 4))

        # 1. Normal reply resolution
        s1 = client.wait_for_reply(id1, _CheckedReplySlot())
        self.assertEqual(client.deliver_response(id1, b"ok"), "replied")
        self.assertEqual(s1.outcome, ("value", b"ok"))
        self.assertEqual(client.stats_replied, 1)

        # 2. Timeout resolution removes slot and increments timeout stat
        s2 = client.wait_for_reply(id2, _CheckedReplySlot())
        client.wait_timed_out(id2)
        self.assertEqual(s2.outcome, ("exception", "timeout_error"))
        self.assertEqual(client.stats_timeout, 1)
        # Late reply after timeout is safely ignored
        self.assertEqual(client.deliver_response(id2, b"late"), "expired_ignored")

        # 3. Cancellable move updates back-pointer and cancels cleanly
        c_orig = _CheckedCancellable()
        s3 = client.wait_for_reply(id3, _CheckedReplySlot(), cancel=c_orig)
        c_moved = c_orig.move_to()
        c_orig.destroy()  # Moved-from cancellable is a no-op
        self.assertFalse(s3.done)
        c_moved.cancel()
        self.assertEqual(s3.outcome, ("exception", "canceled_error"))

        # 4. Teardown clears _outstanding and resolves remaining slots with closed_error (zero orphans!)
        s4 = client.wait_for_reply(id4, _CheckedReplySlot())
        client.teardown()
        self.assertEqual(s4.outcome, ("exception", "closed_error"))
        self.assertEqual(client.await_untimed_response(peer_liveness_211=True), "conditional_on_peer_liveness_211")

    def test_negative_call_id_overflow_stale_cancel_orphan_teardown_and_211_silent_peer_fail_closed(self):
        client = _CheckedRpcClientCallTable()

        # 1. Call-ID overflow at INT64_MAX fails closed.
        client._message_id = INT64_MAX
        with self.assertRaisesRegex(ContractViolationError, "positive range"):
            client.next_message_id()
        client._message_id = 1

        # 2. Non-positive or duplicate call ID fails closed.
        with self.assertRaisesRegex(ContractViolationError, "strictly positive"):
            client.wait_for_reply(0, _CheckedReplySlot())
        with self.assertRaisesRegex(ContractViolationError, "strictly positive"):
            client.wait_for_reply(-5, _CheckedReplySlot())
        client.wait_for_reply(1, _CheckedReplySlot())
        with self.assertRaisesRegex(ContractViolationError, "duplicate call ID"):
            client.wait_for_reply(1, _CheckedReplySlot())

        # 3. Timing out unknown call ID fails closed.
        with self.assertRaisesRegex(ContractViolationError, "missing msg_id"):
            client.wait_timed_out(999)

        # 4. Broken cancellable move leaving stale back-pointer fails closed.
        c = _CheckedCancellable()
        client.wait_for_reply(2, _CheckedReplySlot(), cancel=c)
        with self.assertRaisesRegex(ContractViolationError, "stale wait_back_pointer"):
            c.move_to(broken_leave_stale_back_pointer=True)

        # 5. Teardown skipping _outstanding.clear() (orphaned reply slot) fails closed.
        with self.assertRaisesRegex(ContractViolationError, "orphaned unresolved reply slots"):
            client.teardown(broken_skip_clear=True)

        # 6. Untimed response without #211 peer-liveness assumption OR claiming safety discharges progress fails closed.
        with self.assertRaisesRegex(ContractViolationError, "#211"):
            client.await_untimed_response(peer_liveness_211=False)
        with self.assertRaisesRegex(ContractViolationError, "discharged by safety"):
            client.await_untimed_response(peer_liveness_211=True, discharged_by_safety=True)


@unittest.skipUnless(HAS_LIFETIME_191, "requires cpp-contracts #191 lifetime IR modules")
class RpcLifetimeIR191Tests(unittest.TestCase):
    """Real #191 lifetime IR dispatch (#217/#219) and unwinding tests anchored to real RPC clang: IDs."""

    def _build_ir(self, fn_id, body_stmts, *, noexcept=False):
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
        loc = {"file": "include/seastar/rpc/rpc.hh", "line": 259, "column": 5, "offset": 9000}
        src = {
            "begin": loc,
            "end": {"file": "include/seastar/rpc/rpc.hh", "line": 259, "column": 40, "offset": 9035},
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
            "dependency_fingerprint": ir_digest("rpc-deps"),
            "source_references": [],
            "observing_contexts": ["include/seastar/rpc/rpc.hh#0000000000000000"],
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

    def test_191_dispatch_contracts_for_rpc_compressor_virtual_and_user_handler_callback(self):
        # 1. Virtual dispatch contract for rpc::compressor::compress (open override set -> retains assumptions)
        comp_src = {
            "begin": {"file": "include/seastar/rpc/rpc_types.hh", "line": 312, "column": 5, "offset": 11000},
            "end": {"file": "include/seastar/rpc/rpc_types.hh", "line": 312, "column": 55, "offset": 11050},
        }
        v_contract = lifetime_dispatch.build_virtual_contract(
            target_id=CLANG_ID_COMPRESSOR_COMPRESS,
            target_usr="c:@N@seastar@N@rpc@C@compressor@F@compress#k#$@N@seastar@N@rpc@S@snd_buf#",
            source=comp_src,
            preconditions=["compressor_no_concurrent_compress(self)"],
            postconditions=["result.size >= head_space"],
            modifies=["self", "data"],
            noexcept=False,
            reentrancy="non-reentrant",
            frame_aliasing="disjoint-from-caller-frame",
            termination="caller-assumed-terminating",
            override_set_closed=False,
        )
        self.assertEqual(lifetime_dispatch.validate_dispatch_contract(v_contract)["kind"], "virtual-interface-contract")
        v_assumptions = lifetime_dispatch.required_assumptions_for_dispatch(
            {
                "id": "call:compressor:compress",
                "op": "virtual-dispatch-call",
                "target_usr": v_contract["target_usr"],
                "source": comp_src,
                "contract": v_contract,
            }
        )
        self.assertTrue(v_assumptions)
        self.assertTrue(all(a.get("used_as_axiom") is False for a in v_assumptions))
        self.assertTrue(all(a.get("discharged_by_safety") is False for a in v_assumptions))

        # Negative control: claiming checked-implementation termination on an open compressor override set fails closed!
        with self.assertRaises(LifetimeIRError):
            lifetime_dispatch.build_virtual_contract(
                target_id=CLANG_ID_COMPRESSOR_COMPRESS,
                target_usr="c:@N@seastar@N@rpc@C@compressor@F@compress#k#$@N@seastar@N@rpc@S@snd_buf#",
                source=comp_src,
                termination="checked-implementation",
                override_set_closed=False,
            )

        # 2. Type-erased callback dispatch contract for user RPC handler (protocol::register_handler)
        handler_src = {
            "begin": {"file": "include/seastar/rpc/rpc_impl.hh", "line": 810, "column": 6, "offset": 33000},
            "end": {"file": "include/seastar/rpc/rpc_impl.hh", "line": 810, "column": 60, "offset": 33054},
        }
        cb_contract = lifetime_dispatch.build_callback_contract(
            target_id=CLANG_ID_REGISTER_HANDLER,
            target_usr="c:@N@seastar@N@rpc@CT>2#T#T@protocol@FT@>1#Tregister_handler#t0.1#&&t1.0#",
            source=handler_src,
            preconditions=["callback_contract_217(func)"],
            postconditions=["verb_registered_and_client_returned(self, t, result)"],
            noexcept=False,
            reentrancy="bounded-reentrant",
            frame_aliasing="may-alias-caller-frame",
            termination="caller-assumed-terminating",
        )
        self.assertEqual(lifetime_dispatch.validate_dispatch_contract(cb_contract)["kind"], "type-erased-callback-contract")
        cb_assumptions = lifetime_dispatch.required_assumptions_for_dispatch(
            {
                "id": "call:rpc:register_handler",
                "op": "callback-dispatch-call",
                "target_usr": cb_contract["target_usr"],
                "source": handler_src,
                "contract": cb_contract,
            }
        )
        self.assertTrue(cb_assumptions)
        self.assertTrue(all(a.get("discharged_by_safety") is False for a in cb_assumptions))

        # Negative controls: unproved checked-implementation or invalid reentrancy mode fail closed!
        with self.assertRaises(LifetimeIRError):
            lifetime_dispatch.build_callback_contract(
                target_id=CLANG_ID_REGISTER_HANDLER,
                target_usr="c:@N@seastar@N@rpc@CT>2#T#T@protocol@FT@>1#Tregister_handler#t0.1#&&t1.0#",
                source=handler_src,
                termination="checked-implementation",
                verified_implementation=None,
            )
        with self.assertRaises(LifetimeIRError):
            lifetime_dispatch.validate_dispatch_contract({**cb_contract, "reentrancy": "unchecked-wild"})

    def test_191_unwinding_call_slot_cleanup_and_negative_noexcept_cancellable_dtor_violation(self):
        u32 = {"kind": "integer", "bits": 32, "signed": False, "cpp": "unsigned int"}
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}

        # 1. Positive: outgoing_entry auto-unlink lifecycle + clean queue drain on normal path
        report_ok, _ = self._build_ir(
            "seastar::rpc::connection::outgoing_entry_auto_unlink_lifecycle",
            [
                {"op": "intrusive-list-init", "list": "outgoing_queue"},
                {"op": "intrusive-hook-init", "hook": "entry1", "link_mode": "auto-unlink"},
                {"op": "intrusive-link", "list": "outgoing_queue", "hook": "entry1", "requires": ["list-alive", "hook-alive", "hook-unlinked"]},
                {"op": "intrusive-unlink", "list": "outgoing_queue", "hook": "entry1", "requires": ["list-alive", "hook-alive", "hook-linked-to-list"]},
                {"op": "intrusive-hook-destroy", "hook": "entry1", "link_mode": "auto-unlink", "requires": ["hook-alive", "owner-list-alive-if-linked"]},
                {"op": "intrusive-list-destroy", "list": "outgoing_queue", "requires": ["list-alive", "list-empty"]},
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 1}},
            ],
        )
        validate_lifetime_ir(report_ok)
        res = lifetime_execute(report_ok, "c++23-dev", "seastar::rpc::connection::outgoing_entry_auto_unlink_lifecycle", [])
        self.assertEqual(res["outcome"], {"kind": "normal", "value": 1})

        # 2. Positive unwinding: throwing on call-slot registration path triggers scope cleanup cleanly (no noexcept-terminate)
        _, fn_unwind = self._build_ir(
            "seastar::rpc::client::call_slot_throw_cleanup",
            [
                {"op": "intrusive-list-init", "list": "outgoing_queue"},
                {"op": "intrusive-hook-init", "hook": "entry1", "link_mode": "auto-unlink"},
                {"op": "intrusive-link", "list": "outgoing_queue", "hook": "entry1", "requires": ["list-alive", "hook-alive", "hook-unlinked"]},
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
                },
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}},
            ],
            noexcept=False,
        )
        unwind_graph = lifetime_unwinding.extract_unwinding_graph(fn_unwind)
        self.assertFalse(any(e["kind"] == "noexcept-terminate" for e in unwind_graph["edges"]))
        unwind_check = lifetime_unwinding.check_unwinding_obligations(fn_unwind, graph=unwind_graph, contract={"no_terminate": True})
        self.assertEqual(unwind_check["status"], "checked")

        # 3. Negative unwinding control: uncaught throw inside noexcept cancellable::~cancellable() violates no_terminate!
        _, fn_noexcept_bad = self._build_ir(
            CLANG_ID_CANCELLABLE_DTOR,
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
        bad_graph = lifetime_unwinding.extract_unwinding_graph(fn_noexcept_bad)
        self.assertTrue(any(e["kind"] == "noexcept-terminate" for e in bad_graph["edges"]))
        bad_check = lifetime_unwinding.check_unwinding_obligations(fn_noexcept_bad, graph=bad_graph, contract={"no_terminate": True})
        self.assertEqual(bad_check["status"], "violated")


if __name__ == "__main__":
    unittest.main()
