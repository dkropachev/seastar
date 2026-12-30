// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::httpd::http_server
struct type_006cd4985f5d59c6;
// symbolic C++ type: connected_socket &&
struct type_030b7df3a951d024;
// symbolic C++ type: socket_address
struct type_040e9493f6a119df;
// symbolic C++ type: http_server &
struct type_05161e9947d7db0a;
// symbolic C++ type: listener_entry &
struct type_0abf2a284d0304a4;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::httpd::connection
struct type_27c6a33b51eaed56;
// symbolic C++ type: std::optional<net::keepalive_params>
struct type_3cb2063df907e922;
// symbolic C++ type: seastar::httpd::listener_entry
struct type_45ab333a24dfd9e0;
// symbolic C++ type: server_socket
struct type_4ebfa24c2f2766ce;
// symbolic C++ type: seastar::httpd::listener
struct type_4f06c26a16e07472;
// symbolic C++ type: seastar::httpd::listeners_compat_view
struct type_543593018dbaf118;
// symbolic C++ type: seastar::httpd::http_server_control
struct type_598708647349a3da;
// symbolic C++ type: listener &&
struct type_62a87a3f2516ee50;
// symbolic C++ type: seastar::httpd::http_server::(lambda at include/seastar/http/httpd.hh:272:34)
struct type_95c8641025be89af;
// symbolic C++ type: const listener_entry &
struct type_9f3212090602c3ab;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: listeners_compat_view &
struct type_b406eb5b4e4dd710;
// symbolic C++ type: seastar::httpd::listeners_compat_view::entry
struct type_b9ee4b347f373b23;

//@ type {"cpp": "seastar::httpd::http_server::(lambda at include/seastar/http/httpd.hh:272:34)", "id": "4aa83a133d19de02d22ed234f3f91cad35ded1387733be88b0fc0b4a444431b4", "location": {"column": 34, "file": "include/seastar/http/httpd.hh", "line": 272, "offset": 10987}}
struct record_4aa83a133d19de02d22e;

//@ type {"cpp": "seastar::httpd::http_server_control", "id": "a73d80f284ecdade8001a3fd82e6db150cd2ddf1567a330e248eb6da3c1d8df2", "location": {"column": 7, "file": "include/seastar/http/httpd.hh", "line": 435, "offset": 18998}}
//@ ghost owns(self)
struct record_a73d80f284ecdade8001;

//@ type {"cpp": "seastar::httpd::http_server_tester", "id": "54a9a077dabf25825e21a36bd4d918db259ebc2d1ebf712ebd191089db956698", "location": {"column": 7, "file": "include/seastar/http/httpd.hh", "line": 423, "offset": 18405}}
//@ ghost owns(self)
struct record_54a9a077dabf25825e21;

//@ type {"cpp": "seastar::httpd::listeners_compat_view::entry", "id": "b2dca35dc9d75bbf086f97a34c1f98c122ab60a06e61a9184c6613109f1c6fde", "location": {"column": 11, "file": "include/seastar/http/httpd.hh", "line": 230, "offset": 9230}}
//@ ghost owns(self)
struct record_b2dca35dc9d75bbf086f;

//@ type {"cpp": "seastar::httpd::connection", "id": "c9a349e58c84d8b35e81c1d0f51330be81e0932db0ddc7d62b07d564e0ab1e04", "location": {"column": 7, "file": "include/seastar/http/httpd.hh", "line": 134, "offset": 5193}}
//@ ghost owns(self)
struct record_c9a349e58c84d8b35e81;

//@ type {"cpp": "seastar::httpd::listeners_compat_view", "id": "90b05d71ba8861411fbc171553915bdcebc611397fee1d88bba5b0ae14805286", "location": {"column": 7, "file": "include/seastar/http/httpd.hh", "line": 223, "offset": 8960}}
//@ ghost owns(self)
struct record_90b05d71ba8861411fbc;

//@ type {"cpp": "seastar::httpd::http_server", "id": "3da8afde308fc13ee5156cec1d8e267b3b7fcf7b056f0309a42985eb8669d4bd", "location": {"column": 7, "file": "include/seastar/http/httpd.hh", "line": 250, "offset": 9875}}
//@ invariant self._current_connections <= self._total_connections
//@ ghost owns(self)
struct record_3da8afde308fc13ee515;

