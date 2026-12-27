// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: socket_address
struct type_040e9493f6a119df;
// symbolic C++ type: const std::vector<net::inet_address> &
struct type_062512944050ae2e;
// symbolic C++ type: seastar::net::connected_socket_impl
struct type_0645b2ee717a61be;
// symbolic C++ type: seastar::net::datagram_channel_impl
struct type_176414d4fcd1989a;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: keepalive_params
struct type_47b45862f093d5f0;
// symbolic C++ type: const socket_impl &
struct type_48007e83808f4409;
// symbolic C++ type: future<connected_socket>
struct type_50e3faf4a69f6531;
// symbolic C++ type: transport
struct type_6694ea8075001f66;
// symbolic C++ type: seastar::net::network_interface_impl
struct type_75979b8a2bf37da9;
// symbolic C++ type: std::span<temporary_buffer<char>>
struct type_7733aff5b35b3512;
// symbolic C++ type: const keepalive_params &
struct type_77b5b2341aeb296d;
// symbolic C++ type: seastar::net::server_socket_impl
struct type_796021ecbbe0ebf2;
// symbolic C++ type: future<accept_result>
struct type_7c41511043f88008;
// symbolic C++ type: const socket_address &
struct type_861fdf1b8597568f;
// symbolic C++ type: socket_impl &&
struct type_971c4ab2ac29ab4e;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: future<datagram>
struct type_9a16948310f63c96;
// symbolic C++ type: data_source
struct type_a39482eb72bd939a;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: const std::vector<uint8_t>
struct type_cc07b584bb0c21f7;
// symbolic C++ type: seastar::net::socket_impl
struct type_d7578903f9c0b7dd;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;
// symbolic C++ type: const network_interface_impl &
struct type_f99cc5a34e067d12;
// symbolic C++ type: data_sink
struct type_fbf96404fc73b572;

//@ type {"cpp": "seastar::net::network_interface_impl", "id": "24b71a9d610d07386eab2c794769c40434d12406659fe2b5b40df87bb0f10851", "location": {"column": 7, "file": "include/seastar/net/stack.hh", "line": 90, "offset": 3234}}
struct record_24b71a9d610d07386eab;

//@ type {"cpp": "seastar::net::datagram_channel_impl", "id": "69e8cc5eb1e23728718f68fe5d4714e4549a5ee68cba4540e52f2d5f952184a8", "location": {"column": 7, "file": "include/seastar/net/stack.hh", "line": 73, "offset": 2552}}
struct record_69e8cc5eb1e23728718f;

//@ type {"cpp": "seastar::net::server_socket_impl", "id": "514be9b3adc2c71d66887dac80ccbf01704f5b7aa583fdfe91cbf7128e8a22dd", "location": {"column": 7, "file": "include/seastar/net/stack.hh", "line": 65, "offset": 2337}}
struct record_514be9b3adc2c71d6688;

//@ type {"cpp": "seastar::net::socket_impl", "id": "ab46379a61b16dcfe43f93800879e801b3f927b4e05e8db024e73360a04b5278", "location": {"column": 7, "file": "include/seastar/net/stack.hh", "line": 52, "offset": 1903}}
struct record_ab46379a61b16dcfe43f;

//@ type {"cpp": "seastar::net::connected_socket_impl", "id": "aed4b8cbbc490068634e37a86e3fb5c02d80277d073fab6931e003d869a3d4ae", "location": {"column": 7, "file": "include/seastar/net/stack.hh", "line": 31, "offset": 919}}
struct record_aed4b8cbbc490068634e;

//@ target seastar::net::network_interface_impl::index() const
//@ bind {"canonical_signature": "unsigned int () const", "id": "clang:0a8314f8233dbb0e338f0e74665bd64d443c685921685f9d65edc79cbdc08fda", "owner": {"column": 22, "file": "include/seastar/net/stack.hh", "line": 96, "offset": 3449}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_index_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_index_observed(self, result)
//@ throws true
//@ modifies nothing
type_b30614e938007035 contract_0a8314f8233dbb0e338f(const type_75979b8a2bf37da9& self);

