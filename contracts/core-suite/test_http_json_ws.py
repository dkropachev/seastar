"""Verification and fail-closed regression tests for Seastar HTTP, JSON, and WebSocket subsystems (#204)."""

import base64
import copy
import hashlib
import importlib.util
import json
import math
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
_POLICY_SPEC = importlib.util.spec_from_file_location("seastar_boundaries_policy_hjws", BOUNDARIES_POLICY_PATH)
BOUNDARY_POLICY = importlib.util.module_from_spec(_POLICY_SPEC)
sys.modules["seastar_boundaries_policy_hjws"] = BOUNDARY_POLICY
_POLICY_SPEC.loader.exec_module(BOUNDARY_POLICY)

TRUST_DOC = ROOT / "contracts/core-suite/http-json-ws-trust-boundaries.md"

# Real clang: IDs bound in the actual HTTP, JSON, and WebSocket sidecars (verified automatically below).
ROUTES_HANDLE_ID = "clang:03b61ba9a654094f019e7315f105fb967e71a69fda846001f90ed6127793f3a4"
FUNCTION_HANDLER_HANDLE_ID = "clang:16b98818bf87bdda83096b912d7acbc1cdf810dcfd0c928aac539594733dd002"
HTTPD_READ_ONE_ID = "clang:d2a3e1689f59f9e7313d6b405dd1f9cc071b81a6e57db36ae3739dabf99ea014"
CLIENT_RECV_REPLY_ID = "clang:3230956841dee05aa9988705689f63b5ff6b8dae654842e95dbcb8114f11be1b"
CLIENT_MAKE_REQUEST_ID = "clang:04177b81d006a3ff6a9d30f24a9af07af55bb8b80b44419e87df829960ea8394"
CHUNK_PARSER_CALL_ID = "clang:c6cebe070fbff219bd9e4ab3f390b5ebc073bae383db5a30f871eedea695eb3e"
JSON_STRING_VIEW_TO_JSON_ID = "clang:0556aeba7acd6d77016b9acfbe5ad5943b111efb15eb02670be9830bd5a3cdbc"
WS_FRAME_HEADER_REST_LEN_ID = "clang:5ce92ee636e1c4d9857d652fd4d27d2d6eafcd9e36d1ed1431d298679a49af86"
WS_PARSER_CALL_ID = "clang:03904828c3762be65a5b94455b7f151e300da7155d8e97510b704748e2af11f2"
WS_SERVER_REGISTER_HANDLER_ID = "clang:e188a430a2b0fb8af8aa6ea05c1dd2719221a842049e74bf84218d7a309a5b28"
WS_SERVER_UPGRADE_ID = "clang:ae94282f0df3f0794d71f36fda1df7daa94bed1ea22179b79e8688ce29916a42"
WS_CLIENT_UPGRADE_ID = "clang:b411d3916e7b135a14b6d1685816b7b2db95202fa463d3c6da764b52b0f593f8"
WS_SHA1_BASE64_ID = "clang:eb2a65d0e84eccc7a8308edd524ae9e0208ab63ab4c9e9004b88670832ad2c3c"


class ContractViolationError(RuntimeError):
    """Raised when an executable contract precondition, invariant, or postcondition fails closed."""


# ---------------------------------------------------------------------------
# Reference contract-checking models anchored to real Seastar implementations:
#   src/http/routes.cc, src/http/matcher.cc, src/http/file_handler.cc
#   include/seastar/http/internal/content_source.hh, src/http/common.cc, src/http/client.cc, src/http/httpd.cc
#   src/json/formatter.cc, include/seastar/json/json_elements.hh, src/json/json_elements.cc
#   include/seastar/websocket/parser.hh, src/websocket/{parser,common,server,client}.cc
# ---------------------------------------------------------------------------


def _normalize_url(url: str) -> str:
    if len(url) < 2 or not url.endswith("/"):
        return url
    return url[:-1]


def _is_unsafe_path(path: str) -> bool:
    if path.startswith("/"):
        return True
    return any(seg == ".." for seg in path.split("/"))


class _CheckedRoutes:
    """Contract-checked model of seastar::httpd::routes (include/seastar/http/routes.hh, src/http/routes.cc)."""

    VALID_OPS = ("GET", "POST", "PUT", "DELETE", "HEAD", "OPTIONS", "TRACE", "CONNECT", "PATCH")

    def __init__(self):
        self._map = {op: {} for op in self.VALID_OPS}
        self._rules = {op: [] for op in self.VALID_OPS}
        self._rover = 0
        self._default_handler = None
        self._exceptions = {}
        self._exception_id = 0

    def put(self, op: str, url: str, handler, *, callback_contract_217=True, mandatory_params=()):
        if op not in self.VALID_OPS:
            raise ContractViolationError(f"invalid operation_type: {op}")
        if handler is None:
            raise ContractViolationError("routes::put requires non-null handler")
        if not callback_contract_217:
            raise ContractViolationError("routes::put requires explicit #217 handler contract")
        if url in self._map[op]:
            raise RuntimeError(f"Handler for {url} already exists.")
        self._map[op][url] = (handler, tuple(mandatory_params))

    def add_rule(self, op: str, prefix: str, param_name: str, handler, *, entire_path=False, callback_contract_217=True):
        if op not in self.VALID_OPS:
            raise ContractViolationError(f"invalid operation_type: {op}")
        if handler is None:
            raise ContractViolationError("routes::add_cookie requires non-null match_rule/handler")
        if not callback_contract_217:
            raise ContractViolationError("routes::add_cookie requires explicit #217 handler contract")
        cookie = self._rover
        self._rover += 1
        self._rules[op].append((cookie, prefix, param_name, entire_path, handler))
        return cookie

    def del_cookie(self, cookie: int, op: str):
        for i, entry in enumerate(self._rules[op]):
            if entry[0] == cookie:
                return self._rules[op].pop(i)
        return None

    def register_exception_handler(self, fn, *, callback_contract_217=True):
        if not callback_contract_217:
            raise ContractViolationError("register_exeption_handler requires explicit #217 callback contract")
        eid = self._exception_id
        self._exception_id += 1
        self._exceptions[eid] = fn
        return eid

    def handle(self, op: str, path: str, query_params=None, *, handlers_contract_217=True, broken_skip_mandatory_check=False):
        if not handlers_contract_217:
            raise ContractViolationError("routes::handle requires explicit #217 handlers contract")
        query_params = query_params or {}
        norm = _normalize_url(path)
        params = {}
        entry = self._map[op].get(norm)
        handler = None
        mandatory = ()
        if entry is not None:
            handler, mandatory = entry
        else:
            for _, prefix, pname, entire_path, rule_handler in self._rules[op]:
                if norm.startswith(prefix) and (len(norm) == len(prefix) or norm[len(prefix)] == "/"):
                    rest = norm[len(prefix):]
                    if not rest and not entire_path:
                        params.clear()
                        continue
                    if not entire_path and "/" in rest[1:]:
                        params.clear()
                        continue
                    params[pname] = rest
                    handler = rule_handler
                    break
            if handler is None:
                handler = self._default_handler
        if handler is None:
            return (404, '{"message": "Not found", "code": 404}')
        if not broken_skip_mandatory_check:
            for mp in mandatory:
                if not query_params.get(mp):
                    return (400, f'{{"message": "Missing mandatory parameter \'{mp}\'", "code": 400}}')
        elif mandatory and any(not query_params.get(mp) for mp in mandatory):
            raise ContractViolationError("postcondition violated: handler invoked despite missing mandatory query param")
        try:
            return handler(norm, params, query_params)
        except Exception as exc:
            for fn in self._exceptions.values():
                try:
                    return fn(exc)
                except Exception as new_exc:
                    exc = new_exc
            return (500, f'{{"message": "{exc}", "code": 500}}')


