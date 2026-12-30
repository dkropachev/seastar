// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const packet &
struct type_21677a705451ebe7;
// symbolic C++ type: seastar::net::packet::free_on_cpu(unsigned int, std::function<void ()>)::(lambda at src/net/packet.cc:72:47)::operator()()::(lambda at src/net/packet.cc:74:35)
struct type_3c44bf7a10443537;
// symbolic C++ type: seastar::net::packet::free_on_cpu(unsigned int, std::function<void ()>)::(lambda at src/net/packet.cc:72:47)
struct type_44ab07830105d20d;
// symbolic C++ type: seastar::net::operator<<(std::ostream &, const packet &)::(lambda at src/net/packet.cc:94:59)
struct type_49815ca1c464370a;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: seastar::net::packet
struct type_938cc457593b24aa;
// symbolic C++ type: std::function<void ()>
struct type_cfab180a19076155;
// symbolic C++ type: seastar::net::packet::linearize(size_t, size_t)::(lambda at src/net/packet.cc:62:40)
struct type_e7f8c78841a60dac;
// symbolic C++ type: seastar::net::packet::linearize(size_t, size_t)::(lambda at src/net/packet.cc:64:68)
struct type_fcb17fa0f09193a1;

//@ type {"cpp": "(lambda at src/net/packet.cc:94:59)", "id": "d2f6a22cd74bb65b358ad5d2f2e9557a49821029cc6c2deaf31a3293b34070ad", "location": {"column": 59, "file": "src/net/packet.cc", "line": 94, "offset": 3279}}
struct record_d2f6a22cd74bb65b358a;

//@ type {"cpp": "(lambda at src/net/packet.cc:74:35)", "id": "9e4666934cf42f8f0483645b703d66cec6d50aa2f6b38b962f16fcfa0c55f7db", "location": {"column": 35, "file": "src/net/packet.cc", "line": 74, "offset": 2596}}
struct record_9e4666934cf42f8f0483;

//@ type {"cpp": "(lambda at src/net/packet.cc:72:47)", "id": "828b1516f6ff29611a18cb3ad4743753da74a1026eb97ff4b84051ee59f964b9", "location": {"column": 47, "file": "src/net/packet.cc", "line": 72, "offset": 2453}}
struct record_828b1516f6ff29611a18;

//@ type {"cpp": "(lambda at src/net/packet.cc:64:68)", "id": "1a0d1c6b046007672b7d348c5843b62afa9d7bf0395738b911540565abccfb92", "location": {"column": 68, "file": "src/net/packet.cc", "line": 64, "offset": 2232}}
struct record_1a0d1c6b046007672b7d;

//@ type {"cpp": "(lambda at src/net/packet.cc:62:40)", "id": "a01a2d7ceaf58c190d48092ff20ff666c2c166b55337c2481075d314f3b0bb7b", "location": {"column": 40, "file": "src/net/packet.cc", "line": 62, "offset": 2119}}
struct record_a01a2d7ceaf58c190d48;

