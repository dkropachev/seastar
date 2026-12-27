// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: arp &
struct type_177f005b7421a06f;
// symbolic C++ type: forward_hash &
struct type_1909dd06fb1962f9;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: std::optional<l3_protocol::l3packet>
struct type_1d8bc930c6aa1c2a;
// symbolic C++ type: ethernet_address
struct type_34361a0304b4535c;
// symbolic C++ type: seastar::net::arp
struct type_379602454f1ce21f;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: seastar::net::arp::arp(interface *)::(lambda at src/net/arp.cc:37:82)
struct type_4a85d1b9f2970258;
// symbolic C++ type: packet &
struct type_5ef4df33488df4df;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::net::arp::arp(interface *)::(lambda at src/net/arp.cc:41:9)
struct type_9efce89fd9d68dfb;
// symbolic C++ type: arp_for_protocol *
struct type_a9386126cc2275f6;
// symbolic C++ type: interface *
struct type_d91d5f4676b0d8e5;
// symbolic C++ type: seastar::net::arp_for_protocol
struct type_e2c3feca5e7bd991;
// symbolic C++ type: seastar::net::arp::arp(interface *)::(lambda at src/net/arp.cc:44:9)
struct type_f26005fa4ba3c8e8;

//@ type {"cpp": "(lambda at src/net/arp.cc:44:9)", "id": "47521feb1a0f9a4c186ded9dcbdc80adf28445613181b6c8ba82e87c05ad8c68", "location": {"column": 9, "file": "src/net/arp.cc", "line": 44, "offset": 1353}}
struct record_47521feb1a0f9a4c186d;

//@ type {"cpp": "(lambda at src/net/arp.cc:41:9)", "id": "a73bb35ad28fb3d4f8d8a8af266c148f5aba5c0570b57be60c5635edc39e599a", "location": {"column": 9, "file": "src/net/arp.cc", "line": 41, "offset": 1241}}
struct record_a73bb35ad28fb3d4f8d8;

//@ type {"cpp": "(lambda at src/net/arp.cc:37:82)", "id": "1460341b01351bf54a4b5a72c17d1db336ff343ad8379d7688d45ba8a894d22e", "location": {"column": 82, "file": "src/net/arp.cc", "line": 37, "offset": 1143}}
struct record_1460341b01351bf54a4b;

//@ target seastar::net::arp::get_packet()
//@ bind {"canonical_signature": "std::optional<seastar::net::l3_protocol::l3packet> ()", "id": "clang:03c703805dc75cfc1793beaa5743d880605e8cc0125719f52fcfa2c7c411dee6", "owner": {"column": 43, "file": "src/net/arp.cc", "line": 49, "offset": 1522}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_get_packet_updated(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_get_packet_updated(self, result)
//@ throws true
//@ modifies self
type_1d8bc930c6aa1c2a contract_03c703805dc75cfc1793(type_379602454f1ce21f& self);

//@ target seastar::net::arp::arp::(lambda at src/net/arp.cc:41:9)::operator()(seastar::net::packet, seastar::net::ethernet_address) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet, seastar::net::ethernet_address) const", "id": "clang:0893064c33a69362690890c63a87137126b71905cf6f5e07a50cb70238a9af66", "owner": {"column": 9, "file": "src/net/arp.cc", "line": 41, "offset": 1241}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7324868ff77edc17cf823704946f148080e69a3a76cd62fd751d74d247475666", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt arp_arp_closure_future_scheduled(self, p, ea, result) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures arp_arp_closure_future_scheduled(self, p, ea, result)
//@ throws true
//@ modifies nothing
type_985ccee9f848aaa0 contract_0893064c33a693626908(const type_9efce89fd9d68dfb& self, type_7426afc489d0eef9 p, type_34361a0304b4535c ea);

//@ target seastar::net::arp_for_protocol::~arp_for_protocol() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:363b7129a8469d5193bbb4e217b7b2c0f20e873265ed9329e7aa8baf0aa6fdc5", "owner": {"column": 19, "file": "src/net/arp.cc", "line": 33, "offset": 1011}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "744362f7c648e471bb7e711abcbb4b3dad436779899730078cd53d5fde574ef9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_handle_valid_for_teardown(self) -> bool
//@ antt arp_arp_for_protocol_dtor_reclaimed(self) -> bool
//@ requires arp_handle_valid_for_teardown(self)
//@ ensures arp_arp_for_protocol_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_363b7129a8469d5193bb(type_e2c3feca5e7bd991& self) noexcept;

//@ target seastar::net::arp::forward(seastar::net::forward_hash &, seastar::net::packet &, unsigned long)
//@ bind {"canonical_signature": "bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long)", "id": "clang:522c454a4f726bffcb4303262022445cdc74333d0d8a4505f0ae0390a1909ddd", "owner": {"column": 11, "file": "src/net/arp.cc", "line": 58, "offset": 1714}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_forward_updated(self, out_hash_data, p, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_forward_updated(self, out_hash_data, p, result)
//@ throws true
//@ modifies self
//@ modifies p
bool contract_522c454a4f726bffcb43(type_379602454f1ce21f& self, type_1909dd06fb1962f9 out_hash_data, type_5ef4df33488df4df p, type_1ccd4ff48d738a8a off);

