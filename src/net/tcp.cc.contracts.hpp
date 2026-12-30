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
//@ bind {"canonical_signature": "seastar::server_socket (seastar::net::tcp<seastar::net::ipv4_traits> &, unsigned short, seastar::listen_options)", "id": "clang:305c4d94a81cc163ddc92282baf418a6b14f16413964ddba712cc04160e78001", "owner": {"column": 1, "file": "src/net/tcp.cc", "line": 157, "offset": 4678}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f292a6545ab85508ab5ee4037aa0b4189d97b2813e4d3e8d17b16c7572be98b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}, "c++23-dev": {"dependency_fingerprint": "155cf5943347e20a08d4cf01081856c08bedc2c9b07bf11ce01910a6a62a7abb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}, "c++23-release": {"dependency_fingerprint": "67b730ff8268ee3a864522421598192706915be466ec3881c40ff15941ae206a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}, "c++26-debug": {"dependency_fingerprint": "92da6b4bec456a274041a7188ff5d2b7664e8c04fdee5b8e299db44a169ed872", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}, "c++26-dev": {"dependency_fingerprint": "da330337c1af0ff2746395ac979a57d6cfc18fe84e02442ae71b18b330204c22", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}, "c++26-release": {"dependency_fingerprint": "52aa1e626afb664a99bea77d5493cf0bfb06bb831f9d83b79e1806896de0e8a4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt tcp_tcb_state_consistent(result) -> bool
//@ requires true
//@ ensures tcp_tcb_state_consistent(result)
//@ throws true
//@ modifies tcpv4
//@ ensures &result != nullptr
type_4ebfa24c2f2766ce contract_305c4d94a81cc163ddc9(type_d2dffead283493e8 tcpv4, type_44c2cb405a38bf24 port, type_47127684de92f803 opts);

//@ target seastar::net::ipv4_tcp::ipv4_tcp(seastar::net::ipv4 &)
//@ bind {"canonical_signature": "void (seastar::net::ipv4 &)", "id": "clang:3b8e8f2340b5e8399471de92bdee79679b27345efa4589b78cdf253b633389f9", "owner": {"column": 11, "file": "src/net/tcp.cc", "line": 140, "offset": 4292}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a767a6f31072803a420f412cf649248cf675efe49e9551384b2db92a49e76918", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++23-dev": {"dependency_fingerprint": "f2646566b89df8d3b60425ac7bec35a4cef1f3b009f8f5c98a7041da8cb580e2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++23-release": {"dependency_fingerprint": "d7cbdfa1f813df95ec7d1daee191fa6a487107d1e78214b37b50634f769e6c9d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++26-debug": {"dependency_fingerprint": "11c9559ec6e10500bcbebef2ee149bbeaf0bee1c9d7124df830864c1aa3247ef", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++26-dev": {"dependency_fingerprint": "df13d624a3b268531eb6c48f62384e0202902ed26b0b6398efeb6b0bac4350ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++26-release": {"dependency_fingerprint": "e9b9f46b2c3f4ea5f069976c9118103fa6e8e4d24f6f32a3f7e12f3bc8ef6f26", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt tcp_tcb_state_consistent(self, inet) -> bool
//@ requires true
//@ ensures tcp_tcb_state_consistent(self, inet)
//@ throws true
//@ modifies self
//@ modifies inet
//@ ensures self == inet
void contract_3b8e8f2340b5e8399471(type_a1b374bd3a1984cd& self, type_0ed46903abab24f4 inet);