//@ target seastar::net::packet::linearize(unsigned long, unsigned long)
//@ bind {"canonical_signature": "void (unsigned long, unsigned long)", "id": "clang:064a82cae0e36602ed3b0fff1bd3a6109f5f256a7bc688717ba88ee234d51c19", "owner": {"column": 14, "file": "src/net/packet.cc", "line": 40, "offset": 1168}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db6ce029e0eadb144ce0a76efb5a859798e3cfc1e2bfec05ac9e408628637c8e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++23-dev": {"dependency_fingerprint": "bf041cc339166ce48862a65c05b820242beae565bddda06c91555ac7b6296a27", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++23-release": {"dependency_fingerprint": "bf9109b19d04b1bec5d101a31d8a171f9320ea358c983ead1f7b025a46463373", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++26-debug": {"dependency_fingerprint": "ba90f94d1c6ae616df04830977413d0b2898b029c8db41f6d2b50cefd3a2b22e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++26-dev": {"dependency_fingerprint": "4d36ad776a3410434e600f953be1582fe7b5684ac38bbab93bf240a3e8d5e8b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++26-release": {"dependency_fingerprint": "43fdb2cdb32a675e4dc873564e5dcbe37d4ae898972cda7a5daa8de4cfdcdc56", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_has_impl(self) -> bool
//@ antt packet_buffer_invariants_preserved(self) -> bool
//@ requires packet_has_impl(self)
//@ requires at_frag < self.nr_frags()
//@ ensures self.len() == old(self.len())
//@ ensures self.nr_frags() <= old(self.nr_frags())
//@ ensures packet_buffer_invariants_preserved(self)
//@ throws true
//@ modifies self._impl
void contract_064a82cae0e36602ed3b(type_938cc457593b24aa& self, type_1ccd4ff48d738a8a at_frag, type_1ccd4ff48d738a8a desired_size);

//@ target seastar::net::packet::free_on_cpu::(lambda at src/net/packet.cc:72:47)::operator()::(lambda at src/net/packet.cc:74:35)::operator()()
//@ bind {"canonical_signature": "void ()", "id": "clang:082899246c5a5a4c2539c6ab14bb7754f57d2eeb5e1664da2d828cac22443c18", "owner": {"column": 35, "file": "src/net/packet.cc", "line": 74, "offset": 2596}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4a6ebf254e654b762f611e2f7380bef148ef2b4efb642a6a92ba1a2f83c142ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++23-dev": {"dependency_fingerprint": "8752ceffe85283716c2710ece6c09b5e0eaabc0b011ece9545507f277ba919de", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++23-release": {"dependency_fingerprint": "d1774b443211f7b0a6fd389a09188b348bb78788c30bad4b7c93b918203a2ba6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-debug": {"dependency_fingerprint": "6c2c19719184b3b4eb30ade1e90b97180495320bffdf6caec06aec6cf3681e43", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-dev": {"dependency_fingerprint": "81cc13883acb5b11467c03688ae1056a0d25f62ff10eefb26a9a20b7772937f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-release": {"dependency_fingerprint": "be0226713e90989bec1eaccc9a482a19ac7af151b9d8907748a4466ca940fbbd", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt packet_buffer_invariants_preserved(self) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures packet_buffer_invariants_preserved(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_082899246c5a5a4c2539(type_3c44bf7a10443537& self);

