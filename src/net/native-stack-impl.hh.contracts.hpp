// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::net::native_socket_impl<Protocol>
struct type_00aa345d1987c073;
// symbolic C++ type: socket_address
struct type_040e9493f6a119df;
// symbolic C++ type: seastar::net::native_connected_socket_impl<Protocol>
struct type_16aca395ac685726;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::net::native_connected_socket_impl<Protocol>::native_data_source_impl::get()::(lambda at src/net/native-stack-impl.hh:183:53)
struct type_35117d4778a0bff4;
// symbolic C++ type: lw_shared_ptr<connection_type>
struct type_3fb6cb9c9438ce31;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: listen_options
struct type_47127684de92f803;
// symbolic C++ type: keepalive_params
struct type_47b45862f093d5f0;
// symbolic C++ type: future<connected_socket>
struct type_50e3faf4a69f6531;
// symbolic C++ type: seastar::net::native_server_socket_impl<Protocol>::accept()::(lambda at src/net/native-stack-impl.hh:75:36)
struct type_587a3d479b455e5f;
// symbolic C++ type: seastar::net::native_connected_socket_impl<Protocol>::native_data_sink_impl
struct type_5c5e92a7fa6ddf00;
// symbolic C++ type: transport
struct type_6694ea8075001f66;
// symbolic C++ type: std::span<temporary_buffer<char>>
struct type_7733aff5b35b3512;
// symbolic C++ type: const keepalive_params &
struct type_77b5b2341aeb296d;
// symbolic C++ type: seastar::net::native_connected_socket_impl<Protocol>::native_data_source_impl::get()::(lambda at src/net/native-stack-impl.hh:185:44)
struct type_7b699af27da6f56f;
// symbolic C++ type: future<accept_result>
struct type_7c41511043f88008;
// symbolic C++ type: seastar::net::native_server_socket_impl<Protocol>
struct type_8210baa0c9f83a19;
// symbolic C++ type: seastar::net::native_connected_socket_impl<Protocol>::native_data_source_impl
struct type_8343b949c8b5eb15;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: data_source
struct type_a39482eb72bd939a;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: typename Protocol::connection
struct type_bd6bc26922387d07;
// symbolic C++ type: future<temporary_buffer<char>>
struct type_c768435079fda568;
// symbolic C++ type: seastar::net::native_socket_impl<Protocol>::connect(socket_address, socket_address, transport)::(lambda at src/net/native-stack-impl.hh:141:40)
struct type_e4892f3c595dbe8c;
// symbolic C++ type: Protocol &
struct type_eceb16377186c1f7;
// symbolic C++ type: lw_shared_ptr<typename Protocol::connection>
struct type_f08e1aa675bed707;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;
// symbolic C++ type: data_sink
struct type_fbf96404fc73b572;

//@ type {"cpp": "(lambda at src/net/native-stack-impl.hh:185:44)", "id": "10a3b52ebac879c26915d3373edae32e6d146632587910ebd3f28a3f57c0c1a6", "location": {"column": 44, "file": "src/net/native-stack-impl.hh", "line": 185, "offset": 6675}}
struct record_10a3b52ebac879c26915;

//@ type {"cpp": "(lambda at src/net/native-stack-impl.hh:183:53)", "id": "b17dff14e06800d709af4b15338eea3cb347580289bd3db93f43b2943b956938", "location": {"column": 53, "file": "src/net/native-stack-impl.hh", "line": 183, "offset": 6585}}
struct record_b17dff14e06800d709af;

//@ type {"cpp": "(lambda at src/net/native-stack-impl.hh:141:40)", "id": "99c8f529902f02fa53c734f6527149188c85ed75808ae654e67a84ba71b66f1d", "location": {"column": 40, "file": "src/net/native-stack-impl.hh", "line": 141, "offset": 5085}}
struct record_99c8f529902f02fa53c7;

//@ type {"cpp": "(lambda at src/net/native-stack-impl.hh:75:36)", "id": "23880afe7e96302972b646784e239b63a938de34a799b66dea013aa596fd262f", "location": {"column": 36, "file": "src/net/native-stack-impl.hh", "line": 75, "offset": 2159}}
struct record_23880afe7e96302972b6;

//@ type {"cpp": "seastar::net::native_connected_socket_impl::native_data_sink_impl", "id": "cb979baf73efc7a649b8e0bc51da46f757566539013a00aa69346a3c3b1263fa", "location": {"column": 47, "file": "src/net/native-stack-impl.hh", "line": 201, "offset": 7176}}
struct record_cb979baf73efc7a649b8;

