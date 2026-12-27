// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::net::datagram_channel
struct type_00cda49d1c45f724;
// symbolic C++ type: future<net::datagram>
struct type_018696dbe0b2dc68;
// symbolic C++ type: connected_socket &&
struct type_030b7df3a951d024;
// symbolic C++ type: socket_address
struct type_040e9493f6a119df;
// symbolic C++ type: const std::vector<net::inet_address> &
struct type_062512944050ae2e;
// symbolic C++ type: seastar::net::connected_socket_impl
struct type_0645b2ee717a61be;
// symbolic C++ type: std::unique_ptr<net::server_socket_impl>
struct type_1250ac51ed307c06;
// symbolic C++ type: connected_socket_input_stream_config
struct type_172b41f4ab1f33c2;
// symbolic C++ type: server_socket &
struct type_1a931f2b050f341c;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: output_stream<char>
struct type_203259f2566547e0;
// symbolic C++ type: ::seastar::socket &
struct type_20a81a274a92b750;
// symbolic C++ type: input_stream<char>
struct type_3088ab25720b884d;
// symbolic C++ type: seastar::connected_socket
struct type_338282fa13224809;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: std::unique_ptr<net::socket_impl>
struct type_3a54b533b020c231;
// symbolic C++ type: seastar::server_socket
struct type_3ccca4fee51d362e;
// symbolic C++ type: seastar::register_net_metrics_for_scheduling_group(metrics::metric_groups &, unsigned int, const metrics::label_instance &)::(lambda at src/net/stack.cc:298:40)
struct type_3d942cfc8426ad5b;
// symbolic C++ type: seastar::socket
struct type_40ec4ff542bfab13;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: future<connected_socket>
struct type_50e3faf4a69f6531;
// symbolic C++ type: std::unique_ptr<datagram_channel_impl>
struct type_57f7c0988ee8113a;
// symbolic C++ type: seastar::network_stack
struct type_591cae14e3e430af;
// symbolic C++ type: net::keepalive_params
struct type_5bd2613a648b7760;
// symbolic C++ type: metrics::metric_groups &
struct type_5cea75045efef2bb;
// symbolic C++ type: socket &&
struct type_5d2043544d1eb67f;
// symbolic C++ type: shared_ptr<net::network_interface_impl>
struct type_615f8f6fbaed79b2;
// symbolic C++ type: net::datagram_channel &
struct type_61f64b0ec7b566b8;
// symbolic C++ type: transport
struct type_6694ea8075001f66;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: std::span<temporary_buffer<char>>
struct type_7733aff5b35b3512;
// symbolic C++ type: future<accept_result>
struct type_7c41511043f88008;
// symbolic C++ type: const socket_address &
struct type_861fdf1b8597568f;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: const metrics::label_instance &
struct type_9cdb082c6f9f3e8e;
// symbolic C++ type: seastar::register_net_metrics_for_scheduling_group(metrics::metric_groups &, unsigned int, const metrics::label_instance &)::(lambda at src/net/stack.cc:300:44)
struct type_a08d64965d86455a;
// symbolic C++ type: data_source
struct type_a39482eb72bd939a;
// symbolic C++ type: connected_socket &
struct type_aaac520695b64977;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::network_stack::connect(socket_address, socket_address, transport)::(lambda at src/net/stack.cc:285:30)
struct type_b08e529f72422308;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: server_socket &&
struct type_b3bf4c58a77aa29a;
// symbolic C++ type: network_interface &&
struct type_b5c2547489860a1c;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: datagram_channel &&
struct type_bf2ad3a28b438f96;
// symbolic C++ type: const std::vector<uint8_t>
struct type_cc07b584bb0c21f7;
// symbolic C++ type: socket &
struct type_df327bcc82801e6b;
// symbolic C++ type: seastar::network_interface
struct type_e3cb7dfb85ae67a9;
// symbolic C++ type: network_interface &
struct type_eebb47330cb9234d;
// symbolic C++ type: const net::keepalive_params &
struct type_f391af35881230f3;
// symbolic C++ type: std::vector<network_interface>
struct type_f446694c3e1b2df3;
// symbolic C++ type: std::unique_ptr<net::connected_socket_impl>
struct type_f46ea04e7aad3113;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;

//@ type {"cpp": "(lambda at src/net/stack.cc:300:44)", "id": "98319a3dfeb0d558db8e4fc154f4be4174e5db24654bf381df6df70db7bc3eb4", "location": {"column": 44, "file": "src/net/stack.cc", "line": 300, "offset": 8460}}
struct record_98319a3dfeb0d558db8e;

//@ type {"cpp": "(lambda at src/net/stack.cc:298:40)", "id": "ed58414174eb51e91f08a572a3d64ca4400971afca3a1499c21f2f79738d4171", "location": {"column": 40, "file": "src/net/stack.cc", "line": 298, "offset": 8257}}
struct record_ed58414174eb51e91f08;

//@ type {"cpp": "(lambda at src/net/stack.cc:285:30)", "id": "b3ef1d49f5c0ba0d1435dcb79a1c3bde0233b97fa88501f36b3e4a673017e68e", "location": {"column": 30, "file": "src/net/stack.cc", "line": 285, "offset": 7821}}
struct record_b3ef1d49f5c0ba0d1435;

//@ target seastar::socket::operator=(seastar::socket &&) noexcept
//@ bind {"canonical_signature": "seastar::socket &(seastar::socket &&) noexcept", "id": "clang:00135271936257d4cade088d6dc5490589e7d393f8787f49798a68794602a8b0", "owner": {"column": 17, "file": "src/net/stack.cc", "line": 184, "offset": 5317}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_assign_updated(self, arg0, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_assign_updated(self, arg0, result)
//@ throws false
//@ modifies self
//@ modifies arg0
type_df327bcc82801e6b contract_00135271936257d4cade(type_40ec4ff542bfab13& self, type_5d2043544d1eb67f arg0) noexcept;

