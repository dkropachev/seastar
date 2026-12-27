// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::net::arp_for<L3>::lookup(const l3addr &)::(lambda at include/seastar/net/arp.hh:224:41)
struct type_007e3c4dcc89c5c4;
// symbolic C++ type: seastar::net::arp_queue_full_error
struct type_0ac338842b2cf5b8;
// symbolic C++ type: const l3addr &
struct type_12ce136012660cfa;
// symbolic C++ type: arp &
struct type_177f005b7421a06f;
// symbolic C++ type: forward_hash &
struct type_1909dd06fb1962f9;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: future<ethernet_address>
struct type_2651374fbb2ef9c7;
// symbolic C++ type: seastar::net::arp_timeout_error
struct type_33e67ec9da877966;
// symbolic C++ type: ethernet_address
struct type_34361a0304b4535c;
// symbolic C++ type: seastar::net::arp_error
struct type_36da21d171a58dd8;
// symbolic C++ type: seastar::net::arp
struct type_379602454f1ce21f;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: packet &
struct type_5ef4df33488df4df;
// symbolic C++ type: l2addr
struct type_659a633aa76f08e4;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: l3addr
struct type_9674d005d70bc17a;
// symbolic C++ type: arp_hdr *
struct type_97e870fa4cd2217a;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: arp_hdr
struct type_ac91de5c66b87d56;
// symbolic C++ type: seastar::net::arp_for<L3>
struct type_cf66316e759307c7;
// symbolic C++ type: const std::string &
struct type_ddaeb94057014449;
// symbolic C++ type: seastar::net::arp_for_protocol
struct type_e2c3feca5e7bd991;
// symbolic C++ type: seastar::net::arp_for<L3>::arp_hdr
struct type_f9633da2ce50d995;

//@ type {"cpp": "seastar::net::arp_for<seastar::net::ipv4>", "id": "d7a4e14b077f5d5ca30fb0c2a8e18b0158f5cfa7c8d1aa1ac7a21ba6f8f532b0", "location": {"column": 7, "file": "include/seastar/net/arp.hh", "line": 87, "offset": 2467}}
struct record_d7a4e14b077f5d5ca30f;

//@ type {"cpp": "(lambda at include/seastar/net/arp.hh:224:41)", "id": "67de1b5491b4d4342cbbc27faea009a99e6f53b3358176257db5ff6aa774aa8d", "location": {"column": 41, "file": "include/seastar/net/arp.hh", "line": 224, "offset": 6745}}
struct record_67de1b5491b4d4342cbb;

//@ type {"cpp": "seastar::net::arp_queue_full_error", "id": "651b85bc414375268eb3d840ef92c604e5e92026ef173005d53b0048c90f7643", "location": {"column": 7, "file": "include/seastar/net/arp.hh", "line": 207, "offset": 6177}}
struct record_651b85bc414375268eb3;

//@ type {"cpp": "seastar::net::arp_timeout_error", "id": "40a8dd2df620f9c8b88174dd5af75842d7ca98ae9ac6ec8d2ef3054373281dea", "location": {"column": 7, "file": "include/seastar/net/arp.hh", "line": 202, "offset": 6066}}
struct record_40a8dd2df620f9c8b881;

//@ type {"cpp": "seastar::net::arp_error", "id": "1fbe77eb9f5d26784d38d01b8ce15718f525fda09e4fa454e4e33ec1c28947b0", "location": {"column": 7, "file": "include/seastar/net/arp.hh", "line": 197, "offset": 5941}}
struct record_1fbe77eb9f5d26784d38;

//@ type {"cpp": "seastar::net::arp_for::resolution", "id": "cd6d8075f80c990ac8dc06e2b6e887f175a7efba9d9238ee4d4102f2c7db8bde", "location": {"column": 12, "file": "include/seastar/net/arp.hh", "line": 136, "offset": 4053}}
struct record_cd6d8075f80c990ac8dc;

//@ type {"cpp": "seastar::net::arp_for::arp_hdr", "id": "c9107ba17353a3084f819aac85423b21416f68b07d7cc89962ffb92aba14b1cf", "location": {"column": 12, "file": "include/seastar/net/arp.hh", "line": 97, "offset": 2728}}
struct record_c9107ba17353a3084f81;

//@ type {"cpp": "seastar::net::arp::arp_hdr", "id": "0c8ccc1c263c24f736ebf026eb57c0fad1cd98580920d656cf15706eed846c58", "location": {"column": 12, "file": "include/seastar/net/arp.hh", "line": 61, "offset": 1652}}
struct record_0c8ccc1c263c24f736eb;