//@ type {"cpp": "seastar::httpd::listener", "id": "e5f77f951319432713672cfb55cb4268b9ecd4179f09879fd7797af2c9562539", "location": {"column": 7, "file": "include/seastar/http/httpd.hh", "line": 105, "offset": 3879}}
//@ ghost owns(self)
struct record_e5f77f95131943271367;

//@ type {"cpp": "seastar::httpd::listener_entry", "id": "68d42350211fa8836cd55998c0e6f6bb84d9341d2749fac7474d6a58402c9e92", "location": {"column": 8, "file": "include/seastar/http/httpd.hh", "line": 73, "offset": 2196}}
//@ ghost owns(self)
struct record_68d42350211fa8836cd5;

//@ type {"cpp": "seastar::httpd::http_stats", "id": "2ef89fafa77d80905f8f7c7de0ced4ef0e9b29ee662fcd54d5e16037b8356af2", "location": {"column": 7, "file": "include/seastar/http/httpd.hh", "line": 61, "offset": 1631}}
//@ ghost owns(self)
struct record_2ef89fafa77d80905f8f;

//@ target seastar::httpd::listener::listener(seastar::httpd::listener &&) noexcept
//@ bind {"canonical_signature": "void (seastar::httpd::listener &&) noexcept", "id": "clang:1c5f76a33f2c5cd1f658c6e6dc04cf1633abfa330be5b705efb2e37e217d551f", "owner": {"column": 5, "file": "include/seastar/http/httpd.hh", "line": 113, "offset": 4119}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3dc3563515681914ef5476435688c02026b6edb6854216e94e22994deafb6005", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "edd2ec1b4853d5ab5f35fedf8c5de7c355547237ce2aa735a365903c036bcd5e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "48764f1d46bb9c48557774908e3cbfb9b1a9674643c66ceddf21662db34d5e0a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "e8ea21e99a66114b5d8e576e0a5b4714d6a273ea421a6fdb4105900fbbbcec77", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "6e3095076a3cf0030507d01caebfe74a7084861c233b92de207a00c081d5b918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "d382f137fda78d788ac0c3dbca9bb31e41569d1d3bf994474c87b8bc7f2da27b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt listener_ownership_moved(self, other) -> bool
//@ requires true
//@ ensures listener_ownership_moved(self, other)
//@ ensures self._server == old(other._server) && other._server == nullptr && self._entry == old(other._entry) && other._entry == nullptr
//@ throws false
//@ modifies self
//@ modifies other
void contract_1c5f76a33f2c5cd1f658(type_4f06c26a16e07472& self, type_62a87a3f2516ee50 other) noexcept;

//@ target seastar::httpd::connection::connection(seastar::httpd::http_server &, seastar::connected_socket &&, bool)
//@ bind {"canonical_signature": "void (seastar::httpd::http_server &, seastar::connected_socket &&, bool)", "id": "clang:8d934ee8ab4b1292a68665081e3a2411986c44fa1c36c35783d68f44c8f16098", "owner": {"column": 5, "file": "include/seastar/http/httpd.hh", "line": 165, "offset": 6565}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3dc3563515681914ef5476435688c02026b6edb6854216e94e22994deafb6005", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "edd2ec1b4853d5ab5f35fedf8c5de7c355547237ce2aa735a365903c036bcd5e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "48764f1d46bb9c48557774908e3cbfb9b1a9674643c66ceddf21662db34d5e0a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "e8ea21e99a66114b5d8e576e0a5b4714d6a273ea421a6fdb4105900fbbbcec77", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "6e3095076a3cf0030507d01caebfe74a7084861c233b92de207a00c081d5b918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "d382f137fda78d788ac0c3dbca9bb31e41569d1d3bf994474c87b8bc7f2da27b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_connection_registered(self, server) -> bool
//@ requires true
//@ ensures self._tls == tls && self._done == false && self._reading_request == false && self._stop_reading == false
//@ ensures http_connection_registered(self, server)
//@ throws true
//@ modifies self
//@ modifies server
//@ modifies fd
void contract_8d934ee8ab4b1292a686(type_27c6a33b51eaed56& self, type_05161e9947d7db0a server, type_030b7df3a951d024 fd, bool tls);