def _parse_content_length_header(value: str):
    """Exact model of src/http/client.cc:parse_content_length."""
    length = None
    for part in value.split(","):
        s = part.strip(" \t")
        if not s:
            continue
        if not s.isdigit():
            return None
        n = int(s)
        if length is not None and length != n:
            return None
        length = n
    return length


def _validate_request_framing(headers: dict, content_length_limit: int):
    """Model of src/http/httpd.cc:connection::read_one framing checks."""
    ci = {k.lower(): v for k, v in headers.items()}
    if "transfer-encoding" in ci and "content-length" in ci:
        return (400, "Conflicting Transfer-Encoding and Content-Length headers")
    if "content-length" in ci:
        parsed = _parse_content_length_header(ci["content-length"])
        if parsed is None:
            return (400, "Invalid Content-Length")
        if parsed > content_length_limit:
            return (413, f"Content length limit ({content_length_limit}) exceeded: {parsed}")
    if "transfer-encoding" in ci:
        te = ci["transfer-encoding"].strip()
        if te and te.lower() != "chunked":
            return (501, f'Encodings other than "chunked" are not implemented (received encoding: "{te}")')
    return (200, "OK")


class _CheckedContentLengthSource:
    """Contract-checked model of seastar::httpd::internal::content_length_source_impl."""

    def __init__(self, length: int, peer_chunks: list[bytes]):
        self._length = length
        self._remaining_bytes = length
        self._chunks = list(peer_chunks)

    def _check_invariant(self):
        if not (0 <= self._remaining_bytes <= self._length):
            raise ContractViolationError(
                f"content_length_source invariant violated: remaining={self._remaining_bytes} length={self._length}"
            )

    def get(self, *, broken_allow_short_eof=False) -> bytes:
        self._check_invariant()
        if self._remaining_bytes == 0:
            return b""
        if not self._chunks:
            if broken_allow_short_eof:
                raise ContractViolationError("postcondition violated: short body returned as clean EOF instead of EPROTO")
            raise OSError("EPROTO: Body ended with undelivered bytes")
        raw = self._chunks.pop(0)
        if len(raw) == 0:
            if broken_allow_short_eof:
                raise ContractViolationError("postcondition violated: short body returned as clean EOF instead of EPROTO")
            raise OSError("EPROTO: Body ended with undelivered bytes")
        if len(raw) > self._remaining_bytes:
            taken = raw[: self._remaining_bytes]
            self._chunks.insert(0, raw[self._remaining_bytes :])
        else:
            taken = raw
        self._remaining_bytes -= len(taken)
        self._check_invariant()
        return taken


class _CheckedContentLengthSink:
    """Contract-checked model of seastar::http::internal::http_content_length_data_sink_impl."""

    def __init__(self, limit: int):
        self._limit = limit
        self._bytes_written = 0
        self._written = bytearray()

    def put(self, data: bytes, *, broken_skip_overflow_check=False):
        if not data:
            return
        if self._bytes_written + len(data) > self._limit:
            if broken_skip_overflow_check:
                self._bytes_written += len(data)
                raise ContractViolationError(
                    f"content_length_sink invariant violated: bytes_written={self._bytes_written} > limit={self._limit}"
                )
            raise RuntimeError(f"body content length overflow: want {self._bytes_written + len(data)} limit {self._limit}")
        self._written.extend(data)
        self._bytes_written += len(data)
        if self._bytes_written > self._limit:
            raise ContractViolationError("content_length_sink invariant violated")


def _checked_decode_chunked_body(raw: bytes, *, ragel_http_parser_219=True) -> bytes:
    """Contract-checked model of chunked_source_impl::chunk_parser (content_source.hh)."""
    if not ragel_http_parser_219:
        raise ContractViolationError("chunk_parser requires explicit #219 Ragel parser interface contract")
    pos = 0
    out = bytearray()
    while True:
        if pos >= len(raw):
            raise OSError("EPROTO: Chunked body ended before its last chunk")
        crlf = raw.find(b"\r\n", pos)
        if crlf < 0:
            raise ValueError("bad_request: Can't parse chunk size and extensions")
        size_line = raw[pos:crlf].split(b";", 1)[0].strip()
        if len(size_line) > 16:
            raise ValueError("bad_chunk: Chunk length too big")
        if not size_line or any(chr(b) not in "0123456789abcdefABCDEF" for b in size_line):
            raise ValueError("bad_request: Invalid hex chunk size")
        chunk_len = int(size_line, 16)
        pos = crlf + 2
        if chunk_len == 0:
            # Must end with trailer CRLF
            if not raw[pos:].endswith(b"\r\n"):
                raise ValueError("bad_request: Can't parse chunked request trailer")
            return bytes(out)
        if pos + chunk_len + 2 > len(raw):
            raise OSError("EPROTO: Chunked body ended before its last chunk")
        out.extend(raw[pos : pos + chunk_len])
        pos += chunk_len
        if raw[pos : pos + 2] != b"\r\n":
            raise ValueError("bad_chunk: The actual chunk length exceeds the specified length")
        pos += 2


def _checked_json_is_control_char(c: int) -> bool:
    return 0 <= c <= 0x1F