//@ target seastar::net::arp::arp(seastar::net::interface *)
//@ bind {"canonical_signature": "void (seastar::net::interface *)", "id": "clang:598fed748fb11a801d396664b5e84d538f9d23fcdde4ad46e3177878b41b1be3", "owner": {"column": 6, "file": "src/net/arp.cc", "line": 37, "offset": 1067}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_valid_input_ptr(netif) -> bool
//@ antt arp_arp_ctor_established(self, netif) -> bool
//@ requires arp_valid_input_ptr(netif)
//@ ensures arp_arp_ctor_established(self, netif)
//@ throws true
//@ modifies self
void contract_598fed748fb11a801d39(type_379602454f1ce21f& self, type_d91d5f4676b0d8e5 netif);

//@ target seastar::net::arp::add(unsigned short, seastar::net::arp_for_protocol *)
//@ bind {"canonical_signature": "void (unsigned short, seastar::net::arp_for_protocol *)", "id": "clang:66ada936a8a038128092ea6579285270bb835cc21b5a81b87c83c0b624f81d96", "owner": {"column": 11, "file": "src/net/arp.cc", "line": 67, "offset": 2007}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_add_updated(self, proto_num, afp) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_add_updated(self, proto_num, afp)
//@ throws true
//@ modifies self
void contract_66ada936a8a038128092(type_379602454f1ce21f& self, type_44c2cb405a38bf24 proto_num, type_a9386126cc2275f6 afp);

//@ target seastar::net::arp::del(unsigned short)
//@ bind {"canonical_signature": "void (unsigned short)", "id": "clang:7c353339714c22797ea74d2897eb379d7aa1c2eea5a426969a617da5e5e0ff25", "owner": {"column": 11, "file": "src/net/arp.cc", "line": 71, "offset": 2109}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_del_updated(self, proto_num) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_del_updated(self, proto_num)
//@ throws true
//@ modifies self
void contract_7c353339714c22797ea7(type_379602454f1ce21f& self, type_44c2cb405a38bf24 proto_num);

//@ target seastar::net::arp::arp::(lambda at src/net/arp.cc:44:9)::operator()(seastar::net::forward_hash &, seastar::net::packet &, unsigned long) const
//@ bind {"canonical_signature": "bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long) const", "id": "clang:b4bcbd83aff715c310f76e1d3b7117a7c0ce1ac2f13a9a2833dcc5d3e1992cfd", "owner": {"column": 9, "file": "src/net/arp.cc", "line": 44, "offset": 1353}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7324868ff77edc17cf823704946f148080e69a3a76cd62fd751d74d247475666", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_arp_closure_updated(self, out_hash_data, p, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_arp_closure_updated(self, out_hash_data, p, result)
//@ throws true
//@ modifies p
bool contract_b4bcbd83aff715c310f7(const type_f26005fa4ba3c8e8& self, type_1909dd06fb1962f9 out_hash_data, type_5ef4df33488df4df p, type_1ccd4ff48d738a8a off);

//@ target seastar::net::arp_for_protocol::arp_for_protocol(seastar::net::arp &, unsigned short)
//@ bind {"canonical_signature": "void (seastar::net::arp &, unsigned short)", "id": "clang:c3ad31243ec38697aff304f3a28a0726383afb6e7377bc3522754cbfdd8778e3", "owner": {"column": 19, "file": "src/net/arp.cc", "line": 28, "offset": 875}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_arp_for_protocol_ctor_established(self, a, proto_num) -> bool
//@ requires true
//@ ensures arp_arp_for_protocol_ctor_established(self, a, proto_num)
//@ throws true
//@ modifies self
void contract_c3ad31243ec38697aff3(type_e2c3feca5e7bd991& self, type_177f005b7421a06f a, type_44c2cb405a38bf24 proto_num);

//@ target seastar::net::arp::arp::(lambda at src/net/arp.cc:37:82)::operator()() const
//@ bind {"canonical_signature": "std::optional<seastar::net::l3_protocol::l3packet> () const", "id": "clang:d75d1659094789c934fdcb38cc324329ca5c99a590a4f4ab27cc9988c66c4e7a", "owner": {"column": 82, "file": "src/net/arp.cc", "line": 37, "offset": 1143}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7324868ff77edc17cf823704946f148080e69a3a76cd62fd751d74d247475666", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_arp_closure_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_arp_closure_observed(self, result)
//@ throws true
//@ modifies nothing
type_1d8bc930c6aa1c2a contract_d75d1659094789c934fd(const type_4a85d1b9f2970258& self);

//@ target seastar::net::arp::process_packet(seastar::net::packet, seastar::net::ethernet_address)
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet, seastar::net::ethernet_address)", "id": "clang:f5d8830ebb92913f351c2827744f678d60943a6b1e807167a715a8bd5b5b26f1", "owner": {"column": 6, "file": "src/net/arp.cc", "line": 76, "offset": 2192}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt arp_process_packet_future_scheduled(self, p, from, result) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures arp_process_packet_future_scheduled(self, p, from, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_f5d8830ebb92913f351c(type_379602454f1ce21f& self, type_7426afc489d0eef9 p, type_34361a0304b4535c from);
}