//@ target seastar::httpd::connection::~connection()
//@ bind {"canonical_signature": "void ()", "id": "clang:b7da39ef628a3fedefead0deca33499e4cba18b0793c06508c8ef37545707d1e", "owner": {"column": 5, "file": "include/seastar/http/httpd.hh", "line": 186, "offset": 7370}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "8c38c2af9b6bc4243049e81f8a17fc474ec28ade5b0bfb835f5fa4359f815d51", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "1bf510bebeddffc629ab62e77af6e6bd6531c208a835d60678ac96b757feadb8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "29523c74a7a78ee60e5b0a65c70095f99a8576d96c1b9d9ea484bbada592836d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "fb62632b086ea86322e751f2b0fda2ff065c9afee74a41a6eeca73bedde5daeb", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "e62f0a4e188ebea9e69bb5282e94db2a6b2b2bad25bc96b47063955b962c6877", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "dfe817b3995db217f7ba1a1aba6800fd22fea3071a8843c7c3148e9a692ec756", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_connection_unregistered(self) -> bool
//@ requires true
//@ ensures http_connection_unregistered(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_b7da39ef628a3fedefea(type_27c6a33b51eaed56& self);

//@ target seastar::httpd::listener::listener(seastar::httpd::http_server &, seastar::httpd::listener_entry &) noexcept
//@ bind {"canonical_signature": "void (seastar::httpd::http_server &, seastar::httpd::listener_entry &) noexcept", "id": "clang:bac07cfced900345d8bedbe73cae45dbb30525d94350dac6c3e695baa270ad77", "owner": {"column": 5, "file": "include/seastar/http/httpd.hh", "line": 109, "offset": 3969}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3dc3563515681914ef5476435688c02026b6edb6854216e94e22994deafb6005", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "edd2ec1b4853d5ab5f35fedf8c5de7c355547237ce2aa735a365903c036bcd5e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "48764f1d46bb9c48557774908e3cbfb9b1a9674643c66ceddf21662db34d5e0a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "e8ea21e99a66114b5d8e576e0a5b4714d6a273ea421a6fdb4105900fbbbcec77", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "6e3095076a3cf0030507d01caebfe74a7084861c233b92de207a00c081d5b918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "d382f137fda78d788ac0c3dbca9bb31e41569d1d3bf994474c87b8bc7f2da27b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._server == &server && self._entry == &entry
//@ throws false
//@ modifies self
void contract_bac07cfced900345d8be(type_4f06c26a16e07472& self, type_05161e9947d7db0a server, type_0abf2a284d0304a4 entry) noexcept;
//@ target seastar::httpd::http_server_tester::listeners(seastar::httpd::http_server &)
//@ bind {"canonical_signature": "seastar::httpd::listeners_compat_view &(seastar::httpd::http_server &)", "id": "clang:bd37d36e6da1bcaadb0a9d3621c3a7c56cb1ec105d77161550c3168d3336c4d6", "owner": {"column": 35, "file": "include/seastar/http/httpd.hh", "line": 430, "offset": 18910}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3dc3563515681914ef5476435688c02026b6edb6854216e94e22994deafb6005", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "edd2ec1b4853d5ab5f35fedf8c5de7c355547237ce2aa735a365903c036bcd5e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "48764f1d46bb9c48557774908e3cbfb9b1a9674643c66ceddf21662db34d5e0a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "e8ea21e99a66114b5d8e576e0a5b4714d6a273ea421a6fdb4105900fbbbcec77", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "6e3095076a3cf0030507d01caebfe74a7084861c233b92de207a00c081d5b918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "d382f137fda78d788ac0c3dbca9bb31e41569d1d3bf994474c87b8bc7f2da27b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == server._listeners_view
//@ throws false
//@ modifies nothing
type_b406eb5b4e4dd710 contract_bd37d36e6da1bcaadb0a(type_05161e9947d7db0a server);
//@ target seastar::httpd::listener::~listener()
//@ bind {"canonical_signature": "void ()", "id": "clang:bf8c1a9e9c65705d24d63d87bf3851f886539df33077d99ca23868672099f5a1", "owner": {"column": 5, "file": "include/seastar/http/httpd.hh", "line": 116, "offset": 4317}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "8c38c2af9b6bc4243049e81f8a17fc474ec28ade5b0bfb835f5fa4359f815d51", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "1bf510bebeddffc629ab62e77af6e6bd6531c208a835d60678ac96b757feadb8", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "29523c74a7a78ee60e5b0a65c70095f99a8576d96c1b9d9ea484bbada592836d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "fb62632b086ea86322e751f2b0fda2ff065c9afee74a41a6eeca73bedde5daeb", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "e62f0a4e188ebea9e69bb5282e94db2a6b2b2bad25bc96b47063955b962c6877", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "dfe817b3995db217f7ba1a1aba6800fd22fea3071a8843c7c3148e9a692ec756", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unserved_listener_dropped(self) -> bool
//@ requires true
//@ ensures unserved_listener_dropped(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_bf8c1a9e9c65705d24d6(type_4f06c26a16e07472& self);

