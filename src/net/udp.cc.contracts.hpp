// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: socket_address
struct type_040e9493f6a119df;
// symbolic C++ type: ipv4 &
struct type_0ed46903abab24f4;
// symbolic C++ type: forward_hash &
struct type_1909dd06fb1962f9;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: ethernet_address
struct type_34361a0304b4535c;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: lw_shared_ptr<udp_channel_state>
struct type_51210b4cf1bc52f9;
// symbolic C++ type: seastar::net::ipv4_udp_impl::native_channel::send(const socket_address &, std::span<temporary_buffer<char>>)::(lambda at src/net/udp.cc:111:55)::operator()()::(lambda at src/net/udp.cc:112:51)
struct type_58854f63e138c56a;
// symbolic C++ type: packet &
struct type_5ef4df33488df4df;
// symbolic C++ type: seastar::net::ipv4_udp_impl::native_datagram
struct type_64eed8556512eb6b;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: std::span<temporary_buffer<char>>
struct type_7733aff5b35b3512;
// symbolic C++ type: ipv4_address
struct type_7779c3ff5f793192;
// symbolic C++ type: const socket_address &
struct type_861fdf1b8597568f;
// symbolic C++ type: udp_channel
struct type_936f3dea9fe4a373;
// symbolic C++ type: seastar::net::ipv4_udp_impl::native_channel
struct type_97f7bae097832778;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: future<datagram>
struct type_9a16948310f63c96;
// symbolic C++ type: packet &&
struct type_9b974e237aec34c7;
// symbolic C++ type: ipv4_udp &
struct type_a1f4b99c3cc16f2a;
// symbolic C++ type: seastar::net::ipv4_udp
struct type_a2b5708ae365379e;
// symbolic C++ type: ipv4_udp::registration
struct type_a8268db588bcd0c1;
// symbolic C++ type: seastar::net::ipv4_udp::send(uint16_t, ipv4_addr, packet &&)::(lambda at src/net/udp.cc:201:46)
struct type_a8653ff532731c7e;
// symbolic C++ type: seastar::net::ipv4_udp::ipv4_udp(ipv4 &)::(lambda at src/net/udp.cc:144:36)
struct type_b55ed4ac8e46a066;
// symbolic C++ type: ipv4_addr
struct type_cdbb4f159e1ff906;
// symbolic C++ type: seastar::net::ipv4_udp_impl::native_channel::send(const socket_address &, std::span<temporary_buffer<char>>)::(lambda at src/net/udp.cc:111:55)
struct type_d1f797c10064b3b2;
// symbolic C++ type: std::optional<ipv4_traits::l4packet>
struct type_ecfd3686438a5f82;

//@ type {"cpp": "(lambda at src/net/udp.cc:201:46)", "id": "666e11f6ab1c70377c25bcef12f16e3e7f81d11f568d138f98bf8a2fa2dac7e9", "location": {"column": 46, "file": "src/net/udp.cc", "line": 201, "offset": 5639}}
struct record_666e11f6ab1c70377c25;

//@ type {"cpp": "(lambda at src/net/udp.cc:144:36)", "id": "7e924b108a45afd48debb7fa4de8a811d86f873c66aaa4e9202ed954a8fe448f", "location": {"column": 36, "file": "src/net/udp.cc", "line": 144, "offset": 3996}}
struct record_7e924b108a45afd48deb;

//@ type {"cpp": "(lambda at src/net/udp.cc:112:51)", "id": "6858e8ba0056249b0b88841a14addf4d3f53398e6f7fc6520b7ea757576fa64a", "location": {"column": 51, "file": "src/net/udp.cc", "line": 112, "offset": 3179}}
struct record_6858e8ba0056249b0b88;

//@ type {"cpp": "(lambda at src/net/udp.cc:111:55)", "id": "db8a5a2425de0d6fc32878f7eea0f4af10a2de0944b08f725abd44bde54a63c9", "location": {"column": 55, "file": "src/net/udp.cc", "line": 111, "offset": 3081}}
struct record_db8a5a2425de0d6fc328;

