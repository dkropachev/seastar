// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: connected_socket &&
struct type_030b7df3a951d024;
// symbolic C++ type: server &
struct type_91b6626fe1667f44;
// symbolic C++ type: seastar::experimental::websocket::server_connection
struct type_dfa6a246da3eb2da;

//@ type {"cpp": "seastar::experimental::websocket::server", "id": "b878f3ff9c757f6d0dc624e535815e0677ed9ab0399f9a4162b89feac8879508", "location": {"column": 7, "file": "include/seastar/websocket/server.hh", "line": 74, "offset": 1879}}
//@ antt ws_server_listeners_and_handlers_valid(self) -> bool
//@ invariant ws_server_listeners_and_handlers_valid(self)
//@ ghost owns(self)
struct record_b878f3ff9c757f6d0dc6;

//@ type {"cpp": "seastar::experimental::websocket::server_connection", "id": "2688a024d7f3782efccdeb993359529819de7740eaec313059d42ec3c0f2e605", "location": {"column": 7, "file": "include/seastar/websocket/server.hh", "line": 40, "offset": 1118}}
//@ antt ws_server_connection_registered(self) -> bool
//@ invariant ws_server_connection_registered(self)
//@ ghost owns(self)
struct record_2688a024d7f3782efccd;

//@ target seastar::experimental::websocket::server_connection::~server_connection()
//@ bind {"canonical_signature": "void ()", "id": "clang:a47e2d589f3abf3a076caf1d05d9bb493a938bfdeda4889fda5292ea932de535", "owner": {"column": 5, "file": "include/seastar/websocket/server.hh", "line": 55, "offset": 1506}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "6ce9e7ab99b2d02e897cb3586af4665beefa6c4833379ac7d30844b61174e661", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}, "c++23-dev": {"dependency_fingerprint": "1fd7a04cc82858971575c489ed162c8840005d96ef89259359ec2d09591b812b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}, "c++23-release": {"dependency_fingerprint": "508f86acf47d7c41b92be3dc0bca66df6ccf9cdc197769170166532fcfdd54ef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}, "c++26-debug": {"dependency_fingerprint": "007589515e42aa5f2d4c5d91ede4bfb0aa20229c8e1a1d2da4e08e8397128db9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}, "c++26-dev": {"dependency_fingerprint": "2c4ed6051499f746e601e78146e18fbc486f54ea05b531f5ea953e8940260b61", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}, "c++26-release": {"dependency_fingerprint": "4f59a20bc935a0d68f4f87f39ab96d248e4e99a79de63d19baf1a1828e5f8711", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_connection_unlinked(self) -> bool
//@ requires ws_server_connection_registered(self)
//@ ensures server_connection_unlinked(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_a47e2d589f3abf3a076c(type_dfa6a246da3eb2da& self);

//@ target seastar::experimental::websocket::server_connection::server_connection(seastar::experimental::websocket::server &, seastar::connected_socket &&)
//@ bind {"canonical_signature": "void (seastar::experimental::websocket::server &, seastar::connected_socket &&)", "id": "clang:c9bfc3062c9c30825f309329251a36057894159041cf71072469e4bbf862bc15", "owner": {"column": 5, "file": "include/seastar/websocket/server.hh", "line": 50, "offset": 1346}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "53fef0408d618ef5d1eeef3de0fc4300e5df362ca836c1688d8625075a31785a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}, "c++23-dev": {"dependency_fingerprint": "82ab9cdd8bac2fa8379c6a3c3bf23ae66de1917caa01a636055e924834dee9c6", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}, "c++23-release": {"dependency_fingerprint": "191faca0b19d87c4f1833d741a315afefc3385cc72ff3a80c0e0b82001e9285f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}, "c++26-debug": {"dependency_fingerprint": "81d7c22e0824d7058da9386646b4e28a927fc82e9757978d28e6709c14efe717", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}, "c++26-dev": {"dependency_fingerprint": "be371791bf9e5727b11c208b548b690af071530503a35c63094164eb3013629b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}, "c++26-release": {"dependency_fingerprint": "3f3fe161d31f9caa6b2486f96c85f5a64f1dd82af1ea783cc1c222c87a81f8b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_connection_linked(self, server) -> bool
//@ requires true
//@ ensures server_connection_linked(self, server)
//@ throws true
//@ modifies self
//@ modifies server
//@ modifies fd
//@ ensures &self != nullptr
void contract_c9bfc3062c9c30825f30(type_dfa6a246da3eb2da& self, type_91b6626fe1667f44 server, type_030b7df3a951d024 fd);
}