//@ target seastar::register_net_metrics_for_scheduling_group(seastar::metrics::metric_groups &, unsigned int, const seastar::metrics::label_instance &)
//@ bind {"canonical_signature": "void (seastar::metrics::metric_groups &, unsigned int, const seastar::metrics::label_instance &)", "id": "clang:013372530af69597c40b3942098002517b25850141df31be9cc23be15b5129ce", "owner": {"column": 6, "file": "src/net/stack.cc", "line": 294, "offset": 8011}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_register_net_metrics_for_scheduling_group_updated(metrics, sg_id) -> bool
//@ requires true
//@ ensures netstack_register_net_metrics_for_scheduling_group_updated(metrics, sg_id)
//@ throws true
//@ modifies metrics
void contract_013372530af69597c40b(type_5cea75045efef2bb metrics, unsigned int sg_id, type_9cdb082c6f9f3e8e name);

//@ target seastar::register_net_metrics_for_scheduling_group::(lambda at src/net/stack.cc:298:40)::operator()() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:0226456a9c03cc7af084066dfc670a7feff108a3532cafdc873bec629e348f6b", "owner": {"column": 40, "file": "src/net/stack.cc", "line": 298, "offset": 8257}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c031e1483a9c6db684d66646cc6247966e7bfe6184551b694a694457ab246fc6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f0a52ce74072fb08a270d66d9c51c51d093d32a41a35b553e758a0163a84c342"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_register_net_metrics_for_scheduling_group_c_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_register_net_metrics_for_scheduling_group_c_observed(self, result)
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_0226456a9c03cc7af084(const type_3d942cfc8426ad5b& self);

//@ target seastar::net::datagram_channel::datagram_channel(std::unique_ptr<seastar::net::datagram_channel_impl>) noexcept
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::net::datagram_channel_impl>) noexcept", "id": "clang:0377e2817338e0b9577084c209a2b97fd0feeed1afd51c845bbf642e3265410e", "owner": {"column": 24, "file": "src/net/stack.cc", "line": 47, "offset": 1515}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_datagram_channel_ctor_established(self, impl) -> bool
//@ requires true
//@ ensures netstack_datagram_channel_ctor_established(self, impl)
//@ throws false
//@ modifies self
void contract_0377e2817338e0b95770(type_00cda49d1c45f724& self, type_57f7c0988ee8113a impl) noexcept;

//@ target seastar::register_net_metrics_for_scheduling_group::(lambda at src/net/stack.cc:300:44)::operator()() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:039e4d04ffc24ec479ce5488c3d81fa47eb475119cf2ebd75d39ed6d97b58282", "owner": {"column": 44, "file": "src/net/stack.cc", "line": 300, "offset": 8460}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c031e1483a9c6db684d66646cc6247966e7bfe6184551b694a694457ab246fc6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f0a52ce74072fb08a270d66d9c51c51d093d32a41a35b553e758a0163a84c342"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_register_net_metrics_for_scheduling_group_c_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_register_net_metrics_for_scheduling_group_c_observed(self, result)
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_039e4d04ffc24ec479ce(const type_a08d64965d86455a& self);

//@ target seastar::server_socket::server_socket() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:0ca08f476da89279bde84d64c1691e23ea77cfa3840f60953a2a5fc266962d95", "owner": {"column": 16, "file": "src/net/stack.cc", "line": 202, "offset": 5726}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_server_socket_ctor_established(self) -> bool
//@ requires true
//@ ensures netstack_server_socket_ctor_established(self)
//@ throws false
//@ modifies self
void contract_0ca08f476da89279bde8(type_3ccca4fee51d362e& self) noexcept;

//@ target seastar::network_interface::is_virtual() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:12e4961fa4543c5f427188f5ebde9dc60ad278a4c4fd50a723e698570481c1ae", "owner": {"column": 25, "file": "src/net/stack.cc", "line": 270, "offset": 7471}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_is_virtual_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_is_virtual_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_12e4961fa4543c5f4271(const type_e3cb7dfb85ae67a9& self);

//@ target seastar::socket::connect(seastar::socket_address, seastar::socket_address, seastar::transport)
//@ bind {"canonical_signature": "seastar::future<seastar::connected_socket> (seastar::socket_address, seastar::socket_address, seastar::transport)", "id": "clang:1324a82162c2ea9a0b4e0e9a8f3c9efe627599da69241ba750e767d6a2140adb", "owner": {"column": 34, "file": "src/net/stack.cc", "line": 186, "offset": 5391}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_connect_future_scheduled(self, sa, local, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_connect_future_scheduled(self, sa, local, result)
//@ throws true
//@ modifies self
type_50e3faf4a69f6531 contract_1324a82162c2ea9a0b4e(type_40ec4ff542bfab13& self, type_040e9493f6a119df sa, type_040e9493f6a119df local, type_6694ea8075001f66 proto);

//@ target seastar::connected_socket::wait_input_shutdown()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:13afe6f6e24deee7f4bc1c9f1846ef6dd367ad447863737e6bd1b5b7e232599b", "owner": {"column": 28, "file": "src/net/stack.cc", "line": 165, "offset": 4871}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_wait_input_shutdown_future_scheduled(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_wait_input_shutdown_future_scheduled(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_13afe6f6e24deee7f4bc(type_338282fa13224809& self);

//@ target seastar::connected_socket::remote_address() const noexcept
//@ bind {"canonical_signature": "seastar::socket_address () const noexcept", "id": "clang:1430df8a1682ce251779f14a6cbf7248fb4f989ffd9e0ffb65b2d19465c471b4", "owner": {"column": 34, "file": "src/net/stack.cc", "line": 153, "offset": 4624}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_remote_address_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_remote_address_observed(self, result)
//@ throws false
//@ modifies nothing
type_040e9493f6a119df contract_1430df8a1682ce251779(const type_338282fa13224809& self) noexcept;

//@ target seastar::server_socket::abort_accept()
//@ bind {"canonical_signature": "void ()", "id": "clang:143cf8466d21784bb40e6b03c4a8d37132e276291739f96e9bc43536c8a3c7cf", "owner": {"column": 21, "file": "src/net/stack.cc", "line": 221, "offset": 6296}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_abort_accept_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_abort_accept_updated(self)
//@ throws true
//@ modifies self
void contract_143cf8466d21784bb40e(type_3ccca4fee51d362e& self);

