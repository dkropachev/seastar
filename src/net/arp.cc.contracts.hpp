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
//@ bind {"canonical_signature": "std::optional<seastar::net::l3_protocol::l3packet> ()", "id": "clang:03c703805dc75cfc1793beaa5743d880605e8cc0125719f52fcfa2c7c411dee6", "owner": {"column": 43, "file": "src/net/arp.cc", "line": 49, "offset": 1522}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79ac6cd21beb49ced345f8681b58ab93048969442cdfdbd7d2ad4359cf4eb60e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-dev": {"dependency_fingerprint": "3290d2d26fea98a6d7681dd83d4bb3b3978c7ea8417c7c905597489c8a5d57fb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-release": {"dependency_fingerprint": "7616ea5b6915c0cfe566856d07affe60fca97771b17ffe4bab44018ae4a96a58", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-debug": {"dependency_fingerprint": "c8a8f38abfa3923a6e6823db194ac2056dfaef42ab4c9466f1f0c5597dc10f31", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-dev": {"dependency_fingerprint": "8dc5f652f5442f3699f83316568248c308dd265f440cc7f509832301c8c06607", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-release": {"dependency_fingerprint": "e6069d7a75e7590eadba884f208a4cc05eac51caca7e974607c2e9ad73deeec2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_table_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_table_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._packetq != nullptr
type_1d8bc930c6aa1c2a contract_03c703805dc75cfc1793(type_379602454f1ce21f& self);

//@ target seastar::net::arp::arp::(lambda at src/net/arp.cc:41:9)::operator()(seastar::net::packet, seastar::net::ethernet_address) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet, seastar::net::ethernet_address) const", "id": "clang:0893064c33a69362690890c63a87137126b71905cf6f5e07a50cb70238a9af66", "owner": {"column": 9, "file": "src/net/arp.cc", "line": 41, "offset": 1241}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1cdd8ca49cf4e62e629043d457eecd5b9bf7cd7dac352af6bb6d1e67d6536fbc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++23-dev": {"dependency_fingerprint": "7324868ff77edc17cf823704946f148080e69a3a76cd62fd751d74d247475666", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++23-release": {"dependency_fingerprint": "4f8cf3257de6c88219365ff102cebdeb74fe241adf6bcc7b85184f10691092ae", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++26-debug": {"dependency_fingerprint": "1004d008f37d7bde395380e5f4b483c661297f2f5a9481d754c70bba6aea9eba", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++26-dev": {"dependency_fingerprint": "52a557a04c370973e3c718c02c1b9a18245dac23d2bfee66217a742a70ab44ca", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++26-release": {"dependency_fingerprint": "d726b4b11f52e40c958d8a6be22903909a7b7702498600d56ccce550ef69cdfb", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt arp_resolution_future_live(self, result) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures arp_resolution_future_live(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_0893064c33a693626908(const type_9efce89fd9d68dfb& self, type_7426afc489d0eef9 p, type_34361a0304b4535c ea);

//@ target seastar::net::arp_for_protocol::~arp_for_protocol() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:363b7129a8469d5193bbb4e217b7b2c0f20e873265ed9329e7aa8baf0aa6fdc5", "owner": {"column": 19, "file": "src/net/arp.cc", "line": 33, "offset": 1011}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "bdda26788ab509187ac922498deddfa8809fb3c751de1ebc7717b0c460093496", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-dev": {"dependency_fingerprint": "7e99b93d2cb4f230c044a430d0a8642f4418d37c1b44be6737a53dfe354068d4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-release": {"dependency_fingerprint": "34f76a7cf4bfdf4595cae5cc6bec2490d9bea2e4ecead9bc59afddfd51244757", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-debug": {"dependency_fingerprint": "8afaed22f806bc7ed0e36b51596fd47ded6c18c215af6b8e8391c4c6712f1011", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-dev": {"dependency_fingerprint": "47156375abdeeba8e03721152b3fb95095626b2b26bbef3544904a7e9697602e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-release": {"dependency_fingerprint": "fcb52b7fd42c74bfd053c003ecbef4a77e85baacc0e49362c7950ae9217f1cf4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_handle_valid_for_teardown(self) -> bool
//@ antt arp_table_consistent(self) -> bool
//@ requires net_handle_valid_for_teardown(self)
//@ ensures arp_table_consistent(self)
//@ throws false
//@ modifies self
//@ ensures &self._arp == &old(self._arp)
void contract_363b7129a8469d5193bb(type_e2c3feca5e7bd991& self) noexcept;

