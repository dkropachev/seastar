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
//@ bind {"canonical_signature": "void ()", "id": "clang:a47e2d589f3abf3a076caf1d05d9bb493a938bfdeda4889fda5292ea932de535", "owner": {"column": 5, "file": "include/seastar/websocket/server.hh", "line": 55, "offset": 1506}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "570c50766bb4c4ac0263220e08bcfc4375a18607c4034958976f42f9c5f5909e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_connection_unlinked(self) -> bool
//@ requires ws_server_connection_registered(self)
//@ ensures server_connection_unlinked(self)
//@ throws false
//@ modifies self
void contract_a47e2d589f3abf3a076c(type_dfa6a246da3eb2da& self);

//@ target seastar::experimental::websocket::server_connection::server_connection(seastar::experimental::websocket::server &, seastar::connected_socket &&)
//@ bind {"canonical_signature": "void (seastar::experimental::websocket::server &, seastar::connected_socket &&)", "id": "clang:c9bfc3062c9c30825f309329251a36057894159041cf71072469e4bbf862bc15", "owner": {"column": 5, "file": "include/seastar/websocket/server.hh", "line": 50, "offset": 1346}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e0a693a7d6adeeb07b16a7109d559a2b604059bce17e75f7fa8959b539905dc5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6f154f3ff26c74b8114dfa911b3b08b9d62002276de22830280e0761b85efb76"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt server_connection_linked(self, server) -> bool
//@ requires true
//@ ensures server_connection_linked(self, server)
//@ throws true
//@ modifies self
//@ modifies server
//@ modifies fd
void contract_c9bfc3062c9c30825f30(type_dfa6a246da3eb2da& self, type_91b6626fe1667f44 server, type_030b7df3a951d024 fd);
}
