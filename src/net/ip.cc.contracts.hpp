// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: int32_t
struct type_0d918970938c8528;
// symbolic C++ type: seastar::net::ipv4::ipv4(interface *)::(lambda at src/net/ip.cc:64:9)
struct type_15ad1bf26dd984ce;
// symbolic C++ type: forward_hash &
struct type_1909dd06fb1962f9;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: std::optional<l3_protocol::l3packet>
struct type_1d8bc930c6aa1c2a;
// symbolic C++ type: seastar::net::ipv4::ipv4(interface *)::(lambda at src/net/ip.cc:61:9)
struct type_1e9bba09834160c5;
// symbolic C++ type: ipv4_frag_id
struct type_21710048c40e1596;
// symbolic C++ type: future<ethernet_address>
struct type_2651374fbb2ef9c7;
// symbolic C++ type: ethernet_address
struct type_34361a0304b4535c;
// symbolic C++ type: seastar::net::icmp::received(packet, ipaddr, ipaddr)::(lambda at src/net/ip.cc:480:51)
struct type_39db2dfae974bca2;
// symbolic C++ type: ip_protocol_num
struct type_3d4effba092fa0c3;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: seastar::net::ipv4_address
struct type_46a68b531c0dc970;
// symbolic C++ type: packet &
struct type_5ef4df33488df4df;
// symbolic C++ type: ip_packet_filter *
struct type_6c9b4f83a72aceaa;
// symbolic C++ type: seastar::net::ipv4::ipv4(interface *)::(lambda at src/net/ip.cc:76:30)
struct type_70afa012ef84ff18;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: ipv4_address
struct type_7779c3ff5f793192;
// symbolic C++ type: seastar::net::ipv4::send(ipv4_address, ip_protocol_num, packet, ethernet_address)::(lambda at src/net/ip.cc:249:21)
struct type_7e3699dcefbbef93;
// symbolic C++ type: ip_hdr &
struct type_86b2cfbb0a6dd00b;
// symbolic C++ type: seastar::net::ipv4::ipv4(interface *)::(lambda at src/net/ip.cc:52:42)
struct type_894ce9e8f6dcbd63;
// symbolic C++ type: seastar::net::ipv4::frag
struct type_96279283b467c7c4;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: seastar::net::ipv4::ipv4(interface *)::(lambda at src/net/ip.cc:72:44)
struct type_c4d0f53ed63f14f6;
// symbolic C++ type: seastar::net::ipv4
struct type_d5266c54f9ea6258;
// symbolic C++ type: interface *
struct type_d91d5f4676b0d8e5;
// symbolic C++ type: const std::string &
struct type_ddaeb94057014449;
// symbolic C++ type: net::hw_features
struct type_e1ba9b7d080403a6;
// symbolic C++ type: seastar::net::icmp
struct type_f18a35b7c04df68c;
// symbolic C++ type: ipaddr
struct type_fa9d4f3dd9d7025f;

//@ type {"cpp": "(lambda at src/net/ip.cc:480:51)", "id": "f72c332bf411d4140f205372fdd8ba279bf97774a117f3ed8d3b7e6bd880ccf7", "location": {"column": 51, "file": "src/net/ip.cc", "line": 480, "offset": 15309}}
struct record_f72c332bf411d4140f20;

//@ type {"cpp": "(lambda at src/net/ip.cc:249:21)", "id": "8dbc4f4c948f99d68675cf3e816b19090038563dd9fff7308c821042fc46c4d9", "location": {"column": 21, "file": "src/net/ip.cc", "line": 249, "offset": 8456}}
struct record_8dbc4f4c948f99d68675;

//@ type {"cpp": "(lambda at src/net/ip.cc:76:30)", "id": "fb29590c320729b2f230a5c6e4ebf1c46e7071b65f9b691468f5f669053a5c8a", "location": {"column": 30, "file": "src/net/ip.cc", "line": 76, "offset": 2706}}
struct record_fb29590c320729b2f230;

