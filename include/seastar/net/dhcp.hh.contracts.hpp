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
//@ bind {"canonical_signature": "void ()", "id": "clang:e8baba90aaf97ae685cca1523f3988f0643288d898ba7fe166b92ba9a057b0c7", "owner": {"column": 5, "file": "include/seastar/net/dhcp.hh", "line": 40, "offset": 1089}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "7315cee28c1c6fdc9b87117295ca3e7cd5e414976340a33bc39c20d6abb8d1a2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e48c9570d93d9cc4313b12384520afb55afaf3a2d18f9d3cf74418a65b119874"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_handle_valid_for_teardown(self) -> bool
//@ antt dhcp_lease_state_consistent(self) -> bool
//@ requires net_handle_valid_for_teardown(self)
//@ ensures dhcp_lease_state_consistent(self)
//@ throws false
//@ modifies self
void contract_e8baba90aaf97ae685cc(type_03ac0db68c142587& self);
}
