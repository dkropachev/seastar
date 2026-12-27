# Networking, TCP/IP, POSIX Stack, DNS, and TLS Trust Boundaries (`#200`)

This document records source-linked contract readiness and explicit trust boundaries for
Seastar's networking subsystem (`include/seastar/net/` and `src/net/`), tracked by
`dkropachev/cpp-contracts#200`.

## Annotation Readiness vs. Proof Status

Annotation readiness (`//@ status ready`) is **strictly separate** from verification verdicts
(`proved`, `conditional`, `violated`, `unproved`, `unsupported`, `tool-error`).

- `include/seastar/net/**/*.contracts.hpp` (27 sidecar files, 24 non-empty): **592/592 `ready`** (0 `pending`)
- `src/net/**/*.contracts.hpp` (25 sidecar files, 25 non-empty): **1,331/1,331 `ready`** (0 `pending`)
- **Total**: **1,923/1,923 `ready`** across 49 non-empty sidecars (52 `.contracts.hpp` files total;
  `dpdk.hh.contracts.hpp`, `native-stack.hh.contracts.hpp`, and `virtio.hh.contracts.hpp` have 0
  functions in the default non-DPDK build profile), **0 `pending`**.
- `proof_status` remains strictly `unproved` until independent source-to-IR extraction and
  backend proof checking discharge each obligation under its explicit assumptions.
- Safety never implies liveness or progress (`progress.discharged_by_safety == False`).

## Explicit Peer-Silence Boundaries (`dkropachev/cpp-contracts#211`)

No untimed network operation can unconditionally guarantee termination because a remote peer
may stall silently, drop packets, or withhold protocol responses indefinitely. All network
protocol, socket, DNS, and TLS async operations retain explicit `#211` peer-liveness premises
(`peer_liveness_211`, registry boundary `environment/silent-remote-peers`):

- **TCP/IP & Native Stack**: `include/seastar/net/tcp.hh`, `src/net/tcp.cc`, `include/seastar/net/arp.hh`,
  `src/net/arp.cc`, `include/seastar/net/dhcp.hh`, `src/net/dhcp.cc`, `include/seastar/net/udp.hh`,
  `src/net/udp.cc`, `include/seastar/net/ip.hh`, `src/net/ip.cc`.
- **POSIX & Abstract Sockets**: `include/seastar/net/api.hh`, `include/seastar/net/stack.hh`,
  `src/net/stack.cc`, `include/seastar/net/posix-stack.hh`, `src/net/posix-stack.cc`,
  `src/net/native-stack-impl.hh`, `src/net/native-stack.cc`.
- **DNS Resolution**: `include/seastar/net/dns.hh`, `src/net/dns.cc`, `src/net/inet_address.cc`
  (`find`, `find_all`, `hostname`, `aliases`).
- **TLS Handshake & Session I/O**: `include/seastar/net/tls.hh`, `src/net/tls-impl.hh`,
  `src/net/tls-impl.cc`, `src/net/tls_openssl.cc`, `src/net/tls_gnutls.cc`.

## Explicit Network/Queue/Scheduler Starvation Boundaries (`dkropachev/cpp-contracts#216`)

Async networking completions rely on OS shard scheduling fairness, reactor I/O polling,
cross-shard SMP delivery (`smp::submit_to`), and bounded packet/connection queues
(`network_queue_fairness_216`, registry boundary `environment/scheduler-and-resource-starvation`).
Progress obligations are never discharged by safety proofs (`progress.discharged_by_safety == False`).

## Explicit User Callback & Functor Boundaries (`dkropachev/cpp-contracts#217`)

Higher-order networking APIs accept arbitrary caller-supplied callbacks, functors, packet
providers, or endianness adjusters. Unconditional `proved` verdicts over arbitrary unverified
callables are forbidden; all such functions attach `callback_contract_217(...)` strictly to
their callable parameter(s) (registry boundary `environment/arbitrary-user-callbacks-and-functors`):

- `packet::release_into(Func&& func)`, `packet::free_on_cpu(unsigned cpu, std::function<void()> cb)`.
- `tls::certificate_credentials::set_dn_verification_callback(dn_callback cb)`,
  `tls::credentials_builder::build_reloadable_certificate_credentials(..., reload_callback cb)`,
  `tls::credentials_builder::build_reloadable_server_credentials(..., reload_callback[_ex] cb)`,
  `tls::reloadable_credentials*` reload callbacks.
- `device::receive(next_packet)`, `device::forward_dst(hashfn)`, `interface::register_l3(next, forward)`,
  `l3_protocol::receive(rx_fn, forward)`, `l3_protocol::l3_protocol(..., func)`,
  `interface::l3_rx_stream`, `register_packet_provider(func)`.