//@ type {"cpp": "seastar::net::native_connected_socket_impl::native_data_source_impl", "id": "734b4fa53c1072b9fda1070975593eaf68cc556fa616e62cbf6ed73a2be1eca0", "location": {"column": 47, "file": "src/net/native-stack-impl.hh", "line": 165, "offset": 5789}}
struct record_734b4fa53c1072b9fda1;

//@ target seastar::net::native_connected_socket_impl::shutdown_output()
//@ bind {"canonical_signature": "void ()", "id": "clang:18f0cfdba63daeafb4d25621d8968aa5e4e44d1bfa9124f6a19a116cab1c5e5f", "owner": {"column": 41, "file": "src/net/native-stack-impl.hh", "line": 253, "offset": 9033}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 251, "offset": 8969}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 251, "offset": 8986}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_shutdown_output_updated(self) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_shutdown_output_updated(self)
//@ throws true
//@ modifies self
void contract_18f0cfdba63daeafb4d2(type_16aca395ac685726& self);

//@ target seastar::net::native_connected_socket_impl::set_nodelay(bool)
//@ bind {"canonical_signature": "void (bool)", "id": "clang:2bf7c744477e82cb9f195928f9983f018fd0be577cd9d007f9750e11b044b901", "owner": {"column": 41, "file": "src/net/native-stack-impl.hh", "line": 259, "offset": 9156}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 257, "offset": 9092}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 257, "offset": 9109}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_set_nodelay_updated(self, nodelay) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_set_nodelay_updated(self, nodelay)
//@ throws true
//@ modifies self
void contract_2bf7c744477e82cb9f19(type_16aca395ac685726& self, bool nodelay);

//@ target seastar::net::native_connected_socket_impl::local_address() const noexcept
//@ bind {"canonical_signature": "seastar::socket_address () const noexcept", "id": "clang:2d18cf553bba608ccedf39486b25a990ebf2815b17d31760b8374597bc6ca7a8", "owner": {"column": 56, "file": "src/net/native-stack-impl.hh", "line": 304, "offset": 10734}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "src/net/native-stack-impl.hh", "line": 303, "offset": 10660}, "end": {"column": 27, "file": "src/net/native-stack-impl.hh", "line": 303, "offset": 10677}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_local_address_observed(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_local_address_observed(self, result)
//@ throws false
//@ modifies nothing
type_040e9493f6a119df contract_2d18cf553bba608ccedf(const type_16aca395ac685726& self) noexcept;

//@ target seastar::net::native_connected_socket_impl::get_keepalive() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:3064ff7fe14b2f16a602a1608ca46ee5497a9da21b7980d7e24f9f11d4eec150", "owner": {"column": 46, "file": "src/net/native-stack-impl.hh", "line": 276, "offset": 9629}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 275, "offset": 9565}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 275, "offset": 9582}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_get_keepalive_observed(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_get_keepalive_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_3064ff7fe14b2f16a602(const type_16aca395ac685726& self);

//@ target seastar::net::native_connected_socket_impl::native_data_source_impl::get()
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:32a92a94f258d3b6d285cf06073bc4765d982e6807eb590f001cd342db25957a", "owner": {"column": 44, "file": "src/net/native-stack-impl.hh", "line": 175, "offset": 6179}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt native_stack_get_future_scheduled(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures native_stack_get_future_scheduled(self, result)
//@ throws true
//@ modifies self
type_c768435079fda568 contract_32a92a94f258d3b6d285(type_8343b949c8b5eb15& self);

//@ target seastar::net::native_server_socket_impl::accept()
//@ bind {"canonical_signature": "seastar::future<seastar::accept_result> ()", "id": "clang:381a1b15d683bb6280fd752eb9bd029f76533aefe4915ac10efdda07cc9896c3", "owner": {"column": 38, "file": "src/net/native-stack-impl.hh", "line": 74, "offset": 2113}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_server_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_server_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_server_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 72, "offset": 2035}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 72, "offset": 2052}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt native_stack_accept_future_scheduled(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures native_stack_accept_future_scheduled(self, result)
//@ throws true
//@ modifies self
type_7c41511043f88008 contract_381a1b15d683bb6280fd(type_8210baa0c9f83a19& self);