//@ target seastar::net::network_interface_impl::supports_ipv6() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:0d696d86f435b139cee06a219c5520cf0d5e4f16d62c6d84fbef7953852e8d12", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 107, "offset": 3884}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_supports_ipv6_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_supports_ipv6_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_0d696d86f435b139cee0(const type_75979b8a2bf37da9& self);

//@ target seastar::net::network_interface_impl::network_interface_impl()
//@ bind {"canonical_signature": "void ()", "id": "clang:1049ef0cd3bdd02db96e8ac058065014c4ab919b3f6ed96d0bdf02170d0688ee", "owner": {"column": 5, "file": "include/seastar/net/stack.hh", "line": 92, "offset": 3274}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_network_interface_impl_ctor_established(self) -> bool
//@ requires true
//@ ensures netstack_network_interface_impl_ctor_established(self)
//@ throws true
//@ modifies self
void contract_1049ef0cd3bdd02db96e(type_75979b8a2bf37da9& self);

//@ target seastar::net::connected_socket_impl::get_sockopt(int, int, void *, unsigned long) const
//@ bind {"canonical_signature": "int (int, int, void *, unsigned long) const", "id": "clang:104af52a8a3ce0d23377ffc671087f673182dc3533ef0d85b20028414d00bc87", "owner": {"column": 17, "file": "include/seastar/net/stack.hh", "line": 46, "offset": 1647}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_get_sockopt_observed(self, level, optname, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_get_sockopt_observed(self, level, optname, result)
//@ throws true
//@ modifies nothing
int contract_104af52a8a3ce0d23377(const type_0645b2ee717a61be& self, int level, int optname, type_bbccd59c2eb9b737 data, type_1ccd4ff48d738a8a len);

//@ target seastar::net::network_interface_impl::mtu() const
//@ bind {"canonical_signature": "unsigned int () const", "id": "clang:19a8d9b6919a971f59b7650568260d64d32924e594db0ada757eee7cc8086bc9", "owner": {"column": 22, "file": "include/seastar/net/stack.hh", "line": 97, "offset": 3489}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_mtu_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_mtu_observed(self, result)
//@ throws true
//@ modifies nothing
type_b30614e938007035 contract_19a8d9b6919a971f59b7(const type_75979b8a2bf37da9& self);

//@ target seastar::net::connected_socket_impl::set_keepalive(bool)
//@ bind {"canonical_signature": "void (bool)", "id": "clang:1aa29ba0e9f1acca0dc68d7fdf76aac7a53ca070e25fe1b2def303fddd3c5e9f", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 41, "offset": 1325}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_set_keepalive_updated(self, keepalive) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_set_keepalive_updated(self, keepalive)
//@ throws true
//@ modifies self
void contract_1aa29ba0e9f1acca0dc6(type_0645b2ee717a61be& self, bool keepalive);

//@ target seastar::net::server_socket_impl::local_address() const
//@ bind {"canonical_signature": "seastar::socket_address () const", "id": "clang:1bbfbec52906cd1944f475bada39da00596c6a9f2eb48a6d5265ed9f7ecaacbf", "owner": {"column": 28, "file": "include/seastar/net/stack.hh", "line": 70, "offset": 2515}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_local_address_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_local_address_observed(self, result)
//@ throws true
//@ modifies nothing
type_040e9493f6a119df contract_1bbfbec52906cd1944f4(const type_796021ecbbe0ebf2& self);

//@ target seastar::net::socket_impl::set_reuseaddr(bool)
//@ bind {"canonical_signature": "void (bool)", "id": "clang:25de512b6fdda1e31c6aecab632eec833a859ab8b47fb90fde44f593f703857c", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 59, "offset": 2214}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_set_reuseaddr_updated(self, reuseaddr) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_set_reuseaddr_updated(self, reuseaddr)
//@ throws true
//@ modifies self
void contract_25de512b6fdda1e31c6a(type_d7578903f9c0b7dd& self, bool reuseaddr);