//@ type {"cpp": "seastar::net::ipv4_udp_impl::native_channel", "id": "fb71a5bfde2b8173dc71c4bb696e80c65be063915824d3703c6ad038ef963d12", "location": {"column": 7, "file": "src/net/udp.cc", "line": 73, "offset": 1914}}
struct record_fb71a5bfde2b8173dc71;

//@ type {"cpp": "seastar::net::ipv4_udp_impl::native_datagram", "id": "10532bffdda234534547068af32d6dcc2e85b902456789cd15b0d0bf46ea2ed1", "location": {"column": 7, "file": "src/net/udp.cc", "line": 40, "offset": 1109}}
struct record_10532bffdda234534547;

//@ target seastar::net::ipv4_udp::ipv4_udp::(lambda at src/net/udp.cc:144:36)::operator()() const
//@ bind {"canonical_signature": "std::optional<seastar::net::ipv4_traits::l4packet> () const", "id": "clang:00842a6a9e6560c2dc0654547d813514e0e3a1ce0fb42e9bd1f48b000e72ef58", "owner": {"column": 36, "file": "src/net/udp.cc", "line": 144, "offset": 3996}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt udp_channel_state_consistent(self, result) -> bool
//@ requires true
//@ ensures udp_channel_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._packetq != nullptr
type_ecfd3686438a5f82 contract_00842a6a9e6560c2dc06(const type_b55ed4ac8e46a066& self);

//@ target seastar::net::ipv4_udp::forward(seastar::net::forward_hash &, seastar::net::packet &, unsigned long)
//@ bind {"canonical_signature": "bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long)", "id": "clang:06e53a01a6a735531b7594e8a93b7008bbea44ccbf3a536d735f1f77d6946b65", "owner": {"column": 16, "file": "src/net/udp.cc", "line": 154, "offset": 4225}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a767a6f31072803a420f412cf649248cf675efe49e9551384b2db92a49e76918", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++23-dev": {"dependency_fingerprint": "f2646566b89df8d3b60425ac7bec35a4cef1f3b009f8f5c98a7041da8cb580e2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++23-release": {"dependency_fingerprint": "d7cbdfa1f813df95ec7d1daee191fa6a487107d1e78214b37b50634f769e6c9d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-debug": {"dependency_fingerprint": "11c9559ec6e10500bcbebef2ee149bbeaf0bee1c9d7124df830864c1aa3247ef", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-dev": {"dependency_fingerprint": "df13d624a3b268531eb6c48f62384e0202902ed26b0b6398efeb6b0bac4350ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-release": {"dependency_fingerprint": "e9b9f46b2c3f4ea5f069976c9118103fa6e8e4d24f6f32a3f7e12f3bc8ef6f26", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies out_hash_data
//@ modifies p
//@ ensures result == true || result == false
bool contract_06e53a01a6a735531b75(type_a2b5708ae365379e& self, type_1909dd06fb1962f9 out_hash_data, type_5ef4df33488df4df p, type_1ccd4ff48d738a8a off);

//@ target seastar::net::ipv4_udp_impl::native_channel::shutdown_input()
//@ bind {"canonical_signature": "void ()", "id": "clang:1fd3c62819ceda4929f04417d572e9e2b3b3676ee01c2366ccb1573329db9608", "owner": {"column": 18, "file": "src/net/udp.cc", "line": 121, "offset": 3397}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._state == &old(self._state)
void contract_1fd3c62819ceda4929f0(type_97f7bae097832778& self);

//@ target seastar::net::ipv4_udp_impl::native_channel::local_address() const
//@ bind {"canonical_signature": "seastar::socket_address () const", "id": "clang:22338392a29d16f128b5f609ccfe05c54b69894508ea09ef57ca82b97a1f6959", "owner": {"column": 20, "file": "src/net/udp.cc", "line": 95, "offset": 2421}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self._proto == old(self._proto) && &result != nullptr
type_040e9493f6a119df contract_22338392a29d16f128b5(const type_97f7bae097832778& self);