- Protocol header `adjust_endianness(Adjuster a)` templates (`eth_hdr`, `ethernet_address`,
  `ip_hdr`, `icmp_hdr`, `ipv4_address`, `ipv6_address`, `udp_hdr`, `dhcp_*`).

## Memory Exhaustion, Hardware Fault, and Abrupt Termination (`dkropachev/cpp-contracts#218`)

Allocating packet constructors/linearization/header-prepend, TLS session/certificate buffers,
DNS query allocations, and socket/ring buffers may throw `std::bad_alloc` or fail under hardware
or DMA faults. Local RAII cleanup (socket/fd close, TLS session teardown, `conntrack::handle`
deregistration) holds only under `no_abrupt_termination_before_cleanup` (registry boundary
`environment/process-termination-hardware-fault-and-oom`).

## External FFI, OS Kernel, and Hardware/DMA Trust Boundaries (`dkropachev/cpp-contracts#219`)

The following networking modules call directly into third-party cryptographic, DNS, SCTP, or
YAML C/C++ libraries, Linux socket syscalls, or NIC/hypervisor DMA rings. Their contracts
record explicit `#219` boundary predicates and **cannot be promoted to unconditional `proved`**
(enforced against `contracts/boundaries/impossible-and-trusted.json`):

| Module | Sidecar(s) | Boundary Predicate | Registry Entry (`impossible-and-trusted.json`) | Trusted External Surface |
| --- | --- | --- | --- | --- |
| OpenSSL TLS backend | `src/net/tls_openssl.cc.contracts.hpp` | `openssl_tls_ffi_219` | `ffi/openssl` | `libssl` / `libcrypto` C ABI (`SSL_*`, `BIO_*`, `EVP_*`, `X509_*`, `PKCS12_*`, `ERR_*`, `OPENSSL_*`), BIO memory ownership, cipher/X.509 verification. |
| GnuTLS TLS backend | `src/net/tls_gnutls.cc.contracts.hpp` | `gnutls_tls_ffi_219` | `ffi/gnutls` | `libgnutls` C ABI (`gnutls_init`, `gnutls_handshake`, `gnutls_record_send`/`recv`, `gnutls_x509_*`, `gnutls_certificate_*`), push/pull transport callback bounds. |
| c-ares DNS resolver | `src/net/dns.cc.contracts.hpp`, `include/seastar/net/dns.hh.contracts.hpp` | `c_ares_dns_ffi_219` | `ffi/c-ares` | Pinned `c-ares 1.32.3` C ABI (`ares_init_options`, `ares_set_socket_functions*`, `ares_gethostbyname`/`addr`, `ares_query_dnsrec`, `ares_process*`), C callbacks invoked on shard. |
| lksctp-tools SCTP | `src/net/posix-stack.cc.contracts.hpp` | `lksctp_socket_ffi_219` | `ffi/lksctp-tools` | Linux SCTP socket options and `lksctp-tools` ABI (`IPPROTO_SCTP`, `SCTP_*` setsockopt/getsockopt). |
| Linux POSIX sockets | `src/net/posix-stack.cc.contracts.hpp`, `include/seastar/net/posix-stack.hh.contracts.hpp` | `posix_socket_syscall_219` | `kernel/reactor-syscalls-and-async-io` | Linux kernel socket syscalls (`socket`, `bind`, `listen`, `accept4`, `connect`, `sendmsg`, `recvmsg`, `setsockopt`, `getsockopt`, `shutdown`, `close`, `getifaddrs`). |
| Virtio / vhost-net DMA | `src/net/virtio.cc.contracts.hpp` | `virtio_dma_ring_219` | `kernel/kernel-bypass-and-hypervisor-dma` | Hypervisor vhost-net / virtio ring shared memory descriptors (`vring`, `rxq`, `txq`), `ioctl`/`eventfd` kick/notify, IOMMU DMA isolation. |
| DPDK PMD & options | `src/net/dpdk.cc.contracts.hpp` | `dpdk_pmd_dma_219` | `kernel/kernel-bypass-and-hypervisor-dma` + `unexamined/optional-build-modes-and-features` | DPDK EAL/PMD/VFIO DMA rings (`Seastar_DPDK=OFF` in default coverage profile; non-DPDK `dpdk_options` target bound). |
| Native netdev / tap | `src/net/native-stack.cc.contracts.hpp`, `src/net/native-stack-impl.hh.contracts.hpp`, `src/net/proxy.cc.contracts.hpp` | `native_netdev_boundary_219` | `kernel/reactor-syscalls-and-async-io` | Linux TAP/tun netdev interface and packet device I/O boundary. |
| YAML network config | `src/net/config.cc.contracts.hpp` | `yaml_cpp_ffi_219` | `ffi/yaml-cpp` | `yaml-cpp` (`YAML::Load`, `YAML::Node`, `YAML::convert`) parsing and type conversion ABI. |