//@ target seastar::network_interface::network_interface(seastar::network_interface &&) noexcept
//@ bind {"canonical_signature": "void (seastar::network_interface &&) noexcept", "id": "clang:17b108af32cb81fdcc9736db7bed386602151520c8acb2a222dca1ca0cf3b25e", "owner": {"column": 20, "file": "src/net/stack.cc", "line": 239, "offset": 6675}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_network_interface_ctor_established(self, arg0) -> bool
//@ requires true
//@ ensures netstack_network_interface_ctor_established(self, arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_17b108af32cb81fdcc97(type_e3cb7dfb85ae67a9& self, type_b5c2547489860a1c arg0) noexcept;

//@ target seastar::net::datagram_channel::send(const seastar::socket_address &, seastar::net::packet)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::socket_address &, seastar::net::packet)", "id": "clang:1ab3fd539d8db9004845b0925ddb3c74a4d086662e85589a8e30a7fb07eb3d2f", "owner": {"column": 33, "file": "src/net/stack.cc", "line": 72, "offset": 2239}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_send_future_scheduled(self, dst, p, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_send_future_scheduled(self, dst, p, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_1ab3fd539d8db9004845(type_00cda49d1c45f724& self, type_861fdf1b8597568f dst, type_7426afc489d0eef9 p);

//@ target seastar::network_interface::index() const
//@ bind {"canonical_signature": "unsigned int () const", "id": "clang:20dacafd9b5896a4391bd4c0309d3fa7ad396876793f2ab8fdeda446d84f77e1", "owner": {"column": 29, "file": "src/net/stack.cc", "line": 242, "offset": 6852}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_index_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_index_observed(self, result)
//@ throws true
//@ modifies nothing
type_b30614e938007035 contract_20dacafd9b5896a4391b(const type_e3cb7dfb85ae67a9& self);

//@ target seastar::net::datagram_channel::datagram_channel(seastar::net::datagram_channel &&) noexcept
//@ bind {"canonical_signature": "void (seastar::net::datagram_channel &&) noexcept", "id": "clang:27fe00de4257ce6233abed9087a861f79cd64d6d7ef14caca1f7066d220fbb05", "owner": {"column": 24, "file": "src/net/stack.cc", "line": 53, "offset": 1685}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_datagram_channel_ctor_established(self, arg0) -> bool
//@ requires true
//@ ensures netstack_datagram_channel_ctor_established(self, arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_27fe00de4257ce6233ab(type_00cda49d1c45f724& self, type_bf2ad3a28b438f96 arg0) noexcept;

//@ target seastar::socket::shutdown()
//@ bind {"canonical_signature": "void ()", "id": "clang:2f1d4eadb3efd3a0fe7c50d56e8622703d57c920c6862d3de63c48bfd4930a55", "owner": {"column": 14, "file": "src/net/stack.cc", "line": 198, "offset": 5674}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_shutdown_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_shutdown_updated(self)
//@ throws true
//@ modifies self
void contract_2f1d4eadb3efd3a0fe7c(type_40ec4ff542bfab13& self);

//@ target seastar::connected_socket::local_address() const noexcept
//@ bind {"canonical_signature": "seastar::socket_address () const noexcept", "id": "clang:39529841d774bccae0f488f493237242ab719fac81563888dc056b6479a3d053", "owner": {"column": 34, "file": "src/net/stack.cc", "line": 149, "offset": 4521}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_local_address_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_local_address_observed(self, result)
//@ throws false
//@ modifies nothing
type_040e9493f6a119df contract_39529841d774bccae0f4(const type_338282fa13224809& self) noexcept;

//@ target seastar::server_socket::accept()
//@ bind {"canonical_signature": "seastar::future<seastar::accept_result> ()", "id": "clang:3bcb23ef5bd7b3969b42f318543ccde3a540b95cca94cee54364622e3e182601", "owner": {"column": 38, "file": "src/net/stack.cc", "line": 214, "offset": 6099}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_accept_future_scheduled(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_accept_future_scheduled(self, result)
//@ throws true
//@ modifies self
type_7c41511043f88008 contract_3bcb23ef5bd7b3969b42(type_3ccca4fee51d362e& self);

//@ target seastar::connected_socket::set_nodelay(bool)
//@ bind {"canonical_signature": "void (bool)", "id": "clang:4181b3454b9a4d66dec1652a57b810b18d531b740b48d89674c77f50aa0e32cc", "owner": {"column": 24, "file": "src/net/stack.cc", "line": 123, "offset": 3632}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_set_nodelay_updated(self, nodelay) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_set_nodelay_updated(self, nodelay)
//@ throws true
//@ modifies self
void contract_4181b3454b9a4d66dec1(type_338282fa13224809& self, bool nodelay);

//@ target seastar::net::datagram_channel::operator=(seastar::net::datagram_channel &&) noexcept
//@ bind {"canonical_signature": "seastar::net::datagram_channel &(seastar::net::datagram_channel &&) noexcept", "id": "clang:450cece85828b6bd2c84490a8bc98f069e1151b6872dd19dfd5a8f80bd5fe09d", "owner": {"column": 47, "file": "src/net/stack.cc", "line": 54, "offset": 1788}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_assign_updated(self, arg0, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_assign_updated(self, arg0, result)
//@ throws false
//@ modifies self
//@ modifies arg0
type_61f64b0ec7b566b8 contract_450cece85828b6bd2c84(type_00cda49d1c45f724& self, type_bf2ad3a28b438f96 arg0) noexcept;

//@ target seastar::connected_socket::operator=(seastar::connected_socket &&) noexcept
//@ bind {"canonical_signature": "seastar::connected_socket &(seastar::connected_socket &&) noexcept", "id": "clang:455b7a766589f35a6a813bce88fb4c1f4a0b73d521ed6556a53e9726cf576a13", "owner": {"column": 37, "file": "src/net/stack.cc", "line": 107, "offset": 3118}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_assign_updated(self, cs, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_assign_updated(self, cs, result)
//@ throws false
//@ modifies self
//@ modifies cs
type_aaac520695b64977 contract_455b7a766589f35a6a81(type_338282fa13224809& self, type_030b7df3a951d024 cs) noexcept;