//@ target seastar::net::ipv4_udp::make_channel(seastar::ipv4_addr)
//@ bind {"canonical_signature": "seastar::net::datagram_channel (seastar::ipv4_addr)", "id": "clang:2c9fdae823cc89506010fa750fa480b1512cb9f0b386c982e70979b1670f7835", "owner": {"column": 11, "file": "src/net/udp.cc", "line": 211, "offset": 5985}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a767a6f31072803a420f412cf649248cf675efe49e9551384b2db92a49e76918", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++23-dev": {"dependency_fingerprint": "f2646566b89df8d3b60425ac7bec35a4cef1f3b009f8f5c98a7041da8cb580e2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++23-release": {"dependency_fingerprint": "d7cbdfa1f813df95ec7d1daee191fa6a487107d1e78214b37b50634f769e6c9d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-debug": {"dependency_fingerprint": "11c9559ec6e10500bcbebef2ee149bbeaf0bee1c9d7124df830864c1aa3247ef", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-dev": {"dependency_fingerprint": "df13d624a3b268531eb6c48f62384e0202902ed26b0b6398efeb6b0bac4350ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-release": {"dependency_fingerprint": "e9b9f46b2c3f4ea5f069976c9118103fa6e8e4d24f6f32a3f7e12f3bc8ef6f26", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._channels != nullptr
//@ decreases _next_anonymous_port
type_936f3dea9fe4a373 contract_2c9fdae823cc89506010(type_a2b5708ae365379e& self, type_cdbb4f159e1ff906 addr);

//@ target seastar::net::ipv4_udp::send(unsigned short, seastar::ipv4_addr, seastar::net::packet &&)
//@ bind {"canonical_signature": "void (unsigned short, seastar::ipv4_addr, seastar::net::packet &&)", "id": "clang:3c3f11d22c2392857264d1562dc44e35cfc0e830ed05f7a39572ad3a4c430e9a", "owner": {"column": 16, "file": "src/net/udp.cc", "line": 176, "offset": 4817}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a767a6f31072803a420f412cf649248cf675efe49e9551384b2db92a49e76918", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++23-dev": {"dependency_fingerprint": "f2646566b89df8d3b60425ac7bec35a4cef1f3b009f8f5c98a7041da8cb580e2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++23-release": {"dependency_fingerprint": "d7cbdfa1f813df95ec7d1daee191fa6a487107d1e78214b37b50634f769e6c9d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-debug": {"dependency_fingerprint": "11c9559ec6e10500bcbebef2ee149bbeaf0bee1c9d7124df830864c1aa3247ef", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-dev": {"dependency_fingerprint": "df13d624a3b268531eb6c48f62384e0202902ed26b0b6398efeb6b0bac4350ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-release": {"dependency_fingerprint": "e9b9f46b2c3f4ea5f069976c9118103fa6e8e4d24f6f32a3f7e12f3bc8ef6f26", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self, p) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self, p)
//@ throws true
//@ modifies self
//@ modifies p
//@ ensures &self._inet == &old(self._inet)
void contract_3c3f11d22c2392857264(type_a2b5708ae365379e& self, type_44c2cb405a38bf24 src_port, type_cdbb4f159e1ff906 dst, type_9b974e237aec34c7 p);

//@ target seastar::net::ipv4_udp_impl::native_datagram::get_src()
//@ bind {"canonical_signature": "seastar::socket_address ()", "id": "clang:41e6c33bdd81b82599eb133597895c3e8bbf05d19f4a30eb9961506a9ba6f71b", "owner": {"column": 28, "file": "src/net/udp.cc", "line": 56, "offset": 1598}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (self._src)
type_040e9493f6a119df contract_41e6c33bdd81b82599eb(type_64eed8556512eb6b& self);

