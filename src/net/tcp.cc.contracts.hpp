// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: uint8_t
struct type_0750fddd0372e139;
// symbolic C++ type: ipv4 &
struct type_0ed46903abab24f4;
// symbolic C++ type: forward_hash &
struct type_1909dd06fb1962f9;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: uint8_t *
struct type_2b22690f32c289ca;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: listen_options
struct type_47127684de92f803;
// symbolic C++ type: server_socket
struct type_4ebfa24c2f2766ce;
// symbolic C++ type: seastar::net::tcp_option
struct type_54666bc7e7ed9fd8;
// symbolic C++ type: packet &
struct type_5ef4df33488df4df;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: ipv4_address
struct type_7779c3ff5f793192;
// symbolic C++ type: seastar::net::ipv4_tcp
struct type_a1b374bd3a1984cd;
// symbolic C++ type: const tcp_hdr *
struct type_b1940ca9a80213a9;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: tcp<ipv4_traits> &
struct type_d2dffead283493e8;
// symbolic C++ type: ::seastar::socket
struct type_f763e029319a9628;

//@ target seastar::net::tcpv4_listen(seastar::net::tcp<seastar::net::ipv4_traits> &, unsigned short, seastar::listen_options)
//@ bind {"canonical_signature": "seastar::server_socket (seastar::net::tcp<seastar::net::ipv4_traits> &, unsigned short, seastar::listen_options)", "id": "clang:305c4d94a81cc163ddc92282baf418a6b14f16413964ddba712cc04160e78001", "owner": {"column": 1, "file": "src/net/tcp.cc", "line": 157, "offset": 4678}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5434ec8ed7aba759131c0d272907168bbc42ca6975edd305cdbe6b9e2d4b8cdc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt tcp_tcpv4_listen_observed(tcpv4, port, result) -> bool
//@ requires true
//@ ensures tcp_tcpv4_listen_observed(tcpv4, port, result)
//@ throws true
//@ modifies nothing
type_4ebfa24c2f2766ce contract_305c4d94a81cc163ddc9(type_d2dffead283493e8 tcpv4, type_44c2cb405a38bf24 port, type_47127684de92f803 opts);

//@ target seastar::net::ipv4_tcp::ipv4_tcp(seastar::net::ipv4 &)
//@ bind {"canonical_signature": "void (seastar::net::ipv4 &)", "id": "clang:3b8e8f2340b5e8399471de92bdee79679b27345efa4589b78cdf253b633389f9", "owner": {"column": 11, "file": "src/net/tcp.cc", "line": 140, "offset": 4292}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt tcp_ipv4_tcp_ctor_established(self, inet) -> bool
//@ requires true
//@ ensures tcp_ipv4_tcp_ctor_established(self, inet)
//@ throws true
//@ modifies self
void contract_3b8e8f2340b5e8399471(type_a1b374bd3a1984cd& self, type_0ed46903abab24f4 inet);

//@ target seastar::net::ipv4_tcp::received(seastar::net::packet, seastar::net::ipv4_address, seastar::net::ipv4_address)
//@ bind {"canonical_signature": "void (seastar::net::packet, seastar::net::ipv4_address, seastar::net::ipv4_address)", "id": "clang:596c7a7a73f8f4e94b360a5611632b530cba300bc4971c1e4334a5973326ae39", "owner": {"column": 16, "file": "src/net/tcp.cc", "line": 147, "offset": 4430}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt tcp_received_updated(self, p, from) -> bool
//@ requires on_reactor_shard(self)
//@ ensures tcp_received_updated(self, p, from)
//@ throws true
//@ modifies self
void contract_596c7a7a73f8f4e94b36(type_a1b374bd3a1984cd& self, type_7426afc489d0eef9 p, type_7779c3ff5f793192 from, type_7779c3ff5f793192 to);

//@ target seastar::net::tcp_option::get_size(bool, bool)
//@ bind {"canonical_signature": "unsigned char (bool, bool)", "id": "clang:5d0ade8dec8352485a26e4951fe55579c429331047d246676017e84093191e33", "owner": {"column": 21, "file": "src/net/tcp.cc", "line": 122, "offset": 3836}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c9aea2d89abe874f016c442aca24139dd004d7645f49b1a0d6d687c9d67c4104", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt tcp_get_size_updated(self, syn_on, ack_on, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures tcp_get_size_updated(self, syn_on, ack_on, result)
//@ throws true
//@ modifies self
type_0750fddd0372e139 contract_5d0ade8dec8352485a26(type_54666bc7e7ed9fd8& self, bool syn_on, bool ack_on);