//@ type {"cpp": "seastar::net::arp", "id": "d6dd98f05b0d747eaf4e30297efa407a0e0b3b97432496b7437a2be692b9c6ca", "location": {"column": 7, "file": "include/seastar/net/arp.hh", "line": 55, "offset": 1455}}
struct record_d6dd98f05b0d747eaf4e;

//@ type {"cpp": "seastar::net::arp_for_protocol", "id": "3a37d9335a1e3e96b56ccec6a1d06965fcce5cb259d04f0aa8d31192edde521a", "location": {"column": 7, "file": "include/seastar/net/arp.hh", "line": 39, "offset": 1051}}
struct record_3a37d9335a1e3e96b56c;

//@ target seastar::net::arp_queue_full_error::arp_queue_full_error()
//@ bind {"canonical_signature": "void ()", "id": "clang:14cc34765dd019e4421f1070c8138c42dd8d54a98adaca418b8e49fb52783c07", "owner": {"column": 5, "file": "include/seastar/net/arp.hh", "line": 209, "offset": 6231}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216() -> bool
//@ antt arp_arp_queue_full_error_ctor_established(self) -> bool
//@ requires network_queue_fairness_216()
//@ ensures arp_arp_queue_full_error_ctor_established(self)
//@ throws true
//@ modifies self
void contract_14cc34765dd019e4421f(type_0ac338842b2cf5b8& self);