//@ target seastar::net::ipv4_udp_impl::native_datagram::get_buffers()
//@ bind {"canonical_signature": "std::span<seastar::temporary_buffer<char>> ()", "id": "clang:49eca88a2bbafe139feb90cf03587720c451462a1c20bd4b7225babd50c5e4e4", "owner": {"column": 47, "file": "src/net/udp.cc", "line": 68, "offset": 1851}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (self._bufs)
type_7733aff5b35b3512 contract_49eca88a2bbafe139feb(type_64eed8556512eb6b& self);

//@ target seastar::net::ipv4_udp_impl::native_datagram::get_dst()
//@ bind {"canonical_signature": "seastar::socket_address ()", "id": "clang:5567dc174fbb786f51496e43df9b34d456ebcbd4623406be70689898ac699b80", "owner": {"column": 28, "file": "src/net/udp.cc", "line": 60, "offset": 1675}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (self._dst)
type_040e9493f6a119df contract_5567dc174fbb786f5149(type_64eed8556512eb6b& self);

//@ target seastar::net::ipv4_udp_impl::native_channel::native_channel(seastar::net::ipv4_udp &, seastar::net::ipv4_udp::registration, seastar::lw_shared_ptr<seastar::net::udp_channel_state>)
//@ bind {"canonical_signature": "void (seastar::net::ipv4_udp &, seastar::net::ipv4_udp::registration, seastar::lw_shared_ptr<seastar::net::udp_channel_state>)", "id": "clang:6037ec7287ce4e7443327357b554a66ba7dc2efa75b5064c0315e786152b8bcd", "owner": {"column": 5, "file": "src/net/udp.cc", "line": 81, "offset": 2102}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt udp_channel_state_consistent(self, proto) -> bool
//@ requires true
//@ ensures udp_channel_state_consistent(self, proto)
//@ ensures self._closed == false
//@ throws true
//@ modifies self
//@ modifies proto
void contract_6037ec7287ce4e744332(type_97f7bae097832778& self, type_a1f4b99c3cc16f2a proto, type_a8268db588bcd0c1 reg, type_51210b4cf1bc52f9 state);

//@ target seastar::net::ipv4_udp_impl::native_channel::close()
//@ bind {"canonical_signature": "void ()", "id": "clang:6126e797995f84708f255b3611e122c288a28813984da297dcf01be056d6fb30", "owner": {"column": 18, "file": "src/net/udp.cc", "line": 129, "offset": 3712}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures self._closed == true
void contract_6126e797995f84708f25(type_97f7bae097832778& self);

//@ target seastar::net::ipv4_udp_impl::to_ipv4_addr(seastar::net::ipv4_address, unsigned short)
//@ bind {"canonical_signature": "seastar::ipv4_addr (seastar::net::ipv4_address, unsigned short)", "id": "clang:63be391b98b219256b9be4a5312b1f1e1e6405ecd9be7cab357549dd28c1f0b3", "owner": {"column": 1, "file": "src/net/udp.cc", "line": 36, "offset": 1029}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt udp_channel_state_consistent(result) -> bool
//@ requires true
//@ ensures udp_channel_state_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_cdbb4f159e1ff906 contract_63be391b98b219256b9b(type_7779c3ff5f793192 a, type_44c2cb405a38bf24 port);