//@ target seastar::connected_socket::get_keepalive_parameters() const
//@ bind {"canonical_signature": "std::variant<seastar::net::tcp_keepalive_params, seastar::net::sctp_keepalive_params> () const", "id": "clang:4dd212129ee9157c0fa19a4b3cedaa16b7a3172a37bdccf01e9d3080dbd128ef", "owner": {"column": 41, "file": "src/net/stack.cc", "line": 139, "offset": 4113}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_get_keepalive_parameters_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_get_keepalive_parameters_observed(self, result)
//@ throws true
//@ modifies nothing
type_5bd2613a648b7760 contract_4dd212129ee9157c0fa1(const type_338282fa13224809& self);

//@ target seastar::server_socket::local_address() const noexcept
//@ bind {"canonical_signature": "seastar::socket_address () const noexcept", "id": "clang:4e69e708d8668f0a41e49a22fe089e8e801cfba0e9095f6b062e214faa01c3e0", "owner": {"column": 31, "file": "src/net/stack.cc", "line": 228, "offset": 6419}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_local_address_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_local_address_observed(self, result)
//@ throws false
//@ modifies nothing
type_040e9493f6a119df contract_4e69e708d8668f0a41e4(const type_3ccca4fee51d362e& self) noexcept;

//@ target seastar::network_interface::display_name() const
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &() const", "id": "clang:4f10f03084ec5cee9d6eee30a27d81e8c1488327689e118b07ba75cca7122295", "owner": {"column": 35, "file": "src/net/stack.cc", "line": 254, "offset": 7080}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_display_name_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_display_name_observed(self, result)
//@ throws true
//@ modifies nothing
type_ab24cb8636b93760 contract_4f10f03084ec5cee9d6e(const type_e3cb7dfb85ae67a9& self);

//@ target seastar::connected_socket::set_sockopt(int, int, const void *, unsigned long)
//@ bind {"canonical_signature": "void (int, int, const void *, unsigned long)", "id": "clang:4f8320dfa33ed84d3d841d374324b4992987bab0e171a82ae66e730c1f78459d", "owner": {"column": 24, "file": "src/net/stack.cc", "line": 142, "offset": 4218}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_set_sockopt_updated(self, level, optname) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_set_sockopt_updated(self, level, optname)
//@ throws true
//@ modifies self
void contract_4f8320dfa33ed84d3d84(type_338282fa13224809& self, int level, int optname, type_f7f87915e479fb97 data, type_1ccd4ff48d738a8a len);

//@ target seastar::net::datagram_channel::shutdown_input()
//@ bind {"canonical_signature": "void ()", "id": "clang:57d508bcdb4a7ada6fb5e0a9f7d64a4a3bfd255350b8c0926c9dc2da5eed90df", "owner": {"column": 29, "file": "src/net/stack.cc", "line": 85, "offset": 2615}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_shutdown_input_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_shutdown_input_updated(self)
//@ throws true
//@ modifies self
void contract_57d508bcdb4a7ada6fb5(type_00cda49d1c45f724& self);

//@ target seastar::network_interface::is_loopback() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:5b33d9b9826fe723e620607a42c75fbe82197b62a7843781b1dae9f26af1247a", "owner": {"column": 25, "file": "src/net/stack.cc", "line": 266, "offset": 7389}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_is_loopback_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_is_loopback_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_5b33d9b9826fe723e620(const type_e3cb7dfb85ae67a9& self);

//@ target seastar::connected_socket::shutdown_input()
//@ bind {"canonical_signature": "void ()", "id": "clang:603745bec73c1c5a4b9a4f263684a3f3a27ec0fd2e963b24f1ffc8fa646b194b", "owner": {"column": 24, "file": "src/net/stack.cc", "line": 161, "offset": 4794}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_shutdown_input_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_shutdown_input_updated(self)
//@ throws true
//@ modifies self
void contract_603745bec73c1c5a4b9a(type_338282fa13224809& self);

//@ target seastar::connected_socket::get_nodelay() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:62210b23d2027d209f73487e5ea6221272c076fe6cc51e8c51020535c6f679ca", "owner": {"column": 24, "file": "src/net/stack.cc", "line": 127, "offset": 3718}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_get_nodelay_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_get_nodelay_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_62210b23d2027d209f73(const type_338282fa13224809& self);

//@ target seastar::network_interface::addresses() const
//@ bind {"canonical_signature": "const std::vector<seastar::net::inet_address> &() const", "id": "clang:62dec73ce889b7eedd2536ef41b3d540ba772fda4ddabe52b74aeab46a1e7733", "owner": {"column": 58, "file": "src/net/stack.cc", "line": 258, "offset": 7197}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_addresses_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_addresses_observed(self, result)
//@ throws true
//@ modifies nothing
type_062512944050ae2e contract_62dec73ce889b7eedd25(const type_e3cb7dfb85ae67a9& self);

//@ target seastar::net::datagram_channel::close()
//@ bind {"canonical_signature": "void ()", "id": "clang:6495571390151ba8f7f17f8897c9112992f3556060091e36284e4cac226baf44", "owner": {"column": 29, "file": "src/net/stack.cc", "line": 94, "offset": 2776}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_close_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_close_updated(self)
//@ throws true
//@ modifies self
void contract_6495571390151ba8f7f1(type_00cda49d1c45f724& self);

//@ target seastar::socket::get_reuseaddr() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:6d0b03c0ec975c767261d0702897c3d425c50c9a3e0d8cb98b5a3272ea494713", "owner": {"column": 14, "file": "src/net/stack.cc", "line": 194, "offset": 5601}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_get_reuseaddr_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_get_reuseaddr_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_6d0b03c0ec975c767261(const type_40ec4ff542bfab13& self);