//@ target seastar::net::datagram_channel_impl::send(const seastar::socket_address &, std::span<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::socket_address &, std::span<seastar::temporary_buffer<char>>)", "id": "clang:2d10754088de2b5f142176351b8dea56af29c023ea3555fea75ef735185a314f", "owner": {"column": 22, "file": "include/seastar/net/stack.hh", "line": 81, "offset": 2949}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_send_future_scheduled(self, dst, bufs, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_send_future_scheduled(self, dst, bufs, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_2d10754088de2b5f1421(type_176414d4fcd1989a& self, type_861fdf1b8597568f dst, type_7733aff5b35b3512 bufs);

//@ target seastar::net::network_interface_impl::is_virtual() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:2d3d5bac579156d0b6099c2e978a5a107a12db7d55d32ae4ec679b347e659c40", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 105, "offset": 3807}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_is_virtual_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_is_virtual_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_2d3d5bac579156d0b609(const type_75979b8a2bf37da9& self);

//@ target seastar::net::connected_socket_impl::wait_input_shutdown()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:301380430f586a0d20628ee7daefa0a31e9243510e970b973faf0d9b34344172", "owner": {"column": 22, "file": "include/seastar/net/stack.hh", "line": 49, "offset": 1866}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_wait_input_shutdown_future_scheduled(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_wait_input_shutdown_future_scheduled(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_301380430f586a0d2062(type_0645b2ee717a61be& self);

//@ target seastar::net::connected_socket_impl::get_keepalive() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:30d47cdd519910f6d651cb0f9049c8be2a8a35cc6a4676f129275bc529f51e18", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 42, "offset": 1377}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_get_keepalive_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_get_keepalive_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_30d47cdd519910f6d651(const type_0645b2ee717a61be& self);

//@ target seastar::net::socket_impl::shutdown()
//@ bind {"canonical_signature": "void ()", "id": "clang:32cf03a112ad76a3d636a3cdd299c55e39b61aa727b9c6e4ccde6e9cabc6fe39", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 61, "offset": 2310}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_shutdown_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_shutdown_updated(self)
//@ throws true
//@ modifies self
void contract_32cf03a112ad76a3d636(type_d7578903f9c0b7dd& self);

//@ target seastar::net::connected_socket_impl::~connected_socket_impl() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:354373c1cd05318c32a12111a9d56826643ddb11cca1e5abd567393388f8f81a", "owner": {"column": 13, "file": "include/seastar/net/stack.hh", "line": 33, "offset": 963}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_handle_valid_for_teardown(self) -> bool
//@ antt netstack_connected_socket_impl_dtor_reclaimed(self) -> bool
//@ requires netstack_handle_valid_for_teardown(self)
//@ ensures netstack_connected_socket_impl_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_354373c1cd05318c32a1(type_0645b2ee717a61be& self) noexcept;

//@ target seastar::net::connected_socket_impl::set_keepalive_parameters(const std::variant<seastar::net::tcp_keepalive_params, seastar::net::sctp_keepalive_params> &)
//@ bind {"canonical_signature": "void (const std::variant<seastar::net::tcp_keepalive_params, seastar::net::sctp_keepalive_params> &)", "id": "clang:4443fbe3764127653d5c60cc0ee2da35e38aa74c515b2d268649442eed39cd65", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 43, "offset": 1421}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_set_keepalive_parameters_updated(self, arg0) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_set_keepalive_parameters_updated(self, arg0)
//@ throws true
//@ modifies self
void contract_4443fbe3764127653d5c(type_0645b2ee717a61be& self, type_77b5b2341aeb296d arg0);