//@ target seastar::net::ipv4_udp::ipv4_udp(seastar::net::ipv4 &)
//@ bind {"canonical_signature": "void (seastar::net::ipv4 &)", "id": "clang:6b54d2ec6413e1969cc05c7a06a72938bd948b8c18531093f339ae7d76b324a0", "owner": {"column": 11, "file": "src/net/udp.cc", "line": 141, "offset": 3920}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a767a6f31072803a420f412cf649248cf675efe49e9551384b2db92a49e76918", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++23-dev": {"dependency_fingerprint": "f2646566b89df8d3b60425ac7bec35a4cef1f3b009f8f5c98a7041da8cb580e2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++23-release": {"dependency_fingerprint": "d7cbdfa1f813df95ec7d1daee191fa6a487107d1e78214b37b50634f769e6c9d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-debug": {"dependency_fingerprint": "11c9559ec6e10500bcbebef2ee149bbeaf0bee1c9d7124df830864c1aa3247ef", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-dev": {"dependency_fingerprint": "df13d624a3b268531eb6c48f62384e0202902ed26b0b6398efeb6b0bac4350ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-release": {"dependency_fingerprint": "e9b9f46b2c3f4ea5f069976c9118103fa6e8e4d24f6f32a3f7e12f3bc8ef6f26", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt udp_channel_state_consistent(self, inet) -> bool
//@ requires true
//@ ensures udp_channel_state_consistent(self, inet)
//@ throws true
//@ modifies self
//@ modifies inet
//@ ensures self == inet
void contract_6b54d2ec6413e1969cc0(type_a2b5708ae365379e& self, type_0ed46903abab24f4 inet);

//@ target seastar::net::ipv4_udp_impl::native_datagram::get_dst_port()
//@ bind {"canonical_signature": "unsigned short ()", "id": "clang:6ddea1e75618b10b0afb91aa65cf250ad5806d6c3fc0421cd3d65ac94296357e", "owner": {"column": 22, "file": "src/net/udp.cc", "line": 64, "offset": 1746}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self, result)
//@ ensures result == self._dst.port
//@ throws true
//@ modifies nothing
type_44c2cb405a38bf24 contract_6ddea1e75618b10b0afb(type_64eed8556512eb6b& self);

//@ target seastar::net::ipv4_udp_impl::native_channel::~native_channel() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:7a299d2de919bdf2501a2cd1533cd377cf761918de26ba94134094b4d23b787d", "owner": {"column": 5, "file": "src/net/udp.cc", "line": 89, "offset": 2328}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_handle_valid_for_teardown(self) -> bool
//@ antt udp_channel_state_consistent(self) -> bool
//@ requires net_handle_valid_for_teardown(self)
//@ ensures udp_channel_state_consistent(self)
//@ throws false
//@ modifies self
//@ ensures &self._closed == &old(self._closed)
void contract_7a299d2de919bdf2501a(type_97f7bae097832778& self) noexcept;

//@ target seastar::net::ipv4_udp_impl::native_channel::send::(lambda at src/net/udp.cc:111:55)::operator()()
//@ bind {"canonical_signature": "void ()", "id": "clang:7d0d5e5f648ddef04985a526e1c6e3860938647776b2ff9cece0e7db31c6c5dc", "owner": {"column": 55, "file": "src/net/udp.cc", "line": 111, "offset": 3081}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt udp_channel_state_consistent(self) -> bool
//@ requires true
//@ ensures udp_channel_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._state == &old(self._state)
void contract_7d0d5e5f648ddef04985(type_d1f797c10064b3b2& self);

//@ target seastar::net::ipv4_udp_impl::native_channel::receive()
//@ bind {"canonical_signature": "seastar::future<seastar::net::datagram> ()", "id": "clang:94d7880858aece8f7bef74b8e60920e80bdd143816fba80cdf310845c560ea67", "owner": {"column": 30, "file": "src/net/udp.cc", "line": 99, "offset": 2564}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt udp_datagram_io_live(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures udp_datagram_io_live(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._state != nullptr
type_9a16948310f63c96 contract_94d7880858aece8f7bef(type_97f7bae097832778& self);

//@ target seastar::net::ipv4_udp::send::(lambda at src/net/udp.cc:201:46)::operator()(seastar::net::ethernet_address)
//@ bind {"canonical_signature": "void (seastar::net::ethernet_address)", "id": "clang:9ece4236d4cade8918bd5dfb84feeb5e21ad0488244a13ce75897c5301d9dfba", "owner": {"column": 46, "file": "src/net/udp.cc", "line": 201, "offset": 5639}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt udp_channel_state_consistent(self) -> bool
//@ requires true
//@ ensures udp_channel_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._packetq == &old(self._packetq)
void contract_9ece4236d4cade8918bd(type_a8653ff532731c7e& self, type_34361a0304b4535c e_dst);