//@ target seastar::net::arp_for::received(seastar::net::packet)
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet)", "id": "clang:19ee4bb3f2910097d898e007bd0450cbec6523480fed87f4d90bc07b9320612f", "owner": {"column": 14, "file": "include/seastar/net/arp.hh", "line": 262, "offset": 7779}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/arp.hh", "line": 260, "offset": 7744}, "end": {"column": 22, "file": "include/seastar/net/arp.hh", "line": 260, "offset": 7755}}, "kind": "TemplateTypeParameter", "name": "L3"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt arp_received_future_scheduled(self, p, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures arp_received_future_scheduled(self, p, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_19ee4bb3f2910097d898(type_cf66316e759307c7& self, type_7426afc489d0eef9 p);

//@ target seastar::net::arp_for::lookup(const type-parameter-0-0::address_type &)
//@ bind {"canonical_signature": "seastar::future<seastar::net::ethernet_address> (const type-parameter-0-0::address_type &)", "id": "clang:36c13aa12fcae48d583e70b50d857e91d5ab18421729c04a8995e8bb87cb6e2a", "owner": {"column": 14, "file": "include/seastar/net/arp.hh", "line": 214, "offset": 6364}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/arp.hh", "line": 212, "offset": 6313}, "end": {"column": 22, "file": "include/seastar/net/arp.hh", "line": 212, "offset": 6324}}, "kind": "TemplateTypeParameter", "name": "L3"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt arp_lookup_future_scheduled(self, paddr, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures arp_lookup_future_scheduled(self, paddr, result)
//@ throws true
//@ modifies self
type_2651374fbb2ef9c7 contract_36c13aa12fcae48d583e(type_cf66316e759307c7& self, type_12ce136012660cfa paddr);

//@ target seastar::net::arp_timeout_error::arp_timeout_error()
//@ bind {"canonical_signature": "void ()", "id": "clang:46b0ac78b055dd176193aa2c240014b5e66e1eed605119b7fccf4282acdfddbc", "owner": {"column": 5, "file": "include/seastar/net/arp.hh", "line": 204, "offset": 6117}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_arp_timeout_error_ctor_established(self) -> bool
//@ requires true
//@ ensures arp_arp_timeout_error_ctor_established(self)
//@ throws true
//@ modifies self
void contract_46b0ac78b055dd176193(type_33e67ec9da877966& self);

//@ target seastar::net::arp_for::arp_hdr::write(char *) const
//@ bind {"canonical_signature": "void (char *) const", "id": "clang:4d575d72751d9c1f3fccfcc5e794365aaaccc52d08dfd2d2f82fa4c1de0a70a1", "owner": {"column": 14, "file": "include/seastar/net/arp.hh", "line": 121, "offset": 3524}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_write_effect(self, p) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_write_effect(self, p)
//@ throws true
//@ modifies nothing
void contract_4d575d72751d9c1f3fcc(const type_f9633da2ce50d995& self, type_95b6dac1fe486b61 p);

//@ target seastar::net::arp_for_protocol::received(seastar::net::packet)
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet)", "id": "clang:4f238cc495638e4c504e62cec7c51fd40144a11090d7c4b6f7164ef597f463d9", "owner": {"column": 22, "file": "include/seastar/net/arp.hh", "line": 46, "offset": 1233}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt arp_received_future_scheduled(self, p, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures arp_received_future_scheduled(self, p, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_4f238cc495638e4c504e(type_e2c3feca5e7bd991& self, type_7426afc489d0eef9 p);

//@ target seastar::net::arp_for::l2self() const noexcept
//@ bind {"canonical_signature": "seastar::net::ethernet_address () const noexcept", "id": "clang:5c4137927aa4008533cf625903e5240bd08976317122bb017133510eb01555e1", "owner": {"column": 12, "file": "include/seastar/net/arp.hh", "line": 148, "offset": 4467}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_l2self_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_l2self_observed(self, result)
//@ throws false
//@ modifies nothing
type_659a633aa76f08e4 contract_5c4137927aa4008533cf(const type_cf66316e759307c7& self) noexcept;

//@ target seastar::net::arp_for::make_query_packet(type-parameter-0-0::address_type)
//@ bind {"canonical_signature": "seastar::net::packet (type-parameter-0-0::address_type)", "id": "clang:6f478a750a4c6ad9f699c9b23e17effadfb1bd407bab032b71641c16b2c952b6", "owner": {"column": 14, "file": "include/seastar/net/arp.hh", "line": 168, "offset": 5076}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/arp.hh", "line": 166, "offset": 5043}, "end": {"column": 22, "file": "include/seastar/net/arp.hh", "line": 166, "offset": 5054}}, "kind": "TemplateTypeParameter", "name": "L3"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_make_query_packet_updated(self, paddr, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_make_query_packet_updated(self, paddr, result)
//@ throws true
//@ modifies self
type_7426afc489d0eef9 contract_6f478a750a4c6ad9f699(type_cf66316e759307c7& self, type_9674d005d70bc17a paddr);

//@ target seastar::net::arp_for::send_query(const type-parameter-0-0::address_type &)
//@ bind {"canonical_signature": "seastar::future<> (const type-parameter-0-0::address_type &)", "id": "clang:746c49c3881f51d61e0c8fdad7dd2e43c60d6bf3d4a9c2c3e1e044428f38dbf5", "owner": {"column": 14, "file": "include/seastar/net/arp.hh", "line": 192, "offset": 5797}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/arp.hh", "line": 190, "offset": 5762}, "end": {"column": 22, "file": "include/seastar/net/arp.hh", "line": 190, "offset": 5773}}, "kind": "TemplateTypeParameter", "name": "L3"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt arp_send_query_future_scheduled(self, paddr, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures arp_send_query_future_scheduled(self, paddr, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_746c49c3881f51d61e0c(type_cf66316e759307c7& self, type_12ce136012660cfa paddr);

//@ target seastar::net::arp_for::arp_hdr::read(const char *)
//@ bind {"canonical_signature": "seastar::net::arp_for::arp_hdr (const char *)", "id": "clang:858c97aaabb14f3d34ab145f6a797b2b878d7986958b33029d324a45eabf8900", "owner": {"column": 24, "file": "include/seastar/net/arp.hh", "line": 108, "offset": 2995}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_read_observed(p, result) -> bool
//@ requires true
//@ ensures arp_read_observed(p, result)
//@ throws true
//@ modifies nothing
type_ac91de5c66b87d56 contract_858c97aaabb14f3d34ab(type_387c7058f6e8c669 p);

//@ target seastar::net::arp_for::lookup::(lambda at include/seastar/net/arp.hh:224:41)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:8c24582a13e2f311739dd4d480686ebd0cc1d217f442e1e2e848b4f29da89cc5", "owner": {"column": 41, "file": "include/seastar/net/arp.hh", "line": 224, "offset": 6745}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_lookup_closure_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_lookup_closure_observed(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_8c24582a13e2f311739d(const type_007e3c4dcc89c5c4& self);

//@ target seastar::net::arp_for::arp_hdr::size()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:a057ee201ce80bb7b90ad496b919410f388be37772956824f86496786109d6e5", "owner": {"column": 33, "file": "include/seastar/net/arp.hh", "line": 132, "offset": 3954}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_size_observed(result) -> bool
//@ requires true
//@ ensures arp_size_observed(result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_a057ee201ce80bb7b90a();

//@ target seastar::net::arp_for::send(seastar::net::ethernet_address, seastar::net::packet)
//@ bind {"canonical_signature": "void (seastar::net::ethernet_address, seastar::net::packet)", "id": "clang:a258b0a5170e292370c0b234e891222a70aabd92711c6e2a1416e90659c5ff7f", "owner": {"column": 19, "file": "include/seastar/net/arp.hh", "line": 186, "offset": 5628}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/arp.hh", "line": 185, "offset": 5597}, "end": {"column": 22, "file": "include/seastar/net/arp.hh", "line": 185, "offset": 5608}}, "kind": "TemplateTypeParameter", "name": "L3"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_send_updated(self, to, p) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_send_updated(self, to, p)
//@ throws true
//@ modifies self
void contract_a258b0a5170e292370c0(type_cf66316e759307c7& self, type_659a633aa76f08e4 to, type_7426afc489d0eef9 p);

//@ target seastar::net::arp::arp_hdr::read(const char *)
//@ bind {"canonical_signature": "seastar::net::arp::arp_hdr (const char *)", "id": "clang:a47603bf412ea44a7c3d15193026e5342b09b325545d565717ea36fa4b277790", "owner": {"column": 24, "file": "include/seastar/net/arp.hh", "line": 65, "offset": 1734}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_read_observed(p, result) -> bool
//@ requires true
//@ ensures arp_read_observed(p, result)
//@ throws true
//@ modifies nothing
type_ac91de5c66b87d56 contract_a47603bf412ea44a7c3d(type_387c7058f6e8c669 p);

//@ target seastar::net::arp_for_protocol::forward(seastar::net::forward_hash &, seastar::net::packet &, unsigned long)
//@ bind {"canonical_signature": "bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long)", "id": "clang:a8f542111548d895c9d1df280cf65046d3d2744026bc62bf2384ca05ad050525", "owner": {"column": 18, "file": "include/seastar/net/arp.hh", "line": 47, "offset": 1274}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_forward_updated(self, out_hash_data, p, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_forward_updated(self, out_hash_data, p, result)
//@ throws true
//@ modifies self
//@ modifies p
bool contract_a8f542111548d895c9d1(type_e2c3feca5e7bd991& self, type_1909dd06fb1962f9 out_hash_data, type_5ef4df33488df4df p, type_1ccd4ff48d738a8a off);

//@ target seastar::net::arp_for::learn(seastar::net::ethernet_address, type-parameter-0-0::address_type)
//@ bind {"canonical_signature": "void (seastar::net::ethernet_address, type-parameter-0-0::address_type)", "id": "clang:cbd8748e4a89f2872e1fbf759b00c997a68d44f7a1cba359bfab4b87afa1aafe", "owner": {"column": 14, "file": "include/seastar/net/arp.hh", "line": 247, "offset": 7402}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/arp.hh", "line": 245, "offset": 7371}, "end": {"column": 22, "file": "include/seastar/net/arp.hh", "line": 245, "offset": 7382}}, "kind": "TemplateTypeParameter", "name": "L3"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_learn_updated(self, hwaddr, paddr) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_learn_updated(self, hwaddr, paddr)
//@ throws true
//@ modifies self
void contract_cbd8748e4a89f2872e1f(type_cf66316e759307c7& self, type_659a633aa76f08e4 hwaddr, type_9674d005d70bc17a paddr);

//@ target seastar::net::arp_for::arp_for<L3>(seastar::net::arp &)
//@ bind {"canonical_signature": "void (seastar::net::arp &)", "id": "clang:daa76526b9f12a505b509a09d127abf3c75ade0eb86b0ca92cdff761103c3977", "owner": {"column": 14, "file": "include/seastar/net/arp.hh", "line": 152, "offset": 4620}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_arp_for_l3_ctor_established(self, a) -> bool
//@ requires true
//@ ensures arp_arp_for_l3_ctor_established(self, a)
//@ throws true
//@ modifies self
void contract_daa76526b9f12a505b50(type_cf66316e759307c7& self, type_177f005b7421a06f a);

//@ target seastar::net::arp::arp_hdr::size()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:db4d77ba7c7803869c22e10d9496bef57c3c81a6985be4e3997b984ecaac4580", "owner": {"column": 33, "file": "include/seastar/net/arp.hh", "line": 71, "offset": 1941}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_size_observed(result) -> bool
//@ requires true
//@ ensures arp_size_observed(result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_db4d77ba7c7803869c22();

//@ target seastar::net::arp_error::arp_error(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:de3888912bf06a5bfddd0c1e82d988f6f0f964513b4324ef95d7f95d349faf47", "owner": {"column": 5, "file": "include/seastar/net/arp.hh", "line": 199, "offset": 5993}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_arp_error_ctor_established(self, msg) -> bool
//@ requires true
//@ ensures arp_arp_error_ctor_established(self, msg)
//@ throws true
//@ modifies self
void contract_de3888912bf06a5bfddd(type_36da21d171a58dd8& self, type_ddaeb94057014449 msg);

//@ target seastar::net::arp_for::handle_request(seastar::net::arp_for::arp_hdr *)
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::arp_for::arp_hdr *)", "id": "clang:df9e297d7d6f4a8b18ca4cc95345579877daadfc8da5ef430507d25da5a13132", "owner": {"column": 14, "file": "include/seastar/net/arp.hh", "line": 284, "offset": 8339}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/arp.hh", "line": 282, "offset": 8304}, "end": {"column": 22, "file": "include/seastar/net/arp.hh", "line": 282, "offset": 8315}}, "kind": "TemplateTypeParameter", "name": "L3"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt arp_handle_request_future_scheduled(self, ah, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures arp_handle_request_future_scheduled(self, ah, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_df9e297d7d6f4a8b18ca(type_cf66316e759307c7& self, type_97e870fa4cd2217a ah);

//@ target seastar::net::arp_for::set_self_addr(type-parameter-0-0::address_type)
//@ bind {"canonical_signature": "void (type-parameter-0-0::address_type)", "id": "clang:e49054c723da654fb48985e109abccb206c2b5d4f6d512dfef0d09a939c87054", "owner": {"column": 10, "file": "include/seastar/net/arp.hh", "line": 158, "offset": 4884}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_set_self_addr_updated(self, addr) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_set_self_addr_updated(self, addr)
//@ throws true
//@ modifies self
void contract_e49054c723da654fb489(type_cf66316e759307c7& self, type_9674d005d70bc17a addr);

//@ target seastar::net::arp::l2self() const noexcept
//@ bind {"canonical_signature": "seastar::net::ethernet_address () const noexcept", "id": "clang:ee32517c9cad1f825ea2164b939972c48b5f427bca7846d16483d1c1beeed024", "owner": {"column": 22, "file": "include/seastar/net/arp.hh", "line": 78, "offset": 2134}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_l2self_observed(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_l2self_observed(self, result)
//@ throws false
//@ modifies nothing
type_34361a0304b4535c contract_ee32517c9cad1f825ea2(const type_379602454f1ce21f& self) noexcept;

//@ target seastar::net::arp_for_protocol::~arp_for_protocol()
//@ bind {"canonical_signature": "void ()", "id": "clang:fe8bba1859619a4c10b9eb9de5a131e148bf7efdaaf16abaab6709eca0298c58", "owner": {"column": 13, "file": "include/seastar/net/arp.hh", "line": 45, "offset": 1191}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "bd92d88dacffea5e2f8231fb4157de9107f740a2e7f63a34b8b78422a2852e26", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_handle_valid_for_teardown(self) -> bool
//@ antt arp_arp_for_protocol_dtor_reclaimed(self) -> bool
//@ requires arp_handle_valid_for_teardown(self)
//@ ensures arp_arp_for_protocol_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_fe8bba1859619a4c10b9(type_e2c3feca5e7bd991& self);

//@ target seastar::net::arp_for::run()
//@ bind {"canonical_signature": "void ()", "id": "clang:fffec0d1fcaa9b39816371479cd3f7d76e93fb34adc4b16e7c4654b1f22d3e6f", "owner": {"column": 10, "file": "include/seastar/net/arp.hh", "line": 157, "offset": 4868}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "601562adb564176b875ab559dbaab894349d80cc0ec000300c22827b9536fa7a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "dc8e253907c982e89304bd17965f5070a324cdc8743b550db3b3fac3aa880b62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "arp_for<L3>", "kind": "ClassTemplate", "name": "arp_for", "usr": "c:@N@seastar@N@net@ST>1#T@arp_for"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_run_updated(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_run_updated(self)
//@ throws true
//@ modifies self
void contract_fffec0d1fcaa9b398163(type_cf66316e759307c7& self);
}