//@ target seastar::net::native_connected_socket_impl::shutdown_input()
//@ bind {"canonical_signature": "void ()", "id": "clang:3cf8eaf748c7d60bb840e0192686b5a113d4b7181db6178eeb4423f1f99081ab", "owner": {"column": 41, "file": "src/net/native-stack-impl.hh", "line": 247, "offset": 8912}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 245, "offset": 8848}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 245, "offset": 8865}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_shutdown_input_updated(self) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_shutdown_input_updated(self)
//@ throws true
//@ modifies self
void contract_3cf8eaf748c7d60bb840(type_16aca395ac685726& self);

//@ target seastar::net::native_socket_impl::shutdown()
//@ bind {"canonical_signature": "void ()", "id": "clang:48d0f543641b13e7aa8ad027ef5a5a87edd5ae4baea1461ab77176fcc43ccb37", "owner": {"column": 18, "file": "src/net/native-stack-impl.hh", "line": 157, "offset": 5612}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_shutdown_updated(self) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_shutdown_updated(self)
//@ throws true
//@ modifies self
void contract_48d0f543641b13e7aa8a(type_00aa345d1987c073& self);

//@ target seastar::net::native_server_socket_impl::accept::(lambda at src/net/native-stack-impl.hh:75:36)::operator()(type-parameter-0-0::connection) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0::connection) const", "id": "clang:5bbb0aada9fdb866fe87bfe5c1373b31ac027f9e54118f23368a7b1db9732d8b", "owner": {"column": 36, "file": "src/net/native-stack-impl.hh", "line": 75, "offset": 2159}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_server_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_server_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_server_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_accept_closure_observed(self, conn, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_accept_closure_observed(self, conn, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_5bbb0aada9fdb866fe87(const type_587a3d479b455e5f& self, type_bd6bc26922387d07 conn);

//@ target seastar::net::native_connected_socket_impl::native_data_sink_impl::on_batch_flush_error() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:5cb440f2d004ca728b153bc45fb84e56262d56e63e428cacd52fe30df63917fb", "owner": {"column": 18, "file": "src/net/native-stack-impl.hh", "line": 230, "offset": 8426}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_on_batch_flush_error_updated(self) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_on_batch_flush_error_updated(self)
//@ throws false
//@ modifies self
void contract_5cb440f2d004ca728b15(type_5c5e92a7fa6ddf00& self) noexcept;

//@ target seastar::net::native_connected_socket_impl::get_nodelay() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:674f6b6f229c5cc423701e4ebe233e8d9a1c29c19711e09c39a6d3e92d9f0adb", "owner": {"column": 41, "file": "src/net/native-stack-impl.hh", "line": 265, "offset": 9285}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 263, "offset": 9221}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 263, "offset": 9238}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_get_nodelay_observed(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_get_nodelay_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_674f6b6f229c5cc42370(const type_16aca395ac685726& self);

//@ target seastar::net::native_connected_socket_impl::set_keepalive_parameters(const std::variant<seastar::net::tcp_keepalive_params, seastar::net::sctp_keepalive_params> &)
//@ bind {"canonical_signature": "void (const std::variant<seastar::net::tcp_keepalive_params, seastar::net::sctp_keepalive_params> &)", "id": "clang:6e73104338a461a922decf4c816c104bec6c7f2ceaa1362ddc8fc6be6afdfbd2", "owner": {"column": 46, "file": "src/net/native-stack-impl.hh", "line": 282, "offset": 9772}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 281, "offset": 9708}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 281, "offset": 9725}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_set_keepalive_parameters_updated(self, arg0) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_set_keepalive_parameters_updated(self, arg0)
//@ throws true
//@ modifies self
void contract_6e73104338a461a922de(type_16aca395ac685726& self, type_77b5b2341aeb296d arg0);

//@ target seastar::net::native_connected_socket_impl::get_keepalive_parameters() const
//@ bind {"canonical_signature": "std::variant<seastar::net::tcp_keepalive_params, seastar::net::sctp_keepalive_params> () const", "id": "clang:7d7e500ab0bd6381adcb35021efbf2eb1c3982102c3417294cfc09563d0a87d8", "owner": {"column": 58, "file": "src/net/native-stack-impl.hh", "line": 288, "offset": 10021}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 287, "offset": 9945}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 287, "offset": 9962}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_get_keepalive_parameters_observed(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_get_keepalive_parameters_observed(self, result)
//@ throws true
//@ modifies nothing
type_47b45862f093d5f0 contract_7d7e500ab0bd6381adcb(const type_16aca395ac685726& self);