//@ target seastar::net::connected_socket_impl::set_sockopt(int, int, const void *, unsigned long)
//@ bind {"canonical_signature": "void (int, int, const void *, unsigned long)", "id": "clang:44a1376b9734eee4ab98f723dcad5d0658081b5ac7aca02106d2de6a5aec385e", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 45, "offset": 1560}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_set_sockopt_updated(self, level, optname) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_set_sockopt_updated(self, level, optname)
//@ throws true
//@ modifies self
void contract_44a1376b9734eee4ab98(type_0645b2ee717a61be& self, int level, int optname, type_f7f87915e479fb97 data, type_1ccd4ff48d738a8a len);

//@ target seastar::net::connected_socket_impl::remote_address() const noexcept
//@ bind {"canonical_signature": "seastar::socket_address () const noexcept", "id": "clang:458666f2a8f50ca74a025c0bac5c2d4a35531b5bb7b8e76fceac1d08e122b430", "owner": {"column": 28, "file": "include/seastar/net/stack.hh", "line": 48, "offset": 1808}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_remote_address_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_remote_address_observed(self, result)
//@ throws false
//@ modifies nothing
type_040e9493f6a119df contract_458666f2a8f50ca74a02(const type_0645b2ee717a61be& self) noexcept;

//@ target seastar::net::socket_impl::socket_impl(const seastar::net::socket_impl &)
//@ bind {"canonical_signature": "void (const seastar::net::socket_impl &)", "id": "clang:4870807822571ce29aec5bcf8525fd1f9dde5b9c46f9bd25dd1633f62d18cc94", "owner": {"column": 5, "file": "include/seastar/net/stack.hh", "line": 55, "offset": 1958}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_socket_impl_ctor_established(self, arg0) -> bool
//@ requires true
//@ ensures netstack_socket_impl_ctor_established(self, arg0)
//@ throws true
//@ modifies self
void contract_4870807822571ce29aec(type_d7578903f9c0b7dd& self, type_48007e83808f4409 arg0);

//@ target seastar::net::socket_impl::~socket_impl() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:4959ca3522e210615ae1ed1d49bb84b2dad164bc752ead2a83a771cf32115fc8", "owner": {"column": 13, "file": "include/seastar/net/stack.hh", "line": 57, "offset": 2054}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_handle_valid_for_teardown(self) -> bool
//@ antt netstack_socket_impl_dtor_reclaimed(self) -> bool
//@ requires netstack_handle_valid_for_teardown(self)
//@ ensures netstack_socket_impl_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_4959ca3522e210615ae1(type_d7578903f9c0b7dd& self) noexcept;

//@ target seastar::net::socket_impl::socket_impl(seastar::net::socket_impl &&)
//@ bind {"canonical_signature": "void (seastar::net::socket_impl &&)", "id": "clang:4d506403c9694bbbf9b55f5c4b20697f32ab4428371e8d1a2dd4ecbc3d4e25fb", "owner": {"column": 5, "file": "include/seastar/net/stack.hh", "line": 56, "offset": 2004}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_socket_impl_ctor_established(self, arg0) -> bool
//@ requires true
//@ ensures netstack_socket_impl_ctor_established(self, arg0)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_4d506403c9694bbbf9b5(type_d7578903f9c0b7dd& self, type_971c4ab2ac29ab4e arg0);

//@ target seastar::net::connected_socket_impl::shutdown_input()
//@ bind {"canonical_signature": "void ()", "id": "clang:4e4320f6fe6f1d0ec281e7d66b017994dadf43bfefa9db8dbd8401a48a632b9f", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 37, "offset": 1156}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_shutdown_input_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_shutdown_input_updated(self)
//@ throws true
//@ modifies self
void contract_4e4320f6fe6f1d0ec281(type_0645b2ee717a61be& self);