//@ type {"cpp": "(lambda at src/net/ip.cc:72:44)", "id": "563f6534ba9479255879eb2cf844f8fb931781e26e355b9e51225de3a5bd01ed", "location": {"column": 44, "file": "src/net/ip.cc", "line": 72, "offset": 2338}}
struct record_563f6534ba9479255879;

//@ type {"cpp": "(lambda at src/net/ip.cc:64:9)", "id": "268d1365b9124c15f76afcaad208477bf620fed5f64285350ac0cbfc31188354", "location": {"column": 9, "file": "src/net/ip.cc", "line": 64, "offset": 2074}}
struct record_268d1365b9124c15f76a;

//@ type {"cpp": "(lambda at src/net/ip.cc:61:9)", "id": "7781ea31c0f77a174d489655a754825ab7019ae767339bb4ef92e06a492a27b1", "location": {"column": 9, "file": "src/net/ip.cc", "line": 61, "offset": 1954}}
struct record_7781ea31c0f77a174d48;

//@ type {"cpp": "(lambda at src/net/ip.cc:52:42)", "id": "be8c2babf87817abec2e511d7b72e88c5cac625f48089635c47a21419c8eee03", "location": {"column": 42, "file": "src/net/ip.cc", "line": 52, "offset": 1626}}
struct record_be8c2babf87817abec2e;

//@ target seastar::net::ipv4::frag_limit_mem()
//@ bind {"canonical_signature": "void ()", "id": "clang:053b8e583d822b8c634193bc683166360a48406d70ba70107656af851182ff07", "owner": {"column": 12, "file": "src/net/ip.cc", "line": 361, "offset": 11618}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_fragment_reassembly_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_fragment_reassembly_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._frag_mem == &old(self._frag_mem)
void contract_053b8e583d822b8c6341(type_d5266c54f9ea6258& self);

//@ target seastar::net::ipv4::gw_address() const
//@ bind {"canonical_signature": "seastar::net::ipv4_address () const", "id": "clang:1bd78c5f1d9e41f94568b3e757a0a01ccd62a4b8c35c0ca0747b31621e2d55fb", "owner": {"column": 20, "file": "src/net/ip.cc", "line": 341, "offset": 11259}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_reactor_shard(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures result == self._gw_address
//@ throws false
//@ modifies nothing
type_7779c3ff5f793192 contract_1bd78c5f1d9e41f94568(const type_d5266c54f9ea6258& self);

//@ target seastar::net::ipv4::frag_drop(seastar::net::ipv4_frag_id, unsigned int)
//@ bind {"canonical_signature": "void (seastar::net::ipv4_frag_id, unsigned int)", "id": "clang:2e8fdd5e6d946135cdb0a3dabb0ff91eaa0657757f9ae5480d2d70d9aa50c823", "owner": {"column": 12, "file": "src/net/ip.cc", "line": 409, "offset": 12891}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_fragment_reassembly_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_fragment_reassembly_consistent(self)
//@ throws true
//@ modifies self
//@ ensures self._frag_mem == old(self._frag_mem) - (dropped_size)
void contract_2e8fdd5e6d946135cdb0(type_d5266c54f9ea6258& self, type_21710048c40e1596 frag_id, type_b30614e938007035 dropped_size);

//@ target seastar::net::ipv4::get_l2_dst_address(seastar::net::ipv4_address)
//@ bind {"canonical_signature": "seastar::future<seastar::net::ethernet_address> (seastar::net::ipv4_address)", "id": "clang:373b5bf374c84d1af759114ecb6f9930cd7c4d397dda95dd641ebd423f114e67", "owner": {"column": 32, "file": "src/net/ip.cc", "line": 233, "offset": 7934}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt ipv4_packet_dispatch_live(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures ipv4_packet_dispatch_live(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._gw_address != nullptr
type_2651374fbb2ef9c7 contract_373b5bf374c84d1af759(type_d5266c54f9ea6258& self, type_7779c3ff5f793192 to);