//@ target seastar::net::ipv4_tcp::received(seastar::net::packet, seastar::net::ipv4_address, seastar::net::ipv4_address)
//@ bind {"canonical_signature": "void (seastar::net::packet, seastar::net::ipv4_address, seastar::net::ipv4_address)", "id": "clang:596c7a7a73f8f4e94b360a5611632b530cba300bc4971c1e4334a5973326ae39", "owner": {"column": 16, "file": "src/net/tcp.cc", "line": 147, "offset": 4430}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a767a6f31072803a420f412cf649248cf675efe49e9551384b2db92a49e76918", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++23-dev": {"dependency_fingerprint": "f2646566b89df8d3b60425ac7bec35a4cef1f3b009f8f5c98a7041da8cb580e2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++23-release": {"dependency_fingerprint": "d7cbdfa1f813df95ec7d1daee191fa6a487107d1e78214b37b50634f769e6c9d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++26-debug": {"dependency_fingerprint": "11c9559ec6e10500bcbebef2ee149bbeaf0bee1c9d7124df830864c1aa3247ef", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++26-dev": {"dependency_fingerprint": "df13d624a3b268531eb6c48f62384e0202902ed26b0b6398efeb6b0bac4350ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++26-release": {"dependency_fingerprint": "e9b9f46b2c3f4ea5f069976c9118103fa6e8e4d24f6f32a3f7e12f3bc8ef6f26", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt tcp_tcb_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures tcp_tcb_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._tcp == &old(self._tcp)
void contract_596c7a7a73f8f4e94b36(type_a1b374bd3a1984cd& self, type_7426afc489d0eef9 p, type_7779c3ff5f793192 from, type_7779c3ff5f793192 to);

//@ target seastar::net::tcp_option::get_size(bool, bool)
//@ bind {"canonical_signature": "unsigned char (bool, bool)", "id": "clang:5d0ade8dec8352485a26e4951fe55579c429331047d246676017e84093191e33", "owner": {"column": 21, "file": "src/net/tcp.cc", "line": 122, "offset": 3836}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fa3ee17561f4537939cf2f27e5cdb4dedb7cef4c6aa797ee29bc743be5842770", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++23-dev": {"dependency_fingerprint": "7b67916c6433eb0a91d1cf63cfe4ddd4b5b0a17c4877eaba07f3830ffea537f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++23-release": {"dependency_fingerprint": "511bbc22a675c0a69f14ee6bf67530526ffba7013cd34644e4861ab5f681d061", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++26-debug": {"dependency_fingerprint": "1473534b3713bc8a055192b62d5df5e0c5985ac54f8f979295cedb4739d68d8a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++26-dev": {"dependency_fingerprint": "dcb0e5bbec9f0ad2038397d06ba18613e5eda040f27c4ac1fadc4be6f1c54801", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++26-release": {"dependency_fingerprint": "3838bdc2b128372d661253f739d152d7440969033b608222b47aed1ed97ff341", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt tcp_option_wire_valid(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures tcp_option_wire_valid(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
type_0750fddd0372e139 contract_5d0ade8dec8352485a26(type_54666bc7e7ed9fd8& self, bool syn_on, bool ack_on);

//@ target seastar::net::tcp_option::parse(unsigned char *, unsigned char *)
//@ bind {"canonical_signature": "void (unsigned char *, unsigned char *)", "id": "clang:85c830dd5e660214b5c1687aecf56f58c48f05e06282bf8976b7261f589c3256", "owner": {"column": 18, "file": "src/net/tcp.cc", "line": 34, "offset": 1076}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fa3ee17561f4537939cf2f27e5cdb4dedb7cef4c6aa797ee29bc743be5842770", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++23-dev": {"dependency_fingerprint": "7b67916c6433eb0a91d1cf63cfe4ddd4b5b0a17c4877eaba07f3830ffea537f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++23-release": {"dependency_fingerprint": "511bbc22a675c0a69f14ee6bf67530526ffba7013cd34644e4861ab5f681d061", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++26-debug": {"dependency_fingerprint": "1473534b3713bc8a055192b62d5df5e0c5985ac54f8f979295cedb4739d68d8a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++26-dev": {"dependency_fingerprint": "dcb0e5bbec9f0ad2038397d06ba18613e5eda040f27c4ac1fadc4be6f1c54801", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++26-release": {"dependency_fingerprint": "3838bdc2b128372d661253f739d152d7440969033b608222b47aed1ed97ff341", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt tcp_option_wire_valid(self, beg1, end1) -> bool
//@ requires on_reactor_shard(self)
//@ ensures tcp_option_wire_valid(self, beg1, end1)
//@ throws true
//@ modifies self
//@ modifies beg1
//@ modifies end1
//@ ensures self._local_win_scale == 7
void contract_85c830dd5e660214b5c1(type_54666bc7e7ed9fd8& self, type_2b22690f32c289ca beg1, type_2b22690f32c289ca end1);