//@ target seastar::httpd::listeners_compat_view::entry::entry(const seastar::httpd::listener_entry &) noexcept
//@ bind {"canonical_signature": "void (const seastar::httpd::listener_entry &) noexcept", "id": "clang:c84077aa8f5c9c9543fdf91ab1f73330016f140753fd0dc3315ca3ad00e36f73", "owner": {"column": 18, "file": "include/seastar/http/httpd.hh", "line": 233, "offset": 9347}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3dc3563515681914ef5476435688c02026b6edb6854216e94e22994deafb6005", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "edd2ec1b4853d5ab5f35fedf8c5de7c355547237ce2aa735a365903c036bcd5e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "48764f1d46bb9c48557774908e3cbfb9b1a9674643c66ceddf21662db34d5e0a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "e8ea21e99a66114b5d8e576e0a5b4714d6a273ea421a6fdb4105900fbbbcec77", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "6e3095076a3cf0030507d01caebfe74a7084861c233b92de207a00c081d5b918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "d382f137fda78d788ac0c3dbca9bb31e41569d1d3bf994474c87b8bc7f2da27b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._entry == &e
//@ throws false
//@ modifies self
void contract_c84077aa8f5c9c9543fd(type_b9ee4b347f373b23& self, type_9f3212090602c3ab e) noexcept;
//@ target seastar::httpd::listener_entry::listener_entry(seastar::server_socket, seastar::socket_address, bool, unsigned long)
//@ bind {"canonical_signature": "void (seastar::server_socket, seastar::socket_address, bool, unsigned long)", "id": "clang:d70898941445b8bbab8807926b4231ece38d68f501272a726993da37a14611e7", "owner": {"column": 5, "file": "include/seastar/http/httpd.hh", "line": 95, "offset": 3354}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3dc3563515681914ef5476435688c02026b6edb6854216e94e22994deafb6005", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "edd2ec1b4853d5ab5f35fedf8c5de7c355547237ce2aa735a365903c036bcd5e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "48764f1d46bb9c48557774908e3cbfb9b1a9674643c66ceddf21662db34d5e0a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "e8ea21e99a66114b5d8e576e0a5b4714d6a273ea421a6fdb4105900fbbbcec77", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "6e3095076a3cf0030507d01caebfe74a7084861c233b92de207a00c081d5b918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "d382f137fda78d788ac0c3dbca9bb31e41569d1d3bf994474c87b8bc7f2da27b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt listener_entry_initialized(self) -> bool
//@ requires true
//@ ensures self.tls == tls_ && self.index == index_ && self.removal_reported == false
//@ ensures listener_entry_initialized(self)
//@ throws true
//@ modifies self
void contract_d70898941445b8bbab88(type_45ab333a24dfd9e0& self, type_4ebfa24c2f2766ce socket_, type_040e9493f6a119df addr_, bool tls_, type_1ccd4ff48d738a8a index_);