//@ target seastar::net::connected_socket_impl::get_keepalive_parameters() const
//@ bind {"canonical_signature": "std::variant<seastar::net::tcp_keepalive_params, seastar::net::sctp_keepalive_params> () const", "id": "clang:5492f1dfcc7b3f9c3e7b3f36d79e670e18fa2c9e95f5323afea5759f12f812d8", "owner": {"column": 30, "file": "include/seastar/net/stack.hh", "line": 44, "offset": 1505}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_get_keepalive_parameters_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_get_keepalive_parameters_observed(self, result)
//@ throws true
//@ modifies nothing
type_47b45862f093d5f0 contract_5492f1dfcc7b3f9c3e7b(const type_0645b2ee717a61be& self);

//@ target seastar::net::connected_socket_impl::local_address() const noexcept
//@ bind {"canonical_signature": "seastar::socket_address () const noexcept", "id": "clang:59fd5232b07b38c00e15e3e99a4a19bbe1faf4e1faa090ba9b099e339efb9ec4", "owner": {"column": 28, "file": "include/seastar/net/stack.hh", "line": 47, "offset": 1745}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_local_address_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_local_address_observed(self, result)
//@ throws false
//@ modifies nothing
type_040e9493f6a119df contract_59fd5232b07b38c00e15(const type_0645b2ee717a61be& self) noexcept;

//@ target seastar::net::datagram_channel_impl::~datagram_channel_impl() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:61eaadf525e5c74698813cb8cff356f09007826b84cbe842cbd88acdaf5388a8", "owner": {"column": 13, "file": "include/seastar/net/stack.hh", "line": 75, "offset": 2596}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_handle_valid_for_teardown(self) -> bool
//@ antt netstack_datagram_channel_impl_dtor_reclaimed(self) -> bool
//@ requires netstack_handle_valid_for_teardown(self)
//@ ensures netstack_datagram_channel_impl_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_61eaadf525e5c7469881(type_176414d4fcd1989a& self) noexcept;

//@ target seastar::net::connected_socket_impl::set_nodelay(bool)
//@ bind {"canonical_signature": "void (bool)", "id": "clang:6c2779ea41e9d394cd7b4ead09e118c7ef32f917de47c8559c0d91b3162c53d4", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 39, "offset": 1235}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_set_nodelay_updated(self, nodelay) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_set_nodelay_updated(self, nodelay)
//@ throws true
//@ modifies self
void contract_6c2779ea41e9d394cd7b(type_0645b2ee717a61be& self, bool nodelay);

//@ target seastar::net::connected_socket_impl::source()
//@ bind {"canonical_signature": "seastar::data_source ()", "id": "clang:729e017bee02951d327fb9414877024e4ceb1e8661bc5352a64c5af1422fd333", "owner": {"column": 25, "file": "include/seastar/net/stack.hh", "line": 34, "offset": 1015}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_source_updated(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_source_updated(self, result)
//@ throws true
//@ modifies self
type_a39482eb72bd939a contract_729e017bee02951d327f(type_0645b2ee717a61be& self);

//@ target seastar::net::server_socket_impl::accept()
//@ bind {"canonical_signature": "seastar::future<seastar::accept_result> ()", "id": "clang:76eb2897b31f994cc925d1f2923c583a4046c1d6f8298593278f24e3564f3407", "owner": {"column": 35, "file": "include/seastar/net/stack.hh", "line": 68, "offset": 2437}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_accept_future_scheduled(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_accept_future_scheduled(self, result)
//@ throws true
//@ modifies self
type_7c41511043f88008 contract_76eb2897b31f994cc925(type_796021ecbbe0ebf2& self);

//@ target seastar::net::datagram_channel_impl::receive()
//@ bind {"canonical_signature": "seastar::future<seastar::net::datagram> ()", "id": "clang:78fb8f5d3700f2513af17f41ed530d62ac24bb9632eb7e4d3454360ae55bd7d0", "owner": {"column": 30, "file": "include/seastar/net/stack.hh", "line": 77, "offset": 2707}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_receive_future_scheduled(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_receive_future_scheduled(self, result)
//@ throws true
//@ modifies self
type_9a16948310f63c96 contract_78fb8f5d3700f2513af1(type_176414d4fcd1989a& self);

