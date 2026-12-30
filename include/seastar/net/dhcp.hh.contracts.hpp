// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::net::dhcp
struct type_03ac0db68c142587;

//@ type {"cpp": "seastar::net::dhcp::lease", "id": "5262008c15868ddecc1b7814bcfd6cba10b38d295288a035ec63d56a86a3d72e", "location": {"column": 12, "file": "include/seastar/net/dhcp.hh", "line": 44, "offset": 1173}}
struct record_5262008c15868ddecc1b;

//@ type {"cpp": "seastar::net::dhcp", "id": "760330c4991020f8b864d5bec043fa452d846b20d2cd6fbdf21d6bd1e4e98bee", "location": {"column": 7, "file": "include/seastar/net/dhcp.hh", "line": 36, "offset": 1024}}
struct record_760330c4991020f8b864;

//@ target seastar::net::dhcp::~dhcp()
//@ bind {"canonical_signature": "void ()", "id": "clang:e8baba90aaf97ae685cca1523f3988f0643288d898ba7fe166b92ba9a057b0c7", "owner": {"column": 5, "file": "include/seastar/net/dhcp.hh", "line": 40, "offset": 1089}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "4150082398a8b151cf30394520131f1d1e5a217565ccde02a503900de8233d1c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e48c9570d93d9cc4313b12384520afb55afaf3a2d18f9d3cf74418a65b119874"}, "c++23-dev": {"dependency_fingerprint": "136364f0dbbc2d67c4a2a413aadb912810c3bc47e57de695e972807b3e1ee1ab", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e48c9570d93d9cc4313b12384520afb55afaf3a2d18f9d3cf74418a65b119874"}, "c++23-release": {"dependency_fingerprint": "d9c07beaf327b8566c9416b95131b8868d97f39d062e51b26e23b7a58a357a6d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e48c9570d93d9cc4313b12384520afb55afaf3a2d18f9d3cf74418a65b119874"}, "c++26-debug": {"dependency_fingerprint": "8c175d7f58043bf911c5c4fc2a3d94f90c9b931b2c07f3552f0497efcbed674f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e48c9570d93d9cc4313b12384520afb55afaf3a2d18f9d3cf74418a65b119874"}, "c++26-dev": {"dependency_fingerprint": "f25224e3471ede941f3397b0f052cd9bc20f10e2c66e838ccd48cea85ed564ef", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e48c9570d93d9cc4313b12384520afb55afaf3a2d18f9d3cf74418a65b119874"}, "c++26-release": {"dependency_fingerprint": "727d30a5eb1e8e072068b4c1e1a6af721f791c729dde28ae6a6996edb137e5cd", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e48c9570d93d9cc4313b12384520afb55afaf3a2d18f9d3cf74418a65b119874"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_handle_valid_for_teardown(self) -> bool
//@ antt dhcp_lease_state_consistent(self) -> bool
//@ requires net_handle_valid_for_teardown(self)
//@ ensures dhcp_lease_state_consistent(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_e8baba90aaf97ae685cc(type_03ac0db68c142587& self);
}