//@ target seastar::connected_socket::set_keepalive(bool)
//@ bind {"canonical_signature": "void (bool)", "id": "clang:7546f4bb5ca2a074d6632c3e1219d03df688bbe2620e1df2f242097ce28e71a3", "owner": {"column": 24, "file": "src/net/stack.cc", "line": 130, "offset": 3797}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_set_keepalive_updated(self, keepalive) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_set_keepalive_updated(self, keepalive)
//@ throws true
//@ modifies self
void contract_7546f4bb5ca2a074d663(type_338282fa13224809& self, bool keepalive);

//@ target seastar::connected_socket::get_keepalive() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:7584589922ac18adb026dbd9e9fd9ddea4f9ffcc87f42887cb29d64f4320edd3", "owner": {"column": 24, "file": "src/net/stack.cc", "line": 133, "offset": 3890}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_get_keepalive_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_get_keepalive_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_7584589922ac18adb026(const type_338282fa13224809& self);

//@ target seastar::server_socket::operator=(seastar::server_socket &&) noexcept
//@ bind {"canonical_signature": "seastar::server_socket &(seastar::server_socket &&) noexcept", "id": "clang:766b1f3cdcc047dd3db815d40a8a7ba868a0337267c76f129a32cd4e8e84a2c7", "owner": {"column": 31, "file": "src/net/stack.cc", "line": 209, "offset": 5974}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_assign_updated(self, cs, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_assign_updated(self, cs, result)
//@ throws false
//@ modifies self
//@ modifies cs
type_1a931f2b050f341c contract_766b1f3cdcc047dd3db8(type_3ccca4fee51d362e& self, type_b3bf4c58a77aa29a cs) noexcept;

//@ target seastar::connected_socket::set_keepalive_parameters(const std::variant<seastar::net::tcp_keepalive_params, seastar::net::sctp_keepalive_params> &)
//@ bind {"canonical_signature": "void (const std::variant<seastar::net::tcp_keepalive_params, seastar::net::sctp_keepalive_params> &)", "id": "clang:7819414444479af365841dfce7efaa8208a4a366c627edae84c05e8f26e3704c", "owner": {"column": 24, "file": "src/net/stack.cc", "line": 136, "offset": 3973}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_set_keepalive_parameters_updated(self, p) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_set_keepalive_parameters_updated(self, p)
//@ throws true
//@ modifies self
void contract_7819414444479af36584(type_338282fa13224809& self, type_f391af35881230f3 p);

//@ target seastar::socket::set_reuseaddr(bool)
//@ bind {"canonical_signature": "void (bool)", "id": "clang:7eef8d737892bfafd35564966e473d25ec5ee3cd8f937594e468cd533fd077a3", "owner": {"column": 14, "file": "src/net/stack.cc", "line": 190, "offset": 5518}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_set_reuseaddr_updated(self, reuseaddr) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_set_reuseaddr_updated(self, reuseaddr)
//@ throws true
//@ modifies self
void contract_7eef8d737892bfafd355(type_40ec4ff542bfab13& self, bool reuseaddr);

//@ target seastar::server_socket::server_socket(seastar::server_socket &&) noexcept
//@ bind {"canonical_signature": "void (seastar::server_socket &&) noexcept", "id": "clang:845fd66512a5e8257c5fe4d855707b70872e4a51f7359ea1f998a2a227b0e8fe", "owner": {"column": 16, "file": "src/net/stack.cc", "line": 208, "offset": 5890}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_server_socket_ctor_established(self, ss) -> bool
//@ requires true
//@ ensures netstack_server_socket_ctor_established(self, ss)
//@ throws false
//@ modifies self
//@ modifies ss
void contract_845fd66512a5e8257c5f(type_3ccca4fee51d362e& self, type_b3bf4c58a77aa29a ss) noexcept;

//@ target seastar::net::datagram_channel::send(const seastar::socket_address &, const char *)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::socket_address &, const char *)", "id": "clang:8885064d6c169ec0c581621571771bc58d173e8afcb3a359601487c9ac210b8b", "owner": {"column": 33, "file": "src/net/stack.cc", "line": 68, "offset": 2119}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_send_future_scheduled(self, dst, msg, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_send_future_scheduled(self, dst, msg, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_8885064d6c169ec0c581(type_00cda49d1c45f724& self, type_861fdf1b8597568f dst, type_387c7058f6e8c669 msg);

//@ target seastar::network_interface::operator=(seastar::network_interface &&) noexcept
//@ bind {"canonical_signature": "seastar::network_interface &(seastar::network_interface &&) noexcept", "id": "clang:8acb62fead9eb505a40f69310dde3d792888b4a0b3adb1655986b0b81c1f84cf", "owner": {"column": 39, "file": "src/net/stack.cc", "line": 240, "offset": 6772}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_assign_updated(self, arg0, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_assign_updated(self, arg0, result)
//@ throws false
//@ modifies self
//@ modifies arg0
type_eebb47330cb9234d contract_8acb62fead9eb505a40f(type_e3cb7dfb85ae67a9& self, type_b5c2547489860a1c arg0) noexcept;

//@ target seastar::net::datagram_channel::send(const seastar::socket_address &, std::span<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::socket_address &, std::span<seastar::temporary_buffer<char>>)", "id": "clang:8b0cfb1fc5cd38d53441407bdb8d5f9141473fb6a4c51affbecd52a2dfd926d3", "owner": {"column": 33, "file": "src/net/stack.cc", "line": 77, "offset": 2393}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_send_future_scheduled(self, dst, bufs, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_send_future_scheduled(self, dst, bufs, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_8b0cfb1fc5cd38d53441(type_00cda49d1c45f724& self, type_861fdf1b8597568f dst, type_7733aff5b35b3512 bufs);

