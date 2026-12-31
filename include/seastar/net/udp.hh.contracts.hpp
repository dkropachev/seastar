// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::net::udp_channel_state
struct type_3b98b67b89196563;
// symbolic C++ type: seastar::net::udp_hdr
struct type_4c72750b1e7a9f7b;
// symbolic C++ type: Adjuster
struct type_61af756b2b85ecf5;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;

//@ type {"cpp": "seastar::net::udp_channel_state", "id": "d1250467d72ba26afc0c00604d18ed64245dddcf6591775ad39ae65651f210a8", "location": {"column": 8, "file": "include/seastar/net/udp.hh", "line": 48, "offset": 1305}}
struct record_d1250467d72ba26afc0c;

//@ type {"cpp": "seastar::net::udp_hdr", "id": "755c1c17d870551aaabc66b1cac119ba4d82e27efdc68be2400a8d2f7ca68926", "location": {"column": 8, "file": "include/seastar/net/udp.hh", "line": 36, "offset": 1014}}
struct record_755c1c17d870551aaabc;

//@ target seastar::net::udp_channel_state::wait_for_send_buffer(unsigned long)
//@ bind {"canonical_signature": "seastar::future<> (unsigned long)", "id": "clang:73bc77f874d8a2650ae51c1f3e333687151695c71cf750ed10e7d190488af950", "owner": {"column": 14, "file": "include/seastar/net/udp.hh", "line": 53, "offset": 1526}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1d0fd039cc3e606adbca668d9c28f7c9c973c6a76e86de4f099d1131a878881f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++23-dev": {"dependency_fingerprint": "a27c9cde17be3b27beb7a186180e2f3841fbe0745a09061f276af2573d5a94c5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++23-release": {"dependency_fingerprint": "189d705c0da7b11004405f37309a16c60c4316c4fc2923a4a44e0f3359e81fd9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++26-debug": {"dependency_fingerprint": "33d57d94f1fb484bf140832fb63cba47d590f25051eff058a01b866c6a12c107", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++26-dev": {"dependency_fingerprint": "5a4d723ea00d72a1c5a29914a556f870a7d6ce886c33c49b815eafd4b19e94dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++26-release": {"dependency_fingerprint": "26075f3d0edf83d12d2e7953ef390e1c3419d740a800bdb0fe0fa4637941d182", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt udp_datagram_io_live(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures udp_datagram_io_live(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._user_queue_space != nullptr
type_985ccee9f848aaa0 contract_73bc77f874d8a2650ae5(type_3b98b67b89196563& self, type_1ccd4ff48d738a8a len);

//@ target seastar::net::udp_channel_state::udp_channel_state(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:c210427a82b7ae4d123c767c31c6d38007f49baf28add04f84d880d12d18655f", "owner": {"column": 5, "file": "include/seastar/net/udp.hh", "line": 52, "offset": 1452}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1d0fd039cc3e606adbca668d9c28f7c9c973c6a76e86de4f099d1131a878881f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++23-dev": {"dependency_fingerprint": "a27c9cde17be3b27beb7a186180e2f3841fbe0745a09061f276af2573d5a94c5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++23-release": {"dependency_fingerprint": "189d705c0da7b11004405f37309a16c60c4316c4fc2923a4a44e0f3359e81fd9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++26-debug": {"dependency_fingerprint": "33d57d94f1fb484bf140832fb63cba47d590f25051eff058a01b866c6a12c107", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++26-dev": {"dependency_fingerprint": "5a4d723ea00d72a1c5a29914a556f870a7d6ce886c33c49b815eafd4b19e94dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++26-release": {"dependency_fingerprint": "26075f3d0edf83d12d2e7953ef390e1c3419d740a800bdb0fe0fa4637941d182", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt udp_channel_state_consistent(self) -> bool
//@ requires true
//@ ensures udp_channel_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures self == queue_size
void contract_c210427a82b7ae4d123c(type_3b98b67b89196563& self, type_1ccd4ff48d738a8a queue_size);

//@ target seastar::net::udp_channel_state::complete_send(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:d5088ad189c4a26185b90eff682df28b6aba9fe0fd419074da211b2301672ddc", "owner": {"column": 10, "file": "include/seastar/net/udp.hh", "line": 54, "offset": 1608}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1d0fd039cc3e606adbca668d9c28f7c9c973c6a76e86de4f099d1131a878881f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++23-dev": {"dependency_fingerprint": "a27c9cde17be3b27beb7a186180e2f3841fbe0745a09061f276af2573d5a94c5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++23-release": {"dependency_fingerprint": "189d705c0da7b11004405f37309a16c60c4316c4fc2923a4a44e0f3359e81fd9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++26-debug": {"dependency_fingerprint": "33d57d94f1fb484bf140832fb63cba47d590f25051eff058a01b866c6a12c107", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++26-dev": {"dependency_fingerprint": "5a4d723ea00d72a1c5a29914a556f870a7d6ce886c33c49b815eafd4b19e94dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++26-release": {"dependency_fingerprint": "26075f3d0edf83d12d2e7953ef390e1c3419d740a800bdb0fe0fa4637941d182", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt udp_channel_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures udp_channel_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._user_queue_space == &old(self._user_queue_space)
void contract_d5088ad189c4a26185b9(type_3b98b67b89196563& self, type_1ccd4ff48d738a8a len);

//@ target seastar::net::udp_hdr::adjust_endianness(type-parameter-0-0)
//@ bind {"canonical_signature": "auto (type-parameter-0-0)", "id": "clang:f5d3b9b0dd0f470069248e7d77f59a9e48e00b81555877f2dd7a158aef488706", "owner": {"column": 10, "file": "include/seastar/net/udp.hh", "line": 43, "offset": 1182}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1d0fd039cc3e606adbca668d9c28f7c9c973c6a76e86de4f099d1131a878881f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++23-dev": {"dependency_fingerprint": "a27c9cde17be3b27beb7a186180e2f3841fbe0745a09061f276af2573d5a94c5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++23-release": {"dependency_fingerprint": "189d705c0da7b11004405f37309a16c60c4316c4fc2923a4a44e0f3359e81fd9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++26-debug": {"dependency_fingerprint": "33d57d94f1fb484bf140832fb63cba47d590f25051eff058a01b866c6a12c107", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++26-dev": {"dependency_fingerprint": "5a4d723ea00d72a1c5a29914a556f870a7d6ce886c33c49b815eafd4b19e94dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}, "c++26-release": {"dependency_fingerprint": "26075f3d0edf83d12d2e7953ef390e1c3419d740a800bdb0fe0fa4637941d182", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/net/udp.hh", "line": 42, "offset": 1154}, "end": {"column": 31, "file": "include/seastar/net/udp.hh", "line": 42, "offset": 1171}}, "kind": "TemplateTypeParameter", "name": "Adjuster"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(a) -> bool
//@ antt udp_header_wire_valid(self, result) -> bool
//@ requires callback_contract_217(a)
//@ ensures udp_header_wire_valid(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_f5d3b9b0dd0f47006924(type_4c72750b1e7a9f7b& self, type_61af756b2b85ecf5 a);
}