//@ target seastar::net::ipv4::ipv4::(lambda at src/net/ip.cc:72:44)::operator()() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:424a14cce63df25f5573979064374ba087a627c9fd85523b969e3dd8a409aa55", "owner": {"column": 44, "file": "src/net/ip.cc", "line": 72, "offset": 2338}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ipv4_routing_state_consistent(self, result) -> bool
//@ requires true
//@ ensures ipv4_routing_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_433ad827b46c52dd contract_424a14cce63df25f5573(const type_c4d0f53ed63f14f6& self);

//@ target seastar::net::ipv4::send::(lambda at src/net/ip.cc:249:21)::operator()(seastar::net::packet &, unsigned short, unsigned short)
//@ bind {"canonical_signature": "void (seastar::net::packet &, unsigned short, unsigned short)", "id": "clang:4f628c6e6664a122e358c7ef9bc3208bb36481e111bad117b7ce764984d0fd87", "owner": {"column": 21, "file": "src/net/ip.cc", "line": 249, "offset": 8456}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ipv4_routing_state_consistent(self, pkt) -> bool
//@ requires true
//@ ensures ipv4_routing_state_consistent(self, pkt)
//@ throws true
//@ modifies self
//@ modifies pkt
//@ ensures &self._host_address == &old(self._host_address)
void contract_4f628c6e6664a122e358(type_7e3699dcefbbef93& self, type_5ef4df33488df4df pkt, type_44c2cb405a38bf24 remaining, type_44c2cb405a38bf24 offset);

//@ target seastar::net::ipv4::handle_received_packet(seastar::net::packet, seastar::net::ethernet_address)
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet, seastar::net::ethernet_address)", "id": "clang:56f7071a31e009921fdb346d65b18ee6e4db814a7cc3f76234846d8715ab12a3", "owner": {"column": 7, "file": "src/net/ip.cc", "line": 116, "offset": 3793}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt ipv4_packet_dispatch_live(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures ipv4_packet_dispatch_live(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._host_address != nullptr
type_985ccee9f848aaa0 contract_56f7071a31e009921fdb(type_d5266c54f9ea6258& self, type_7426afc489d0eef9 p, type_34361a0304b4535c from);

//@ target seastar::net::ipv4::set_packet_filter(seastar::net::ip_packet_filter *)
//@ bind {"canonical_signature": "void (seastar::net::ip_packet_filter *)", "id": "clang:579d90871b31e42b72df5f7a88f97367250b98a3f4e95e1ed22b19d50ae1f72f", "owner": {"column": 12, "file": "src/net/ip.cc", "line": 353, "offset": 11459}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_routing_state_consistent(self, f) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_routing_state_consistent(self, f)
//@ ensures self._packet_filter == f
//@ throws false
//@ modifies self
//@ modifies f
void contract_579d90871b31e42b72df(type_d5266c54f9ea6258& self, type_6c9b4f83a72aceaa f);

//@ target seastar::net::ipv4::ipv4::(lambda at src/net/ip.cc:64:9)::operator()(seastar::net::forward_hash &, seastar::net::packet &, unsigned long) const
//@ bind {"canonical_signature": "bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long) const", "id": "clang:5eaa8ae037b95912423c7e97fb9335645222bf163e7db1f521d96d7e9bc177ed", "owner": {"column": 9, "file": "src/net/ip.cc", "line": 64, "offset": 2074}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ipv4_routing_state_consistent(self, result) -> bool
//@ requires true
//@ ensures ipv4_routing_state_consistent(self, result)
//@ throws true
//@ modifies out_hash_data
//@ modifies p
//@ ensures result == true || result == false
bool contract_5eaa8ae037b95912423c(const type_15ad1bf26dd984ce& self, type_1909dd06fb1962f9 out_hash_data, type_5ef4df33488df4df p, type_1ccd4ff48d738a8a off);