//@ target seastar::net::packet::linearize::(lambda at src/net/packet.cc:62:40)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:1422c11a3188d9ec3311a74df4c832372d26af7d9d0091b3f88cf9a28519059f", "owner": {"column": 40, "file": "src/net/packet.cc", "line": 62, "offset": 2119}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4a6ebf254e654b762f611e2f7380bef148ef2b4efb642a6a92ba1a2f83c142ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++23-dev": {"dependency_fingerprint": "8752ceffe85283716c2710ece6c09b5e0eaabc0b011ece9545507f277ba919de", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++23-release": {"dependency_fingerprint": "d1774b443211f7b0a6fd389a09188b348bb78788c30bad4b7c93b918203a2ba6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-debug": {"dependency_fingerprint": "6c2c19719184b3b4eb30ade1e90b97180495320bffdf6caec06aec6cf3681e43", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-dev": {"dependency_fingerprint": "81cc13883acb5b11467c03688ae1056a0d25f62ff10eefb26a9a20b7772937f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-release": {"dependency_fingerprint": "be0226713e90989bec1eaccc9a482a19ac7af151b9d8907748a4466ca940fbbd", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_buffer_invariants_preserved(self) -> bool
//@ requires true
//@ ensures packet_buffer_invariants_preserved(self)
//@ ensures self == old(self)
//@ throws true
//@ modifies nothing
void contract_1422c11a3188d9ec3311(const type_e7f8c78841a60dac& self);
//@ target seastar::net::packet::linearize::(lambda at src/net/packet.cc:64:68)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:3830ce911a9336031f6912d5b80b45e351589e4ad7c9a5c7789d463693187ed4", "owner": {"column": 68, "file": "src/net/packet.cc", "line": 64, "offset": 2232}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4a6ebf254e654b762f611e2f7380bef148ef2b4efb642a6a92ba1a2f83c142ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++23-dev": {"dependency_fingerprint": "8752ceffe85283716c2710ece6c09b5e0eaabc0b011ece9545507f277ba919de", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++23-release": {"dependency_fingerprint": "d1774b443211f7b0a6fd389a09188b348bb78788c30bad4b7c93b918203a2ba6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-debug": {"dependency_fingerprint": "6c2c19719184b3b4eb30ade1e90b97180495320bffdf6caec06aec6cf3681e43", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-dev": {"dependency_fingerprint": "81cc13883acb5b11467c03688ae1056a0d25f62ff10eefb26a9a20b7772937f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-release": {"dependency_fingerprint": "be0226713e90989bec1eaccc9a482a19ac7af151b9d8907748a4466ca940fbbd", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_buffer_invariants_preserved(self) -> bool
//@ requires true
//@ ensures packet_buffer_invariants_preserved(self)
//@ ensures self == old(self)
//@ throws true
//@ modifies nothing
void contract_3830ce911a9336031f69(const type_fcb17fa0f09193a1& self);
//@ target seastar::net::operator<<(std::basic_ostream<char> &, const seastar::net::packet &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::net::packet &)", "id": "clang:4d5daec0d3b01dc2843fc74d1768adebffbbb661d38888d02f6bf20564034c90", "owner": {"column": 15, "file": "src/net/packet.cc", "line": 86, "offset": 3010}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db6ce029e0eadb144ce0a76efb5a859798e3cfc1e2bfec05ac9e408628637c8e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++23-dev": {"dependency_fingerprint": "bf041cc339166ce48862a65c05b820242beae565bddda06c91555ac7b6296a27", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++23-release": {"dependency_fingerprint": "bf9109b19d04b1bec5d101a31d8a171f9320ea358c983ead1f7b025a46463373", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++26-debug": {"dependency_fingerprint": "ba90f94d1c6ae616df04830977413d0b2898b029c8db41f6d2b50cefd3a2b22e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++26-dev": {"dependency_fingerprint": "4d36ad776a3410434e600f953be1582fe7b5684ac38bbab93bf240a3e8d5e8b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++26-release": {"dependency_fingerprint": "43fdb2cdb32a675e4dc873564e5dcbe37d4ae898972cda7a5daa8de4cfdcdc56", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_formatted_to_stream(result) -> bool
//@ requires true
//@ ensures net_formatted_to_stream(result)
//@ throws true
//@ modifies os
//@ ensures result == (os)
type_62ef9f4c47e26107 contract_4d5daec0d3b01dc2843f(type_62ef9f4c47e26107 os, type_21677a705451ebe7 p);

//@ target seastar::net::operator<<::(lambda at src/net/packet.cc:94:59)::operator()(int) const
//@ bind {"canonical_signature": "bool (int) const", "id": "clang:6611f02107ca685236fbf41373c20177ebee1186139120ae9aace9a696719b22", "owner": {"column": 59, "file": "src/net/packet.cc", "line": 94, "offset": 3279}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4a6ebf254e654b762f611e2f7380bef148ef2b4efb642a6a92ba1a2f83c142ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++23-dev": {"dependency_fingerprint": "8752ceffe85283716c2710ece6c09b5e0eaabc0b011ece9545507f277ba919de", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++23-release": {"dependency_fingerprint": "d1774b443211f7b0a6fd389a09188b348bb78788c30bad4b7c93b918203a2ba6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-debug": {"dependency_fingerprint": "6c2c19719184b3b4eb30ade1e90b97180495320bffdf6caec06aec6cf3681e43", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-dev": {"dependency_fingerprint": "81cc13883acb5b11467c03688ae1056a0d25f62ff10eefb26a9a20b7772937f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-release": {"dependency_fingerprint": "be0226713e90989bec1eaccc9a482a19ac7af151b9d8907748a4466ca940fbbd", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_buffer_invariants_preserved(self, result) -> bool
//@ requires true
//@ ensures packet_buffer_invariants_preserved(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_6611f02107ca685236fb(const type_49815ca1c464370a& self, int c);

