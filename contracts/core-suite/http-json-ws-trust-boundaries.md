# HTTP, JSON, and WebSocket Trust Boundaries (`#204`)

This document records the source-linked contract readiness and explicit trust boundaries for
Seastar's HTTP (`include/seastar/http/`, `src/http/`), JSON (`include/seastar/json/`,
`src/json/`), and WebSocket (`include/seastar/websocket/`, `src/websocket/`) subsystems.

## Annotation Readiness vs. Proof Status

Annotation readiness (`//@ status ready`) is **strictly separate** from verification verdicts
(`proved`, `conditional`, `violated`, `unproved`, `unsupported`, `tool-error`).

- `include/seastar/http/**/*.contracts.hpp` + `src/http/**/*.contracts.hpp` (32 sidecars): 595/595 `ready` (0 `pending`)
- `include/seastar/json/**/*.contracts.hpp` + `src/json/**/*.contracts.hpp` (4 sidecars): 118/118 `ready` (0 `pending`)
- `include/seastar/websocket/**/*.contracts.hpp` + `src/websocket/**/*.contracts.hpp` (7 sidecars): 102/102 `ready` (0 `pending`)
- **Total**: 815/815 `ready`, **0 `pending`**, with `proof_status` remaining strictly `unproved`
  until independent source-to-IR and backend proof checks discharge each obligation under its
  explicit assumptions.
- Safety never implies liveness or progress (`progress.discharged_by_safety == False`).

## Peer-Silence & Asynchronous Network Progress Boundary (`dkropachev/cpp-contracts#211`)

Untimed HTTP server/client and WebSocket frame I/O operations cannot unconditionally guarantee
response completion against a permanently silent or half-open remote peer
(`environment/silent-remote-peers`). All network-reading, handshake, body-streaming, and
connection-draining contracts retain explicit `#211` peer-liveness premises (`peer_liveness_211`):

- HTTP server (`src/http/httpd.cc`, `include/seastar/http/internal/content_source.hh`):
  `connection::read`, `read_one`, `respond`, `do_response_loop`, `start_response`, `process`,
  `prepare`, `drain_connections_of`, `run_accept_loop`, `do_accept_one`, `listener::serve`,
  `content_length_source_impl::{get,skip}`, `close_delimited_source_impl::get`,
  `chunked_source_impl::get`.
- HTTP client (`include/seastar/http/connection_factory.hh`, `src/http/client.cc`):
  `basic_connection_factory::make`, `tls_connection_factory::make`, `connection::{make_request,
  do_make_request,send_request_head,maybe_wait_for_continue,write_body,recv_reply}`,
  `client::{make_request,do_make_request,maybe_retry_request,drain_reply,get_connection,
  make_connection,put_connection,shrink_connections,with_connection,with_new_connection}`.
- WebSocket (`src/websocket/common.cc`, `src/websocket/server.cc`, `src/websocket/client.cc`):
  `basic_connection::{read_one,response_loop,send_data,handle_ping,close}`,
  `server_connection::{process,read_loop,read_http_upgrade_request}`, `server::accept_one`,
  `client_connection::{handshake,send_http_upgrade_request,read_http_upgrade_response,process}`,
  `client::connect`.

## User Callback, Route Handler, and Body-Writer Boundaries (`dkropachev/cpp-contracts#217`)

Higher-order HTTP, JSON, and WebSocket APIs accept arbitrary caller-supplied route handlers,
exception handlers, streaming body writers, file transformers, Swagger doc entries, JSON mapping
functors, and WebSocket session handlers (`environment/arbitrary-user-callbacks-and-functors`).
Unconditional `proved` verdicts over arbitrary unverified callbacks are forbidden; contracts retain
explicit `#217` callback assumptions (`callback_contract_217`, `handler_contract_217`,
`handlers_contract_217`, `route_handlers_contract_217`, `body_writer_contract_217`,
`transformer_contract_217`, `doc_entries_contract_217`):

- HTTP routing & dispatch: `routes::{put,add,add_cookie,add_default_handler,handle,
  exception_reply,register_exeption_handler}`, `handler_registration`, `rule_registration`,
  `function_handler`, `handler_base::handle`, `path_description::set`,
  `http_server_control::set_routes`, `connection::generate_reply`.