//@ target seastar::net::network_interface_impl::~network_interface_impl() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:79b441ea9597b594661ee9e26fbe6254602024eed9d5307398ef34e3908b8aa5", "owner": {"column": 13, "file": "include/seastar/net/stack.hh", "line": 94, "offset": 3391}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_handle_valid_for_teardown(self) -> bool
//@ antt netstack_network_interface_impl_dtor_reclaimed(self) -> bool
//@ requires netstack_handle_valid_for_teardown(self)
//@ ensures netstack_network_interface_impl_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_79b441ea9597b594661e(type_75979b8a2bf37da9& self) noexcept;

//@ target seastar::net::server_socket_impl::~server_socket_impl() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:7bd3f94923e903bdda6bf5f72a77dde48acf138ac5fd26b8a1e8db16f7182300", "owner": {"column": 13, "file": "include/seastar/net/stack.hh", "line": 67, "offset": 2378}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_handle_valid_for_teardown(self) -> bool
//@ antt netstack_server_socket_impl_dtor_reclaimed(self) -> bool
//@ requires netstack_handle_valid_for_teardown(self)
//@ ensures netstack_server_socket_impl_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_7bd3f94923e903bdda6b(type_796021ecbbe0ebf2& self) noexcept;

//@ target seastar::net::network_interface_impl::network_interface_impl(const seastar::net::network_interface_impl &)
//@ bind {"canonical_signature": "void (const seastar::net::network_interface_impl &)", "id": "clang:7c0ffe0914945aa8cd583b54a2c85bc4f2c96111693f86469117730c81dbd117", "owner": {"column": 5, "file": "include/seastar/net/stack.hh", "line": 93, "offset": 3314}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_network_interface_impl_ctor_established(self, arg0) -> bool
//@ requires true
//@ ensures netstack_network_interface_impl_ctor_established(self, arg0)
//@ throws true
//@ modifies self
void contract_7c0ffe0914945aa8cd58(type_75979b8a2bf37da9& self, type_f99cc5a34e067d12 arg0);

//@ target seastar::net::datagram_channel_impl::close()
//@ bind {"canonical_signature": "void ()", "id": "clang:8b684daeca67a4a61025deb1fd9a056deb0164b1d332d03dd018a1fc033a825d", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 85, "offset": 3162}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_close_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_close_updated(self)
//@ throws true
//@ modifies self
void contract_8b684daeca67a4a61025(type_176414d4fcd1989a& self);

//@ target seastar::net::datagram_channel_impl::is_closed() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:95ba7b386279bcd30d406e395347fd5ee7e8595fdb1a36c30ff609e1faeb8352", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 84, "offset": 3122}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_is_closed_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_is_closed_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_95ba7b386279bcd30d40(const type_176414d4fcd1989a& self);

//@ target seastar::net::datagram_channel_impl::send(const seastar::socket_address &, const char *)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::socket_address &, const char *)", "id": "clang:9ca6e3020c6801c512c2ab80af1dd8ff1559f27dc318ab73a961b0652c64ee08", "owner": {"column": 22, "file": "include/seastar/net/stack.hh", "line": 78, "offset": 2743}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_send_future_scheduled(self, dst, msg, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_send_future_scheduled(self, dst, msg, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_9ca6e3020c6801c512c2(type_176414d4fcd1989a& self, type_861fdf1b8597568f dst, type_387c7058f6e8c669 msg);

//@ target seastar::net::network_interface_impl::display_name() const
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &() const", "id": "clang:a07058e0623f9622a3d7b74a099523aaf76c826295f02de07812f2de42d95ab4", "owner": {"column": 28, "file": "include/seastar/net/stack.hh", "line": 100, "offset": 3579}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_display_name_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_display_name_observed(self, result)
//@ throws true
//@ modifies nothing
type_ab24cb8636b93760 contract_a07058e0623f9622a3d7(const type_75979b8a2bf37da9& self);