//@ target seastar::net::native_connected_socket_impl::native_data_sink_impl::can_batch_flushes() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:8aa90220a51f37f51047b8670b23b6d4965edf277b70f37dae9750c1d23d7765", "owner": {"column": 18, "file": "src/net/native-stack-impl.hh", "line": 229, "offset": 8348}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_can_batch_flushes_observed(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_can_batch_flushes_observed(self, result)
//@ throws false
//@ modifies nothing
bool contract_8aa90220a51f37f51047(const type_5c5e92a7fa6ddf00& self) noexcept;

//@ target seastar::net::native_connected_socket_impl::native_data_source_impl::get::(lambda at src/net/native-stack-impl.hh:183:53)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:8c96bf77a508234151fe89c8625bf666fe33ed312454da00a3eb318bb805f24c", "owner": {"column": 53, "file": "src/net/native-stack-impl.hh", "line": 183, "offset": 6585}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_get_closure_observed(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_get_closure_observed(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_8c96bf77a508234151fe(type_35117d4778a0bff4& self);

//@ target seastar::net::native_connected_socket_impl::native_data_source_impl::native_data_source_impl(seastar::lw_shared_ptr<type-parameter-0-0::connection>)
//@ bind {"canonical_signature": "void (seastar::lw_shared_ptr<type-parameter-0-0::connection>)", "id": "clang:8de1ceb977546150ae5e0ad7ad8d0cfcfcee93e1cf2256497014e173f342228a", "owner": {"column": 14, "file": "src/net/native-stack-impl.hh", "line": 173, "offset": 6039}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219() -> bool
//@ antt native_stack_native_data_source_impl_ctor_established(self, conn) -> bool
//@ requires native_netdev_boundary_219()
//@ ensures native_stack_native_data_source_impl_ctor_established(self, conn)
//@ throws true
//@ modifies self
void contract_8de1ceb977546150ae5e(type_8343b949c8b5eb15& self, type_3fb6cb9c9438ce31 conn);

//@ target seastar::net::native_connected_socket_impl::native_data_sink_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:8ff5f9f81fd27b4536d2bd9f7ef18ab07d8b6f70a958e9c6181ed78815c9e738", "owner": {"column": 22, "file": "src/net/native-stack-impl.hh", "line": 225, "offset": 8238}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt native_stack_close_future_scheduled(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures native_stack_close_future_scheduled(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_8ff5f9f81fd27b4536d2(type_5c5e92a7fa6ddf00& self);

//@ target seastar::net::native_connected_socket_impl::get_sockopt(int, int, void *, unsigned long) const
//@ bind {"canonical_signature": "int (int, int, void *, unsigned long) const", "id": "clang:93a132d183cead8b43d4dba4139456878ddcfcdbfd451a3ebc7348f0b8bc07fc", "owner": {"column": 45, "file": "src/net/native-stack-impl.hh", "line": 299, "offset": 10483}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "src/net/native-stack-impl.hh", "line": 298, "offset": 10420}, "end": {"column": 27, "file": "src/net/native-stack-impl.hh", "line": 298, "offset": 10437}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_get_sockopt_observed(self, level, optname, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_get_sockopt_observed(self, level, optname, result)
//@ throws true
//@ modifies nothing
int contract_93a132d183cead8b43d4(const type_16aca395ac685726& self, int level, int optname, type_bbccd59c2eb9b737 data, type_1ccd4ff48d738a8a len);

//@ target seastar::net::native_socket_impl::native_socket_impl<Protocol>(type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &)", "id": "clang:95990a1273d0f6ca06b683d5e4551b2b6186f1bb71c37d2b44bd5566845710c5", "owner": {"column": 14, "file": "src/net/native-stack-impl.hh", "line": 130, "offset": 4512}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219() -> bool
//@ antt native_stack_native_socket_impl_protocol_ctor_established(self, proto) -> bool
//@ requires native_netdev_boundary_219()
//@ ensures native_stack_native_socket_impl_protocol_ctor_established(self, proto)
//@ throws true
//@ modifies self
void contract_95990a1273d0f6ca06b6(type_00aa345d1987c073& self, type_eceb16377186c1f7 proto);

