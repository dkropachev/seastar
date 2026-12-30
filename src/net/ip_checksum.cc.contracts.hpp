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
//@ bind {"canonical_signature": "void (const char *, unsigned long)", "id": "clang:316b91a6e5f9f4dd979387428000831357f94a823cff875eb240ffe01aacabd3", "owner": {"column": 19, "file": "src/net/ip_checksum.cc", "line": 31, "offset": 937}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af41dabc115187ac1e35331cd8964b87318383fcb6d53790b3c8bef2863599d1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++23-dev": {"dependency_fingerprint": "c2345df6460ff0498453dbefd1a7c7e69d3d42ec8ee0d4570e08b78684dd2fd9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++23-release": {"dependency_fingerprint": "ff36db476df6f1c55a5205b57cc9f19279c6780e8004d8981e52c0234301c87d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++26-debug": {"dependency_fingerprint": "b297d742bc53d5c273accd07c5d2ec554256174e53252ca83657f302f58f1f8d", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++26-dev": {"dependency_fingerprint": "24f051297dbe2e1245487fd066da86435b7b1781979389b267eb1840b3237308", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++26-release": {"dependency_fingerprint": "16406886cfc9a9323ca4668f86cd6512ab6f28b0c2df0e8b74deec55db984a40", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_readable_span(data, len) -> bool
//@ antt rfc1071_accumulator_consistent(self, data, len) -> bool
//@ requires len == 0 || valid_readable_span(data, len)
//@ requires !(self.odd && len == 0)
//@ ensures self.odd == (old(self.odd) ? (len % 2 == 0) : (len % 2 == 1))
//@ ensures rfc1071_accumulator_consistent(self, data, len)
//@ throws false
//@ modifies self.csum
//@ modifies self.odd
void contract_316b91a6e5f9f4dd9793(type_bea982db623324e2& self, type_387c7058f6e8c669 data, type_1ccd4ff48d738a8a len);

//@ target seastar::net::checksummer::sum(const seastar::net::packet &)
//@ bind {"canonical_signature": "void (const seastar::net::packet &)", "id": "clang:b289ff0cda6944e367d02118d0066a45bb3f673ee234e2a27e7c58ba93c93d74", "owner": {"column": 19, "file": "src/net/ip_checksum.cc", "line": 64, "offset": 1899}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af41dabc115187ac1e35331cd8964b87318383fcb6d53790b3c8bef2863599d1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++23-dev": {"dependency_fingerprint": "c2345df6460ff0498453dbefd1a7c7e69d3d42ec8ee0d4570e08b78684dd2fd9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++23-release": {"dependency_fingerprint": "ff36db476df6f1c55a5205b57cc9f19279c6780e8004d8981e52c0234301c87d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++26-debug": {"dependency_fingerprint": "b297d742bc53d5c273accd07c5d2ec554256174e53252ca83657f302f58f1f8d", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++26-dev": {"dependency_fingerprint": "24f051297dbe2e1245487fd066da86435b7b1781979389b267eb1840b3237308", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++26-release": {"dependency_fingerprint": "16406886cfc9a9323ca4668f86cd6512ab6f28b0c2df0e8b74deec55db984a40", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "unsigned short () const", "id": "clang:b97ed766ac4ba248a977e65073ca71568ba87b745017e76414eee1990d3bc6b9", "owner": {"column": 23, "file": "src/net/ip_checksum.cc", "line": 55, "offset": 1521}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af41dabc115187ac1e35331cd8964b87318383fcb6d53790b3c8bef2863599d1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++23-dev": {"dependency_fingerprint": "c2345df6460ff0498453dbefd1a7c7e69d3d42ec8ee0d4570e08b78684dd2fd9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++23-release": {"dependency_fingerprint": "ff36db476df6f1c55a5205b57cc9f19279c6780e8004d8981e52c0234301c87d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++26-debug": {"dependency_fingerprint": "b297d742bc53d5c273accd07c5d2ec554256174e53252ca83657f302f58f1f8d", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++26-dev": {"dependency_fingerprint": "24f051297dbe2e1245487fd066da86435b7b1781979389b267eb1840b3237308", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++26-release": {"dependency_fingerprint": "16406886cfc9a9323ca4668f86cd6512ab6f28b0c2df0e8b74deec55db984a40", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "unsigned short (const void *, unsigned long)", "id": "clang:c63806ad4a531ccf81c5a94c338285e91ef782af898aa898a04b7b63a0751267", "owner": {"column": 10, "file": "src/net/ip_checksum.cc", "line": 70, "offset": 2006}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af41dabc115187ac1e35331cd8964b87318383fcb6d53790b3c8bef2863599d1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++23-dev": {"dependency_fingerprint": "c2345df6460ff0498453dbefd1a7c7e69d3d42ec8ee0d4570e08b78684dd2fd9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++23-release": {"dependency_fingerprint": "ff36db476df6f1c55a5205b57cc9f19279c6780e8004d8981e52c0234301c87d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++26-debug": {"dependency_fingerprint": "b297d742bc53d5c273accd07c5d2ec554256174e53252ca83657f302f58f1f8d", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++26-dev": {"dependency_fingerprint": "24f051297dbe2e1245487fd066da86435b7b1781979389b267eb1840b3237308", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}, "c++26-release": {"dependency_fingerprint": "16406886cfc9a9323ca4668f86cd6512ab6f28b0c2df0e8b74deec55db984a40", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d88536f3f8bdbf8d30fdbab7b46f5e8aa10912032b110109f7eca0830ebd2212"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