//@ target seastar::net::ipv4_tcp::~ipv4_tcp() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:be1efe8c0153b6b783a029671999ea1473548d45001d885ec534ef0a1c8aa024", "owner": {"column": 11, "file": "src/net/tcp.cc", "line": 144, "offset": 4398}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a767a6f31072803a420f412cf649248cf675efe49e9551384b2db92a49e76918", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++23-dev": {"dependency_fingerprint": "f2646566b89df8d3b60425ac7bec35a4cef1f3b009f8f5c98a7041da8cb580e2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++23-release": {"dependency_fingerprint": "d7cbdfa1f813df95ec7d1daee191fa6a487107d1e78214b37b50634f769e6c9d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++26-debug": {"dependency_fingerprint": "11c9559ec6e10500bcbebef2ee149bbeaf0bee1c9d7124df830864c1aa3247ef", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++26-dev": {"dependency_fingerprint": "df13d624a3b268531eb6c48f62384e0202902ed26b0b6398efeb6b0bac4350ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++26-release": {"dependency_fingerprint": "e9b9f46b2c3f4ea5f069976c9118103fa6e8e4d24f6f32a3f7e12f3bc8ef6f26", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_handle_valid_for_teardown(self) -> bool
//@ antt tcp_tcb_resources_released(self) -> bool
//@ requires net_handle_valid_for_teardown(self)
//@ ensures tcp_tcb_resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_be1efe8c0153b6b783a0(type_a1b374bd3a1984cd& self) noexcept;

//@ target seastar::net::ipv4_tcp::forward(seastar::net::forward_hash &, seastar::net::packet &, unsigned long)
//@ bind {"canonical_signature": "bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long)", "id": "clang:c80bb98ab5a5928a06f0d33699889ad6cd5ecaac47e1d15e880679a411358d67", "owner": {"column": 16, "file": "src/net/tcp.cc", "line": 151, "offset": 4549}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a767a6f31072803a420f412cf649248cf675efe49e9551384b2db92a49e76918", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++23-dev": {"dependency_fingerprint": "f2646566b89df8d3b60425ac7bec35a4cef1f3b009f8f5c98a7041da8cb580e2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++23-release": {"dependency_fingerprint": "d7cbdfa1f813df95ec7d1daee191fa6a487107d1e78214b37b50634f769e6c9d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++26-debug": {"dependency_fingerprint": "11c9559ec6e10500bcbebef2ee149bbeaf0bee1c9d7124df830864c1aa3247ef", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++26-dev": {"dependency_fingerprint": "df13d624a3b268531eb6c48f62384e0202902ed26b0b6398efeb6b0bac4350ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}, "c++26-release": {"dependency_fingerprint": "e9b9f46b2c3f4ea5f069976c9118103fa6e8e4d24f6f32a3f7e12f3bc8ef6f26", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "17d7d33805af51c3d231332379b05f7a09578a0dbaa215c9932ac0ae2fafe6f0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt tcp_tcb_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures tcp_tcb_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies out_hash_data
//@ modifies p
//@ ensures (result == true || result == false) && &self._tcp != nullptr
bool contract_c80bb98ab5a5928a06f0(type_a1b374bd3a1984cd& self, type_1909dd06fb1962f9 out_hash_data, type_5ef4df33488df4df p, type_1ccd4ff48d738a8a off);