//@ target seastar::net::native_server_socket_impl::native_server_socket_impl<Protocol>(type-parameter-0-0 &, unsigned short, seastar::listen_options)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &, unsigned short, seastar::listen_options)", "id": "clang:9b4f5898a7edc4b34ba7619ef047e2907dc67c16b51606f73dd45137438d9a1a", "owner": {"column": 38, "file": "src/net/native-stack-impl.hh", "line": 68, "offset": 1906}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_server_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_server_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_server_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 67, "offset": 1850}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 67, "offset": 1867}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219() -> bool
//@ antt native_stack_native_server_socket_impl_protocol_ctor_established(self, proto, port) -> bool
//@ requires native_netdev_boundary_219()
//@ ensures native_stack_native_server_socket_impl_protocol_ctor_established(self, proto, port)
//@ throws true
//@ modifies self
//@ modifies proto
void contract_9b4f5898a7edc4b34ba7(type_8210baa0c9f83a19& self, type_eceb16377186c1f7 proto, type_44c2cb405a38bf24 port, type_47127684de92f803 opt);

//@ target seastar::net::native_connected_socket_impl::native_data_source_impl::get::(lambda at src/net/native-stack-impl.hh:185:44)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:be1e75772817a186978f95aa06af7bd5d1a58254584e108ced08673155a98cdd", "owner": {"column": 44, "file": "src/net/native-stack-impl.hh", "line": 185, "offset": 6675}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_get_closure_observed(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_get_closure_observed(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_be1e75772817a186978f(const type_7b699af27da6f56f& self);

//@ target seastar::net::native_socket_impl::connect(seastar::socket_address, seastar::socket_address, seastar::transport)
//@ bind {"canonical_signature": "seastar::future<seastar::connected_socket> (seastar::socket_address, seastar::socket_address, seastar::transport)", "id": "clang:c4cd9485294a52aa43303fec7db50b074cfdd60feb66b14ac7b0307d6a752ab9", "owner": {"column": 38, "file": "src/net/native-stack-impl.hh", "line": 133, "offset": 4630}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt native_stack_connect_future_scheduled(self, sa, local, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures native_stack_connect_future_scheduled(self, sa, local, result)
//@ throws true
//@ modifies self
type_50e3faf4a69f6531 contract_c4cd9485294a52aa4330(type_00aa345d1987c073& self, type_040e9493f6a119df sa, type_040e9493f6a119df local, type_6694ea8075001f66 proto);

//@ target seastar::net::native_socket_impl::get_reuseaddr() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:c66b0473c112d0de7b2af1805bb96c35684bf0cc78e794d3c15e9f2d6d843bfe", "owner": {"column": 18, "file": "src/net/native-stack-impl.hh", "line": 152, "offset": 5505}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_get_reuseaddr_observed(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_get_reuseaddr_observed(self, result)
//@ throws true
//@ modifies nothing
bool contract_c66b0473c112d0de7b2a(const type_00aa345d1987c073& self);

//@ target seastar::net::native_server_socket_impl::abort_accept()
//@ bind {"canonical_signature": "void ()", "id": "clang:cb9b48fac870905412391c676995ff741378027114b0ea4c3de9839ea757f179", "owner": {"column": 38, "file": "src/net/native-stack-impl.hh", "line": 89, "offset": 2805}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_server_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_server_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_server_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 87, "offset": 2744}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 87, "offset": 2761}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_abort_accept_updated(self) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_abort_accept_updated(self)
//@ throws true
//@ modifies self
void contract_cb9b48fac87090541239(type_8210baa0c9f83a19& self);

//@ target seastar::net::native_server_socket_impl::local_address() const
//@ bind {"canonical_signature": "seastar::socket_address () const", "id": "clang:cbff3c2e245eb7ada51f72b2aceabe1a4fa03a3cd9c859f111948bdf2ce6c6c9", "owner": {"column": 53, "file": "src/net/native-stack-impl.hh", "line": 94, "offset": 2936}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_server_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_server_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_server_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 93, "offset": 2865}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 93, "offset": 2882}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_local_address_observed(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_local_address_observed(self, result)
//@ throws true
//@ modifies nothing
type_040e9493f6a119df contract_cbff3c2e245eb7ada51f(const type_8210baa0c9f83a19& self);

