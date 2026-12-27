# Seastar RPC Subsystem Trust Boundaries (`#202`)

This document records the source-linked contract readiness and explicit trust boundaries for
the Seastar RPC subsystem (`include/seastar/rpc/` and `src/rpc/`).

## Annotation Readiness vs. Proof Status

Annotation readiness (`//@ status ready`) is **strictly separate** from verification verdicts
(`proved`, `conditional`, `violated`, `unproved`, `unsupported`, `tool-error`).

| Sidecar | Ready | Pending | Proof Status |
| --- | ---: | ---: | --- |
| `include/seastar/rpc/lz4_compressor.hh.contracts.hpp` | 1 | 0 | `unproved` |
| `include/seastar/rpc/lz4_fragmented_compressor.hh.contracts.hpp` | 0 | 0 | `unproved` (type-only sidecar) |
| `include/seastar/rpc/multi_algo_compressor_factory.hh.contracts.hpp` | 4 | 0 | `unproved` |
| `include/seastar/rpc/rpc_types.hh.contracts.hpp` | 66 | 0 | `unproved` |
| `include/seastar/rpc/rpc.hh.contracts.hpp` | 89 | 0 | `unproved` |
| `include/seastar/rpc/rpc_impl.hh.contracts.hpp` | 105 | 0 | `unproved` |
| `src/rpc/lz4_compressor.cc.contracts.hpp` | 12 | 0 | `unproved` |
| `src/rpc/lz4_fragmented_compressor.cc.contracts.hpp` | 12 | 0 | `unproved` |
| `src/rpc/rpc.cc.contracts.hpp` | 184 | 0 | `unproved` |
| **Total (9 sidecars)** | **473** | **0** | **`unproved`** |

- Safety never implies liveness or progress (`progress.discharged_by_safety == False`).
- All boundary-governed RPC targets are forbidden from unconditional `proved` verdicts under
  `contracts/boundaries/impossible-and-trusted.json`.

## Verified Protocol & Lifecycle Domains

1. **Frame-Length & Buffer Bounds**:
   - Wire frame headers use fixed little-endian footprints: `request_frame` (20 bytes),
     `request_frame_with_timeout` (28 bytes, matching `request_frame_headroom == 28`),
     `response_frame` (12 bytes), `response_frame_with_handler_time` (16 bytes, matching
     `response_frame_headroom == 16`), and `stream_frame` (4 bytes; `0xffffffff` marks EOS).
   - `estimate_request_size(lim, serialized_size)` guards against `size_t` overflow and
     `internal::handle_request` rejects requests with `memory_consumed > max_request_size()`
     before waiting on `_resources_available`.
   - `unmarshal_exception` requires `d.size >= 8` and bounds-checked payload lengths.
2. **Negotiation State Machine & Protocol Feature Flags**:
   - `receive_negotiation_frame` validates the 8-byte `"SSTARRPC"` magic, exact `len`,
     and per-record TLV bounds (`end - p >= 8` and `f_len <= end - p`), failing closed with
     `closed_error` on truncation, bad magic, or buffer underflow.
   - `client::negotiate` fails closed if the server responds with an unsupported compressor;
     `server::connection::negotiate` resolves `COMPRESS`, `TIMEOUT`, `HANDLER_DURATION`,
     `STREAM_PARENT` (rejecting streams when `streaming_domain` is unconfigured), and
     `ISOLATION` (updating `_sg` before switching scheduling groups and calling `set_negotiated()`).
3. **Call-ID Allocation, Reply Slot Accounting, Timeout & Cancellation Cleanup**:
   - `client::next_message_id()` allocates strictly positive `int64_t` call IDs
     (`1 <= id < INT64_MAX`), reserving negative IDs (`-msg_id`) exclusively for error replies.
   - `client::wait_for_reply` inserts the reply handler into `_outstanding`, arms the timer
     callback (`wait_timed_out`), and links `cancellable::wait_back_pointer`.
   - `cancellable` maintains reciprocal `send_back_pointer`/`wait_back_pointer` invariants across
     moves and invokes `cancel()` in `~cancellable()`.
   - On connection teardown, `client::loop` drains `stop_send_loop` and calls `_outstanding.clear()`,
     triggering `~rcv_reply_base()` to fail every unresolved reply promise with `closed_error` so
     no caller future is orphaned.