//@ target seastar::net::arp::forward(seastar::net::forward_hash &, seastar::net::packet &, unsigned long)
//@ bind {"canonical_signature": "bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long)", "id": "clang:522c454a4f726bffcb4303262022445cdc74333d0d8a4505f0ae0390a1909ddd", "owner": {"column": 11, "file": "src/net/arp.cc", "line": 58, "offset": 1714}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79ac6cd21beb49ced345f8681b58ab93048969442cdfdbd7d2ad4359cf4eb60e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-dev": {"dependency_fingerprint": "3290d2d26fea98a6d7681dd83d4bb3b3978c7ea8417c7c905597489c8a5d57fb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-release": {"dependency_fingerprint": "7616ea5b6915c0cfe566856d07affe60fca97771b17ffe4bab44018ae4a96a58", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-debug": {"dependency_fingerprint": "c8a8f38abfa3923a6e6823db194ac2056dfaef42ab4c9466f1f0c5597dc10f31", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-dev": {"dependency_fingerprint": "8dc5f652f5442f3699f83316568248c308dd265f440cc7f509832301c8c06607", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-release": {"dependency_fingerprint": "e6069d7a75e7590eadba884f208a4cc05eac51caca7e974607c2e9ad73deeec2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_table_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_table_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies out_hash_data
//@ modifies p
//@ ensures (result == true || result == false) && &self._arp_for_protocol != nullptr
bool contract_522c454a4f726bffcb43(type_379602454f1ce21f& self, type_1909dd06fb1962f9 out_hash_data, type_5ef4df33488df4df p, type_1ccd4ff48d738a8a off);

//@ target seastar::net::arp::arp(seastar::net::interface *)
//@ bind {"canonical_signature": "void (seastar::net::interface *)", "id": "clang:598fed748fb11a801d396664b5e84d538f9d23fcdde4ad46e3177878b41b1be3", "owner": {"column": 6, "file": "src/net/arp.cc", "line": 37, "offset": 1067}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79ac6cd21beb49ced345f8681b58ab93048969442cdfdbd7d2ad4359cf4eb60e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-dev": {"dependency_fingerprint": "3290d2d26fea98a6d7681dd83d4bb3b3978c7ea8417c7c905597489c8a5d57fb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-release": {"dependency_fingerprint": "7616ea5b6915c0cfe566856d07affe60fca97771b17ffe4bab44018ae4a96a58", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-debug": {"dependency_fingerprint": "c8a8f38abfa3923a6e6823db194ac2056dfaef42ab4c9466f1f0c5597dc10f31", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-dev": {"dependency_fingerprint": "8dc5f652f5442f3699f83316568248c308dd265f440cc7f509832301c8c06607", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-release": {"dependency_fingerprint": "e6069d7a75e7590eadba884f208a4cc05eac51caca7e974607c2e9ad73deeec2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_table_consistent(self, netif) -> bool
//@ requires true
//@ ensures arp_table_consistent(self, netif)
//@ throws true
//@ modifies self
//@ modifies netif
//@ ensures self == netif
void contract_598fed748fb11a801d39(type_379602454f1ce21f& self, type_d91d5f4676b0d8e5 netif);

//@ target seastar::net::arp::add(unsigned short, seastar::net::arp_for_protocol *)
//@ bind {"canonical_signature": "void (unsigned short, seastar::net::arp_for_protocol *)", "id": "clang:66ada936a8a038128092ea6579285270bb835cc21b5a81b87c83c0b624f81d96", "owner": {"column": 11, "file": "src/net/arp.cc", "line": 67, "offset": 2007}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79ac6cd21beb49ced345f8681b58ab93048969442cdfdbd7d2ad4359cf4eb60e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-dev": {"dependency_fingerprint": "3290d2d26fea98a6d7681dd83d4bb3b3978c7ea8417c7c905597489c8a5d57fb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-release": {"dependency_fingerprint": "7616ea5b6915c0cfe566856d07affe60fca97771b17ffe4bab44018ae4a96a58", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-debug": {"dependency_fingerprint": "c8a8f38abfa3923a6e6823db194ac2056dfaef42ab4c9466f1f0c5597dc10f31", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-dev": {"dependency_fingerprint": "8dc5f652f5442f3699f83316568248c308dd265f440cc7f509832301c8c06607", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-release": {"dependency_fingerprint": "e6069d7a75e7590eadba884f208a4cc05eac51caca7e974607c2e9ad73deeec2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_table_consistent(self, afp) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_table_consistent(self, afp)
//@ throws true
//@ modifies self
//@ modifies afp
//@ ensures &self._arp_for_protocol == &old(self._arp_for_protocol)
void contract_66ada936a8a038128092(type_379602454f1ce21f& self, type_44c2cb405a38bf24 proto_num, type_a9386126cc2275f6 afp);