//@ target seastar::net::network_interface_impl::is_loopback() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:b51c61bf262310f50de67261f312b11c4608aba6795912841c7fb0564f8a24b7", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 104, "offset": 3765}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_is_loopback_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_is_loopback_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_b51c61bf262310f50de6(const type_75979b8a2bf37da9& self);

//@ target seastar::net::connected_socket_impl::shutdown_output()
//@ bind {"canonical_signature": "void ()", "id": "clang:b705e7bfe70097b09b41aee26a76d7b499e5b3ee5da7d2d51e9f69c4259db22e", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 38, "offset": 1195}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_shutdown_output_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_shutdown_output_updated(self)
//@ throws true
//@ modifies self
void contract_b705e7bfe70097b09b41(type_0645b2ee717a61be& self);

//@ target seastar::net::datagram_channel_impl::shutdown_input()
//@ bind {"canonical_signature": "void ()", "id": "clang:bc8d36ee7b0f5ce3b411becd17acdbb8be9c532fa9ce360695c6990f88706804", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 82, "offset": 3043}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_shutdown_input_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_shutdown_input_updated(self)
//@ throws true
//@ modifies self
void contract_bc8d36ee7b0f5ce3b411(type_176414d4fcd1989a& self);

//@ target seastar::net::network_interface_impl::name() const
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &() const", "id": "clang:c08ffde6d4c4eb64676853d5ada2e74dd124a2cdc45b81ff4b2fc6952cbd2fed", "owner": {"column": 28, "file": "include/seastar/net/stack.hh", "line": 99, "offset": 3534}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_name_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_name_observed(self, result)
//@ throws true
//@ modifies nothing
type_ab24cb8636b93760 contract_c08ffde6d4c4eb646768(const type_75979b8a2bf37da9& self);

//@ target seastar::net::connected_socket_impl::sink()
//@ bind {"canonical_signature": "seastar::data_sink ()", "id": "clang:c81592daf847a3ee0cb11be75729a18343615fffffcd46eca75df7d0c2db30a7", "owner": {"column": 23, "file": "include/seastar/net/stack.hh", "line": 36, "offset": 1127}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_sink_updated(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_sink_updated(self, result)
//@ throws true
//@ modifies self
type_fbf96404fc73b572 contract_c81592daf847a3ee0cb1(type_0645b2ee717a61be& self);

//@ target seastar::net::socket_impl::get_reuseaddr() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:cc1d887c22076f606850f9496fb5820bb8c8bd202aa18d78d6956c7b3520fef2", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 60, "offset": 2266}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_get_reuseaddr_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_get_reuseaddr_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_cc1d887c22076f606850(const type_d7578903f9c0b7dd& self);

//@ target seastar::net::network_interface_impl::addresses() const
//@ bind {"canonical_signature": "const std::vector<seastar::net::inet_address> &() const", "id": "clang:d8902878780509af45ee22be361978d104f162e9ce92ef221ab023f911e905a1", "owner": {"column": 51, "file": "include/seastar/net/stack.hh", "line": 101, "offset": 3655}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_addresses_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_addresses_observed(self, result)
//@ throws true
//@ modifies nothing
type_062512944050ae2e contract_d8902878780509af45ee(const type_75979b8a2bf37da9& self);

//@ target seastar::net::server_socket_impl::abort_accept()
//@ bind {"canonical_signature": "void ()", "id": "clang:d8add1addc658703c6b07a9868b1d3c42a1988334519c01f6ca908426efd89ff", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 69, "offset": 2468}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_abort_accept_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_abort_accept_updated(self)
//@ throws true
//@ modifies self
void contract_d8add1addc658703c6b0(type_796021ecbbe0ebf2& self);