//@ target seastar::net::ipv4::frag_timeout()
//@ bind {"canonical_signature": "void ()", "id": "clang:67eb8fc8ed7acfe7a532b94c42637e22d8cb2510fded97a1657812cefdc9265c", "owner": {"column": 12, "file": "src/net/ip.cc", "line": 383, "offset": 12196}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_fragment_reassembly_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_fragment_reassembly_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._frags == &old(self._frags)
void contract_67eb8fc8ed7acfe7a532(type_d5266c54f9ea6258& self);

//@ target seastar::net::ipv4::set_host_address(seastar::net::ipv4_address)
//@ bind {"canonical_signature": "void (seastar::net::ipv4_address)", "id": "clang:680bd77aecf9d28eddfe8103f2859b405c304e75cbfa827ac9f0b5aa003a2ca4", "owner": {"column": 12, "file": "src/net/ip.cc", "line": 328, "offset": 11008}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_routing_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_routing_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures self._host_address == ip
void contract_680bd77aecf9d28eddfe(type_d5266c54f9ea6258& self, type_7779c3ff5f793192 ip);

//@ target seastar::net::ipv4::get_packet()
//@ bind {"canonical_signature": "std::optional<seastar::net::l3_protocol::l3packet> ()", "id": "clang:7b00d42164d35b1a23db7b61151ff7f0f4c8c41af459ec0fb96834c0740ed511", "owner": {"column": 44, "file": "src/net/ip.cc", "line": 303, "offset": 10237}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_routing_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_routing_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._packetq != nullptr
type_1d8bc930c6aa1c2a contract_7b00d42164d35b1a23db(type_d5266c54f9ea6258& self);

//@ target seastar::net::ipv4::frag::merge(seastar::net::ip_hdr &, unsigned short, seastar::net::packet)
//@ bind {"canonical_signature": "int (seastar::net::ip_hdr &, unsigned short, seastar::net::packet)", "id": "clang:89a2b4d0aed0b2d0c60c687c8c0442ad31525fd8c0f994b5cf1e22f1a979fe1a", "owner": {"column": 21, "file": "src/net/ip.cc", "line": 414, "offset": 13029}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_fragment_reassembly_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_fragment_reassembly_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies h
//@ ensures &result != nullptr
type_0d918970938c8528 contract_89a2b4d0aed0b2d0c60c(type_96279283b467c7c4& self, type_86b2cfbb0a6dd00b h, type_44c2cb405a38bf24 offset, type_7426afc489d0eef9 p);

//@ target seastar::net::ipv4::forward(seastar::net::forward_hash &, seastar::net::packet &, unsigned long)
//@ bind {"canonical_signature": "bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long)", "id": "clang:97ae1fcfba6d4fd4f68a0fd8c0d9a5065017937cd6e17349b7af2b7447c71a18", "owner": {"column": 12, "file": "src/net/ip.cc", "line": 79, "offset": 2749}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_routing_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_routing_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies out_hash_data
//@ modifies p
//@ ensures (result == true || result == false) && &self._l4 != nullptr
bool contract_97ae1fcfba6d4fd4f68a(type_d5266c54f9ea6258& self, type_1909dd06fb1962f9 out_hash_data, type_5ef4df33488df4df p, type_1ccd4ff48d738a8a off);

//@ target seastar::net::ipv4::ipv4::(lambda at src/net/ip.cc:61:9)::operator()(seastar::net::packet, seastar::net::ethernet_address) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet, seastar::net::ethernet_address) const", "id": "clang:a141e166834f19b80fc2eeff136513b663119ab0172d2d78addcb3fbca1ff682", "owner": {"column": 9, "file": "src/net/ip.cc", "line": 61, "offset": 1954}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt ipv4_packet_dispatch_live(self, result) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures ipv4_packet_dispatch_live(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_a141e166834f19b80fc2(const type_1e9bba09834160c5& self, type_7426afc489d0eef9 p, type_34361a0304b4535c ea);