//@ target seastar::net::native_connected_socket_impl::native_connected_socket_impl<Protocol>(seastar::lw_shared_ptr<type-parameter-0-0::connection>)
//@ bind {"canonical_signature": "void (seastar::lw_shared_ptr<type-parameter-0-0::connection>)", "id": "clang:d2cf074f77a3f5d05f1f7480e12d19b4b8da7f9f4f751b6fc0dbf4cada86dda9", "owner": {"column": 14, "file": "src/net/native-stack-impl.hh", "line": 105, "offset": 3332}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219() -> bool
//@ antt native_stack_native_connected_socket_impl_protocol_c_established(self, conn) -> bool
//@ requires native_netdev_boundary_219()
//@ ensures native_stack_native_connected_socket_impl_protocol_c_established(self, conn)
//@ throws true
//@ modifies self
void contract_d2cf074f77a3f5d05f1f(type_16aca395ac685726& self, type_f08e1aa675bed707 conn);

//@ target seastar::net::native_connected_socket_impl::remote_address() const noexcept
//@ bind {"canonical_signature": "seastar::socket_address () const noexcept", "id": "clang:d48db23c47b108cae77d82ea0e8e63432105c52f9e8798e9bdfe1e0117d62677", "owner": {"column": 56, "file": "src/net/native-stack-impl.hh", "line": 309, "offset": 10906}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "src/net/native-stack-impl.hh", "line": 308, "offset": 10832}, "end": {"column": 27, "file": "src/net/native-stack-impl.hh", "line": 308, "offset": 10849}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_remote_address_observed(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_remote_address_observed(self, result)
//@ throws false
//@ modifies nothing
type_040e9493f6a119df contract_d48db23c47b108cae77d(const type_16aca395ac685726& self) noexcept;

//@ target seastar::net::native_socket_impl::set_reuseaddr(bool)
//@ bind {"canonical_signature": "void (bool)", "id": "clang:d8df13975bcc04ab467ef6ab5cbf54bd68c77bb1ef1d9cf1297971ae35426af3", "owner": {"column": 18, "file": "src/net/native-stack-impl.hh", "line": 147, "offset": 5336}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_set_reuseaddr_updated(self, reuseaddr) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_set_reuseaddr_updated(self, reuseaddr)
//@ throws true
//@ modifies self
void contract_d8df13975bcc04ab467e(type_00aa345d1987c073& self, bool reuseaddr);

//@ target seastar::net::native_connected_socket_impl::native_data_sink_impl::put(std::span<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "seastar::future<> (std::span<seastar::temporary_buffer<char>>)", "id": "clang:e565d3dd47f00b8f151ace05ae6cad66e6f74d2c42b0c3f7af1aea5d188af208", "owner": {"column": 14, "file": "src/net/native-stack-impl.hh", "line": 209, "offset": 7491}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt native_stack_put_future_scheduled(self, bufs, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures native_stack_put_future_scheduled(self, bufs, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_e565d3dd47f00b8f151a(type_5c5e92a7fa6ddf00& self, type_7733aff5b35b3512 bufs);

//@ target seastar::net::native_connected_socket_impl::set_sockopt(int, int, const void *, unsigned long)
//@ bind {"canonical_signature": "void (int, int, const void *, unsigned long)", "id": "clang:e81b61f1e77314aea1d773e23596cd934139c39cbf19bdafb878b3b4c8069e8b", "owner": {"column": 46, "file": "src/net/native-stack-impl.hh", "line": 294, "offset": 10243}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "src/net/native-stack-impl.hh", "line": 293, "offset": 10179}, "end": {"column": 27, "file": "src/net/native-stack-impl.hh", "line": 293, "offset": 10196}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_set_sockopt_updated(self, level, optname) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_set_sockopt_updated(self, level, optname)
//@ throws true
//@ modifies self
void contract_e81b61f1e77314aea1d7(type_16aca395ac685726& self, int level, int optname, type_f7f87915e479fb97 data, type_1ccd4ff48d738a8a len);

//@ target seastar::net::native_connected_socket_impl::native_data_source_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:e8bc0c36079e52c82893e9659b8244e7bf9cdf7a4f623b606cc4a4c0aa69b936", "owner": {"column": 14, "file": "src/net/native-stack-impl.hh", "line": 194, "offset": 7004}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt native_stack_close_future_scheduled(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures native_stack_close_future_scheduled(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_e8bc0c36079e52c82893(type_8343b949c8b5eb15& self);