//@ target seastar::httpd::listeners_compat_view::listeners_compat_view(seastar::httpd::http_server &) noexcept
//@ bind {"canonical_signature": "void (seastar::httpd::http_server &) noexcept", "id": "clang:df2847381fe1d5802e98fbecef4dc081caae480bb5c160b7b171290f8b815e8d", "owner": {"column": 14, "file": "include/seastar/http/httpd.hh", "line": 227, "offset": 9071}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3dc3563515681914ef5476435688c02026b6edb6854216e94e22994deafb6005", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "edd2ec1b4853d5ab5f35fedf8c5de7c355547237ce2aa735a365903c036bcd5e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "48764f1d46bb9c48557774908e3cbfb9b1a9674643c66ceddf21662db34d5e0a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "e8ea21e99a66114b5d8e576e0a5b4714d6a273ea421a6fdb4105900fbbbcec77", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "6e3095076a3cf0030507d01caebfe74a7084861c233b92de207a00c081d5b918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "d382f137fda78d788ac0c3dbca9bb31e41569d1d3bf994474c87b8bc7f2da27b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._server == &server
//@ throws false
//@ modifies self
void contract_df2847381fe1d5802e98(type_543593018dbaf118& self, type_05161e9947d7db0a server) noexcept;
//@ target seastar::httpd::connection::connection(seastar::httpd::http_server &, seastar::connected_socket &&, seastar::socket_address, seastar::socket_address, bool)
//@ bind {"canonical_signature": "void (seastar::httpd::http_server &, seastar::connected_socket &&, seastar::socket_address, seastar::socket_address, bool)", "id": "clang:df885a9e6d18ba0670a0f4cf1ece3a56552afd2254017c23a4428a69baed8745", "owner": {"column": 5, "file": "include/seastar/http/httpd.hh", "line": 175, "offset": 6931}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3dc3563515681914ef5476435688c02026b6edb6854216e94e22994deafb6005", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "edd2ec1b4853d5ab5f35fedf8c5de7c355547237ce2aa735a365903c036bcd5e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "48764f1d46bb9c48557774908e3cbfb9b1a9674643c66ceddf21662db34d5e0a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "e8ea21e99a66114b5d8e576e0a5b4714d6a273ea421a6fdb4105900fbbbcec77", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "6e3095076a3cf0030507d01caebfe74a7084861c233b92de207a00c081d5b918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "d382f137fda78d788ac0c3dbca9bb31e41569d1d3bf994474c87b8bc7f2da27b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_connection_registered(self, server) -> bool
//@ requires true
//@ ensures self._tls == tls && self._done == false && self._reading_request == false && self._stop_reading == false
//@ ensures http_connection_registered(self, server)
//@ throws true
//@ modifies self
//@ modifies server
//@ modifies fd
void contract_df885a9e6d18ba0670a0(type_27c6a33b51eaed56& self, type_05161e9947d7db0a server, type_030b7df3a951d024 fd, type_040e9493f6a119df client_addr, type_040e9493f6a119df server_addr, bool tls);

//@ target seastar::httpd::http_server_control::http_server_control()
//@ bind {"canonical_signature": "void ()", "id": "clang:e2f6dd95382ff71c58ca00381f469286a6dc7d9a64a5c213af2888b347ef42cb", "owner": {"column": 5, "file": "include/seastar/http/httpd.hh", "line": 440, "offset": 19140}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3dc3563515681914ef5476435688c02026b6edb6854216e94e22994deafb6005", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "edd2ec1b4853d5ab5f35fedf8c5de7c355547237ce2aa735a365903c036bcd5e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "48764f1d46bb9c48557774908e3cbfb9b1a9674643c66ceddf21662db34d5e0a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "e8ea21e99a66114b5d8e576e0a5b4714d6a273ea421a6fdb4105900fbbbcec77", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "6e3095076a3cf0030507d01caebfe74a7084861c233b92de207a00c081d5b918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "d382f137fda78d788ac0c3dbca9bb31e41569d1d3bf994474c87b8bc7f2da27b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sharded_http_server_allocated(self) -> bool
//@ requires true
//@ ensures sharded_http_server_allocated(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_e2f6dd95382ff71c58ca(type_598708647349a3da& self);