//@ target seastar::net::ipv4::host_address() const
//@ bind {"canonical_signature": "seastar::net::ipv4_address () const", "id": "clang:a8280ee8a407d6787fd14f12982b19351ad93f73485f6144767d60442630b13c", "owner": {"column": 20, "file": "src/net/ip.cc", "line": 333, "offset": 11118}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_reactor_shard(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures result == self._host_address
//@ throws false
//@ modifies nothing
type_7779c3ff5f793192 contract_a8280ee8a407d6787fd1(const type_d5266c54f9ea6258& self);

//@ target seastar::net::ipv4::packet_filter() const
//@ bind {"canonical_signature": "seastar::net::ip_packet_filter *() const", "id": "clang:a8caf968aa42ce6d5b0991f9bc983eac4baecf160d30c991b31804b96b269b8e", "owner": {"column": 26, "file": "src/net/ip.cc", "line": 357, "offset": 11553}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_reactor_shard(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures result == self._packet_filter
//@ throws false
//@ modifies nothing
type_6c9b4f83a72aceaa contract_a8caf968aa42ce6d5b09(const type_d5266c54f9ea6258& self);

//@ target seastar::net::ipv4::ipv4::(lambda at src/net/ip.cc:52:42)::operator()() const
//@ bind {"canonical_signature": "std::optional<seastar::net::l3_protocol::l3packet> () const", "id": "clang:b379b3d0bcba0ee84764d6312872606b3eb3eb891c0d9b0723fa3e19e62c5eef", "owner": {"column": 42, "file": "src/net/ip.cc", "line": 52, "offset": 1626}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ipv4_routing_state_consistent(self, result) -> bool
//@ requires true
//@ ensures ipv4_routing_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_1d8bc930c6aa1c2a contract_b379b3d0bcba0ee84764(const type_894ce9e8f6dcbd63& self);

//@ target seastar::net::ipv4::set_netmask_address(seastar::net::ipv4_address)
//@ bind {"canonical_signature": "void (seastar::net::ipv4_address)", "id": "clang:b6f38ad5a2019bbf47d218a5a22f516d133538d0920a9e8e7d5ba2c10face016", "owner": {"column": 12, "file": "src/net/ip.cc", "line": 345, "offset": 11318}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_routing_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_routing_state_consistent(self)
//@ ensures self._netmask == ip
//@ throws false
//@ modifies self
void contract_b6f38ad5a2019bbf47d2(type_d5266c54f9ea6258& self, type_7779c3ff5f793192 ip);

//@ target seastar::net::ipv4::frag::is_complete()
//@ bind {"canonical_signature": "bool ()", "id": "clang:c1dac254bb78aafc20e2a682ea1adbbb1b21775bea1a6c61f6a64a31fe1195a3", "owner": {"column": 18, "file": "src/net/ip.cc", "line": 433, "offset": 13544}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_fragment_reassembly_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_fragment_reassembly_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result == true || result == false
bool contract_c1dac254bb78aafc20e2(type_96279283b467c7c4& self);

//@ target seastar::net::ipv4_address::ipv4_address(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:c3cfa4821ea0bb44113e5dc8e3a46459d4366269fb9bd00e808ce3af8db0aa56", "owner": {"column": 15, "file": "src/net/ip.cc", "line": 35, "offset": 1062}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ipv4_address_wire_consistent(self) -> bool
//@ requires true
//@ ensures ipv4_address_wire_consistent(self)
//@ throws true
//@ modifies self
//@ ensures self == addr
void contract_c3cfa4821ea0bb44113e(type_46a68b531c0dc970& self, type_ddaeb94057014449 addr);

//@ target seastar::net::icmp::received::(lambda at src/net/ip.cc:480:51)::operator()(seastar::net::ethernet_address)
//@ bind {"canonical_signature": "void (seastar::net::ethernet_address)", "id": "clang:2a095a5bea7ed92b72445fc7a970ba0dccd1b7f8cc7b467c13ba0fef8d8b62b6", "owner": {"column": 51, "file": "src/net/ip.cc", "line": 480, "offset": 15309}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt icmp_protocol_state_consistent(self) -> bool
//@ requires true
//@ ensures icmp_protocol_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._packetq == &old(self._packetq)
void contract_2a095a5bea7ed92b7244(type_39db2dfae974bca2& self, type_34361a0304b4535c e_dst);