//@ target seastar::net::arp::del(unsigned short)
//@ bind {"canonical_signature": "void (unsigned short)", "id": "clang:7c353339714c22797ea74d2897eb379d7aa1c2eea5a426969a617da5e5e0ff25", "owner": {"column": 11, "file": "src/net/arp.cc", "line": 71, "offset": 2109}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79ac6cd21beb49ced345f8681b58ab93048969442cdfdbd7d2ad4359cf4eb60e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-dev": {"dependency_fingerprint": "3290d2d26fea98a6d7681dd83d4bb3b3978c7ea8417c7c905597489c8a5d57fb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-release": {"dependency_fingerprint": "7616ea5b6915c0cfe566856d07affe60fca97771b17ffe4bab44018ae4a96a58", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-debug": {"dependency_fingerprint": "c8a8f38abfa3923a6e6823db194ac2056dfaef42ab4c9466f1f0c5597dc10f31", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-dev": {"dependency_fingerprint": "8dc5f652f5442f3699f83316568248c308dd265f440cc7f509832301c8c06607", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-release": {"dependency_fingerprint": "e6069d7a75e7590eadba884f208a4cc05eac51caca7e974607c2e9ad73deeec2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt arp_table_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures arp_table_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._arp_for_protocol == &old(self._arp_for_protocol)
void contract_7c353339714c22797ea7(type_379602454f1ce21f& self, type_44c2cb405a38bf24 proto_num);

//@ target seastar::net::arp::arp::(lambda at src/net/arp.cc:44:9)::operator()(seastar::net::forward_hash &, seastar::net::packet &, unsigned long) const
//@ bind {"canonical_signature": "bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long) const", "id": "clang:b4bcbd83aff715c310f76e1d3b7117a7c0ce1ac2f13a9a2833dcc5d3e1992cfd", "owner": {"column": 9, "file": "src/net/arp.cc", "line": 44, "offset": 1353}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1cdd8ca49cf4e62e629043d457eecd5b9bf7cd7dac352af6bb6d1e67d6536fbc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++23-dev": {"dependency_fingerprint": "7324868ff77edc17cf823704946f148080e69a3a76cd62fd751d74d247475666", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++23-release": {"dependency_fingerprint": "4f8cf3257de6c88219365ff102cebdeb74fe241adf6bcc7b85184f10691092ae", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++26-debug": {"dependency_fingerprint": "1004d008f37d7bde395380e5f4b483c661297f2f5a9481d754c70bba6aea9eba", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++26-dev": {"dependency_fingerprint": "52a557a04c370973e3c718c02c1b9a18245dac23d2bfee66217a742a70ab44ca", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++26-release": {"dependency_fingerprint": "d726b4b11f52e40c958d8a6be22903909a7b7702498600d56ccce550ef69cdfb", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_table_consistent(self, result) -> bool
//@ requires true
//@ ensures arp_table_consistent(self, result)
//@ throws true
//@ modifies out_hash_data
//@ modifies p
//@ ensures result == true || result == false
bool contract_b4bcbd83aff715c310f7(const type_f26005fa4ba3c8e8& self, type_1909dd06fb1962f9 out_hash_data, type_5ef4df33488df4df p, type_1ccd4ff48d738a8a off);