//@ target seastar::net::ipv4_udp_impl::native_channel::send::(lambda at src/net/udp.cc:111:55)::operator()::(lambda at src/net/udp.cc:112:51)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:a699807e4566d06df4846d3742ce7fa4267d49dbe948b3751e0ffdee5e0e8989", "owner": {"column": 51, "file": "src/net/udp.cc", "line": 112, "offset": 3179}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt udp_channel_state_consistent(self) -> bool
//@ requires true
//@ ensures udp_channel_state_consistent(self)
//@ throws true
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_a699807e4566d06df484(const type_58854f63e138c56a& self);

//@ target seastar::net::ipv4_udp_impl::native_channel::is_closed() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:b14ae2686543607e26758739559d5bf0cb3bfa3a897c83be32a281f1311f8f61", "owner": {"column": 18, "file": "src/net/udp.cc", "line": 117, "offset": 3320}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self, result)
//@ ensures result == self._closed
//@ throws true
//@ modifies nothing
bool contract_b14ae2686543607e2675(const type_97f7bae097832778& self);

//@ target seastar::net::ipv4_udp_impl::native_channel::send(const seastar::socket_address &, const char *)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::socket_address &, const char *)", "id": "clang:ccaaebd98188e86177ffecf089e00ce00d1fedd51b3d3106c3654663a4470c33", "owner": {"column": 22, "file": "src/net/udp.cc", "line": 103, "offset": 2661}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt udp_datagram_io_live(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures udp_datagram_io_live(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_ccaaebd98188e86177ff(type_97f7bae097832778& self, type_861fdf1b8597568f dst, type_387c7058f6e8c669 msg);

//@ target seastar::net::ipv4_udp_impl::native_channel::shutdown_output()
//@ bind {"canonical_signature": "void ()", "id": "clang:e71d75732b970761811a3fda0087b3c693660753195e757fffc4b54844dbfc0a", "owner": {"column": 18, "file": "src/net/udp.cc", "line": 125, "offset": 3554}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._state == &old(self._state)
void contract_e71d75732b970761811a(type_97f7bae097832778& self);

//@ target seastar::net::ipv4_udp_impl::native_channel::send(const seastar::socket_address &, std::span<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "seastar::future<> (const seastar::socket_address &, std::span<seastar::temporary_buffer<char>>)", "id": "clang:e8e95c8d7a1ef8706581710d2f893a916df753331bd00a3129b997d15f9f4277", "owner": {"column": 22, "file": "src/net/udp.cc", "line": 108, "offset": 2880}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt udp_datagram_io_live(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures udp_datagram_io_live(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._state != nullptr
type_985ccee9f848aaa0 contract_e8e95c8d7a1ef8706581(type_97f7bae097832778& self, type_861fdf1b8597568f dst, type_7733aff5b35b3512 bufs);

//@ target seastar::net::ipv4_udp_impl::native_datagram::native_datagram(seastar::net::ipv4_address, seastar::net::ipv4_address, seastar::net::packet)
//@ bind {"canonical_signature": "void (seastar::net::ipv4_address, seastar::net::ipv4_address, seastar::net::packet)", "id": "clang:f0f22b336861903761ebb8e123cfc09579bd41a3597fbcdb78607452c86b84bd", "owner": {"column": 5, "file": "src/net/udp.cc", "line": 46, "offset": 1258}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79a63c57ce66f92ab70ad7792046f62fb2147f88e205cc109d1925fe652682ff", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-dev": {"dependency_fingerprint": "efa9251cb4190adfd807bc9b16dc28f09599ebe573e2ad6212c7222c9f33f506", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++23-release": {"dependency_fingerprint": "e50d4fc8405bd46eb3e73f8928568d57327d9b79d3bcc7a4bb1255838c9802a9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-debug": {"dependency_fingerprint": "6caa561c27f051a571981f5baac4ba0408e261b2ce8fd6112b7ed738db44e5b2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-dev": {"dependency_fingerprint": "50eb5b74053d269ec7fe188cb4e4c4d91674cc1a88ab3959899bbf962b3c9bf2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}, "c++26-release": {"dependency_fingerprint": "8b4976da63b9e2a2337c375f5a9c39639cdbea4cc833e99717920334bac141e2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7bba902f52ec917b8ff440bea5c6bdbdd261af67d674b98fad39c77658cf0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt udp_channel_state_consistent(self) -> bool
//@ requires true
//@ ensures udp_channel_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures self._bufs == _p.release()
void contract_f0f22b336861903761eb(type_64eed8556512eb6b& self, type_7779c3ff5f793192 src, type_7779c3ff5f793192 dst, type_7426afc489d0eef9 _p);