//@ target seastar::net::ipv4::needs_frag(seastar::net::packet &, seastar::net::ip_protocol_num, seastar::net::hw_features)
//@ bind {"canonical_signature": "bool (seastar::net::packet &, seastar::net::ip_protocol_num, seastar::net::hw_features)", "id": "clang:db5a38fc60cdfdd2f50e2ff0402b2c8077c16a2e220a955a744dafb8a36038d4", "owner": {"column": 12, "file": "src/net/ip.cc", "line": 102, "offset": 3427}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ipv4_fragment_reassembly_consistent(result) -> bool
//@ requires true
//@ ensures ipv4_fragment_reassembly_consistent(result)
//@ throws true
//@ modifies p
//@ ensures result == true || result == false
bool contract_db5a38fc60cdfdd2f50e(type_5ef4df33488df4df p, type_3d4effba092fa0c3 prot_num, type_e1ba9b7d080403a6 hw_features);

//@ target seastar::net::ipv4::ipv4::(lambda at src/net/ip.cc:76:30)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:e4534145aa64d362a3b35f370155441a2a018ebf97e915c3697bab7c951014d1", "owner": {"column": 30, "file": "src/net/ip.cc", "line": 76, "offset": 2706}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ipv4_routing_state_consistent(self) -> bool
//@ requires true
//@ ensures ipv4_routing_state_consistent(self)
//@ throws true
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_e4534145aa64d362a3b3(const type_70afa012ef84ff18& self);

//@ target seastar::net::ipv4::ipv4(seastar::net::interface *)
//@ bind {"canonical_signature": "void (seastar::net::interface *)", "id": "clang:e5ab2d3d8c15f17034d6f529d1b925cd2d1451683e63b5c861b613b52d4059f4", "owner": {"column": 7, "file": "src/net/ip.cc", "line": 45, "offset": 1431}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ipv4_routing_state_consistent(self, netif) -> bool
//@ requires true
//@ ensures ipv4_routing_state_consistent(self, netif)
//@ throws true
//@ modifies self
//@ modifies netif
//@ ensures self == netif
void contract_e5ab2d3d8c15f17034d6(type_d5266c54f9ea6258& self, type_d91d5f4676b0d8e5 netif);

//@ target seastar::net::ipv4::in_my_netmask(seastar::net::ipv4_address) const
//@ bind {"canonical_signature": "bool (seastar::net::ipv4_address) const", "id": "clang:eaf600b281630759420a6fde0e329dcee8ed4f8515d5d822ce53f488159f005f", "owner": {"column": 12, "file": "src/net/ip.cc", "line": 98, "offset": 3320}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_routing_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_routing_state_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures (result == true || result == false) && &self._host_address != nullptr
bool contract_eaf600b281630759420a(const type_d5266c54f9ea6258& self, type_7779c3ff5f793192 a);

//@ target seastar::net::icmp::received(seastar::net::packet, seastar::net::ipv4_address, seastar::net::ipv4_address)
//@ bind {"canonical_signature": "void (seastar::net::packet, seastar::net::ipv4_address, seastar::net::ipv4_address)", "id": "clang:ec5a8be236b26bc6bec6efcd2865be691387aa8fd874510db088afc478836812", "owner": {"column": 12, "file": "src/net/ip.cc", "line": 466, "offset": 14809}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ provenance bug-regression
//@ antt on_reactor_shard(self) -> bool
//@ antt icmp_protocol_state_consistent(self) -> bool
//@ antt icmp_echo_reply_checksum_covers_all_fragments(p) -> bool
//@ requires on_reactor_shard(self)
//@ ensures icmp_protocol_state_consistent(self)
//@ ensures icmp_echo_reply_checksum_covers_all_fragments(p)
//@ throws true
//@ modifies self
//@ ensures &self._queue_space == &old(self._queue_space)
void contract_ec5a8be236b26bc6bec6(type_f18a35b7c04df68c& self, type_7426afc489d0eef9 p, type_fa9d4f3dd9d7025f from, type_fa9d4f3dd9d7025f to);