//@ target seastar::net::arp_for_protocol::arp_for_protocol(seastar::net::arp &, unsigned short)
//@ bind {"canonical_signature": "void (seastar::net::arp &, unsigned short)", "id": "clang:c3ad31243ec38697aff304f3a28a0726383afb6e7377bc3522754cbfdd8778e3", "owner": {"column": 19, "file": "src/net/arp.cc", "line": 28, "offset": 875}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79ac6cd21beb49ced345f8681b58ab93048969442cdfdbd7d2ad4359cf4eb60e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-dev": {"dependency_fingerprint": "3290d2d26fea98a6d7681dd83d4bb3b3978c7ea8417c7c905597489c8a5d57fb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-release": {"dependency_fingerprint": "7616ea5b6915c0cfe566856d07affe60fca97771b17ffe4bab44018ae4a96a58", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-debug": {"dependency_fingerprint": "c8a8f38abfa3923a6e6823db194ac2056dfaef42ab4c9466f1f0c5597dc10f31", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-dev": {"dependency_fingerprint": "8dc5f652f5442f3699f83316568248c308dd265f440cc7f509832301c8c06607", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-release": {"dependency_fingerprint": "e6069d7a75e7590eadba884f208a4cc05eac51caca7e974607c2e9ad73deeec2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_table_consistent(self, a) -> bool
//@ requires true
//@ ensures arp_table_consistent(self, a)
//@ throws true
//@ modifies self
//@ modifies a
//@ ensures self._arp == a
void contract_c3ad31243ec38697aff3(type_e2c3feca5e7bd991& self, type_177f005b7421a06f a, type_44c2cb405a38bf24 proto_num);

//@ target seastar::net::arp::arp::(lambda at src/net/arp.cc:37:82)::operator()() const
//@ bind {"canonical_signature": "std::optional<seastar::net::l3_protocol::l3packet> () const", "id": "clang:d75d1659094789c934fdcb38cc324329ca5c99a590a4f4ab27cc9988c66c4e7a", "owner": {"column": 82, "file": "src/net/arp.cc", "line": 37, "offset": 1143}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1cdd8ca49cf4e62e629043d457eecd5b9bf7cd7dac352af6bb6d1e67d6536fbc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++23-dev": {"dependency_fingerprint": "7324868ff77edc17cf823704946f148080e69a3a76cd62fd751d74d247475666", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++23-release": {"dependency_fingerprint": "4f8cf3257de6c88219365ff102cebdeb74fe241adf6bcc7b85184f10691092ae", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++26-debug": {"dependency_fingerprint": "1004d008f37d7bde395380e5f4b483c661297f2f5a9481d754c70bba6aea9eba", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++26-dev": {"dependency_fingerprint": "52a557a04c370973e3c718c02c1b9a18245dac23d2bfee66217a742a70ab44ca", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}, "c++26-release": {"dependency_fingerprint": "d726b4b11f52e40c958d8a6be22903909a7b7702498600d56ccce550ef69cdfb", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6a2de14975849f1f148fd46cf1e626a42405ad835285dff7e8774d7d8d32a41e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt arp_table_consistent(self, result) -> bool
//@ requires true
//@ ensures arp_table_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_1d8bc930c6aa1c2a contract_d75d1659094789c934fd(const type_4a85d1b9f2970258& self);

//@ target seastar::net::arp::process_packet(seastar::net::packet, seastar::net::ethernet_address)
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet, seastar::net::ethernet_address)", "id": "clang:f5d8830ebb92913f351c2827744f678d60943a6b1e807167a715a8bd5b5b26f1", "owner": {"column": 6, "file": "src/net/arp.cc", "line": 76, "offset": 2192}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "79ac6cd21beb49ced345f8681b58ab93048969442cdfdbd7d2ad4359cf4eb60e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-dev": {"dependency_fingerprint": "3290d2d26fea98a6d7681dd83d4bb3b3978c7ea8417c7c905597489c8a5d57fb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++23-release": {"dependency_fingerprint": "7616ea5b6915c0cfe566856d07affe60fca97771b17ffe4bab44018ae4a96a58", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-debug": {"dependency_fingerprint": "c8a8f38abfa3923a6e6823db194ac2056dfaef42ab4c9466f1f0c5597dc10f31", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-dev": {"dependency_fingerprint": "8dc5f652f5442f3699f83316568248c308dd265f440cc7f509832301c8c06607", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}, "c++26-release": {"dependency_fingerprint": "e6069d7a75e7590eadba884f208a4cc05eac51caca7e974607c2e9ad73deeec2", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "972cbcd1c050f763ae5cd02fb1f08159a349b8bd7ad97db6e7dfec28388aa413"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt arp_resolution_future_live(self, result) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures arp_resolution_future_live(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._arp_for_protocol != nullptr
type_985ccee9f848aaa0 contract_f5d8830ebb92913f351c(type_379602454f1ce21f& self, type_7426afc489d0eef9 p, type_34361a0304b4535c from);
}