//@ target seastar::net::native_socket_impl::connect::(lambda at src/net/native-stack-impl.hh:141:40)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:e9b0e97b3e113ae4943e5c1de6781a226688987270f2e7dad6ab33a1a839c69f", "owner": {"column": 40, "file": "src/net/native-stack-impl.hh", "line": 141, "offset": 5085}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_connect_closure_updated(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_connect_closure_updated(self, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_e9b0e97b3e113ae4943e(type_e4892f3c595dbe8c& self);

//@ target seastar::net::native_connected_socket_impl::wait_input_shutdown()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:eb1cece8eb9f58c06e9a1ca75f2938c419a788993bcbf64c62f4ccc1d731182c", "owner": {"column": 50, "file": "src/net/native-stack-impl.hh", "line": 314, "offset": 11078}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 313, "offset": 11010}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 313, "offset": 11027}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt native_stack_wait_input_shutdown_future_scheduled(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures native_stack_wait_input_shutdown_future_scheduled(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_eb1cece8eb9f58c06e9a(type_16aca395ac685726& self);

//@ target seastar::net::native_connected_socket_impl::sink()
//@ bind {"canonical_signature": "seastar::data_sink ()", "id": "clang:ef8b92c38d6eb60ce7ab78fc42d6d337b9a253e87270da5aa464d5d07c58d17b", "owner": {"column": 51, "file": "src/net/native-stack-impl.hh", "line": 241, "offset": 8756}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 240, "offset": 8687}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 240, "offset": 8704}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_sink_updated(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_sink_updated(self, result)
//@ throws true
//@ modifies self
type_fbf96404fc73b572 contract_ef8b92c38d6eb60ce7ab(type_16aca395ac685726& self);

//@ target seastar::net::native_connected_socket_impl::source()
//@ bind {"canonical_signature": "seastar::data_source ()", "id": "clang:f17ca88028abf1765e6275ee49b69ee451e6503a2c85dd15d2fd7993d95bfac6", "owner": {"column": 53, "file": "src/net/native-stack-impl.hh", "line": 236, "offset": 8589}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 235, "offset": 8518}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 235, "offset": 8535}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_source_updated(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_source_updated(self, result)
//@ throws true
//@ modifies self
type_a39482eb72bd939a contract_f17ca88028abf1765e62(type_16aca395ac685726& self);

//@ target seastar::net::native_connected_socket_impl::set_keepalive(bool)
//@ bind {"canonical_signature": "void (bool)", "id": "clang:f371d549b9b9468eb29cd562f5d4a608b48ddcaed2ef1fdfc9014a48643b8375", "owner": {"column": 46, "file": "src/net/native-stack-impl.hh", "line": 271, "offset": 9425}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/native-stack-impl.hh", "line": 270, "offset": 9361}, "end": {"column": 28, "file": "src/net/native-stack-impl.hh", "line": 270, "offset": 9378}}, "kind": "TemplateTypeParameter", "name": "Protocol"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt native_stack_set_keepalive_updated(self, keepalive) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures native_stack_set_keepalive_updated(self, keepalive)
//@ throws true
//@ modifies self
void contract_f371d549b9b9468eb29c(type_16aca395ac685726& self, bool keepalive);

//@ target seastar::net::native_connected_socket_impl::native_data_sink_impl::native_data_sink_impl(seastar::lw_shared_ptr<type-parameter-0-0::connection>)
//@ bind {"canonical_signature": "void (seastar::lw_shared_ptr<type-parameter-0-0::connection>)", "id": "clang:f4a5c9de7bb58fd419de32d9d1d89778b5bd3279f8d7b96eb3c3c12abac3f1be", "owner": {"column": 14, "file": "src/net/native-stack-impl.hh", "line": 206, "offset": 7356}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a94d430db44a8eb61285a06dfbcbe0ed8d68c12e71738d5e3952458b15a53c96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33584a4999f6aab133994d8e448d705d565e456f4cdf86ad1d7900fec496222c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "native_connected_socket_impl<Protocol>", "kind": "ClassTemplate", "name": "native_connected_socket_impl", "usr": "c:@N@seastar@N@net@ST>1#T@native_connected_socket_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219() -> bool
//@ antt native_stack_native_data_sink_impl_ctor_established(self, conn) -> bool
//@ requires native_netdev_boundary_219()
//@ ensures native_stack_native_data_sink_impl_ctor_established(self, conn)
//@ throws true
//@ modifies self
void contract_f4a5c9de7bb58fd419de(type_5c5e92a7fa6ddf00& self, type_3fb6cb9c9438ce31 conn);
}