//@ target seastar::net::ipv4::frag::get_assembled_packet(seastar::net::ethernet_address, seastar::net::ethernet_address)
//@ bind {"canonical_signature": "seastar::net::packet (seastar::net::ethernet_address, seastar::net::ethernet_address)", "id": "clang:f00ff99089cef0d8410d9a6cb548ea1041278892d082d9b019321d01b2da3753", "owner": {"column": 20, "file": "src/net/ip.cc", "line": 441, "offset": 13848}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_fragment_reassembly_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_fragment_reassembly_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_7426afc489d0eef9 contract_f00ff99089cef0d8410d(type_96279283b467c7c4& self, type_34361a0304b4535c from, type_34361a0304b4535c to);

//@ target seastar::net::ipv4::netmask_address() const
//@ bind {"canonical_signature": "seastar::net::ipv4_address () const", "id": "clang:f528799f19125cde087bbddec32c236d2a9cbedfc8a173cae90d3051afdf3597", "owner": {"column": 20, "file": "src/net/ip.cc", "line": 349, "offset": 11398}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_reactor_shard(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures result == self._netmask
//@ throws false
//@ modifies nothing
type_7779c3ff5f793192 contract_f528799f19125cde087b(const type_d5266c54f9ea6258& self);

//@ target seastar::net::ipv4::send(seastar::net::ipv4_address, seastar::net::ip_protocol_num, seastar::net::packet, seastar::net::ethernet_address)
//@ bind {"canonical_signature": "void (seastar::net::ipv4_address, seastar::net::ip_protocol_num, seastar::net::packet, seastar::net::ethernet_address)", "id": "clang:f6ffad7db60ed5386a231be0c84ff1f95a748e662c9eff928b2cea2309aae8dc", "owner": {"column": 12, "file": "src/net/ip.cc", "line": 246, "offset": 8281}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_routing_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_routing_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._host_address == &old(self._host_address)
void contract_f6ffad7db60ed5386a23(type_d5266c54f9ea6258& self, type_7779c3ff5f793192 to, type_3d4effba092fa0c3 proto_num, type_7426afc489d0eef9 p, type_34361a0304b4535c e_dst);

//@ target seastar::net::ipv4::set_gw_address(seastar::net::ipv4_address)
//@ bind {"canonical_signature": "void (seastar::net::ipv4_address)", "id": "clang:fcd4d9da388a1f1ad74eed35c74e5c75c55c1fd36faaf1332600a9045454995b", "owner": {"column": 12, "file": "src/net/ip.cc", "line": 337, "offset": 11181}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9c0e73ffb6a34f25cb09c4bb5e798407667738a0c449253a544a88d3f49b4d", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-dev": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++23-release": {"dependency_fingerprint": "ad38b8f920ff5eb2433e489925b498e34b99ded54fa58454192bf187bb9a912c", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-debug": {"dependency_fingerprint": "8639fe2d5f7a7357321ce5247c1370e7ba5656fe18fc554a960e5f0cad3bd664", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-dev": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}, "c++26-release": {"dependency_fingerprint": "60fa994ee06efaf08955179bc2c3a8ddad96a553bf1287993597a930253c8c13", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "c7c4ea73506976d64bff8641bacf21221c71203532c422533b114dacbdde8deb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt ipv4_routing_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures ipv4_routing_state_consistent(self)
//@ ensures self._gw_address == ip
//@ throws false
//@ modifies self
void contract_fcd4d9da388a1f1ad74e(type_d5266c54f9ea6258& self, type_7779c3ff5f793192 ip);
}
