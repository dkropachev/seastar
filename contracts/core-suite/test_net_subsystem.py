"""Source-linked verification and fail-closed regression tests for Seastar networking, TCP/IP, POSIX stack, DNS, and TLS.

Covers the entire Seastar ``net`` subsystem (dkropachev/cpp-contracts#200):
  - ``include/seastar/net/**/*.contracts.hpp`` (27 sidecars, 24 non-empty, 592/592 ready)
  - ``src/net/**/*.contracts.hpp`` (25 sidecars, 25 non-empty, 1,331/1,331 ready)
  - Total: 1,923/1,923 ``ready``, 0 ``pending`` across 49 non-empty sidecars (52 files total).

Enforces verification integrity:
  - Never conflates annotation readiness (``ready``) with proof status (``proved``).
  - Keeps conditional progress strictly separate from safety
    (``progress.discharged_by_safety=False``, explicit #211 peer-silence & #216 starvation premises).
  - Keeps higher-order networking callbacks (``packet::release_into``, ``packet::free_on_cpu``,
    ``certificate_credentials::set_dn_verification_callback``, ``device::receive``,
    ``interface::register_l3``, ``l3_protocol::receive``) explicitly conditional on #217.
  - Enforces #219 external FFI, kernel socket syscall, and hardware/DMA boundaries against
    ``contracts/boundaries/impossible-and-trusted.json`` (OpenSSL ``src/net/tls_openssl.cc``,
    GnuTLS ``src/net/tls_gnutls.cc``, c-ares ``src/net/dns.cc``, lksctp & POSIX sockets
    ``src/net/posix-stack.cc``, DPDK ``src/net/dpdk.cc``, virtio ``src/net/virtio.cc``,
    yaml-cpp ``src/net/config.cc`` cannot be promoted to unconditional ``proved``).
  - Exercises #191 C++ lifetime/IR checking (``subobjects`` for ``inet_address`` discriminated
    union payload, ``dispatch`` for stack/TLS/packet virtual & callback contracts, and
    ``unwinding`` for socket/FD/TLS RAII cleanup on throw) when running against a toolkit
    providing those modules.
"""

from __future__ import annotations

import copy
import hashlib
import importlib.util
import json
from pathlib import Path
import re
import socket as py_socket
import struct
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
        unwinding as _cpp191_unwinding,
    )

    HAS_CPP191_LIFETIME_IR = True
except ImportError:
    HAS_CPP191_LIFETIME_IR = False