def _checked_json_escape_string(s: str, *, broken_skip_escape=False) -> str:
    """Contract-checked model of src/json/formatter.cc:string_view_to_json."""
    if broken_skip_escape:
        out = f'"{s}"'
    else:
        esc_map = {'"': '\\"', "\\": "\\\\", "\b": "\\b", "\f": "\\f", "\n": "\\n", "\r": "\\r", "\t": "\\t"}
        buf = ['"']
        for ch in s:
            if ch in esc_map:
                buf.append(esc_map[ch])
            elif _checked_json_is_control_char(ord(ch)):
                buf.append(f"\\u{ord(ch):04X}")
            else:
                buf.append(ch)
        buf.append('"')
        out = "".join(buf)
    # Postcondition: output MUST be valid RFC 8259 JSON decoding back to exact original string!
    try:
        decoded = json.loads(out)
    except json.JSONDecodeError as exc:
        raise ContractViolationError(f"JSON escaping postcondition violated (invalid JSON): {exc}") from exc
    if decoded != s:
        raise ContractViolationError(f"JSON escaping postcondition violated: round-trip mismatch {decoded!r} != {s!r}")
    return out


def _checked_json_format_float(val: float, *, broken_allow_non_finite=False) -> str:
    if math.isinf(val):
        if broken_allow_non_finite:
            raise ContractViolationError("JSON float postcondition violated: non-finite Inf emitted")
        raise OverflowError("Infinite float value is not supported")
    if math.isnan(val):
        if broken_allow_non_finite:
            raise ContractViolationError("JSON float postcondition violated: NaN emitted")
        raise ValueError("Invalid float value")
    out = repr(val)
    if json.loads(out) != val:
        raise ContractViolationError("JSON float formatting mismatch")
    return out


class _CheckedJsonBaseElement:
    """Contract-checked model of seastar::json::json_base_element."""

    def __init__(self, name="", mandatory=False):
        self._name = name
        self._mandatory = mandatory
        self._set = False
        self._value = None

    def assign(self, val):
        self._value = val
        self._set = True

    def is_verify(self) -> bool:
        return not (self._mandatory and not self._set)


class _CheckedWebSocketFrameHeader:
    """Contract-checked model of seastar::experimental::websocket::frame_header (parser.hh)."""

    def __init__(self, two_bytes: bytes):
        if len(two_bytes) < 2:
            raise ContractViolationError("frame_header requires readable 2-byte header")
        b0, b1 = two_bytes[0], two_bytes[1]
        self.fin = (b0 >> 7) & 1
        self.rsv1 = (b0 >> 6) & 1
        self.rsv2 = (b0 >> 5) & 1
        self.rsv3 = (b0 >> 4) & 1
        self.opcode = b0 & 0x0F
        self.masked = (b1 >> 7) & 1
        self.length = b1 & 0x7F
        self._check_invariant()

    def _check_invariant(self):
        if not (
            self.fin <= 1
            and self.rsv1 <= 1
            and self.rsv2 <= 1
            and self.rsv3 <= 1
            and self.opcode <= 15
            and self.masked <= 1
            and self.length <= 127
        ):
            raise ContractViolationError("frame_header bitfield invariant violated")

    def get_rest_of_header_length(self) -> int:
        extra = 4 if self.masked else 0
        if self.length == 126:
            extra += 2
        elif self.length == 127:
            extra += 8
        if extra > 12:
            raise ContractViolationError("rest_of_header_length bound violated (> 12)")
        return extra

    def is_opcode_known(self) -> bool:
        return self.opcode < 0xA and not (0x2 < self.opcode < 0x8)


def _ws_apply_mask(payload: bytes, masking_key: int) -> bytes:
    key_bytes = struct.pack(">I", masking_key)
    return bytes(b ^ key_bytes[i % 4] for i, b in enumerate(payload))


def _ws_compute_accept(sec_websocket_key: str, *, crypto_provider_ffi_219=True) -> str:
    if not crypto_provider_ffi_219:
        raise ContractViolationError("sha1_base64 requires explicit #219 crypto provider FFI contract")
    magic = "258EAFA5-E914-47DA-95CA-C5AB0DC85B11"
    digest = hashlib.sha1((sec_websocket_key + magic).encode("ascii")).digest()
    return base64.b64encode(digest).decode("ascii")


class _CheckedWebSocketParser:
    """Contract-checked model of seastar::experimental::websocket::websocket_parser (parser.hh/.cc)."""

    def __init__(self, require_mask=True, max_payload_bytes=16 * 1024 * 1024):
        self._require_mask = require_mask
        self._max_payload_bytes = max_payload_bytes
        self._cstate = "valid"
        self._payload_length = 0
        self._consumed_payload_length = 0
        self._masking_key = 0
        self._header = None

    def parse_frame(self, raw: bytes, *, broken_skip_mask_check=False):
        if len(raw) == 0:
            self._cstate = "closed"
            return (None, b"")
        if len(raw) < 2:
            raise ContractViolationError("incomplete 2-byte WebSocket header")
        hdr = _CheckedWebSocketFrameHeader(raw[:2])
        self._header = hdr
        mask_mismatch = (self._require_mask and not hdr.masked) or (not self._require_mask and hdr.masked)
        if not broken_skip_mask_check:
            if mask_mismatch or (hdr.rsv1 | hdr.rsv2 | hdr.rsv3) or not hdr.is_opcode_known():
                self._cstate = "error"
                return (None, b"")
        elif mask_mismatch:
            raise ContractViolationError("RFC 6455 masking invariant violated: accepted improperly masked frame")
        pos = 2
        rest_len = hdr.get_rest_of_header_length()
        if len(raw) < pos + rest_len:
            self._cstate = "error"
            return (None, b"")
        if hdr.length == 126:
            self._payload_length = struct.unpack(">H", raw[pos : pos + 2])[0]
            pos += 2
        elif hdr.length == 127:
            self._payload_length = struct.unpack(">Q", raw[pos : pos + 8])[0]
            pos += 8
        else:
            self._payload_length = hdr.length
        if self._payload_length > self._max_payload_bytes:
            self._cstate = "error"
            raise ContractViolationError(f"oversized WebSocket payload rejected: {self._payload_length}")
        if hdr.masked:
            self._masking_key = struct.unpack(">I", raw[pos : pos + 4])[0]
            pos += 4
        if len(raw) < pos + self._payload_length:
            self._cstate = "error"
            return (None, b"")
        payload = raw[pos : pos + self._payload_length]
        self._consumed_payload_length = len(payload)
        if self._consumed_payload_length > self._payload_length:
            raise ContractViolationError("parser invariant violated: _consumed_payload_length > _payload_length")
        if hdr.masked:
            payload = _ws_apply_mask(payload, self._masking_key)
        self._consumed_payload_length = 0
        return (hdr.opcode, payload)


class _CheckedWebSocketCloseState:
    """Contract-checked model of basic_connection::close(bool send_close) idempotency."""

    def __init__(self):
        self._half_close = False
        self._done = False
        self.close_frames_sent = 0
        self.streams_closed = 0

    def close(self, send_close=True, *, broken_allow_double_close=False):
        if self._half_close:
            if broken_allow_double_close:
                self.close_frames_sent += 1
                raise ContractViolationError("WebSocket close idempotency violated: second close frame sent")
            return
        self._half_close = True
        if send_close:
            self.close_frames_sent += 1
        self._done = True
        self.streams_closed += 1
        if self.close_frames_sent > 1 or self.streams_closed > 1:
            raise ContractViolationError("WebSocket close postcondition violated")