//@ target seastar::net::datagram_channel_impl::shutdown_output()
//@ bind {"canonical_signature": "void ()", "id": "clang:d8af34064cbd1286270260e3365120fc67eaa2a678bb0aacf70da0555384f344", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 83, "offset": 3082}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_shutdown_output_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_shutdown_output_updated(self)
//@ throws true
//@ modifies self
void contract_d8af34064cbd12862702(type_176414d4fcd1989a& self);

//@ target seastar::net::network_interface_impl::hardware_address() const
//@ bind {"canonical_signature": "const std::vector<unsigned char> () const", "id": "clang:d9c128206723e3db3aa8c413ce920072d50f19bdb7d4edc9171a2d9473bcb7b7", "owner": {"column": 40, "file": "include/seastar/net/stack.hh", "line": 102, "offset": 3717}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_hardware_address_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_hardware_address_observed(self, result)
//@ throws true
//@ modifies nothing
type_cc07b584bb0c21f7 contract_d9c128206723e3db3aa8(const type_75979b8a2bf37da9& self);

//@ target seastar::net::socket_impl::socket_impl()
//@ bind {"canonical_signature": "void ()", "id": "clang:d9e165e66acf6307c3f74673fc26d88155453e1d903478739f1edaf9e33cd230", "owner": {"column": 5, "file": "include/seastar/net/stack.hh", "line": 54, "offset": 1929}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_socket_impl_ctor_established(self) -> bool
//@ requires true
//@ ensures netstack_socket_impl_ctor_established(self)
//@ throws true
//@ modifies self
void contract_d9e165e66acf6307c3f7(type_d7578903f9c0b7dd& self);

//@ target seastar::net::network_interface_impl::is_up() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:db275c4f489f20b0ed7e8d6a16fa577c950df98de11eec0b2ba8361bc444822c", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 106, "offset": 3848}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_is_up_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_is_up_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_db275c4f489f20b0ed7e(const type_75979b8a2bf37da9& self);

//@ target seastar::net::connected_socket_impl::get_nodelay() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:deada734019f6f62d3baf8327d557b427735026f52f3f41107ffc4d75f078f82", "owner": {"column": 18, "file": "include/seastar/net/stack.hh", "line": 40, "offset": 1283}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_get_nodelay_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_get_nodelay_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_deada734019f6f62d3ba(const type_0645b2ee717a61be& self);

//@ target seastar::net::datagram_channel_impl::local_address() const
//@ bind {"canonical_signature": "seastar::socket_address () const", "id": "clang:eeefcb58e9fc052ba491d2ead3561e8e64d8f748e273b7cd4cb9be2d9b2ccb0b", "owner": {"column": 28, "file": "include/seastar/net/stack.hh", "line": 76, "offset": 2651}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_local_address_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_local_address_observed(self, result)
//@ throws true
//@ modifies nothing
type_040e9493f6a119df contract_eeefcb58e9fc052ba491(const type_176414d4fcd1989a& self);

//@ target seastar::net::socket_impl::connect(seastar::socket_address, seastar::socket_address, seastar::transport)
//@ bind {"canonical_signature": "seastar::future<seastar::connected_socket> (seastar::socket_address, seastar::socket_address, seastar::transport)", "id": "clang:f915dfa3a0f02d5f34a42d9a2728661ab7b45eaadce09a68b72a637929aec6f4", "owner": {"column": 38, "file": "include/seastar/net/stack.hh", "line": 58, "offset": 2109}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c194c1c54dd75f7aefa5409992020f0e62e1a4a2810c58952977acfd139e1cac"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_connect_future_scheduled(self, sa, local, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_connect_future_scheduled(self, sa, local, result)
//@ throws true
//@ modifies self
type_50e3faf4a69f6531 contract_f915dfa3a0f02d5f34a4(type_d7578903f9c0b7dd& self, type_040e9493f6a119df sa, type_040e9493f6a119df local, type_6694ea8075001f66 proto);
}