if HAS_CPP191_LIFETIME_IR:
    from cpp_contracts.lifetime import (
        build_callback_contract,
        build_virtual_contract,
        check_unwinding_obligations,
        current_implementation as lifetime_current_implementation,
        execute as execute_source,
        extract_unwinding_graph,
        validate_dispatch_contract,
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
TRUST_BOUNDARIES_DOC = SOURCE_ROOT / "contracts/core-suite/net-trust-boundaries.md"

_POLICY_SPEC = importlib.util.spec_from_file_location("seastar_net_boundary_policy", BOUNDARIES_POLICY_PATH)
assert _POLICY_SPEC is not None and _POLICY_SPEC.loader is not None
BOUNDARY_POLICY = importlib.util.module_from_spec(_POLICY_SPEC)
sys.modules[_POLICY_SPEC.name] = BOUNDARY_POLICY
_POLICY_SPEC.loader.exec_module(BOUNDARY_POLICY)

BANNED_BOILERPLATE_SUBSTRINGS = (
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
    "_updated(",
    "_observed(",
    "_future_scheduled(",
    "_ctor_established(",
    "_effect(",
    "_dtor_reclaimed(",
)

CALLABLE_PARAM_HINTS = (
    "function",
    "noncopyable_function",
    "callback",
    "dn_callback",
    "Func",
    "Fn",
    "Callback",
    "Handler",
    "Adjuster",
    "Visitor",
    "Pred",
    "Action",
    "Op",
)

# Clang ExceptionSpecificationType values that are unconditionally noexcept:
# EST_DynamicNone=1, EST_BasicNoexcept=4, EST_NoexceptTrue=7
UNCONDITIONAL_NOEXCEPT_SPECS = frozenset({1, 4, 7})

# Canonical clang: IDs anchored directly to real //@ bind entries in Seastar net sidecars
ID_INET_IN_FAMILY = "clang:07c2ce21050ef60ae291d967e5d13ec7de79f326c74781b377134ce42ed56b14"
ID_INET_IS_IPV4 = "clang:c625dddf75059932e8d8dfe5463c9c6a02a794ca269eaa4a7cca0ae4e99254bd"
ID_INET_IS_IPV6 = "clang:98d92f78f3b4e6339fb855bec0a5976337439fa37d9b377abb01344d3efb6e63"
ID_INET_AS_IPV4 = "clang:6fdfc2bbfbdb9e65c2d2e6d03afd1219a9911f9a0487e41c0b887d5771c53507"
ID_PACKET_TRIM_FRONT = "clang:9be0d50444257966fc04edcc6ae175ab547813b6ab99c0eb42de39f6aa86bb86"
ID_PACKET_TRIM_BACK = "clang:9b56f45442d09ec5fa6ffeb66f7230ec3708ad2bfc002ffe7b2770d69b534ff1"
ID_PACKET_RELEASE_INTO = "clang:4d7db2186aa248ed013392e5dfa9b7c6c8860972fd9535cfbc038d09c3f91d18"
ID_PACKET_FREE_ON_CPU = "clang:859ceb58111459ea396b565a3771477a76b5188d2fc9f0c2ef55b1c89576bafe"
ID_CSUM_SUM_U16 = "clang:38b0e7833f7d27be2b38e070b3e10a3666e227ba789f24e3eda47b3da1697484"
ID_IP_CHECKSUM = "clang:c63806ad4a531ccf81c5a94c338285e91ef782af898aa898a04b7b63a0751267"
ID_TCP_HDR_READ = "clang:927732b2870736cae86cb3fc1edbd2baa97a95d819449c2d83b9ccff4981c585"
ID_TLS_SET_DN_CB = "clang:07871549aa82598cf5aade1645f092c6094788169979ec08a751b0f6e80a981a"
ID_TLS_CREDS_CTOR = "clang:fe14a22c3dc8fb127dff3f7c0dc2876fc4abe5b58d4fd5af6da32aa5ab54f32c"
ID_TLS_CREDS_DTOR = "clang:fc571b6f6e6bb8f37262b1a67e0a3eadc080e21f509852692a790a609e190b0c"
ID_TLS_OPENSSL_HANDSHAKE = "clang:026e376cf8881b8e6ad9e66e276874f4b5b72c2d7def61454cdba138695f3627"
ID_TLS_GNUTLS_HANDSHAKE = "clang:12c4983a8450d4a05ec7299299e680bb207d715f8706e7096568836cd520ecc0"
ID_DNS_GET_HOST = "clang:1432429d50f21d496a5cd029d13d8dd91588c5c58a2596fea7eccac9ecd3f932"
ID_POSIX_DS_GET = "clang:5b76c4ae0dc445f38f756ecdb4a8e0ee6218a5ed329314d4cb58d6a0fc8a4259"
ID_POSIX_AP_CTOR = "clang:3b48bb7150150915789cf2f69845ed9cc51bd74fcb9f05ff732e947c11a49cc9"
ID_POSIX_AP_DTOR = "clang:f864b24cb342becb51f4c304d8845bb36334d745cf4a88e63e30c0988ef35093"
ID_SOCKET_DTOR = "clang:b667b35e361ad967bc112b8fca9d19cc032148265e886cd88f2cd7e46b4ac1db"
ID_DPDK_OPTS_CTOR = "clang:b187da2ebcbaf0e8ba6f2d95092636e56395be6b04777ee4f70278e06d6a9ee5"
ID_VIRTIO_RXQ_CTOR = "clang:d9fd6e74a40b923f33359aaf62d0f58c756154d81375e2809a60fac87ad587fa"


def _all_net_sidecars() -> list[Path]:
    return sorted(
        list((SOURCE_ROOT / "include/seastar/net").rglob("*.contracts.hpp"))
        + list((SOURCE_ROOT / "src/net").rglob("*.contracts.hpp"))
    )


def _signature_has_callable_param(sig: str) -> bool:
    """Return True only when canonical signature contains a genuine callable parameter.

    Explicitly ignores function-pointer deleters nested inside smart pointers such as
    std::unique_ptr<T, void (*)(T *)>.
    """
    # Strip smart-pointer template wrappers so std::unique_ptr<T, void (*)(T *)> cannot falsely match
    cleaned = re.sub(r"\b(?:std::)?(?:unique_ptr|shared_ptr|lw_shared_ptr|foreign_ptr)<[^<>]*>", "SMART_PTR", sig)
    if any(h.lower() in cleaned.lower() for h in CALLABLE_PARAM_HINTS):
        return True
    if "type-parameter-" in cleaned:
        return True
    if "(*)" in cleaned:
        return True
    return False


def _check_block_hygiene(target: str, payload: dict, anns: dict[str, list[str]]) -> list[str]:
    """Audit a single parsed sidecar block for boilerplate, ctor-self-requires, and dtor/noexcept throws."""
    violations: list[str] = []
    for kind in ("antt", "model", "requires", "ensures", "throws", "invariant"):
        for text in anns.get(kind, []):
            for bad in BANNED_BOILERPLATE_SUBSTRINGS:
                if bad in text:
                    violations.append(f"banned boilerplate {bad!r} in @{kind} {text}")

    # Constructor check: name before '(' matches enclosing class (X::X(...))
    before_paren = target.split("(", 1)[0]
    parts = before_paren.split("::")
    is_dtor = len(parts) >= 1 and parts[-1].startswith("~")
    is_ctor = (
        not is_dtor
        and len(parts) >= 2
        and parts[-1] == parts[-2].split("<", 1)[0]
    )
    if is_ctor:
        for req in anns.get("requires", []):
            if re.search(r"\bself\b", req):
                violations.append(f"constructor @requires references uninitialized self: {req}")

    es = payload.get("qualifiers", {}).get("exception_specification", 0)
    if is_dtor or es in UNCONDITIONAL_NOEXCEPT_SPECS:
        throws_vals = [t.strip() for t in anns.get("throws", [])]
        if throws_vals != ["false"]:
            violations.append(f"dtor/noexcept must declare '@throws false', got {throws_vals}")

    # callback_contract_217 must never attach to non-callable types (including unique_ptr with fn-ptr deleter)
    sig = payload.get("canonical_signature", "")
    for req in anns.get("requires", []):
        for m in re.finditer(r"\bcallback_contract_217\(([^)]*)\)", req):
            arg = m.group(1).strip()
            if arg and arg != "self":
                if not _signature_has_callable_param(sig):
                    violations.append(f"callback_contract_217({arg}) on non-callable signature {sig!r}")

    # Non-const pointer-reference (*&) parameters (e.g. char *&, const char *&) are mutable out/cursor refs
    if "*&" in sig:
        param_section = sig[sig.find("(") + 1 : sig.rfind(")")] if "(" in sig and ")" in sig else ""
        if "*&" in param_section and anns.get("modifies") == ["nothing"]:
            violations.append(f"non-const pointer-reference (*&) parameter cannot declare '@modifies nothing': {sig!r}")
    return violations


class NetContractViolation(AssertionError):
    """Raised when a networking contract precondition, invariant, or postcondition fails closed."""


# ---------------------------------------------------------------------------
# Fail-closed domain reference models anchored to Seastar net headers
# ---------------------------------------------------------------------------


class PacketModel:
    """Reference model for seastar::net::packet fragment/length/header-prepend/trim bounds."""

    INTERNAL_DATA_SIZE = 112

    def __init__(self, frags: list[bytes] | None = None, *, has_impl: bool = True):
        self._has_impl = has_impl
        self._frags: list[bytearray] = [bytearray(f) for f in (frags or [])]
        self._headroom = self.INTERNAL_DATA_SIZE
        self._using_internal = False

    def _require_impl(self) -> None:
        if not self._has_impl:
            raise NetContractViolation("packet operation requires non-null _impl")

    def len(self) -> int:
        self._require_impl()
        return sum(len(f) for f in self._frags)

    def nr_frags(self) -> int:
        self._require_impl()
        return len(self._frags)

    def frag(self, idx: int) -> bytes:
        self._require_impl()
        if idx < 0 or idx >= len(self._frags):
            raise NetContractViolation(f"packet::frag index {idx} out of bounds (nr_frags={len(self._frags)})")
        return bytes(self._frags[idx])

    def to_bytes(self) -> bytes:
        self._require_impl()
        return b"".join(self._frags)

    def trim_front(self, how_much: int) -> None:
        self._require_impl()
        old_len = self.len()
        if how_much < 0 or how_much > old_len:
            raise NetContractViolation(f"packet::trim_front({how_much}) exceeds packet len {old_len}")
        rem = how_much
        while rem > 0 and self._frags and rem >= len(self._frags[0]):
            rem -= len(self._frags.pop(0))
        if rem > 0:
            self._frags[0] = self._frags[0][rem:]
        assert self.len() == old_len - how_much

    def trim_back(self, how_much: int) -> None:
        self._require_impl()
        old_len = self.len()
        if how_much < 0 or how_much > old_len:
            raise NetContractViolation(f"packet::trim_back({how_much}) exceeds packet len {old_len}")
        rem = how_much
        while rem > 0 and self._frags and rem >= len(self._frags[-1]):
            rem -= len(self._frags.pop())
        if rem > 0:
            self._frags[-1] = self._frags[-1][:-rem]
        assert self.len() == old_len - how_much

    def prepend_header(self, header: bytes) -> None:
        self._require_impl()
        old_len = self.len()
        self._frags.insert(0, bytearray(header))
        assert self.len() == old_len + len(header)

    def get_header(self, offset: int, size: int) -> bytes | None:
        self._require_impl()
        if offset < 0 or size < 0:
            raise NetContractViolation("negative offset/size in packet::get_header")
        if offset + size > self.len():
            return None
        flat = self.to_bytes()
        return flat[offset : offset + size]

    def share(self, offset: int, length: int) -> PacketModel:
        self._require_impl()
        if offset < 0 or length < 0 or offset + length > self.len():
            raise NetContractViolation(
                f"packet::share({offset}, {length}) out of bounds for len={self.len()}"
            )
        flat = self.to_bytes()
        return PacketModel([flat[offset : offset + length]])


class ChecksummerModel:
    """Reference model for seastar::net::checksummer (ip_checksum.hh / ip_checksum.cc)."""

    def __init__(self):
        self.csum: int = 0
        self.odd: bool = False

    def sum_u8(self, data: int) -> None:
        if not (0 <= data <= 0xFF):
            raise NetContractViolation("uint8_t range violation")
        if not self.odd:
            self.csum += data << 8
        else:
            self.csum += data
        self.odd = not self.odd

    def sum_u16(self, data: int) -> None:
        if not (0 <= data <= 0xFFFF):
            raise NetContractViolation("uint16_t range violation")
        if self.odd:
            self.sum_u8((data >> 8) & 0xFF)
            self.sum_u8(data & 0xFF)
        else:
            self.csum += data

    def sum_bytes(self, data: bytes) -> None:
        if self.odd and len(data) == 0:
            raise NetContractViolation("checksummer::sum(data, 0) violates !(self.odd && len == 0)")
        for b in data:
            self.sum_u8(b)

    def get_be16(self) -> int:
        c = self.csum
        while c >> 16:
            c = (c & 0xFFFF) + (c >> 16)
        inv = (~c) & 0xFFFF
        return ((inv & 0xFF) << 8) | ((inv >> 8) & 0xFF)


class TcpStateMachineModel:
    """Reference model for RFC 793 / seastar::net::tcp_state transitions & header bounds."""

    VALID_TRANSITIONS = {
        "CLOSED": {"LISTEN", "SYN_SENT"},
        "LISTEN": {"SYN_RECEIVED", "CLOSED"},
        "SYN_SENT": {"ESTABLISHED", "SYN_RECEIVED", "CLOSED"},
        "SYN_RECEIVED": {"ESTABLISHED", "FIN_WAIT_1", "CLOSED"},
        "ESTABLISHED": {"FIN_WAIT_1", "CLOSE_WAIT", "CLOSED"},
        "FIN_WAIT_1": {"FIN_WAIT_2", "CLOSING", "TIME_WAIT", "CLOSED"},
        "FIN_WAIT_2": {"TIME_WAIT", "CLOSED"},
        "CLOSE_WAIT": {"LAST_ACK", "CLOSED"},
        "CLOSING": {"TIME_WAIT", "CLOSED"},
        "LAST_ACK": {"CLOSED"},
        "TIME_WAIT": {"CLOSED"},
    }

    def __init__(self, state: str = "CLOSED"):
        self.state = state

    def transition(self, next_state: str) -> None:
        allowed = self.VALID_TRANSITIONS.get(self.state, set())
        if next_state not in allowed:
            raise NetContractViolation(f"illegal TCP transition {self.state} -> {next_state}")
        self.state = next_state

    @staticmethod
    def validate_tcp_header(raw: bytes) -> dict:
        if len(raw) < 20:
            raise NetContractViolation(f"truncated TCP header: len={len(raw)} < 20")
        src_port, dst_port, seq, ack, off_rsvd, flags, window, csum, urgent = struct.unpack("!HHIIBBHHH", raw[:20])
        data_offset = off_rsvd >> 4
        hdr_bytes = data_offset * 4
        if data_offset < 5 or hdr_bytes > len(raw):
            raise NetContractViolation(f"invalid TCP data_offset={data_offset} for len={len(raw)}")
        return {
            "src_port": src_port,
            "dst_port": dst_port,
            "seq": seq,
            "ack": ack,
            "data_offset": data_offset,
            "flags": flags,
            "window": window,
        }

    @staticmethod
    def seq_diff(s: int, q: int) -> int:
        d = (s - q) & 0xFFFFFFFF
        return d - 0x100000000 if d >= 0x80000000 else d


class InetAddressModel:
    """Reference model for seastar::net::inet_address & seastar::socket_address."""

    AF_UNSPEC = 0
    AF_UNIX = 1
    AF_INET = 2
    AF_INET6 = 10

    def __init__(self, family: int, raw: bytes, scope: int = 0xFFFFFFFF):
        if family == self.AF_INET and len(raw) != 4:
            raise NetContractViolation("IPv4 inet_address requires 4 bytes")
        if family == self.AF_INET6 and len(raw) != 16:
            raise NetContractViolation("IPv6 inet_address requires 16 bytes")
        if family not in (self.AF_INET, self.AF_INET6):
            raise NetContractViolation(f"invalid inet_address family {family}")
        self.family = family
        self.raw = raw
        self.scope = scope

    @classmethod
    def parse_numerical(cls, text: str) -> InetAddressModel:
        for fam, af in ((cls.AF_INET, py_socket.AF_INET), (cls.AF_INET6, py_socket.AF_INET6)):
            try:
                return cls(fam, py_socket.inet_pton(af, text))
            except OSError:
                continue
        raise NetContractViolation(f"invalid numerical inet_address: {text!r}")

    def as_ipv4(self) -> bytes:
        if self.family != self.AF_INET:
            raise NetContractViolation("as_ipv4_address() called on IPv6 inet_address")
        return self.raw

    def as_ipv6(self) -> bytes:
        if self.family == self.AF_INET6:
            return self.raw
        return b"\x00" * 10 + b"\xff\xff" + self.raw

    def size(self) -> int:
        return 4 if self.family == self.AF_INET else 16


class TlsSessionModel:
    """Reference model for Seastar TLS session handshake/IO/shutdown lifecycle + #217 DN callback."""

    def __init__(self, *, dn_callback=None, callback_contract_217: bool = True):
        if dn_callback is not None and not callback_contract_217:
            raise NetContractViolation("TLS dn_callback missing #217 callback contract")
        self.dn_callback = dn_callback
        self.handshaked = False
        self.shutdown_done = False
        self.closed = False

    def handshake(self, *, peer_subject: str = "CN=peer", peer_issuer: str = "CN=ca") -> None:
        if self.closed:
            raise NetContractViolation("TLS handshake on closed session")
        if self.dn_callback is not None:
            self.dn_callback("CLIENT", peer_subject, peer_issuer)
        self.handshaked = True

    def read_plaintext(self) -> bytes:
        if self.closed:
            raise NetContractViolation("TLS read after close")
        if not self.handshaked:
            raise NetContractViolation("TLS plaintext read before completed handshake")
        return b"ok"

    def shutdown(self) -> None:
        self.shutdown_done = True

    def close(self) -> None:
        self.closed = True


# ---------------------------------------------------------------------------
# Suite 1: Sidecar Readiness, Hygiene, Real clang: ID Binding & Proof Separation
# ---------------------------------------------------------------------------


class NetSidecarReadinessAndHygieneTests(unittest.TestCase):
    def test_all_52_net_sidecars_zero_pending_and_exact_counts(self):
        sidecars = _all_net_sidecars()
        self.assertEqual(len(sidecars), 52)
        include_ready = 0
        src_ready = 0
        pending = 0
        non_empty = 0

        for path in sidecars:
            rel = path.relative_to(SOURCE_ROOT).as_posix()
            blks = blocks(path)
            fn_blocks = [b for b in blks if any(a["text"].startswith("target ") for a in b["annotations"])]
            if fn_blocks:
                non_empty += 1
            for blk in fn_blocks:
                statuses = [
                    a["text"].split(" ", 1)[1].strip()
                    for a in blk["annotations"]
                    if a["text"].startswith("status ")
                ]
                self.assertEqual(len(statuses), 1, f"{rel}:{blk['line']} missing unique @status")
                if statuses[0] == "ready":
                    if rel.startswith("include/seastar/net/"):
                        include_ready += 1
                    else:
                        src_ready += 1
                elif statuses[0] == "pending":
                    pending += 1
                else:
                    self.fail(f"Unexpected status {statuses[0]!r} in {rel}:{blk['line']}")

        self.assertEqual(non_empty, 49)
        self.assertEqual(include_ready, 592)
        self.assertEqual(src_ready, 1331)
        self.assertEqual(include_ready + src_ready, 1923)
        self.assertEqual(pending, 0)

    def test_zero_boilerplate_zero_ctor_self_requires_zero_dtor_throws_and_negative_controls(self):
        all_violations: list[str] = []
        for path in _all_net_sidecars():
            rel = path.relative_to(SOURCE_ROOT).as_posix()
            for blk in blocks(path):
                anns: dict[str, list[str]] = {}
                for a in blk["annotations"]:
                    k, _, v = a["text"].partition(" ")
                    anns.setdefault(k, []).append(v)
                if "bind" not in anns:
                    continue
                target = anns["target"][0]
                payload = json.loads(anns["bind"][0])
                for v in _check_block_hygiene(target, payload, anns):
                    all_violations.append(f"{rel}:{blk['line']} ({target}): {v}")
        self.assertEqual(all_violations, [], f"Hygiene violations found: {all_violations[:10]}")

        # Negative controls proving hygiene checker fails closed on EVERY banned violation class!
        for bad_pred in (
            "postcondition_holds(self)",
            "state_well_formed(self)",
            "result_well_formed(result)",
            "tcp_connect_post(self)",
            "dns_resolve_returns(result)",
            "tls_handshake_completed(self)",
            "packet_invariant_holds(self)",
            "checksum_value(result)",
            "socket_initialized_contract(self)",
            "session_destroyed_resources_released(self)",
            "tcp_state_updated(self)",
            "sockaddr_len_observed(self, result)",
            "dns_query_future_scheduled(self, result)",
            "packet_ctor_established(self)",
            "net_noop_effect(self)",
            "session_dtor_reclaimed(self)",
        ):
            v = _check_block_hygiene(
                "seastar::net::foo()",
                {"qualifiers": {"exception_specification": 0}, "canonical_signature": "void ()"},
                {"ensures": [bad_pred], "throws": ["true"]},
            )
            self.assertTrue(v, f"Expected boilerplate detector to reject {bad_pred!r}")

        # Negative control: constructor requiring precondition on uninitialized self
        v_ctor = _check_block_hygiene(
            "seastar::net::packet::packet(unsigned long)",
            {"qualifiers": {"exception_specification": 0}, "canonical_signature": "void (unsigned long)"},
            {"requires": ["packet_has_impl(self)"], "ensures": ["true"], "throws": ["true"]},
        )
        self.assertTrue(any("uninitialized self" in msg for msg in v_ctor))

        # Negative controls: destructor & unconditional noexcept (EST_BasicNoexcept=4, EST_NoexceptTrue=7) declaring throws true
        for spec_code in (4, 7):
            v_dtor = _check_block_hygiene(
                "seastar::socket::~socket()",
                {"qualifiers": {"exception_specification": spec_code}, "canonical_signature": "void () noexcept"},
                {"requires": ["true"], "ensures": ["true"], "throws": ["true"]},
            )
            self.assertTrue(any("@throws false" in msg for msg in v_dtor))

        # Negative controls: callback_contract_217 on scalar OR std::unique_ptr with fn-ptr deleter fails closed!
        v_cb = _check_block_hygiene(
            "seastar::net::packet::trim_front(unsigned long) noexcept",
            {"qualifiers": {"exception_specification": 4}, "canonical_signature": "void (unsigned long) noexcept"},
            {"requires": ["callback_contract_217(how_much)"], "ensures": ["true"], "throws": ["false"]},
        )
        self.assertTrue(any("non-callable" in msg for msg in v_cb))

        v_uptr_cb = _check_block_hygiene(
            "seastar::tls::gnutls_provider_dh_params_impl::gnutls_provider_dh_params_impl(std::unique_ptr<gnutls_dh_params_int, void (*)(gnutls_dh_params_int *)>)",
            {
                "qualifiers": {"exception_specification": 0},
                "canonical_signature": "void (std::unique_ptr<gnutls_dh_params_int, void (*)(gnutls_dh_params_int *)>)",
            },
            {"requires": ["callback_contract_217(p)"], "ensures": ["true"], "throws": ["true"]},
        )
        self.assertTrue(any("non-callable" in msg for msg in v_uptr_cb))

        # Negative control: non-const pointer-reference (*&) declaring modifies nothing fails closed!
        v_ptr_ref = _check_block_hygiene(
            "seastar::net::operator+=(const char *&, seastar::net::tcp_option::option_len)",
            {
                "qualifiers": {"exception_specification": 0},
                "canonical_signature": "const char *&(const char *&, seastar::net::tcp_option::option_len)",
            },
            {"requires": ["true"], "ensures": ["true"], "throws": ["true"], "modifies": ["nothing"]},
        )
        self.assertTrue(any("pointer-reference" in msg for msg in v_ptr_ref))

    def test_cohesive_shared_domain_models_and_cycle1_soundness_regressions(self):
        # 1. Cohesive shared domain models: bounded unique @antt predicate count across all 1,923 targets
        unique_antts: set[str] = set()
        blocks_by_file_target: dict[tuple[str, str], dict[str, list[str]]] = {}
        for path in _all_net_sidecars():
            rel = path.relative_to(SOURCE_ROOT).as_posix()
            for blk in blocks(path):
                anns: dict[str, list[str]] = {}
                for a in blk["annotations"]:
                    k, _, v = a["text"].partition(" ")
                    anns.setdefault(k, []).append(v)
                if "bind" not in anns:
                    continue
                target = anns["target"][0]
                blocks_by_file_target[(rel, target)] = anns
                for t in anns.get("antt", []):
                    m = re.match(r"([A-Za-z_]\w*)\(", t)
                    if m:
                        unique_antts.add(m.group(1))
        self.assertLessEqual(
            len(unique_antts),
            200,
            f"Expected cohesive shared domain predicates (<=200), observed {len(unique_antts)}",
        )

        # 2. Throwing non-noexcept functions must declare throws true
        for rel, target_prefix in (
            ("src/net/dns.cc.contracts.hpp", "seastar::net::resolver()"),
            ("src/net/posix-stack.cc.contracts.hpp", "seastar::net::posix_data_source_impl::allocate_buffer()"),
            ("src/net/tls_gnutls.cc.contracts.hpp", "seastar::tls::gnutls::make_credentials_impl()"),
        ):
            matches = [a for (r, t), a in blocks_by_file_target.items() if r == rel and t.startswith(target_prefix)]
            self.assertTrue(matches, f"Missing target {target_prefix} in {rel}")
            for anns in matches:
                self.assertEqual(anns.get("throws"), ["true"], f"{rel} {target_prefix} must declare throws true")

        # 3. Buffer writers, get_sockopt, fmt::formatter::format, operator delete, packet::impl::copy must not be modifies nothing
        for rel, target_substr in (
            ("include/seastar/net/ethernet.hh.contracts.hpp", "ethernet_address::write("),
            ("include/seastar/net/ethernet.hh.contracts.hpp", "ethernet_address::produce("),
            ("src/net/inet_address.cc.contracts.hpp", "ipv6_address::write("),
            ("include/seastar/net/tcp.hh.contracts.hpp", "tcp_hdr::write("),
            ("include/seastar/net/tcp.hh.contracts.hpp", "tcp_hdr::write_nbo_checksum("),
            ("include/seastar/net/stack.hh.contracts.hpp", "connected_socket_impl::get_sockopt("),
            ("src/net/stack.cc.contracts.hpp", "connected_socket::get_sockopt("),
            ("src/net/posix-stack.cc.contracts.hpp", "posix_connected_socket_impl::get_sockopt("),
            ("src/net/native-stack-impl.hh.contracts.hpp", "native_connected_socket_impl::get_sockopt("),
            ("src/net/tls-impl.hh.contracts.hpp", "tls_connected_socket_impl::get_sockopt("),
            ("include/seastar/net/tls.hh.contracts.hpp", "formatter::format("),
            ("include/seastar/net/packet.hh.contracts.hpp", "packet::impl::operator delete("),
            ("include/seastar/net/packet.hh.contracts.hpp", "packet::impl::copy("),
        ):
            matches = [
                (t, a)
                for (r, t), a in blocks_by_file_target.items()
                if r == rel and target_substr in t and "(lambda" not in t
            ]
            self.assertTrue(matches, f"Missing {target_substr} in {rel}")
            for t, anns in matches:
                self.assertNotEqual(anns.get("modifies"), ["nothing"], f"{rel} {t} must not declare modifies nothing")

        # 4. packet _impl, ipv6 buffer, and socket_address active-family union preconditions
        for target_substr in (
            "packet::linearize()",
            "packet::release()",
            "packet::share()",
            "packet::fragments()",
            "packet::fragment_array()",
            "packet::reserve(",
            "packet::set_offload_info(",
            "packet::get_offload_info()",
            "packet::offload_info_ref()",
            "packet::rss_hash()",
            "packet::set_rss_hash(",
            "packet::prepend_header(",
            "packet::get_header(",
            "packet::allocate_headroom(",
            "packet::append(",
        ):
            matches = [
                (t, a)
                for (r, t), a in blocks_by_file_target.items()
                if r == "include/seastar/net/packet.hh.contracts.hpp" and target_substr in t
            ]
            self.assertTrue(matches, f"Missing {target_substr} in packet.hh")
            for t, anns in matches:
                self.assertIn("packet_has_impl(self)", anns.get("requires", []), f"{t} missing packet_has_impl(self)")

        # packet::append also requires packet_has_impl_src(p)
        append_anns = blocks_by_file_target[
            ("include/seastar/net/packet.hh.contracts.hpp", "seastar::net::packet::append(seastar::net::packet &&)")
        ]
        self.assertIn("packet_has_impl_src(p)", append_anns.get("requires", []))

        # socket_address::as_posix_sockaddr_in[6] active family preconditions
        for method, expected_req in (
            ("seastar::socket_address::as_posix_sockaddr_in() noexcept", "sockaddr_af_inet_active(self)"),
            ("seastar::socket_address::as_posix_sockaddr_in() const noexcept", "sockaddr_af_inet_active(self)"),
            ("seastar::socket_address::as_posix_sockaddr_in6() noexcept", "sockaddr_af_inet6_active(self)"),
            ("seastar::socket_address::as_posix_sockaddr_in6() const noexcept", "sockaddr_af_inet6_active(self)"),
        ):
            anns = blocks_by_file_target[("include/seastar/net/socket_defs.hh.contracts.hpp", method)]
            self.assertIn(expected_req, anns.get("requires", []))

        # ipv6_address::read / write buffer preconditions
        for method, expected_req in (
            ("seastar::net::ipv6_address::write(char *) const noexcept", "ipv6_wire_bytes_writable(p)"),
            ("seastar::net::ipv6_address::read(const char *) noexcept", "ipv6_wire_bytes_readable(s)"),
        ):
            anns = blocks_by_file_target[("src/net/inet_address.cc.contracts.hpp", method)]
            self.assertIn(expected_req, anns.get("requires", []))

        # 5. #217 callback accuracy: ssl_call has callback_contract_217(op); gnutls unique_ptr ctor does NOT
        ssl_call_matches = [
            a
            for (r, t), a in blocks_by_file_target.items()
            if r == "src/net/tls_openssl.cc.contracts.hpp" and "openssl_session::ssl_call(" in t
        ]
        self.assertEqual(len(ssl_call_matches), 1)
        self.assertIn("callback_contract_217(op)", ssl_call_matches[0].get("requires", []))

        gnutls_dh_matches = [
            a
            for (r, t), a in blocks_by_file_target.items()
            if r == "src/net/tls_gnutls.cc.contracts.hpp"
            and "gnutls_provider_dh_params_impl::gnutls_provider_dh_params_impl(std::unique_ptr" in t
        ]
        self.assertEqual(len(gnutls_dh_matches), 1)
        self.assertFalse(
            any("callback_contract_217" in r for r in gnutls_dh_matches[0].get("requires", [])),
            "unique_ptr deleter parameter must not carry callback_contract_217",
        )

        # 6. Cycle 2 regressions: operator+=(const char *&, option_len) modifies x; iterate_pem_certs modifies fn
        tcp_ptr_inc = blocks_by_file_target[
            (
                "include/seastar/net/tcp.hh.contracts.hpp",
                "seastar::net::operator+=(const char *&, seastar::net::tcp_option::option_len)",
            )
        ]
        self.assertIn("x", tcp_ptr_inc.get("modifies", []))

        iter_pem = [
            a
            for (r, t), a in blocks_by_file_target.items()
            if r == "src/net/tls_openssl.cc.contracts.hpp" and "iterate_pem_certs(" in t
        ]
        self.assertEqual(len(iter_pem), 1)
        self.assertIn("fn", iter_pem[0].get("modifies", []))

    def test_every_clang_id_in_this_test_file_resolves_to_real_net_sidecar_binding(self):
        real_ids: set[str] = set()
        for path in _all_net_sidecars():
            for blk in blocks(path):
                for a in blk["annotations"]:
                    if a["text"].startswith("bind "):
                        payload = json.loads(a["text"][5:])
                        real_ids.add(payload["id"])

        this_source = Path(__file__).read_text()
        referenced = sorted(set(re.findall(r"clang:[0-9a-f]{64}", this_source)))
        self.assertGreaterEqual(len(referenced), 15)
        missing = [cid for cid in referenced if cid not in real_ids]
        self.assertEqual(missing, [], f"Unresolved clang: IDs in test_net_subsystem.py: {missing}")

        # Negative control: fabricated clang: ID fails closed!
        fake_id = "clang:" + "0" * 64
        self.assertNotIn(fake_id, real_ids)

    def test_readiness_never_conflated_with_proof_status_and_trust_doc_complete(self):
        for rel in (
            "include/seastar/net/packet.hh.contracts.hpp",
            "include/seastar/net/tcp.hh.contracts.hpp",
            "src/net/dns.cc.contracts.hpp",
            "src/net/tls_openssl.cc.contracts.hpp",
            "src/net/tls_gnutls.cc.contracts.hpp",
            "src/net/posix-stack.cc.contracts.hpp",
        ):
            inspected = inspect_async_sidecar(SOURCE_ROOT / rel)
            ready_cnt = sum(1 for t in inspected["targets"] if t["status"] == "ready")
            pending_cnt = sum(1 for t in inspected["targets"] if t["status"] == "pending")
            self.assertEqual(pending_cnt, 0, rel)
            self.assertEqual(ready_cnt, inspected["target_count"], rel)
            self.assertGreater(ready_cnt, 0, rel)
            self.assertEqual(inspected["proof_status"], "unproved", rel)

        self.assertTrue(TRUST_BOUNDARIES_DOC.is_file())
        doc_text = TRUST_BOUNDARIES_DOC.read_text()
        for token in (
            "#211",
            "#216",
            "#217",
            "#218",
            "#219",
            "OpenSSL",
            "GnuTLS",
            "c-ares",
            "lksctp",
            "posix-stack.cc",
            "dpdk.cc",
            "virtio.cc",
            "progress.discharged_by_safety == False",
            "unproved",
        ):
            self.assertIn(token, doc_text, f"Missing {token!r} in net-trust-boundaries.md")


# ---------------------------------------------------------------------------
# Suite 2: Domain Positive & Fail-Closed Negative Controls
# ---------------------------------------------------------------------------


class NetDomainInvariantTests(unittest.TestCase):
    def test_packet_fragment_length_header_prepend_trim_and_negative_controls(self):
        pkt = PacketModel([b"hello", b" ", b"world"])
        self.assertEqual(pkt.len(), 11)
        self.assertEqual(pkt.nr_frags(), 3)
        self.assertEqual(pkt.frag(0), b"hello")
        self.assertEqual(pkt.frag(2), b"world")

        # Prepend 20-byte IPv4 header
        pkt.prepend_header(b"\x45" + b"\x00" * 19)
        self.assertEqual(pkt.len(), 31)
        self.assertEqual(pkt.get_header(0, 20), b"\x45" + b"\x00" * 19)
        # Out-of-bounds get_header returns None cleanly
        self.assertIsNone(pkt.get_header(20, 12))

        # Share slice inside bounds
        sliced = pkt.share(20, 5)
        self.assertEqual(sliced.to_bytes(), b"hello")

        # Trim front & back within bounds
        pkt.trim_front(20)
        self.assertEqual(pkt.to_bytes(), b"hello world")
        pkt.trim_back(6)
        self.assertEqual(pkt.to_bytes(), b"hello")

        # Negative controls: underflow / out-of-bounds trim, frag, share, null _impl fail closed!
        with self.assertRaisesRegex(NetContractViolation, "trim_front"):
            pkt.trim_front(6)
        with self.assertRaisesRegex(NetContractViolation, "trim_back"):
            pkt.trim_back(6)
        with self.assertRaisesRegex(NetContractViolation, "out of bounds"):
            pkt.frag(pkt.nr_frags())
        with self.assertRaisesRegex(NetContractViolation, "share"):
            pkt.share(3, 5)
        null_pkt = PacketModel(has_impl=False)
        with self.assertRaisesRegex(NetContractViolation, "non-null _impl"):
            null_pkt.len()

    def test_ip_checksum_and_tcp_header_state_machine_positive_and_negative_controls(self):
        # RFC 1071 standard IPv4 header checksum example:
        # 4500 0073 0000 4000 4011 b861 c0a8 0001 c0a8 00c7 -> checksum 0xb861 makes total fold to 0
        rfc_hdr_zero_csum = bytes.fromhex("450000730000400040110000c0a80001c0a800c7")
        cs = ChecksummerModel()
        cs.sum_bytes(rfc_hdr_zero_csum)
        self.assertFalse(cs.odd)
        computed_be = cs.get_be16()
        # htons(0xb861) on little-endian is 0x61b8; verifying RFC 1071 round-trip with checksum inserted gives 0
        cs_verify = ChecksummerModel()
        cs_verify.sum_bytes(bytes.fromhex("45000073000040004011b861c0a80001c0a800c7"))
        self.assertEqual(cs_verify.get_be16(), 0)
        self.assertEqual(computed_be, 0x61B8)

        # Odd-byte parity tracking
        cs_odd = ChecksummerModel()
        cs_odd.sum_u8(0xAB)
        self.assertTrue(cs_odd.odd)
        # Negative control: sum_bytes(b"") while odd==True fails closed (matching ip_checksum.cc UB guard)
        with self.assertRaisesRegex(NetContractViolation, "odd && len == 0"):
            cs_odd.sum_bytes(b"")
        cs_odd.sum_u16(0x1234)
        self.assertTrue(cs_odd.odd)
        cs_odd.sum_u8(0xCD)
        self.assertFalse(cs_odd.odd)

        # TCP header validation & wraparound sequence arithmetic
        valid_tcp = struct.pack("!HHIIBBHHH", 443, 51234, 0xFFFFFFFE, 1, 5 << 4, 0x10, 65535, 0, 0)
        parsed = TcpStateMachineModel.validate_tcp_header(valid_tcp)
        self.assertEqual(parsed["data_offset"], 5)
        self.assertEqual(TcpStateMachineModel.seq_diff(0x00000002, 0xFFFFFFFE), 4)
        self.assertEqual(TcpStateMachineModel.seq_diff(0xFFFFFFFE, 0x00000002), -4)

        # Negative controls: truncated header & data_offset < 5 fail closed!
        with self.assertRaisesRegex(NetContractViolation, "truncated"):
            TcpStateMachineModel.validate_tcp_header(valid_tcp[:19])
        bad_off_tcp = struct.pack("!HHIIBBHHH", 443, 51234, 1, 1, 4 << 4, 0x10, 65535, 0, 0)
        with self.assertRaisesRegex(NetContractViolation, "data_offset"):
            TcpStateMachineModel.validate_tcp_header(bad_off_tcp)

        # TCP RFC 793 state machine valid transitions + negative control on illegal transition
        fsm = TcpStateMachineModel("CLOSED")
        fsm.transition("SYN_SENT")
        fsm.transition("ESTABLISHED")
        fsm.transition("FIN_WAIT_1")
        fsm.transition("FIN_WAIT_2")
        fsm.transition("TIME_WAIT")
        fsm.transition("CLOSED")
        with self.assertRaisesRegex(NetContractViolation, "illegal TCP transition"):
            fsm.transition("ESTABLISHED")

    def test_inet_address_and_tls_session_lifecycle_positive_and_negative_controls(self):
        v4 = InetAddressModel.parse_numerical("127.0.0.1")
        self.assertEqual(v4.size(), 4)
        self.assertEqual(v4.as_ipv4(), bytes([127, 0, 0, 1]))
        self.assertEqual(v4.as_ipv6(), b"\x00" * 10 + b"\xff\xff" + bytes([127, 0, 0, 1]))

        v6 = InetAddressModel.parse_numerical("2001:db8::1")
        self.assertEqual(v6.size(), 16)
        # Negative control 1: IPv6 -> as_ipv4_address() fails closed!
        with self.assertRaisesRegex(NetContractViolation, "as_ipv4_address"):
            v6.as_ipv4()
        # Negative control 2: invalid numerical IP fails closed!
        with self.assertRaisesRegex(NetContractViolation, "invalid numerical"):
            InetAddressModel.parse_numerical("not-an-ip-address")

        # TLS session lifecycle & #217 DN callback enforcement
        seen_dn: list[tuple[str, str, str]] = []
        sess = TlsSessionModel(dn_callback=lambda role, subj, iss: seen_dn.append((role, subj, iss)))
        # Negative control 3: plaintext read before handshake fails closed!
        with self.assertRaisesRegex(NetContractViolation, "before completed handshake"):
            sess.read_plaintext()
        sess.handshake(peer_subject="CN=srv.example", peer_issuer="CN=root-ca")
        self.assertEqual(seen_dn, [("CLIENT", "CN=srv.example", "CN=root-ca")])
        self.assertEqual(sess.read_plaintext(), b"ok")
        sess.shutdown()
        sess.close()
        # Negative control 4: read after close fails closed!
        with self.assertRaisesRegex(NetContractViolation, "after close"):
            sess.read_plaintext()
        # Negative control 5: DN callback without #217 contract fails closed!
        with self.assertRaisesRegex(NetContractViolation, "#217"):
            TlsSessionModel(dn_callback=lambda r, s, i: None, callback_contract_217=False)


# ---------------------------------------------------------------------------
# Suite 3: #211 Peer-Silence, #216 Progress, #217 Callbacks & #219 FFI/DMA Policy
# ---------------------------------------------------------------------------


class NetBoundaryPolicyTests(unittest.TestCase):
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

    def test_211_peer_silence_216_progress_and_219_ffi_dma_boundaries_pass_and_fail_closed(self):
        peer_211 = self._assumptions_for("environment/silent-remote-peers")
        prog_216 = self._assumptions_for("environment/scheduler-and-resource-starvation")
        openssl_219 = self._assumptions_for("ffi/openssl")
        gnutls_219 = self._assumptions_for("ffi/gnutls")
        cares_219 = self._assumptions_for("ffi/c-ares")
        lksctp_219 = self._assumptions_for("ffi/lksctp-tools")
        posix_219 = self._assumptions_for("kernel/reactor-syscalls-and-async-io")
        dma_219 = self._assumptions_for("kernel/kernel-bypass-and-hypervisor-dma")
        yaml_219 = self._assumptions_for("ffi/yaml-cpp")

        valid_targets = [
            {
                "target": "seastar::net::tcp::connect",
                "source": "include/seastar/net/tcp.hh",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(peer_211 + prog_216),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::tls::openssl_session::do_handshake",
                "source": "src/net/tls_openssl.cc",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(openssl_219 + peer_211),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::tls::session::do_handshake",
                "source": "src/net/tls_gnutls.cc",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(gnutls_219 + peer_211),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::net::dns_resolver::get_host_by_name",
                "source": "src/net/dns.cc",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(cares_219 + peer_211),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::net::posix_sctp_connected_socket_operations::set_keepalive",
                "source": "src/net/posix-stack.cc",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(lksctp_219 + posix_219),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::net::dpdk_options::dpdk_options",
                "source": "src/net/dpdk.cc",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(dma_219),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::virtio::qp::rxq::rxq",
                "source": "src/net/virtio.cc",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(dma_219),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
            {
                "target": "seastar::net::parse_config",
                "source": "src/net/config.cc",
                "verdict": "conditional",
                "annotation_status": "ready",
                "assumptions": copy.deepcopy(yaml_219),
                "progress": {"status": "unproved", "discharged_by_safety": False},
            },
        ]

        res = BOUNDARY_POLICY.evaluate_report(self.registry, self._base_report(valid_targets), fail_closed=True)
        self.assertEqual(res["status"], "passed", res["violations"])

        # Negative 1: promoting ANY #211/#219 FFI/DMA/peer target to unconditional 'proved' fails closed!
        for idx, tgt in enumerate(valid_targets):
            promoted = copy.deepcopy(valid_targets)
            promoted[idx]["verdict"] = "proved"
            with self.subTest(promoted=tgt["target"]):
                with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                    BOUNDARY_POLICY.evaluate_report(
                        self.registry, self._base_report(promoted), fail_closed=True
                    )

        # Negative 2: claiming progress.discharged_by_safety=True fails closed!
        bad_prog = copy.deepcopy(valid_targets)
        bad_prog[0]["progress"]["discharged_by_safety"] = True
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(self.registry, self._base_report(bad_prog), fail_closed=True)

        # Negative 3: stripping required #219/#211 assumptions fails closed!
        for idx, tgt in enumerate(valid_targets):
            stripped = copy.deepcopy(valid_targets)
            stripped[idx]["assumptions"] = []
            with self.subTest(stripped=tgt["target"]):
                with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                    BOUNDARY_POLICY.evaluate_report(
                        self.registry, self._base_report(stripped), fail_closed=True
                    )

        # Negative 4: conflating annotation status "ready" with proof verdict "ready" fails closed!
        conflated = copy.deepcopy(valid_targets)
        conflated[1]["verdict"] = "ready"
        with self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
            BOUNDARY_POLICY.evaluate_report(self.registry, self._base_report(conflated), fail_closed=True)


# ---------------------------------------------------------------------------
# Suite 4: Real #191 C++ Lifetime & IR Extraction/Checking on Net Primitives
# ---------------------------------------------------------------------------


@unittest.skipUnless(
    HAS_CPP191_LIFETIME_IR,
    "requires cpp-contracts >= #191 C++ lifetime/IR modules (subobjects/dispatch/unwinding)",
)
class NetCpp191LifetimeIRTests(unittest.TestCase):
    VOID = {"kind": "void"}
    U64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
    U32 = {"kind": "integer", "bits": 32, "signed": False, "cpp": "unsigned int"}
    CLEANUP = {
        "order": "reverse-completed-declarations",
        "on": ["fallthrough", "return", "break", "continue", "exception"],
        "transition": "invoke-destructor-then-end-lifetime",
        "partial": "completed-records-only",
    }
    INET_TAG_MAP = {"uninit": 0, "ipv4": 2, "ipv6": 10}
    INET_VARIANTS = {
        "ipv4": {
            "tag": "ipv4",
            "type": U64,
            "usr": "c:@N@seastar@N@net@S@inet_address@U@include/seastar/net/inet_address.hh:55:5@FI@_in",
        },
        "ipv6": {
            "tag": "ipv6",
            "type": U64,
            "usr": "c:@N@seastar@N@net@S@inet_address@U@include/seastar/net/inet_address.hh:55:5@FI@_in6",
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
            "source_revision": "seastar-200",
            "source_dirty": False,
            "toolchain": {"libclang": "seastar-net-test"},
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
        env = {f"p{idx}": ("num", 0) for idx, _ in enumerate(target.inputs)}
        env["cell_index"] = ("num", 0)
        rattle_status = execute_rattle(program, env, {})["$result"]
        self.assertEqual(rattle_status, ("num", expected_status))
        return model, target, rattle_status

    def test_191_subobjects_inet_address_discriminated_union_positive_and_negative_controls(self):
        # Positive: inet_address union activates AF_INET (_in), reads it, deactivates, activates AF_INET6 (_in6), reads, deactivates.
        node, scope, lit, ret, _, _ = self._make_builder(
            "inet_addr_union_ok", "include/seastar/net/inet_address.hh", 87
        )
        body_ok = scope(
            node("union-init", slot="_addr_u", tag_map=self.INET_TAG_MAP, inactive_tag=0, variants=self.INET_VARIANTS),
            node(
                "union-activate",
                slot="_addr_u",
                variant="ipv4",
                target_tag=2,
                initializer=lit(0x7F000001),
                requires=["union-storage-valid", "union-inactive"],
            ),
            node(
                "evaluate",
                expression=node(
                    "union-read",
                    type_=self.U64,
                    slot="_addr_u",
                    variant="ipv4",
                    expected_tag=2,
                    requires=["union-storage-valid", "union-tag-active", "variant-alive", "variant-initialized"],
                ),
            ),
            node(
                "union-deactivate",
                slot="_addr_u",
                variant="ipv4",
                expected_tag=2,
                requires=["union-storage-valid", "union-tag-active", "variant-alive"],
            ),
            node(
                "union-activate",
                slot="_addr_u",
                variant="ipv6",
                target_tag=10,
                initializer=lit(1),
                requires=["union-storage-valid", "union-inactive"],
            ),
            node(
                "evaluate",
                expression=node(
                    "union-read",
                    type_=self.U64,
                    slot="_addr_u",
                    variant="ipv6",
                    expected_tag=10,
                    requires=["union-storage-valid", "union-tag-active", "variant-alive", "variant-initialized"],
                ),
            ),
            node(
                "union-deactivate",
                slot="_addr_u",
                variant="ipv6",
                expected_tag=10,
                requires=["union-storage-valid", "union-tag-active", "variant-alive"],
            ),
            ret(lit(1)),
        )
        validate_function_subobjects(body_ok)
        rep_ok = self._make_report(
            [{"id": "inet_addr_union_ok", "parameters": [], "result_type": self.U64, "body": body_ok}],
            relpath="include/seastar/net/inet_address.hh",
            line=87,
        )
        self._check_ir_and_rattle(rep_ok, "inet_addr_union_ok", expected_status=1)
        self.assertEqual(
            execute_source(rep_ok, "c++23-dev", "inet_addr_union_ok", [])["outcome"],
            {"kind": "normal", "value": 1},
        )

        # Negative control 1: reading _in (IPv4) when _in6 (IPv6) is active fails closed (status 4 / undefined)!
        n1, s1, l1, r1, _, _ = self._make_builder("inet_addr_wrong_family", "src/net/inet_address.cc", 123)
        body_wrong = s1(
            n1("union-init", slot="_addr_u", tag_map=self.INET_TAG_MAP, inactive_tag=0, variants=self.INET_VARIANTS),
            n1(
                "union-activate",
                slot="_addr_u",
                variant="ipv6",
                target_tag=10,
                initializer=l1(1),
                requires=["union-storage-valid", "union-inactive"],
            ),
            r1(
                n1(
                    "union-read",
                    type_=self.U64,
                    slot="_addr_u",
                    variant="ipv4",
                    expected_tag=2,
                    requires=["union-storage-valid", "union-tag-active", "variant-alive", "variant-initialized"],
                )
            ),
        )
        rep_wrong = self._make_report(
            [{"id": "inet_addr_wrong_family", "parameters": [], "result_type": self.U64, "body": body_wrong}],
            relpath="src/net/inet_address.cc",
            line=123,
        )
        self._check_ir_and_rattle(rep_wrong, "inet_addr_wrong_family", expected_status=4)
        self.assertEqual(
            execute_source(rep_wrong, "c++23-dev", "inet_addr_wrong_family", [])["outcome"]["kind"],
            "undefined",
        )

        # Negative control 2: reading inactive inet_address union before activation fails closed (status 4)!
        n2, s2, l2, r2, _, _ = self._make_builder("inet_addr_inactive_read", "include/seastar/net/inet_address.hh", 94)
        body_inact = s2(
            n2("union-init", slot="_addr_u", tag_map=self.INET_TAG_MAP, inactive_tag=0, variants=self.INET_VARIANTS),
            r2(
                n2(
                    "union-read",
                    type_=self.U64,
                    slot="_addr_u",
                    variant="ipv4",
                    expected_tag=2,
                    requires=["union-storage-valid", "union-tag-active", "variant-alive", "variant-initialized"],
                )
            ),
        )
        rep_inact = self._make_report(
            [{"id": "inet_addr_inactive_read", "parameters": [], "result_type": self.U64, "body": body_inact}],
            relpath="include/seastar/net/inet_address.hh",
            line=94,
        )
        self._check_ir_and_rattle(rep_inact, "inet_addr_inactive_read", expected_status=4)
        self.assertEqual(
            execute_source(rep_inact, "c++23-dev", "inet_addr_inactive_read", [])["outcome"]["kind"],
            "undefined",
        )

    def test_191_dispatch_stack_virtual_and_tls_packet_callbacks_positive_and_negative_controls(self):
        # 1. Virtual dispatch: posix_data_source_impl::get() anchored to real clang: ID
        node, scope, lit, ret, _, src = self._make_builder("posix_ds_get_vcall", "src/net/posix-stack.cc", 852)
        vcontract = build_virtual_contract(
            target_id=ID_POSIX_DS_GET,
            target_usr="c:@N@seastar@N@net@S@posix_data_source_impl@F@get#",
            source=src,
            preconditions=["posix_socket_syscall_219(self)", "peer_liveness_211(self)"],
            postconditions=["posix_io_future_live(self, result)"],
            modifies=[],
            noexcept=False,
            reentrancy="non-reentrant",
            frame_aliasing="disjoint-from-caller-frame",
            termination="caller-assumed-terminating",
            override_set_closed=False,
        )
        validate_dispatch_contract(vcontract)
        vcall = node(
            "virtual-dispatch-call",
            type_=self.VOID,
            target_id=ID_POSIX_DS_GET,
            target_usr=vcontract["target_usr"],
            receiver=lit(1),
            arguments=[],
            contract=vcontract,
            caller_frame_guard="frame-released",
            unresolved_assumptions=[],
            outcomes=["normal", "exception", "terminate", "undefined"],
        )
        vcall["unresolved_assumptions"] = required_assumptions_for_dispatch(vcall)
        fn_v = {
            "id": "posix_ds_get_vcall",
            "parameters": [],
            "result_type": self.U64,
            "body": scope(node("evaluate", expression=vcall), ret(lit(1))),
        }
        r_v = self._make_report([fn_v], relpath="src/net/posix-stack.cc", line=852)
        self._check_ir_and_rattle(r_v, "posix_ds_get_vcall", expected_status=1)
        v_audit = assess_dispatch_obligations(fn_v)
        self.assertEqual(v_audit["status"], "conditional")
        self.assertFalse(v_audit["unconditional_proof_allowed"])
        self.assertFalse(v_audit["discharged_by_safety"])
        self.assertFalse(v_audit["used_as_axiom"])

        # 2. Callback dispatch (#217): TLS DN verification callback, packet::release_into, packet::free_on_cpu
        for cb_name, relpath, line, target_id in (
            ("tls_dn_verification_callback", "src/net/tls-impl.cc", 254, ID_TLS_SET_DN_CB),
            ("packet_release_into_callback", "include/seastar/net/packet.hh", 292, ID_PACKET_RELEASE_INTO),
            ("packet_free_on_cpu_callback", "src/net/packet.cc", 69, ID_PACKET_FREE_ON_CPU),
        ):
            with self.subTest(callback=cb_name):
                nb, sb, lb, rb, _, cb_src = self._make_builder(cb_name, relpath, line)
                cb_contract = build_callback_contract(
                    target_id=target_id,
                    target_usr=f"c:@F@{cb_name}#cb#",
                    source=cb_src,
                    preconditions=["callback_contract_217(cb)"],
                    postconditions=["callback_outcome_handled"],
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
                    callback_slot="cb",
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

                # Negative control 1: nonempty modifies footprint fails closed in Reify, Emit, and execute_source!
                mod_contract = build_callback_contract(
                    target_id=target_id,
                    target_usr=f"c:@F@{cb_name}#cb#",
                    source=cb_src,
                    preconditions=["callback_contract_217(cb)"],
                    postconditions=["callback_outcome_handled"],
                    modifies=["captured_tls_state"],
                    noexcept=False,
                    reentrancy="non-reentrant",
                    frame_aliasing="disjoint-from-caller-frame",
                    termination="caller-assumed-terminating",
                )
                fn_mod = copy.deepcopy(fn_cb)
                fn_mod["body"]["statements"][0]["expression"]["contract"] = mod_contract
                fn_mod["body"]["statements"][0]["expression"]["unresolved_assumptions"] = (
                    required_assumptions_for_dispatch(fn_mod["body"]["statements"][0]["expression"])
                )
                rep_mod = self._make_report([fn_mod], relpath=relpath, line=line)
                with self.assertRaises(Unsupported):
                    Reify(rep_mod, "c++23-dev", cb_name, {"types": [], "contracts": []})
                with self.assertRaises(Unsupported):
                    Emit(rep_mod, "c++23-dev", cb_name, {"types": [], "contracts": []})
                self.assertEqual(
                    execute_source(rep_mod, "c++23-dev", cb_name, [])["outcome"]["kind"],
                    "incomplete",
                )

                # Negative control 2: missing/withdrawn callback contract fails closed (never silent axiom)!
                bad_cb = copy.deepcopy(fn_cb)
                bad_cb["body"]["statements"][0]["expression"]["contract"] = None
                bad_cb["body"]["statements"][0]["expression"]["unresolved_assumptions"] = (
                    required_assumptions_for_dispatch(bad_cb["body"]["statements"][0]["expression"])
                )
                bad_audit = assess_dispatch_obligations(bad_cb)
                self.assertEqual(bad_audit["status"], "rejected")
                self.assertFalse(bad_audit["unconditional_proof_allowed"])
                self.assertFalse(bad_audit["used_as_axiom"])
                bad_report = self._make_report([bad_cb], relpath=relpath, line=line)
                with self.assertRaises((IRError, Unsupported)):
                    Reify(bad_report, "c++23-dev", cb_name, {"types": [], "contracts": []})

    def test_191_unwinding_socket_and_tls_credentials_raii_cleanup_positive_and_negative_controls(self):
        # Model RAII construction of posix_ap_server_socket_impl + certificate_credentials -> throw -> reverse dtors run!
        for label, relpath, line, rec_usr, rec_cpp, ctor_id, dtor_id in (
            (
                "posix_socket_fd_unwind",
                "src/net/posix-stack.cc",
                760,
                "c:@N@seastar@N@net@S@posix_ap_server_socket_impl",
                "seastar::net::posix_ap_server_socket_impl",
                ID_POSIX_AP_CTOR,
                ID_POSIX_AP_DTOR,
            ),
            (
                "tls_creds_raii_unwind",
                "src/net/tls-impl.cc",
                213,
                "c:@N@seastar@N@tls@S@certificate_credentials",
                "seastar::tls::certificate_credentials",
                ID_TLS_CREDS_CTOR,
                ID_TLS_CREDS_DTOR,
            ),
        ):
            with self.subTest(raii=label):
                node, scope, lit, ret, _, src = self._make_builder(label, relpath, line)
                rec_type = {
                    "kind": "record",
                    "id": hashlib.sha256((rec_usr + "|" + rec_cpp).encode()).hexdigest(),
                    "usr": rec_usr,
                    "cpp": rec_cpp,
                    "fields": [],
                    "destructor": dtor_id,
                }
                obj_var = {"id": f"{label}/obj", "name": "obj", "type": rec_type, "source": src}
                ref_ctor = node("record-reference", type_=rec_type, variable=obj_var["id"])
                ref_dtor_recv = node("record-reference", type_=rec_type, variable=obj_var["id"])
                ref_dtor_arg = node("record-reference", type_=rec_type, variable=obj_var["id"])
                inv = node(
                    "call",
                    type_=self.VOID,
                    target=ctor_id,
                    arguments=[ref_ctor],
                    outcomes=["normal"],
                    evaluation="pure-arguments",
                )
                dtor_call = node(
                    "call",
                    type_=self.VOID,
                    target=dtor_id,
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
                    variable=obj_var,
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
                    "id": label,
                    "parameters": [],
                    "result_type": self.U64,
                    "noexcept": False,
                    "body": scope(c1, thr, ret(lit(0))),
                }
                fns = {
                    ctor_id: {"id": ctor_id, "noexcept": False, "body": None},
                    dtor_id: {"id": dtor_id, "noexcept": True, "body": None},
                }
                graph = extract_unwinding_graph(fn, functions_by_id=fns)
                validate_unwinding_graph(graph, function=fn)
                self.assertEqual(
                    check_unwinding_obligations(fn, functions_by_id=fns, graph=graph)["status"],
                    "checked",
                )

                # Negative control 1: dropping socket/fd or TLS cleanup on unwind fails closed!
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

                # Negative control 2: noexcept destructor/handler with escaping unwind edge fails closed!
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