//@ target seastar::network_stack::connect(seastar::socket_address, seastar::socket_address, seastar::transport)
//@ bind {"canonical_signature": "seastar::future<seastar::connected_socket> (seastar::socket_address, seastar::socket_address, seastar::transport)", "id": "clang:8e4db56dd02e0593b4a99be9309788017a136066f056157c8de0571068cac637", "owner": {"column": 16, "file": "src/net/stack.cc", "line": 284, "offset": 7724}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_connect_future_scheduled(self, sa, local, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_connect_future_scheduled(self, sa, local, result)
//@ throws true
//@ modifies self
type_50e3faf4a69f6531 contract_8e4db56dd02e0593b4a9(type_591cae14e3e430af& self, type_040e9493f6a119df sa, type_040e9493f6a119df local, type_6694ea8075001f66 proto);

//@ target seastar::net::datagram_channel::is_closed() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:8ebc40091f7400f25fa6764744d8442a487ee581b190c9f3151e232c358bb6af", "owner": {"column": 29, "file": "src/net/stack.cc", "line": 81, "offset": 2533}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_is_closed_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_is_closed_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_8ebc40091f7400f25fa6(const type_00cda49d1c45f724& self);

//@ target seastar::net::datagram_channel::receive()
//@ bind {"canonical_signature": "seastar::future<seastar::net::datagram> ()", "id": "clang:901c619ecd01761edb5b1ae82d89ea63b65e545acc783006d332b44fd9d5cafd", "owner": {"column": 46, "file": "src/net/stack.cc", "line": 64, "offset": 2043}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_receive_future_scheduled(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_receive_future_scheduled(self, result)
//@ throws true
//@ modifies self
type_018696dbe0b2dc68 contract_901c619ecd01761edb5b(type_00cda49d1c45f724& self);

//@ target seastar::net::datagram_channel::shutdown_output()
//@ bind {"canonical_signature": "void ()", "id": "clang:915ae8f52dba837c4acc334f457246fe75b29a09228f46b9ae2f8487203112cb", "owner": {"column": 29, "file": "src/net/stack.cc", "line": 89, "offset": 2694}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_shutdown_output_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_shutdown_output_updated(self)
//@ throws true
//@ modifies self
void contract_915ae8f52dba837c4acc(type_00cda49d1c45f724& self);

//@ target seastar::connected_socket::connected_socket(std::unique_ptr<seastar::net::connected_socket_impl>) noexcept
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::net::connected_socket_impl>) noexcept", "id": "clang:915c8a8175a24d02f22b890693efeab69ba3ac1fc62ae9681ff599ba8d75d236", "owner": {"column": 19, "file": "src/net/stack.cc", "line": 101, "offset": 2884}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_connected_socket_ctor_established(self, csi) -> bool
//@ requires true
//@ ensures netstack_connected_socket_ctor_established(self, csi)
//@ throws false
//@ modifies self
void contract_915c8a8175a24d02f22b(type_338282fa13224809& self, type_f46ea04e7aad3113 csi) noexcept;

//@ target seastar::network_stack::network_interfaces()
//@ bind {"canonical_signature": "std::vector<seastar::network_interface> ()", "id": "clang:917d11fa461de5fdec41885a41e0b88af9d61d4c300b6129dbfe2135b3857e02", "owner": {"column": 47, "file": "src/net/stack.cc", "line": 290, "offset": 7965}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_network_interfaces_updated(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_network_interfaces_updated(self, result)
//@ throws true
//@ modifies self
type_f446694c3e1b2df3 contract_917d11fa461de5fdec41(type_591cae14e3e430af& self);

//@ target seastar::connected_socket::output(unsigned long)
//@ bind {"canonical_signature": "seastar::output_stream<char> (unsigned long)", "id": "clang:9366a15f427a6191112bdf33ba1c5be5c5b09bb71db4e50523dcf08f831350f4", "owner": {"column": 39, "file": "src/net/stack.cc", "line": 116, "offset": 3396}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_output_updated(self, buffer_size, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_output_updated(self, buffer_size, result)
//@ throws true
//@ modifies self
type_203259f2566547e0 contract_9366a15f427a6191112b(type_338282fa13224809& self, type_1ccd4ff48d738a8a buffer_size);

//@ target seastar::network_interface::hardware_address() const
//@ bind {"canonical_signature": "const std::vector<unsigned char> () const", "id": "clang:945d9b8092522c0cd94bfc45122287b7e8a187d9ab3356d2d5cdbb0a28d0a0ed", "owner": {"column": 47, "file": "src/net/stack.cc", "line": 262, "offset": 7297}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_hardware_address_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_hardware_address_observed(self, result)
//@ throws true
//@ modifies nothing
type_cc07b584bb0c21f7 contract_945d9b8092522c0cd94b(const type_e3cb7dfb85ae67a9& self);

//@ target seastar::server_socket::server_socket(std::unique_ptr<seastar::net::server_socket_impl>) noexcept
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::net::server_socket_impl>) noexcept", "id": "clang:9ea4feafc0332d0cb8189386671d6349be22ce9374e8cb106d61a2faa10776fb", "owner": {"column": 16, "file": "src/net/stack.cc", "line": 205, "offset": 5771}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_server_socket_ctor_established(self, ssi) -> bool
//@ requires true
//@ ensures netstack_server_socket_ctor_established(self, ssi)
//@ throws false
//@ modifies self
void contract_9ea4feafc0332d0cb818(type_3ccca4fee51d362e& self, type_1250ac51ed307c06 ssi) noexcept;

//@ target seastar::network_interface::supports_ipv6() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:a151b7acb8e1adbf4e14104ed6d966eaf428ecae3a57e78aa803c3e5b42584d0", "owner": {"column": 25, "file": "src/net/stack.cc", "line": 278, "offset": 7621}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_supports_ipv6_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_supports_ipv6_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_a151b7acb8e1adbf4e14(const type_e3cb7dfb85ae67a9& self);

//@ target seastar::server_socket::~server_socket() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:ac198abb3251f7bbac18ef6df278c5b8cf1356e1da84bff7c5d12780ea62c112", "owner": {"column": 16, "file": "src/net/stack.cc", "line": 211, "offset": 6040}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cac06e7cfcedc255eb362f4665ee2cb91c732fe8c155800dc757ff71b63b4b53", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_handle_valid_for_teardown(self) -> bool
//@ antt netstack_server_socket_dtor_reclaimed(self) -> bool
//@ requires netstack_handle_valid_for_teardown(self)
//@ ensures netstack_server_socket_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_ac198abb3251f7bbac18(type_3ccca4fee51d362e& self) noexcept;