//@ target seastar::net::tcp_option::fill(void *, const seastar::net::tcp_hdr *, unsigned char)
//@ bind {"canonical_signature": "unsigned char (void *, const seastar::net::tcp_hdr *, unsigned char)", "id": "clang:cc3b060aaff9f8650c1feb91cce91c1439feb9de7b0d5367c565e33e7d5ffee4", "owner": {"column": 21, "file": "src/net/tcp.cc", "line": 81, "offset": 2605}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fa3ee17561f4537939cf2f27e5cdb4dedb7cef4c6aa797ee29bc743be5842770", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++23-dev": {"dependency_fingerprint": "7b67916c6433eb0a91d1cf63cfe4ddd4b5b0a17c4877eaba07f3830ffea537f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++23-release": {"dependency_fingerprint": "511bbc22a675c0a69f14ee6bf67530526ffba7013cd34644e4861ab5f681d061", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++26-debug": {"dependency_fingerprint": "1473534b3713bc8a055192b62d5df5e0c5985ac54f8f979295cedb4739d68d8a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++26-dev": {"dependency_fingerprint": "dcb0e5bbec9f0ad2038397d06ba18613e5eda040f27c4ac1fadc4be6f1c54801", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}, "c++26-release": {"dependency_fingerprint": "3838bdc2b128372d661253f739d152d7440969033b608222b47aed1ed97ff341", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "67f5b27609f7fa9556b885151eaed1687235767588fa72a978ec4ef08094bc10"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt tcp_option_wire_valid(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures tcp_option_wire_valid(self, result)
//@ throws true
//@ modifies self
//@ modifies h
//@ ensures result >= 0
//@ decreases size_max - size
type_0750fddd0372e139 contract_cc3b060aaff9f8650c1f(type_54666bc7e7ed9fd8& self, type_bbccd59c2eb9b737 h, type_b1940ca9a80213a9 th, type_0750fddd0372e139 options_size);

//@ target seastar::net::tcpv4_socket(seastar::net::tcp<seastar::net::ipv4_traits> &)
//@ bind {"canonical_signature": "seastar::socket (seastar::net::tcp<seastar::net::ipv4_traits> &)", "id": "clang:edbfcfe5caa2e0b1dc5aea2fcc0a8a9c18f525eecfb1cbd339354ccd1646107e", "owner": {"column": 1, "file": "src/net/tcp.cc", "line": 163, "offset": 4884}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f292a6545ab85508ab5ee4037aa0b4189d97b2813e4d3e8d17b16c7572be98b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}, "c++23-dev": {"dependency_fingerprint": "155cf5943347e20a08d4cf01081856c08bedc2c9b07bf11ce01910a6a62a7abb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}, "c++23-release": {"dependency_fingerprint": "67b730ff8268ee3a864522421598192706915be466ec3881c40ff15941ae206a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}, "c++26-debug": {"dependency_fingerprint": "92da6b4bec456a274041a7188ff5d2b7664e8c04fdee5b8e299db44a169ed872", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}, "c++26-dev": {"dependency_fingerprint": "da330337c1af0ff2746395ac979a57d6cfc18fe84e02442ae71b18b330204c22", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}, "c++26-release": {"dependency_fingerprint": "52aa1e626afb664a99bea77d5493cf0bfb06bb831f9d83b79e1806896de0e8a4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d8e712e14005cac0c70fc53362da0620539243526fc6b25a6580c0b677347bb5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt tcp_tcb_state_consistent(result) -> bool
//@ requires true
//@ ensures tcp_tcb_state_consistent(result)
//@ throws true
//@ modifies tcpv4
//@ ensures &result != nullptr
type_f763e029319a9628 contract_edbfcfe5caa2e0b1dc5a(type_d2dffead283493e8 tcpv4);
}