//@ target seastar::httpd::http_server::(lambda at include/seastar/http/httpd.hh:272:34)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:ea8ce6781bf0684772b067297aced3651684a8f5406e96953b03f93a624bf5cd", "owner": {"column": 34, "file": "include/seastar/http/httpd.hh", "line": 272, "offset": 10987}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3dc3563515681914ef5476435688c02026b6edb6854216e94e22994deafb6005", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "edd2ec1b4853d5ab5f35fedf8c5de7c355547237ce2aa735a365903c036bcd5e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "48764f1d46bb9c48557774908e3cbfb9b1a9674643c66ceddf21662db34d5e0a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "e8ea21e99a66114b5d8e576e0a5b4714d6a273ea421a6fdb4105900fbbbcec77", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "6e3095076a3cf0030507d01caebfe74a7084861c233b92de207a00c081d5b918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "d382f137fda78d788ac0c3dbca9bb31e41569d1d3bf994474c87b8bc7f2da27b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_clock_syscall_219() -> bool
//@ antt http_date_cache_refreshed(self) -> bool
//@ requires os_clock_syscall_219()
//@ ensures http_date_cache_refreshed(self)
//@ throws true
//@ modifies nothing
//@ ensures &self._date == &old(self._date)
void contract_ea8ce6781bf0684772b0(const type_95c8641025be89af& self);

//@ target seastar::httpd::http_server::http_server(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:fc9d053af4923caf9d83e36d200c15c3effa057a17c24531e9f9e7752377397d", "owner": {"column": 14, "file": "include/seastar/http/httpd.hh", "line": 285, "offset": 11598}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3dc3563515681914ef5476435688c02026b6edb6854216e94e22994deafb6005", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "edd2ec1b4853d5ab5f35fedf8c5de7c355547237ce2aa735a365903c036bcd5e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "48764f1d46bb9c48557774908e3cbfb9b1a9674643c66ceddf21662db34d5e0a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "e8ea21e99a66114b5d8e576e0a5b4714d6a273ea421a6fdb4105900fbbbcec77", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "6e3095076a3cf0030507d01caebfe74a7084861c233b92de207a00c081d5b918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "d382f137fda78d788ac0c3dbca9bb31e41569d1d3bf994474c87b8bc7f2da27b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_server_initialized(self, name) -> bool
//@ requires true
//@ ensures self._total_connections == 0 && self._current_connections == 0 && self._requests_served == 0
//@ ensures self._request_size_limit == 32768 && self._content_streaming == false && self._generate_date_header == true
//@ ensures http_server_initialized(self, name)
//@ throws true
//@ modifies self
void contract_fc9d053af4923caf9d83(type_006cd4985f5d59c6& self, type_ab24cb8636b93760 name);

//@ target seastar::httpd::http_server::set_keepalive_parameters(std::optional<std::variant<seastar::net::tcp_keepalive_params, seastar::net::sctp_keepalive_params>>)
//@ bind {"canonical_signature": "void (std::optional<std::variant<seastar::net::tcp_keepalive_params, seastar::net::sctp_keepalive_params>>)", "id": "clang:ff4c81bf6bdbc3ddb5b27d3bc6cb4399b321da21adf18134942001f7f230e680", "owner": {"column": 10, "file": "include/seastar/http/httpd.hh", "line": 289, "offset": 11716}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3dc3563515681914ef5476435688c02026b6edb6854216e94e22994deafb6005", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-dev": {"dependency_fingerprint": "edd2ec1b4853d5ab5f35fedf8c5de7c355547237ce2aa735a365903c036bcd5e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++23-release": {"dependency_fingerprint": "48764f1d46bb9c48557774908e3cbfb9b1a9674643c66ceddf21662db34d5e0a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-debug": {"dependency_fingerprint": "e8ea21e99a66114b5d8e576e0a5b4714d6a273ea421a6fdb4105900fbbbcec77", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-dev": {"dependency_fingerprint": "6e3095076a3cf0030507d01caebfe74a7084861c233b92de207a00c081d5b918", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}, "c++26-release": {"dependency_fingerprint": "d382f137fda78d788ac0c3dbca9bb31e41569d1d3bf994474c87b8bc7f2da27b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "69e8a207cd418d0a028db6d2c3b3140c430446a8177ef23ff701ff551f9dd814"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt keepalive_params_stored(self) -> bool
//@ requires true
//@ ensures keepalive_params_stored(self)
//@ throws false
//@ modifies self._keepalive_params
//@ ensures self._keepalive_params == params
void contract_ff4c81bf6bdbc3ddb5b2(type_006cd4985f5d59c6& self, type_3cb2063df907e922 params);
}