//@ target seastar::net::ipv4_udp::next_port(unsigned short)
//@ bind {"canonical_signature": "unsigned short (unsigned short)", "id": "clang:f523d1e6a55ac84fa0d2cf2a92b2de0fade5542413daa3982dd63fcadbd9bfc5", "owner": {"column": 20, "file": "src/net/udp.cc", "line": 206, "offset": 5836}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a767a6f31072803a420f412cf649248cf675efe49e9551384b2db92a49e76918", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++23-dev": {"dependency_fingerprint": "f2646566b89df8d3b60425ac7bec35a4cef1f3b009f8f5c98a7041da8cb580e2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++23-release": {"dependency_fingerprint": "d7cbdfa1f813df95ec7d1daee191fa6a487107d1e78214b37b50634f769e6c9d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-debug": {"dependency_fingerprint": "11c9559ec6e10500bcbebef2ee149bbeaf0bee1c9d7124df830864c1aa3247ef", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-dev": {"dependency_fingerprint": "df13d624a3b268531eb6c48f62384e0202902ed26b0b6398efeb6b0bac4350ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-release": {"dependency_fingerprint": "e9b9f46b2c3f4ea5f069976c9118103fa6e8e4d24f6f32a3f7e12f3bc8ef6f26", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
type_44c2cb405a38bf24 contract_f523d1e6a55ac84fa0d2(type_a2b5708ae365379e& self, type_44c2cb405a38bf24 port);

//@ target seastar::net::ipv4_udp::received(seastar::net::packet, seastar::net::ipv4_address, seastar::net::ipv4_address)
//@ bind {"canonical_signature": "void (seastar::net::packet, seastar::net::ipv4_address, seastar::net::ipv4_address)", "id": "clang:fd32a7ff285753d86c13bd603109dada1824511edd9c64e2f69cd1b552cac1fe", "owner": {"column": 16, "file": "src/net/udp.cc", "line": 165, "offset": 4479}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a767a6f31072803a420f412cf649248cf675efe49e9551384b2db92a49e76918", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++23-dev": {"dependency_fingerprint": "f2646566b89df8d3b60425ac7bec35a4cef1f3b009f8f5c98a7041da8cb580e2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++23-release": {"dependency_fingerprint": "d7cbdfa1f813df95ec7d1daee191fa6a487107d1e78214b37b50634f769e6c9d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-debug": {"dependency_fingerprint": "11c9559ec6e10500bcbebef2ee149bbeaf0bee1c9d7124df830864c1aa3247ef", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-dev": {"dependency_fingerprint": "df13d624a3b268531eb6c48f62384e0202902ed26b0b6398efeb6b0bac4350ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}, "c++26-release": {"dependency_fingerprint": "e9b9f46b2c3f4ea5f069976c9118103fa6e8e4d24f6f32a3f7e12f3bc8ef6f26", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "65cf6e92d81aa9e8f0185d52b3e31877990c48e1c718f486fa5ea4ac1d853f80"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._channels == &old(self._channels)
void contract_fd32a7ff285753d86c13(type_a2b5708ae365379e& self, type_7426afc489d0eef9 p, type_7779c3ff5f793192 from, type_7779c3ff5f793192 to);
}