//@ target seastar::connected_socket::connected_socket() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:ae36abdb073448331efbe6b17b2cf0f6c84557f5283cb571548d6b44ea438ace", "owner": {"column": 19, "file": "src/net/stack.cc", "line": 98, "offset": 2834}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_connected_socket_ctor_established(self) -> bool
//@ requires true
//@ ensures netstack_connected_socket_ctor_established(self)
//@ throws false
//@ modifies self
void contract_ae36abdb073448331efb(type_338282fa13224809& self) noexcept;

//@ target seastar::network_stack::connect::(lambda at src/net/stack.cc:285:30)::operator()(seastar::socket &) const
//@ bind {"canonical_signature": "seastar::future<seastar::connected_socket> (seastar::socket &) const", "id": "clang:b3ccbafcd20d11ce44071f66a4936a5513c7833ebc59d36d0af5ef1c117fc35c", "owner": {"column": 30, "file": "src/net/stack.cc", "line": 285, "offset": 7821}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c031e1483a9c6db684d66646cc6247966e7bfe6184551b694a694457ab246fc6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f0a52ce74072fb08a270d66d9c51c51d093d32a41a35b553e758a0163a84c342"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netstack_connect_closure_future_scheduled(self, s, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures netstack_connect_closure_future_scheduled(self, s, result)
//@ throws true
//@ modifies s
type_50e3faf4a69f6531 contract_b3ccbafcd20d11ce4407(const type_b08e529f72422308& self, type_20a81a274a92b750 s);

//@ target seastar::socket::~socket() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:b667b35e361ad967bc112b8fca9d19cc032148265e886cd88f2cd7e46b4ac1db", "owner": {"column": 9, "file": "src/net/stack.cc", "line": 175, "offset": 5137}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4e37c7b3d28992868cc0f9095a758d4c08d4fb33b98265e98dd7ad3f864e1298", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_handle_valid_for_teardown(self) -> bool
//@ antt netstack_socket_dtor_reclaimed(self) -> bool
//@ requires netstack_handle_valid_for_teardown(self)
//@ ensures netstack_socket_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_b667b35e361ad967bc11(type_40ec4ff542bfab13& self) noexcept;

//@ target seastar::net::datagram_channel::datagram_channel() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:c0b3f69e953a4ac392c929a92a1d05b2a73c5aed09adb8e663d89d317f82baa3", "owner": {"column": 24, "file": "src/net/stack.cc", "line": 44, "offset": 1460}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_datagram_channel_ctor_established(self) -> bool
//@ requires true
//@ ensures netstack_datagram_channel_ctor_established(self)
//@ throws false
//@ modifies self
void contract_c0b3f69e953a4ac392c9(type_00cda49d1c45f724& self) noexcept;

//@ target seastar::net::connected_socket_impl::source(seastar::connected_socket_input_stream_config)
//@ bind {"canonical_signature": "seastar::data_source (seastar::connected_socket_input_stream_config)", "id": "clang:c8770106f75b641ddab08c86a85aab82c5bb38c8464381ab67d78d9ec604b692", "owner": {"column": 29, "file": "src/net/stack.cc", "line": 170, "offset": 4978}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e446f61d93e08050ccbc2333bac675aae8b484aa603187fd15833d0fdbf81fda", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "656063a8f2730479e0bfdb17b0b3c43e5f5cebfbe93b87ee768c8dedbb067fab"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_source_updated(self, csisc, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_source_updated(self, csisc, result)
//@ throws true
//@ modifies self
type_a39482eb72bd939a contract_c8770106f75b641ddab0(type_0645b2ee717a61be& self, type_172b41f4ab1f33c2 csisc);

//@ target seastar::connected_socket::shutdown_output()
//@ bind {"canonical_signature": "void ()", "id": "clang:cae9ad02cc0cc2bf95e78b55c93270974949abafc8eb814c0162ab703d834020", "owner": {"column": 24, "file": "src/net/stack.cc", "line": 157, "offset": 4719}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_shutdown_output_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_shutdown_output_updated(self)
//@ throws true
//@ modifies self
void contract_cae9ad02cc0cc2bf95e7(type_338282fa13224809& self);

//@ target seastar::network_interface::mtu() const
//@ bind {"canonical_signature": "unsigned int () const", "id": "clang:d571b97c9e783c252c3e6f2064c66eca1a02ed0f19a0948b2b1dabb7eb4e90dc", "owner": {"column": 29, "file": "src/net/stack.cc", "line": 246, "offset": 6926}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_mtu_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_mtu_observed(self, result)
//@ throws true
//@ modifies nothing
type_b30614e938007035 contract_d571b97c9e783c252c3e(const type_e3cb7dfb85ae67a9& self);

//@ target seastar::network_interface::is_up() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:d7848dee0cffeac798804ae14a7701f8a76586df66dc9e50b40b0d1b8245bf9e", "owner": {"column": 25, "file": "src/net/stack.cc", "line": 274, "offset": 7551}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_is_up_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_is_up_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_d7848dee0cffeac79880(const type_e3cb7dfb85ae67a9& self);

//@ target seastar::net::datagram_channel::local_address() const
//@ bind {"canonical_signature": "seastar::socket_address () const", "id": "clang:d901aa72b1e181985966f2eaefacf36a0a92bdad743c5d382177f41efcc32efa", "owner": {"column": 39, "file": "src/net/stack.cc", "line": 56, "offset": 1877}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_local_address_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_local_address_observed(self, result)
//@ throws true
//@ modifies nothing
type_040e9493f6a119df contract_d901aa72b1e181985966(const type_00cda49d1c45f724& self);