## Explicit Trust & Impossibility Boundaries

### 1. Permanently Silent Remote Peers (`dkropachev/cpp-contracts#211`)

Registry entry: `environment/silent-remote-peers`.
Explicit contract predicate: `peer_liveness_assumption_211`.

- Covers `client::await_connection`, `client::negotiate_protocol`, `client::read_response_frame_compressed`,
  `client::loop`, `client::make_stream_sink`, `send_function::send` / `operator()`, `wait_for_reply`,
  `server::connection::negotiate_protocol`, `server::connection::read_request_frame_compressed`,
  `server::connection::process`, `connection::read_frame`, `connection::read_frame_compressed`,
  `receive_negotiation_frame`, `read_rcv_buf`, `source::operator()`, and `source_impl::operator()`.
- Untimed RPC futures cannot unconditionally prove eventual completion because a delayed peer
  is indistinguishable from a permanently silent peer over any finite observation prefix.
- Timed and cancellable RPC paths guarantee local expiry/cancellation cleanup (`timeout_error` /
  `canceled_error`), while remote execution status remains uncertain.
- `progress.discharged_by_safety == False` is mandatory on every network-facing RPC verdict.

### 2. Arbitrary User Handlers, Serializers & Callbacks (`dkropachev/cpp-contracts#217`)

Registry entry: `environment/arbitrary-user-callbacks-and-functors`.
Explicit contract predicates: `callback_contract_217`, `serializer_contract_217`,
`filter_callback_contract_217`, `isolation_callback_contract_217`, `handler_callback_contract_217`.

- Covers `protocol::register_handler`, `protocol::do_register_handler`, `protocol::register_receiver`,
  `recv_helper`, `apply`, `make_copyable_function`, `client::reply_handler`,
  `server::foreach_connection`, `server_options::filter_connection`,
  `resource_limits::isolate_connection` (`isolation_function_visitor`),
  `compressor::factory::negotiate(..., send_empty_frame)`, `multi_algo_compressor_factory::negotiate`,
  `internal::batched_queue`, `internal::make_shard_local_buffer_copy(..., make_deleter)`,
  `reusable_buffer::with_reserved(..., fn)`, and user `Serializer` `read`/`write` hooks across
  `marshall`/`unmarshall`.
- Unconditional `proved` verdicts over arbitrary unverified user handlers or serializers are
  forbidden (`unconditional_proof_allowed == False`).

### 3. `liblz4` Compression Library FFI Boundary (`dkropachev/cpp-contracts#219`)

Registry entry: `ffi/liblz4`.
Explicit contract predicate: `liblz4_ffi_contract_219`.

- Covers `include/seastar/rpc/lz4_compressor.hh`, `include/seastar/rpc/lz4_fragmented_compressor.hh`,
  `src/rpc/lz4_compressor.cc` (`LZ4_compressBound`, `LZ4_compress_default`, `LZ4_decompress_safe`),
  and `src/rpc/lz4_fragmented_compressor.cc` (`LZ4_createStream`, `LZ4_resetStream`,
  `LZ4_compress_fast_continue`, `LZ4_freeStream`, `LZ4_createStreamDecode`,
  `LZ4_setStreamDecode`, `LZ4_decompress_safe_continue`, `LZ4_freeStreamDecode`).
- Wrapper buffer-sizing and header-framing invariants are strictly conditional on
  `liblz4_buffer_bounds_ffi_contract`; neither `src/rpc/lz4_compressor.cc` nor
  `src/rpc/lz4_fragmented_compressor.cc` may be promoted to unconditional `proved`.
- Logging helpers (`logger`, `log_exception`) additionally carry `os_logging_ffi_219`.