//@ target seastar::net::tcp_option::parse(unsigned char *, unsigned char *)
//@ bind {"canonical_signature": "void (unsigned char *, unsigned char *)", "id": "clang:85c830dd5e660214b5c1687aecf56f58c48f05e06282bf8976b7261f589c3256", "owner": {"column": 18, "file": "src/net/tcp.cc", "line": 34, "offset": 1076}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c9aea2d89abe874f016c442aca24139dd004d7645f49b1a0d6d687c9d67c4104", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt tcp_parse_updated(self, beg1, end1) -> bool
//@ requires on_reactor_shard(self)
//@ ensures tcp_parse_updated(self, beg1, end1)
//@ throws true
//@ modifies self
void contract_85c830dd5e660214b5c1(type_54666bc7e7ed9fd8& self, type_2b22690f32c289ca beg1, type_2b22690f32c289ca end1);

//@ target seastar::net::ipv4_tcp::~ipv4_tcp() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:be1efe8c0153b6b783a029671999ea1473548d45001d885ec534ef0a1c8aa024", "owner": {"column": 11, "file": "src/net/tcp.cc", "line": 144, "offset": 4398}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt tcp_handle_valid_for_teardown(self) -> bool
//@ antt tcp_ipv4_tcp_dtor_reclaimed(self) -> bool
//@ requires tcp_handle_valid_for_teardown(self)
//@ ensures tcp_ipv4_tcp_dtor_reclaimed(self)
//@ throws false
//@ modifies self
void contract_be1efe8c0153b6b783a0(type_a1b374bd3a1984cd& self) noexcept;

//@ target seastar::net::ipv4_tcp::forward(seastar::net::forward_hash &, seastar::net::packet &, unsigned long)
//@ bind {"canonical_signature": "bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long)", "id": "clang:c80bb98ab5a5928a06f0d33699889ad6cd5ecaac47e1d15e880679a411358d67", "owner": {"column": 16, "file": "src/net/tcp.cc", "line": 151, "offset": 4549}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ad86133ea3667b1d6d18009f5f3477673a1cd6cb2f9f300c96f3386d7f70f94e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt tcp_forward_updated(self, out_hash_data, p, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures tcp_forward_updated(self, out_hash_data, p, result)
//@ throws true
//@ modifies self
//@ modifies p
bool contract_c80bb98ab5a5928a06f0(type_a1b374bd3a1984cd& self, type_1909dd06fb1962f9 out_hash_data, type_5ef4df33488df4df p, type_1ccd4ff48d738a8a off);

//@ target seastar::net::tcp_option::fill(void *, const seastar::net::tcp_hdr *, unsigned char)
//@ bind {"canonical_signature": "unsigned char (void *, const seastar::net::tcp_hdr *, unsigned char)", "id": "clang:cc3b060aaff9f8650c1feb91cce91c1439feb9de7b0d5367c565e33e7d5ffee4", "owner": {"column": 21, "file": "src/net/tcp.cc", "line": 81, "offset": 2605}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c9aea2d89abe874f016c442aca24139dd004d7645f49b1a0d6d687c9d67c4104", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt tcp_fill_updated(self, h, th, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures tcp_fill_updated(self, h, th, result)
//@ throws true
//@ modifies self
type_0750fddd0372e139 contract_cc3b060aaff9f8650c1f(type_54666bc7e7ed9fd8& self, type_bbccd59c2eb9b737 h, type_b1940ca9a80213a9 th, type_0750fddd0372e139 options_size);

//@ target seastar::net::tcpv4_socket(seastar::net::tcp<seastar::net::ipv4_traits> &)
//@ bind {"canonical_signature": "seastar::socket (seastar::net::tcp<seastar::net::ipv4_traits> &)", "id": "clang:edbfcfe5caa2e0b1dc5aea2fcc0a8a9c18f525eecfb1cbd339354ccd1646107e", "owner": {"column": 1, "file": "src/net/tcp.cc", "line": 163, "offset": 4884}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5434ec8ed7aba759131c0d272907168bbc42ca6975edd305cdbe6b9e2d4b8cdc", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt tcp_tcpv4_socket_observed(tcpv4, result) -> bool
//@ requires true
//@ ensures tcp_tcpv4_socket_observed(tcpv4, result)
//@ throws true
//@ modifies nothing
type_f763e029319a9628 contract_edbfcfe5caa2e0b1dc5a(type_d2dffead283493e8 tcpv4);
}