//@ target seastar::connected_socket::connected_socket(seastar::connected_socket &&) noexcept
//@ bind {"canonical_signature": "void (seastar::connected_socket &&) noexcept", "id": "clang:e170564d0f3ac8aeb296fa6d8ad5cca559cf3ea611c5b12ce7f33c39c96e5b49", "owner": {"column": 19, "file": "src/net/stack.cc", "line": 106, "offset": 3022}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_connected_socket_ctor_established(self, cs) -> bool
//@ requires true
//@ ensures netstack_connected_socket_ctor_established(self, cs)
//@ throws false
//@ modifies self
//@ modifies cs
void contract_e170564d0f3ac8aeb296(type_338282fa13224809& self, type_030b7df3a951d024 cs) noexcept;

//@ target seastar::socket::socket(std::unique_ptr<seastar::net::socket_impl>) noexcept
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::net::socket_impl>) noexcept", "id": "clang:e2c283ae8a23cabe0f7708af2bf3828bf660dd13f3abd8693a1d48563c486429", "owner": {"column": 9, "file": "src/net/stack.cc", "line": 178, "offset": 5159}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_socket_ctor_established(self, si) -> bool
//@ requires true
//@ ensures netstack_socket_ctor_established(self, si)
//@ throws false
//@ modifies self
void contract_e2c283ae8a23cabe0f77(type_40ec4ff542bfab13& self, type_3a54b533b020c231 si) noexcept;

//@ target seastar::network_interface::network_interface(seastar::shared_ptr<seastar::net::network_interface_impl>) noexcept
//@ bind {"canonical_signature": "void (seastar::shared_ptr<seastar::net::network_interface_impl>) noexcept", "id": "clang:e2ea22c649255635a3748c577c21f85116d7f5dc55ba2256edf9776973ae1822", "owner": {"column": 20, "file": "src/net/stack.cc", "line": 235, "offset": 6550}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_network_interface_ctor_established(self, impl) -> bool
//@ requires true
//@ ensures netstack_network_interface_ctor_established(self, impl)
//@ throws false
//@ modifies self
void contract_e2ea22c649255635a374(type_e3cb7dfb85ae67a9& self, type_615f8f6fbaed79b2 impl) noexcept;

//@ target seastar::connected_socket::~connected_socket() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:e6beb054171976c2d079a6075e4558915a804cea3b5daa1c92de1666ba939f29", "owner": {"column": 19, "file": "src/net/stack.cc", "line": 109, "offset": 3190}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7851d6638d43086c919996aff7496cb8bd27d031c1e5f59ceb6a245cad82d220", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_handle_valid_for_teardown(self) -> bool
//@ antt netstack_connected_socket_dtor_reclaimed(self) -> bool
//@ requires netstack_handle_valid_for_teardown(self)
//@ ensures netstack_connected_socket_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_e6beb054171976c2d079(type_338282fa13224809& self) noexcept;

//@ target seastar::socket::socket(seastar::socket &&) noexcept
//@ bind {"canonical_signature": "void (seastar::socket &&) noexcept", "id": "clang:e9ced49c81c8e30ce95a1c4eb363f3e47ef2500bfa45068cbbc4b0483269521f", "owner": {"column": 9, "file": "src/net/stack.cc", "line": 183, "offset": 5264}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_socket_ctor_established(self, arg0) -> bool
//@ requires true
//@ ensures netstack_socket_ctor_established(self, arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_e9ced49c81c8e30ce95a(type_40ec4ff542bfab13& self, type_5d2043544d1eb67f arg0) noexcept;

//@ target seastar::net::datagram_channel::~datagram_channel() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:ec1fab713de4e1ebdafe5119b98c811934a5272be9f6567d2b56438f91e05d44", "owner": {"column": 24, "file": "src/net/stack.cc", "line": 50, "offset": 1638}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2ee0541714c7688c4924a10401cde33d5366a301b77cf2e6f953b4e9c4c039f9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netstack_handle_valid_for_teardown(self) -> bool
//@ antt netstack_datagram_channel_dtor_reclaimed(self) -> bool
//@ requires netstack_handle_valid_for_teardown(self)
//@ ensures netstack_datagram_channel_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_ec1fab713de4e1ebdafe(type_00cda49d1c45f724& self) noexcept;

//@ target seastar::connected_socket::get_sockopt(int, int, void *, unsigned long) const
//@ bind {"canonical_signature": "int (int, int, void *, unsigned long) const", "id": "clang:ec8089504b65bd5e774d1dfdc02bd461a5c01d77733cf42678d9fffd5ab852de", "owner": {"column": 23, "file": "src/net/stack.cc", "line": 145, "offset": 4360}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_get_sockopt_observed(self, level, optname, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_get_sockopt_observed(self, level, optname, result)
//@ throws true
//@ modifies nothing
int contract_ec8089504b65bd5e774d(const type_338282fa13224809& self, int level, int optname, type_bbccd59c2eb9b737 data, type_1ccd4ff48d738a8a len);

//@ target seastar::network_interface::name() const
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &() const", "id": "clang:f1e6fc3a057217c2581db10f36fe8300459e97a880cd58d441445bfb59f653a7", "owner": {"column": 35, "file": "src/net/stack.cc", "line": 250, "offset": 7002}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_name_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_name_observed(self, result)
//@ throws true
//@ modifies nothing
type_ab24cb8636b93760 contract_f1e6fc3a057217c2581d(const type_e3cb7dfb85ae67a9& self);

//@ target seastar::connected_socket::input(seastar::connected_socket_input_stream_config)
//@ bind {"canonical_signature": "seastar::input_stream<char> (seastar::connected_socket_input_stream_config)", "id": "clang:f91c7b91feb5a7acfebde7af1b4915b06c241c1380d40120d1500e02c913bb17", "owner": {"column": 38, "file": "src/net/stack.cc", "line": 112, "offset": 3251}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5c4727b6efb7003f455c5ba742b9c6855b134b99c7745e5f87579fb415d118d3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "75f2830021547c291e73ed5df389513b8de0524437f8deef54552cc01940620f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netstack_input_updated(self, csisc, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netstack_input_updated(self, csisc, result)
//@ throws true
//@ modifies self
type_3088ab25720b884d contract_f91c7b91feb5a7acfebd(type_338282fa13224809& self, type_172b41f4ab1f33c2 csisc);
}