//@ target seastar::net::packet::free_on_cpu(unsigned int, std::function<void ()>)
//@ bind {"canonical_signature": "seastar::net::packet (unsigned int, std::function<void ()>)", "id": "clang:859ceb58111459ea396b565a3771477a76b5188d2fc9f0c2ef55b1c89576bafe", "owner": {"column": 16, "file": "src/net/packet.cc", "line": 69, "offset": 2290}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db6ce029e0eadb144ce0a76efb5a859798e3cfc1e2bfec05ac9e408628637c8e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++23-dev": {"dependency_fingerprint": "bf041cc339166ce48862a65c05b820242beae565bddda06c91555ac7b6296a27", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++23-release": {"dependency_fingerprint": "bf9109b19d04b1bec5d101a31d8a171f9320ea358c983ead1f7b025a46463373", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++26-debug": {"dependency_fingerprint": "ba90f94d1c6ae616df04830977413d0b2898b029c8db41f6d2b50cefd3a2b22e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++26-dev": {"dependency_fingerprint": "4d36ad776a3410434e600f953be1582fe7b5684ac38bbab93bf240a3e8d5e8b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}, "c++26-release": {"dependency_fingerprint": "43fdb2cdb32a675e4dc873564e5dcbe37d4ae898972cda7a5daa8de4cfdcdc56", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_has_impl(self) -> bool
//@ antt callback_contract_217(cb) -> bool
//@ antt packet_buffer_invariants_preserved(self, result) -> bool
//@ requires packet_has_impl(self)
//@ requires callback_contract_217(cb)
//@ ensures packet_buffer_invariants_preserved(self, result)
//@ throws true
//@ modifies self._impl
//@ ensures &result != nullptr && &self._impl != nullptr
type_7426afc489d0eef9 contract_859ceb58111459ea396b(type_938cc457593b24aa& self, unsigned int cpu, type_cfab180a19076155 cb);

//@ target seastar::net::packet::free_on_cpu::(lambda at src/net/packet.cc:72:47)::operator()()
//@ bind {"canonical_signature": "void ()", "id": "clang:b1546dd42be1c318ab2678e0211a6a798528530afbd6dec9989bae4b4b740286", "owner": {"column": 47, "file": "src/net/packet.cc", "line": 72, "offset": 2453}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4a6ebf254e654b762f611e2f7380bef148ef2b4efb642a6a92ba1a2f83c142ca", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++23-dev": {"dependency_fingerprint": "8752ceffe85283716c2710ece6c09b5e0eaabc0b011ece9545507f277ba919de", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++23-release": {"dependency_fingerprint": "d1774b443211f7b0a6fd389a09188b348bb78788c30bad4b7c93b918203a2ba6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-debug": {"dependency_fingerprint": "6c2c19719184b3b4eb30ade1e90b97180495320bffdf6caec06aec6cf3681e43", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-dev": {"dependency_fingerprint": "81cc13883acb5b11467c03688ae1056a0d25f62ff10eefb26a9a20b7772937f2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}, "c++26-release": {"dependency_fingerprint": "be0226713e90989bec1eaccc9a482a19ac7af151b9d8907748a4466ca940fbbd", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt packet_buffer_invariants_preserved(self) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures packet_buffer_invariants_preserved(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_b1546dd42be1c318ab26(type_44ab07830105d20d& self);
}