- HTTP streaming bodies, transformers & API docs: `http::reply::write_body`,
  `http::reply::write_reply`, `http::request::write_body`, `http::connection::write_body`,
  `http::client::{make_request,do_make_request,maybe_retry_request,with_connection,
  with_new_connection}`, `file_transformer`, `file_interaction_handler`, `api_docs_20`,
  `api_registry_20`, `api_registry_builder20`.
- JSON streaming: `json_return_type(body_writer_type&&)` and `stream_range_as_array(val, fun)`.
- WebSocket handlers: `websocket::server::register_handler`, `server_connection::read_loop`,
  `client_connection::client_connection`, `client_connection::process`, `websocket::client::connect`.

## Generated Ragel Parsers, Crypto/TLS FFI, and OS Syscalls (`dkropachev/cpp-contracts#219`)

The following external/generated interfaces remain explicit `#219` trust boundaries and cannot be
promoted to unconditional `proved`:

| Boundary | Sidecar(s) | Explicit Predicate | Trusted External / Generated Surface |
| --- | --- | --- | --- |
| Generated Ragel HTTP parsers (`generated/ragel-http-parsers`) | `include/seastar/http/internal/content_source.hh.contracts.hpp`, `src/http/httpd.cc.contracts.hpp`, `src/http/client.cc.contracts.hpp`, `src/websocket/server.cc.contracts.hpp`, `src/websocket/client.cc.contracts.hpp` | `ragel_http_parser_219` | Build-time Ragel outputs `gen/include/seastar/http/{request_parser.hh,response_parser.hh,chunk_parsers.hh}` compiled from `src/http/*.rl`. |
| Crypto provider FFI (`ffi/gnutls`, `ffi/openssl`) | `src/websocket/common.cc.contracts.hpp`, `src/websocket/server.cc.contracts.hpp`, `src/websocket/client.cc.contracts.hpp` | `crypto_provider_ffi_219` | `seastar::internal::crypto::provider()` SHA-1 digest and base64 encoding used for RFC 6455 `Sec-WebSocket-Key` / `Sec-WebSocket-Accept`. |
| TLS provider FFI (`ffi/gnutls`, `ffi/openssl`) | `include/seastar/http/connection_factory.hh.contracts.hpp`, `src/http/httpd.cc.contracts.hpp`, `src/websocket/client.cc.contracts.hpp` | `tls_provider_ffi_219` | `seastar::tls::{connect,listen,get_dn_information,get_alt_name_information}` wrapping external GnuTLS/OpenSSL sessions. |
| OS filesystem, clock, entropy, and socket syscalls | `src/http/file_handler.cc.contracts.hpp`, `src/http/api_docs.cc.contracts.hpp`, `include/seastar/http/httpd.hh.contracts.hpp`, `src/http/httpd.cc.contracts.hpp`, `include/seastar/http/connection_factory.hh.contracts.hpp`, `src/websocket/common.cc.contracts.hpp`, `src/websocket/client.cc.contracts.hpp`, `src/websocket/server.cc.contracts.hpp` | `os_filesystem_syscall_219`, `os_clock_syscall_219`, `os_entropy_syscall_219`, `os_socket_syscall_219` | DMA file open/stat/read (`open_file_dma`, `file_type`), wall-clock `::time`/`gmtime_r` for IMF-fixdate headers, OS CSPRNG entropy (`std::random_device`) for WebSocket masking/handshake keys, and reactor TCP bind/listen/connect/accept syscalls. |

## Memory Exhaustion & Abrupt Termination (`dkropachev/cpp-contracts#218`)

- Heap allocations for parsed headers/bodies, route tables, JSON output buffers, and WebSocket
  frame payloads may fail with `std::bad_alloc` under `#218`.
- Server request-size limit (`_request_size_limit`, default 32 KiB) and content-length limit
  (`_content_length_limit`) bound accepted request headers/bodies prior to handler invocation, while
  client `_max_bytes_to_drain` (default 128 KiB) bounds keep-alive unread-body skipping.