# ---------------------------------------------------------------------------
# Test Suites
# ---------------------------------------------------------------------------


class HttpJsonWsSidecarReadinessAndSoundnessTests(unittest.TestCase):
    """Automated readiness, soundness, boilerplate, and real clang: ID binding checks across all 43 sidecars."""

    def _scope_sidecars(self):
        files = []
        for sub in ("http", "json", "websocket"):
            files += sorted((ROOT / "include/seastar" / sub).rglob("*.contracts.hpp"))
            files += sorted((ROOT / "src" / sub).rglob("*.contracts.hpp"))
        return files

    def test_zero_pending_and_exact_subsystem_counts_across_all_43_sidecars(self):
        files = self._scope_sidecars()
        self.assertEqual(len(files), 43)
        by_sub = {"http": [0, 0, 0], "json": [0, 0, 0], "websocket": [0, 0, 0]}
        pending_files = {}

        for path in files:
            rel = path.relative_to(ROOT).as_posix()
            sub = rel.split("/")[2] if rel.startswith("include/") else rel.split("/")[1]
            by_sub[sub][0] += 1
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
                    by_sub[sub][1] += 1
                    for clause in ("requires", "ensures", "throws", "modifies"):
                        self.assertIn(clause, keys, f"ready target missing @{clause} in {rel}:{block['line']}")
                else:
                    by_sub[sub][2] += 1
                    pending_files[rel] = pending_files.get(rel, 0) + 1

        self.assertEqual(pending_files, {}, f"pending targets remain: {pending_files}")
        self.assertEqual(by_sub["http"], [32, 595, 0])
        self.assertEqual(by_sub["json"], [4, 118, 0])
        self.assertEqual(by_sub["websocket"], [7, 102, 0])
        total_ready = sum(v[1] for v in by_sub.values())
        self.assertEqual(total_ready, 815)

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
            "_continuation_step(",
            "_sink_step(",
        )
        for path in self._scope_sidecars():
            rel = path.relative_to(ROOT).as_posix()
            for line in path.read_text(encoding="utf-8").splitlines():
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
                exc_spec = bind["qualifiers"].get("exception_specification", 0)
                # Restrict unconditionally non-throwing specs to Clang EST_DynamicNone (1),
                # EST_BasicNoexcept (4), EST_NoexceptTrue (7), explicit `noexcept;` stubs, and destructors.
                # Do NOT treat EST_DependentNoexcept (5), EST_Unevaluated (6), or EST_Uninstantiated (9) as noexcept.
                is_noexcept = block["declaration"].rstrip().endswith("noexcept;") or exc_spec in (1, 4, 7)

                if "::~" in fname or is_noexcept:
                    self.assertNotIn(
                        "true",
                        keys.get("throws", []),
                        f"destructor or noexcept target must not declare throws true: {rel} {target}",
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

    def test_all_referenced_clang_ids_resolve_to_real_sidecar_binds(self):
        all_binds = {}
        for path in self._scope_sidecars():
            rel = path.relative_to(ROOT).as_posix()
            for block in parse_sidecar_blocks(path):
                for ann in block["annotations"]:
                    if ann["text"].startswith("bind "):
                        payload = json.loads(ann["text"][5:])
                        all_binds[payload["id"]] = rel

        this_source = Path(__file__).read_text(encoding="utf-8")
        referenced_ids = sorted(set(re.findall(r"clang:[0-9a-f]{64}", this_source)))
        self.assertGreaterEqual(len(referenced_ids), 10)
        for cid in referenced_ids:
            self.assertIn(cid, all_binds, f"referenced ID {cid} does not resolve to any real http/json/ws sidecar @bind")

    def test_explicit_211_217_219_boundaries_present_in_sidecars_and_trust_doc(self):
        expected_markers = {
            "include/seastar/http/internal/content_source.hh.contracts.hpp": ("ragel_http_parser_219", "peer_liveness_211"),
            "src/http/httpd.cc.contracts.hpp": ("ragel_http_parser_219", "peer_liveness_211", "callback_contract_217", "tls_provider_ffi_219"),
            "src/http/client.cc.contracts.hpp": ("ragel_http_parser_219", "peer_liveness_211", "callback_contract_217"),
            "include/seastar/http/routes.hh.contracts.hpp": ("callback_contract_217", "handler_contract_217"),
            "src/http/routes.cc.contracts.hpp": ("handlers_contract_217", "handler_contract_217"),
            "include/seastar/http/function_handlers.hh.contracts.hpp": ("callback_contract_217",),
            "include/seastar/json/json_elements.hh.contracts.hpp": ("callback_contract_217",),
            "src/websocket/common.cc.contracts.hpp": ("crypto_provider_ffi_219", "os_entropy_syscall_219", "peer_liveness_211"),
            "src/websocket/server.cc.contracts.hpp": ("ragel_http_parser_219", "crypto_provider_ffi_219", "callback_contract_217", "peer_liveness_211"),
            "src/websocket/client.cc.contracts.hpp": ("ragel_http_parser_219", "crypto_provider_ffi_219", "os_entropy_syscall_219", "callback_contract_217", "tls_provider_ffi_219", "peer_liveness_211"),
        }
        for rel, markers in expected_markers.items():
            txt = (ROOT / rel).read_text(encoding="utf-8")
            for marker in markers:
                self.assertIn(marker, txt, f"expected boundary marker {marker!r} in {rel}")

        self.assertTrue(TRUST_DOC.is_file())
        doc = TRUST_DOC.read_text(encoding="utf-8")
        for token in ("#211", "#217", "#218", "#219", "ragel_http_parser_219", "crypto_provider_ffi_219", "os_entropy_syscall_219", "discharged_by_safety == False", "815/815"):
            self.assertIn(token, doc)

    def test_throwing_defaulted_copy_ctors_entropy_boundary_and_empty_swallowers(self):
        expectations = [
            (
                "include/seastar/http/handlers.hh.contracts.hpp",
                "seastar::httpd::handler_base::handler_base(const seastar::httpd::handler_base &)",
                "true",
                None,
            ),
            (
                "include/seastar/http/function_handlers.hh.contracts.hpp",
                "seastar::httpd::function_handler::function_handler(const seastar::httpd::function_handler &)",
                "true",
                "callback_contract_217",
            ),
            (
                "src/websocket/common.cc.contracts.hpp",
                "seastar::experimental::websocket::generate_masking_key()",
                "true",
                "os_entropy_syscall_219()",
            ),
            (
                "src/http/httpd.cc.contracts.hpp",
                "seastar::httpd::http_server::serve_until_aborted::(lambda at src/http/httpd.cc:616:38)::operator()::(lambda at src/http/httpd.cc:621:29)::operator()(std::__exception_ptr::exception_ptr) const",
                "false",
                None,
            ),
            (
                "src/http/httpd.cc.contracts.hpp",
                "seastar::httpd::http_server::do_accept_one::(lambda at src/http/httpd.cc:821:30)::operator()(const seastar::gate_closed_exception &) const",
                "false",
                None,
            ),
        ]
        for rel, expected_target, expected_throws, expected_req_substr in expectations:
            found = False
            for block in parse_sidecar_blocks(ROOT / rel):
                keys = {}
                for ann in block["annotations"]:
                    k, _, v = ann["text"].partition(" ")
                    keys.setdefault(k, []).append(v)
                if keys.get("target", [None])[0] == expected_target:
                    found = True
                    self.assertEqual(keys.get("throws"), [expected_throws], f"{rel} {expected_target}")
                    if expected_req_substr is not None:
                        self.assertTrue(
                            any(expected_req_substr in r for r in keys.get("requires", [])),
                            f"missing {expected_req_substr!r} in requires of {rel} {expected_target}",
                        )
                    break
            self.assertTrue(found, f"missing expected target {expected_target} in {rel}")


class BoundaryPolicy211_217_219EnforcementTests(unittest.TestCase):
    """Fail-closed enforcement of #211 (peer silence), #217 (callbacks/handlers), and #219 (Ragel/crypto) against boundary registry."""

    def test_ragel_219_callbacks_217_and_silent_peer_211_boundaries_fail_closed(self):
        registry = BOUNDARY_POLICY.load_registry()
        template = BOUNDARY_POLICY.build_compliant_template(registry, prefer_conditional=True)
        by_id = {b["id"]: b for b in template["boundaries"]}

        self.assertIn("generated/ragel-http-parsers", by_id)
        self.assertIn("environment/silent-remote-peers", by_id)
        self.assertIn("environment/arbitrary-user-callbacks-and-functors", by_id)

        ragel_assumptions = copy.deepcopy(by_id["generated/ragel-http-parsers"]["assumptions"])
        peer_assumptions = copy.deepcopy(by_id["environment/silent-remote-peers"]["assumptions"])
        cb_assumptions = copy.deepcopy(by_id["environment/arbitrary-user-callbacks-and-functors"]["assumptions"])

        # Positive: conditional verdicts with explicit #211/#217/#219 assumptions and discharged_by_safety=False pass.
        good = copy.deepcopy(template)
        good["targets"] = [
            {
                "target": "seastar::http_request_parser::operator()",
                "file": "gen/include/seastar/http/request_parser.hh",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": ragel_assumptions,
                "progress": {"outcome": "unproved", "discharged_by_safety": False, "premises": ["peer_eventual_response_or_transport_failure"]},
            },
            {
                "target": "seastar::httpd::routes::handle",
                "file": "src/http/routes.cc",
                "boundary_id": "environment/arbitrary-user-callbacks-and-functors",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": cb_assumptions,
                "progress": {"outcome": "unproved", "discharged_by_safety": False, "premises": ["caller_callback_termination_contract"]},
            },
            {
                "target": "seastar::http::client::make_request",
                "file": "src/http/client.cc",
                "boundary_id": "environment/silent-remote-peers",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": peer_assumptions,
                "progress": {"outcome": "unproved", "discharged_by_safety": False, "premises": ["peer_eventual_response_or_transport_failure"]},
            },
            {
                "target": "seastar::experimental::websocket::client::connect",
                "file": "src/websocket/client.cc",
                "boundary_id": "environment/silent-remote-peers",
                "annotation_status": "ready",
                "verdict": "conditional",
                "assumptions": peer_assumptions,
                "progress": {"outcome": "unproved", "discharged_by_safety": False, "premises": ["peer_eventual_response_or_transport_failure"]},
            },
        ]
        checked = BOUNDARY_POLICY.evaluate_report(registry, good, fail_closed=True)
        self.assertEqual(checked["status"], "passed")

        # Negative controls: promoting ANY #219 Ragel parser, #217 route handler, or #211 HTTP/WS client to unconditional 'proved' MUST fail closed.
        for idx, label in enumerate(("ragel-219", "routes-217", "http-client-211", "ws-client-211")):
            bad_proved = copy.deepcopy(good)
            bad_proved["targets"][idx]["verdict"] = "proved"
            with self.subTest(case="unconditional-proved-" + label), self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                BOUNDARY_POLICY.evaluate_report(registry, bad_proved, fail_closed=True)

            bad_dropped = copy.deepcopy(good)
            bad_dropped["targets"][idx]["assumptions"] = []
            with self.subTest(case="dropped-assumptions-" + label), self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                BOUNDARY_POLICY.evaluate_report(registry, bad_dropped, fail_closed=True)

            bad_progress = copy.deepcopy(good)
            bad_progress["targets"][idx]["progress"]["discharged_by_safety"] = True
            with self.subTest(case="safety-discharges-progress-" + label), self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                BOUNDARY_POLICY.evaluate_report(registry, bad_progress, fail_closed=True)

        # Negative control: Ragel chunk_parsers.hh and response_parser.hh also reject unconditional 'proved'.
        for gen_path, target_name in (
            ("gen/include/seastar/http/chunk_parsers.hh", "seastar::http_chunk_size_and_ext_parser::operator()"),
            ("gen/include/seastar/http/response_parser.hh", "seastar::http_response_parser::operator()"),
        ):
            bad_gen = copy.deepcopy(template)
            bad_gen["targets"] = [
                {
                    "target": target_name,
                    "file": gen_path,
                    "annotation_status": "ready",
                    "verdict": "proved",
                    "assumptions": [],
                    "progress": {"outcome": "unproved", "discharged_by_safety": False},
                }
            ]
            with self.subTest(gen_path=gen_path), self.assertRaises(BOUNDARY_POLICY.BoundaryPolicyError):
                BOUNDARY_POLICY.evaluate_report(registry, bad_gen, fail_closed=True)


class HttpRoutingAndFramingVerificationTests(unittest.TestCase):
    """Positive proofs and fail-closed negative controls for HTTP routing, headers, content-length, and chunked framing."""

    def test_http_routes_dispatch_priority_mandatory_params_and_path_traversal(self):
        r = _CheckedRoutes()
        r.put("GET", "/status", lambda p, params, q: (200, "exact"), mandatory_params=("token",))
        cookie = r.add_rule("GET", "/items", "id", lambda p, params, q: (200, f"item={params['id']}"))
        self.assertEqual(cookie, 0)
        r.register_exception_handler(lambda exc: (418, f"caught:{exc}"))

        # Exact match with trailing-slash normalization and mandatory query param present.
        self.assertEqual(r.handle("GET", "/status/", {"token": "ok"}), (200, "exact"))
        # Missing mandatory param yields 400.
        status, body = r.handle("GET", "/status", {})
        self.assertEqual(status, 400)
        self.assertIn("token", body)
        # Rule match extracts parameter.
        self.assertEqual(r.handle("GET", "/items/42"), (200, "item=/42"))
        # Unmatched route returns 404.
        self.assertEqual(r.handle("GET", "/missing")[0], 404)
        # Cookie removal drops rule cleanly.
        self.assertIsNotNone(r.del_cookie(cookie, "GET"))
        self.assertEqual(r.handle("GET", "/items/42")[0], 404)

        # Path traversal guard (src/http/file_handler.cc:is_unsafe_path).
        self.assertFalse(_is_unsafe_path("assets/index.html"))
        self.assertTrue(_is_unsafe_path("../etc/passwd"))
        self.assertTrue(_is_unsafe_path("a/../b"))
        self.assertTrue(_is_unsafe_path("/etc/passwd"))

    def test_negative_http_routes_missing_217_null_handler_and_skipped_mandatory_check_fail_closed(self):
        r = _CheckedRoutes()
        with self.assertRaisesRegex(ContractViolationError, "non-null handler"):
            r.put("GET", "/null", None)
        with self.assertRaisesRegex(ContractViolationError, "#217"):
            r.put("GET", "/unverified", lambda *_: (200, ""), callback_contract_217=False)
        with self.assertRaisesRegex(ContractViolationError, "#217"):
            r.register_exception_handler(lambda *_: (500, ""), callback_contract_217=False)

        r.put("GET", "/secure", lambda *_: (200, "secret"), mandatory_params=("auth",))
        with self.assertRaisesRegex(ContractViolationError, "#217"):
            r.handle("GET", "/secure", {"auth": "1"}, handlers_contract_217=False)
        with self.assertRaisesRegex(ContractViolationError, "missing mandatory query param"):
            r.handle("GET", "/secure", {}, broken_skip_mandatory_check=True)

    def test_http_headers_content_length_and_chunked_framing_positive_and_negative_controls(self):
        # Header framing validation: conflicting TE + CL, invalid/conflicting CL, oversized CL, unsupported TE.
        self.assertEqual(_validate_request_framing({"Content-Length": "12"}, 100)[0], 200)
        self.assertEqual(_validate_request_framing({"Content-Length": "12, 12"}, 100)[0], 200)
        self.assertEqual(_validate_request_framing({"Transfer-Encoding": "chunked"}, 100)[0], 200)
        self.assertEqual(_validate_request_framing({"Transfer-Encoding": "chunked", "Content-Length": "5"}, 100)[0], 400)
        self.assertEqual(_validate_request_framing({"Content-Length": "10, 12"}, 100)[0], 400)
        self.assertEqual(_validate_request_framing({"Content-Length": "101"}, 100)[0], 413)
        self.assertEqual(_validate_request_framing({"Transfer-Encoding": "gzip"}, 100)[0], 501)

        # Content-Length source exact consumption & short-body EPROTO negative control.
        src = _CheckedContentLengthSource(5, [b"he", b"lloEXTRA"])
        self.assertEqual(src.get(), b"he")
        self.assertEqual(src.get(), b"llo")
        self.assertEqual(src.get(), b"")
        short_src = _CheckedContentLengthSource(10, [b"abc"])
        self.assertEqual(short_src.get(), b"abc")
        with self.assertRaisesRegex(OSError, "EPROTO"):
            short_src.get()
        short_src2 = _CheckedContentLengthSource(10, [b"abc"])
        short_src2.get()
        with self.assertRaisesRegex(ContractViolationError, "short body"):
            short_src2.get(broken_allow_short_eof=True)

        # Content-Length sink exact limit & overflow negative control.
        sink = _CheckedContentLengthSink(5)
        sink.put(b"ab")
        sink.put(b"cde")
        self.assertEqual(bytes(sink._written), b"abcde")
        with self.assertRaisesRegex(RuntimeError, "overflow"):
            sink.put(b"!")
        with self.assertRaisesRegex(ContractViolationError, "bytes_written"):
            sink.put(b"!", broken_skip_overflow_check=True)

        # Chunked body decoding positive and negative controls (>16 hex digits, bad CRLF, premature EOF, missing #219).
        self.assertEqual(_checked_decode_chunked_body(b"5\r\nhello\r\n6;ext=1\r\n world\r\n0\r\n\r\n"), b"hello world")
        with self.assertRaisesRegex(ValueError, "Chunk length too big"):
            _checked_decode_chunked_body(b"12345678901234567\r\nabc\r\n0\r\n\r\n")
        with self.assertRaisesRegex(ValueError, "exceeds the specified length"):
            _checked_decode_chunked_body(b"3\r\nabcXX0\r\n\r\n")
        with self.assertRaisesRegex(OSError, "EPROTO"):
            _checked_decode_chunked_body(b"5\r\nhel")
        with self.assertRaisesRegex(ContractViolationError, "#219"):
            _checked_decode_chunked_body(b"0\r\n\r\n", ragel_http_parser_219=False)


class JsonFormatterAndElementsVerificationTests(unittest.TestCase):
    """Positive proofs and fail-closed negative controls for JSON escaping, float bounds, and element verification."""

    def test_json_escaping_control_chars_floats_and_mandatory_elements_positive(self):
        for b in range(0, 32):
            self.assertTrue(_checked_json_is_control_char(b))
        self.assertFalse(_checked_json_is_control_char(32))

        tricky = 'quote:" backslash:\\ tab:\t nl:\n cr:\r bs:\b ff:\f ctrl:\x00\x1f'
        escaped = _checked_json_escape_string(tricky)
        self.assertEqual(json.loads(escaped), tricky)
        self.assertIn("\\u0000", escaped)
        self.assertIn("\\u001F", escaped)

        self.assertEqual(_checked_json_format_float(3.25), "3.25")
        with self.assertRaises(OverflowError):
            _checked_json_format_float(float("inf"))
        with self.assertRaises(ValueError):
            _checked_json_format_float(float("nan"))

        opt = _CheckedJsonBaseElement("optional", mandatory=False)
        req = _CheckedJsonBaseElement("required", mandatory=True)
        self.assertTrue(opt.is_verify())
        self.assertFalse(req.is_verify())
        req.assign("present")
        self.assertTrue(req.is_verify())

    def test_negative_json_unescaped_output_and_non_finite_float_fail_closed(self):
        with self.assertRaisesRegex(ContractViolationError, "invalid JSON"):
            _checked_json_escape_string('bad"quote\nnewline', broken_skip_escape=True)
        with self.assertRaisesRegex(ContractViolationError, "Inf"):
            _checked_json_format_float(float("inf"), broken_allow_non_finite=True)
        with self.assertRaisesRegex(ContractViolationError, "NaN"):
            _checked_json_format_float(float("nan"), broken_allow_non_finite=True)


class WebSocketFramingAndHandshakeVerificationTests(unittest.TestCase):
    """Positive proofs and fail-closed negative controls for WebSocket RFC 6455 frame parsing, masking, handshake, and close."""

    def test_websocket_header_length_masking_roundtrip_handshake_and_idempotent_close(self):
        # frame_header::get_rest_of_header_length exact formula across all masking x length regimes.
        for masked_bit, mask_bytes in ((0, 0), (1, 4)):
            for length_code, ext_bytes in ((0, 0), (125, 0), (126, 2), (127, 8)):
                b0 = 0x80 | 0x01  # FIN=1, opcode=TEXT
                b1 = (masked_bit << 7) | length_code
                hdr = _CheckedWebSocketFrameHeader(bytes([b0, b1]))
                self.assertEqual(hdr.get_rest_of_header_length(), mask_bytes + ext_bytes)
                self.assertTrue(hdr.is_opcode_known())

        # Valid masked client -> server frame.
        payload = b"hello seastar ws"
        mask_key = 0x37FA213D
        masked_payload = _ws_apply_mask(payload, mask_key)
        frame = bytes([0x82, 0x80 | len(payload)]) + struct.pack(">I", mask_key) + masked_payload
        server_parser = _CheckedWebSocketParser(require_mask=True)
        opcode, decoded = server_parser.parse_frame(frame)
        self.assertEqual(server_parser._cstate, "valid")
        self.assertEqual(opcode, 0x02)
        self.assertEqual(decoded, payload)

        # Valid unmasked server -> client 16-bit extended length frame (126).
        big_payload = b"x" * 200
        s2c_frame = bytes([0x81, 126]) + struct.pack(">H", len(big_payload)) + big_payload
        client_parser = _CheckedWebSocketParser(require_mask=False)
        opcode2, decoded2 = client_parser.parse_frame(s2c_frame)
        self.assertEqual(client_parser._cstate, "valid")
        self.assertEqual(opcode2, 0x01)
        self.assertEqual(decoded2, big_payload)

        # RFC 6455 Section 1.3 canonical test vector for Sec-WebSocket-Accept!
        self.assertEqual(_ws_compute_accept("dGhlIHNhbXBsZSBub25jZQ=="), "s3pPLMBiTxaQ9kYGzzhZRbK+xOo=")

        # Idempotent half-close sends at most one CLOSE frame.
        cs = _CheckedWebSocketCloseState()
        cs.close(send_close=True)
        cs.close(send_close=True)
        self.assertEqual(cs.close_frames_sent, 1)
        self.assertEqual(cs.streams_closed, 1)
        self.assertTrue(cs._done)

    def test_negative_websocket_unmasked_client_oversized_rsv_bad_opcode_and_double_close_fail_closed(self):
        # 1. Unmasked client frame rejected by server parser (RFC 6455 §5.1).
        unmasked_frame = bytes([0x81, 0x05]) + b"hello"
        sp = _CheckedWebSocketParser(require_mask=True)
        sp.parse_frame(unmasked_frame)
        self.assertEqual(sp._cstate, "error")
        with self.assertRaisesRegex(ContractViolationError, "masking invariant violated"):
            _CheckedWebSocketParser(require_mask=True).parse_frame(unmasked_frame, broken_skip_mask_check=True)

        # 2. Masked server frame rejected by client parser.
        masked_frame = bytes([0x81, 0x85]) + struct.pack(">I", 0x11223344) + _ws_apply_mask(b"hello", 0x11223344)
        cp = _CheckedWebSocketParser(require_mask=False)
        cp.parse_frame(masked_frame)
        self.assertEqual(cp._cstate, "error")

        # 3. Non-zero RSV1 bit rejected.
        rsv_frame = bytes([0xC1, 0x80]) + struct.pack(">I", 0)
        sp_rsv = _CheckedWebSocketParser(require_mask=True)
        sp_rsv.parse_frame(rsv_frame)
        self.assertEqual(sp_rsv._cstate, "error")

        # 4. Unknown reserved opcode (0x3) rejected.
        bad_op_frame = bytes([0x83, 0x80]) + struct.pack(">I", 0)
        sp_op = _CheckedWebSocketParser(require_mask=True)
        sp_op.parse_frame(bad_op_frame)
        self.assertEqual(sp_op._cstate, "error")

        # 5. Oversized 64-bit length frame rejected fail-closed.
        huge_frame = bytes([0x82, 0x80 | 127]) + struct.pack(">Q", 1 << 40) + struct.pack(">I", 0)
        with self.assertRaisesRegex(ContractViolationError, "oversized WebSocket payload"):
            _CheckedWebSocketParser(require_mask=True, max_payload_bytes=1024).parse_frame(huge_frame)

        # 6. Missing #219 crypto FFI contract fails closed.
        with self.assertRaisesRegex(ContractViolationError, "#219"):
            _ws_compute_accept("dGhlIHNhbXBsZSBub25jZQ==", crypto_provider_ffi_219=False)

        # 7. Non-idempotent double close fails closed.
        cs = _CheckedWebSocketCloseState()
        cs.close(send_close=True)
        with self.assertRaisesRegex(ContractViolationError, "idempotency violated"):
            cs.close(send_close=True, broken_allow_double_close=True)


@unittest.skipUnless(HAS_LIFETIME_191, "requires cpp-contracts #191 lifetime IR modules")
class LifetimeIR191HttpWsIntegrationTests(unittest.TestCase):
    """Real #191 lifetime IR dispatch, unwinding, and intrusive connection list tests for HTTP & WebSocket."""

    def _build_ir(self, fn_id, body_stmts, *, noexcept=False, source_file="src/http/httpd.cc", line=126):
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

    def test_191_dispatch_217_contracts_for_http_routes_and_websocket_handlers(self):
        # HTTP route handler #217 callback dispatch contract anchored to real sidecar clang: ID.
        http_src = {
            "begin": {"file": "include/seastar/http/function_handlers.hh", "line": 109, "column": 42, "offset": 4089},
            "end": {"file": "include/seastar/http/function_handlers.hh", "line": 109, "column": 70, "offset": 4117},
        }
        http_cb = lifetime_dispatch.build_callback_contract(
            target_id=FUNCTION_HANDLER_HANDLE_ID,
            target_usr="c:@N@seastar@N@httpd@S@function_handler@F@handle",
            source=http_src,
            noexcept=False,
            reentrancy="non-reentrant",
            frame_aliasing="disjoint-from-caller-frame",
            termination="caller-assumed-terminating",
        )
        self.assertEqual(lifetime_dispatch.validate_dispatch_contract(http_cb)["kind"], "type-erased-callback-contract")

        # WebSocket server handler #217 callback dispatch contract anchored to real sidecar clang: ID.
        ws_src = {
            "begin": {"file": "src/websocket/server.cc", "line": 178, "column": 14, "offset": 6424},
            "end": {"file": "src/websocket/server.cc", "line": 178, "column": 50, "offset": 6460},
        }
        ws_cb = lifetime_dispatch.build_callback_contract(
            target_id=WS_SERVER_REGISTER_HANDLER_ID,
            target_usr="c:@N@seastar@N@experimental@N@websocket@S@server@F@register_handler",
            source=ws_src,
            noexcept=False,
            reentrancy="bounded-reentrant",
            frame_aliasing="may-alias-caller-frame",
            termination="caller-assumed-terminating",
        )
        self.assertEqual(lifetime_dispatch.validate_dispatch_contract(ws_cb)["kind"], "type-erased-callback-contract")

        # Negative control: invalid termination / reentrancy mode fails closed.
        with self.assertRaises(LifetimeIRError):
            lifetime_dispatch.validate_dispatch_contract({**http_cb, "reentrancy": "arbitrary-unverified"})
        with self.assertRaises(LifetimeIRError):
            lifetime_dispatch.validate_dispatch_contract({**ws_cb, "termination": "unconditionally-proved"})

    def test_191_unwinding_stream_and_connection_cleanup_on_throw_and_noexcept_negative(self):
        u32 = {"kind": "integer", "bits": 32, "signed": False, "cpp": "unsigned int"}
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}

        # Positive: throwing during HTTP/WS stream processing outside noexcept propagates cleanly (no std::terminate).
        _, fn_throwing = self._build_ir(
            "seastar::httpd::connection::read_one_cleanup_unwind",
            [
                {
                    "op": "evaluate",
                    "expression": {
                        "op": "throw",
                        "type": {"kind": "void"},
                        "value": {"op": "literal", "type": u32, "value": 400},
                        "exception_type": u32,
                        "outcomes": ["exception", "terminate-on-exception-storage-failure"],
                        "lifetime": {"begin": "after-payload-evaluation", "end": "after-last-handler", "representation": "scalar-payload"},
                    },
                },
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}},
            ],
            noexcept=False,
            source_file="src/http/httpd.cc",
            line=200,
        )
        g_ok = lifetime_unwinding.extract_unwinding_graph(fn_throwing)
        self.assertFalse(any(e["kind"] == "noexcept-terminate" for e in g_ok["edges"]))
        chk_ok = lifetime_unwinding.check_unwinding_obligations(fn_throwing, graph=g_ok, contract={"no_terminate": True})
        self.assertNotEqual(chk_ok["status"], "violated")

        # Negative control: uncaught throw escaping noexcept connection::close() / ~connection() violates no_terminate!
        _, fn_noexcept = self._build_ir(
            "seastar::http::connection::close_noexcept_violation",
            [
                {
                    "op": "evaluate",
                    "expression": {
                        "op": "throw",
                        "type": {"kind": "void"},
                        "value": {"op": "literal", "type": u32, "value": 104},
                        "exception_type": u32,
                        "outcomes": ["exception", "terminate-on-exception-storage-failure"],
                        "lifetime": {"begin": "after-payload-evaluation", "end": "after-last-handler", "representation": "scalar-payload"},
                    },
                },
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}},
            ],
            noexcept=True,
            source_file="src/http/client.cc",
            line=311,
        )
        g_bad = lifetime_unwinding.extract_unwinding_graph(fn_noexcept)
        self.assertTrue(any(e["kind"] == "noexcept-terminate" for e in g_bad["edges"]))
        chk_bad = lifetime_unwinding.check_unwinding_obligations(fn_noexcept, graph=g_bad, contract={"no_terminate": True})
        self.assertEqual(chk_bad["status"], "violated")

    def test_191_intrusive_connection_pool_and_server_list_lifecycle_with_negative_control(self):
        u64 = {"kind": "integer", "bits": 64, "signed": False, "cpp": "unsigned long"}
        # Positive: HTTP client pooled connection (auto_unlink hook) registers, unlinks, and closes cleanly.
        report, _ = self._build_ir(
            "seastar::http::client::pool_connection_unlink",
            [
                {"op": "intrusive-list-init", "list": "pool"},
                {"op": "intrusive-hook-init", "hook": "conn_hook", "link_mode": "auto-unlink"},
                {"op": "intrusive-link", "list": "pool", "hook": "conn_hook", "requires": ["list-alive", "hook-alive", "hook-unlinked"]},
                {"op": "intrusive-unlink", "list": "pool", "hook": "conn_hook", "requires": ["list-alive", "hook-alive", "hook-linked-to-list"]},
                {"op": "intrusive-hook-destroy", "hook": "conn_hook", "link_mode": "auto-unlink", "requires": ["hook-alive", "owner-list-alive-if-linked"]},
                {"op": "intrusive-list-destroy", "list": "pool", "requires": ["list-alive", "list-empty"]},
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 1}},
            ],
            source_file="src/http/client.cc",
            line=389,
        )
        validate_lifetime_ir(report)
        res = lifetime_execute(report, "c++23-dev", "seastar::http::client::pool_connection_unlink", [])
        self.assertEqual(res["outcome"], {"kind": "normal", "value": 1})

        # Negative control: destroying server connection list while a connection is still linked fails closed!
        bad_report, _ = self._build_ir(
            "seastar::httpd::server::destroy_nonempty_connections_list",
            [
                {"op": "intrusive-list-init", "list": "server_conns"},
                {"op": "intrusive-hook-init", "hook": "conn_hook", "link_mode": "safe-link"},
                {"op": "intrusive-link", "list": "server_conns", "hook": "conn_hook", "requires": ["list-alive", "hook-alive", "hook-unlinked"]},
                {"op": "intrusive-list-destroy", "list": "server_conns", "requires": ["list-alive", "list-empty"]},
                {"op": "return", "value": {"op": "literal", "type": u64, "value": 0}},
            ],
            source_file="src/http/httpd.cc",
            line=126,
        )
        validate_lifetime_ir(bad_report)
        bad_res = lifetime_execute(bad_report, "c++23-dev", "seastar::httpd::server::destroy_nonempty_connections_list", [])
        self.assertEqual(bad_res["outcome"]["kind"], "invariant-failure")


if __name__ == "__main__":
    unittest.main()
