// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const packet &
struct type_21677a705451ebe7;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: seastar::net::checksummer
struct type_bea982db623324e2;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;

//@ target seastar::net::checksummer::sum(const char *, unsigned long)
//@ bind {"canonical_signature": "void (const char *, unsigned long)", "id": "clang:316b91a6e5f9f4dd979387428000831357f94a823cff875eb240ffe01aacabd3", "owner": {"column": 19, "file": "src/net/ip_checksum.cc", "line": 31, "offset": 937}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b3bdc7a0e3f7eb1393a99d0b715446b82afaed6734761251cc5e4a753034c8a1", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++23-dev": {"dependency_fingerprint": "528c63076ee8cdb3a96c308f0dd3e2bfad13ba4fefe1b4d116346ae91b61b83f", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++23-release": {"dependency_fingerprint": "528c63076ee8cdb3a96c308f0dd3e2bfad13ba4fefe1b4d116346ae91b61b83f", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++26-debug": {"dependency_fingerprint": "b622b3eed0498ec971928e2f0ee750a8430a9d5ebeba9cd286750a48d1400403", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++26-dev": {"dependency_fingerprint": "dafb6282fba7c6acc44cffd5aa2fef084d2845a61dcc6762a3f541a64e095d59", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++26-release": {"dependency_fingerprint": "dafb6282fba7c6acc44cffd5aa2fef084d2845a61dcc6762a3f541a64e095d59", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ provenance bug-regression
//@ antt valid_readable_span(data, len) -> bool
//@ antt rfc1071_accumulator_consistent(self, data, len) -> bool
//@ requires len == 0 || valid_readable_span(data, len)
//@ ensures (len != 0) || (self.csum == old(self.csum) && self.odd == old(self.odd))
//@ ensures (len == 0) || (self.odd == (old(self.odd) ? (len % 2 == 0) : (len % 2 == 1)))
//@ ensures rfc1071_accumulator_consistent(self, data, len)
//@ throws false
//@ modifies self.csum
//@ modifies self.odd
void contract_316b91a6e5f9f4dd9793(type_bea982db623324e2& self, type_387c7058f6e8c669 data, type_1ccd4ff48d738a8a len);

//@ target seastar::net::checksummer::sum(const seastar::net::packet &)
//@ bind {"canonical_signature": "void (const seastar::net::packet &)", "id": "clang:b289ff0cda6944e367d02118d0066a45bb3f673ee234e2a27e7c58ba93c93d74", "owner": {"column": 19, "file": "src/net/ip_checksum.cc", "line": 67, "offset": 1937}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b3bdc7a0e3f7eb1393a99d0b715446b82afaed6734761251cc5e4a753034c8a1", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++23-dev": {"dependency_fingerprint": "528c63076ee8cdb3a96c308f0dd3e2bfad13ba4fefe1b4d116346ae91b61b83f", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++23-release": {"dependency_fingerprint": "528c63076ee8cdb3a96c308f0dd3e2bfad13ba4fefe1b4d116346ae91b61b83f", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++26-debug": {"dependency_fingerprint": "b622b3eed0498ec971928e2f0ee750a8430a9d5ebeba9cd286750a48d1400403", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++26-dev": {"dependency_fingerprint": "dafb6282fba7c6acc44cffd5aa2fef084d2845a61dcc6762a3f541a64e095d59", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++26-release": {"dependency_fingerprint": "dafb6282fba7c6acc44cffd5aa2fef084d2845a61dcc6762a3f541a64e095d59", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_has_impl(p) -> bool
//@ antt rfc1071_accumulator_consistent(self, p) -> bool
//@ requires packet_has_impl(p)
//@ ensures rfc1071_accumulator_consistent(self, p)
//@ throws false
//@ modifies self.csum
//@ modifies self.odd
//@ ensures &self == &old(self)
void contract_b289ff0cda6944e367d0(type_bea982db623324e2& self, type_21677a705451ebe7 p);

//@ target seastar::net::checksummer::get() const
//@ bind {"canonical_signature": "unsigned short () const", "id": "clang:b97ed766ac4ba248a977e65073ca71568ba87b745017e76414eee1990d3bc6b9", "owner": {"column": 23, "file": "src/net/ip_checksum.cc", "line": 58, "offset": 1559}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b3bdc7a0e3f7eb1393a99d0b715446b82afaed6734761251cc5e4a753034c8a1", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++23-dev": {"dependency_fingerprint": "528c63076ee8cdb3a96c308f0dd3e2bfad13ba4fefe1b4d116346ae91b61b83f", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++23-release": {"dependency_fingerprint": "528c63076ee8cdb3a96c308f0dd3e2bfad13ba4fefe1b4d116346ae91b61b83f", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++26-debug": {"dependency_fingerprint": "b622b3eed0498ec971928e2f0ee750a8430a9d5ebeba9cd286750a48d1400403", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++26-dev": {"dependency_fingerprint": "dafb6282fba7c6acc44cffd5aa2fef084d2845a61dcc6762a3f541a64e095d59", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++26-release": {"dependency_fingerprint": "dafb6282fba7c6acc44cffd5aa2fef084d2845a61dcc6762a3f541a64e095d59", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt rfc1071_folded_be16(self, result) -> bool
//@ requires true
//@ ensures 0 <= result && result <= 65535
//@ ensures rfc1071_folded_be16(self, result)
//@ throws false
//@ modifies nothing
type_44c2cb405a38bf24 contract_b97ed766ac4ba248a977(const type_bea982db623324e2& self);

//@ target seastar::net::ip_checksum(const void *, unsigned long)
//@ bind {"canonical_signature": "unsigned short (const void *, unsigned long)", "id": "clang:c63806ad4a531ccf81c5a94c338285e91ef782af898aa898a04b7b63a0751267", "owner": {"column": 10, "file": "src/net/ip_checksum.cc", "line": 73, "offset": 2044}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b3bdc7a0e3f7eb1393a99d0b715446b82afaed6734761251cc5e4a753034c8a1", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++23-dev": {"dependency_fingerprint": "528c63076ee8cdb3a96c308f0dd3e2bfad13ba4fefe1b4d116346ae91b61b83f", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++23-release": {"dependency_fingerprint": "528c63076ee8cdb3a96c308f0dd3e2bfad13ba4fefe1b4d116346ae91b61b83f", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++26-debug": {"dependency_fingerprint": "b622b3eed0498ec971928e2f0ee750a8430a9d5ebeba9cd286750a48d1400403", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++26-dev": {"dependency_fingerprint": "dafb6282fba7c6acc44cffd5aa2fef084d2845a61dcc6762a3f541a64e095d59", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}, "c++26-release": {"dependency_fingerprint": "dafb6282fba7c6acc44cffd5aa2fef084d2845a61dcc6762a3f541a64e095d59", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "861e3d8cfbb4b3728b92d7600419b9a63c0d70144167b53a77891b15e8a354e1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_readable_span(data, len) -> bool
//@ antt rfc1071_folded_be16(data, len, result) -> bool
//@ requires len == 0 || valid_readable_span(data, len)
//@ ensures 0 <= result && result <= 65535
//@ ensures rfc1071_folded_be16(data, len, result)
//@ throws false
//@ modifies nothing
type_44c2cb405a38bf24 contract_c63806ad4a531ccf81c5(type_f7f87915e479fb97 data, type_1ccd4ff48d738a8a len);
}
