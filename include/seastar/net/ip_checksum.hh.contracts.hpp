// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: uint8_t
struct type_0750fddd0372e139;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: T...
struct type_53f372826dc5ac77;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: seastar::net::checksummer
struct type_bea982db623324e2;
// symbolic C++ type: T0
struct type_c9c2be9fdb0b42d1;

//@ type {"cpp": "seastar::net::checksummer", "id": "40fb46e3636b8effdab11f1c9481da9b16bccfb2cc90acc99267b199d726e3dc", "location": {"column": 8, "file": "include/seastar/net/ip_checksum.hh", "line": 35, "offset": 995}}
struct record_40fb46e3636b8effdab1;

//@ target seastar::net::checksummer::sum(unsigned short)
//@ bind {"canonical_signature": "void (unsigned short)", "id": "clang:38b0e7833f7d27be2b38e070b3e10a3666e227ba789f24e3eda47b3da1697484", "owner": {"column": 10, "file": "include/seastar/net/ip_checksum.hh", "line": 48, "offset": 1297}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af41dabc115187ac1e35331cd8964b87318383fcb6d53790b3c8bef2863599d1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++23-dev": {"dependency_fingerprint": "c2345df6460ff0498453dbefd1a7c7e69d3d42ec8ee0d4570e08b78684dd2fd9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++23-release": {"dependency_fingerprint": "ff36db476df6f1c55a5205b57cc9f19279c6780e8004d8981e52c0234301c87d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-debug": {"dependency_fingerprint": "b297d742bc53d5c273accd07c5d2ec554256174e53252ca83657f302f58f1f8d", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-dev": {"dependency_fingerprint": "24f051297dbe2e1245487fd066da86435b7b1781979389b267eb1840b3237308", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-release": {"dependency_fingerprint": "16406886cfc9a9323ca4668f86cd6512ab6f28b0c2df0e8b74deec55db984a40", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc1071_accumulator_consistent(self, data) -> bool
//@ requires true
//@ ensures self.odd == old(self.odd)
//@ ensures !old(self.odd) ==> self.csum == old(self.csum) + data
//@ ensures rfc1071_accumulator_consistent(self, data)
//@ throws false
//@ modifies self.csum
//@ modifies self.odd
void contract_38b0e7833f7d27be2b38(type_bea982db623324e2& self, type_44c2cb405a38bf24 data);

//@ target seastar::net::checksummer::sum_many()
//@ bind {"canonical_signature": "void ()", "id": "clang:3e9c278e827dc4c66bbe9024e6ecedde6a12bb45f31a237b041e70e1dbd13f99", "owner": {"column": 10, "file": "include/seastar/net/ip_checksum.hh", "line": 64, "offset": 1654}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af41dabc115187ac1e35331cd8964b87318383fcb6d53790b3c8bef2863599d1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++23-dev": {"dependency_fingerprint": "c2345df6460ff0498453dbefd1a7c7e69d3d42ec8ee0d4570e08b78684dd2fd9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++23-release": {"dependency_fingerprint": "ff36db476df6f1c55a5205b57cc9f19279c6780e8004d8981e52c0234301c87d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-debug": {"dependency_fingerprint": "b297d742bc53d5c273accd07c5d2ec554256174e53252ca83657f302f58f1f8d", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-dev": {"dependency_fingerprint": "24f051297dbe2e1245487fd066da86435b7b1781979389b267eb1840b3237308", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-release": {"dependency_fingerprint": "16406886cfc9a9323ca4668f86cd6512ab6f28b0c2df0e8b74deec55db984a40", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self.csum == old(self.csum)
//@ ensures self.odd == old(self.odd)
//@ throws false
//@ modifies nothing
void contract_3e9c278e827dc4c66bbe(type_bea982db623324e2& self);

//@ target seastar::net::checksummer::sum(unsigned int)
//@ bind {"canonical_signature": "void (unsigned int)", "id": "clang:68344ea9ba2dff608367db40b3bcf9818e4e0e59cc5cd60faf3717c22283876b", "owner": {"column": 10, "file": "include/seastar/net/ip_checksum.hh", "line": 56, "offset": 1474}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af41dabc115187ac1e35331cd8964b87318383fcb6d53790b3c8bef2863599d1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++23-dev": {"dependency_fingerprint": "c2345df6460ff0498453dbefd1a7c7e69d3d42ec8ee0d4570e08b78684dd2fd9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++23-release": {"dependency_fingerprint": "ff36db476df6f1c55a5205b57cc9f19279c6780e8004d8981e52c0234301c87d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-debug": {"dependency_fingerprint": "b297d742bc53d5c273accd07c5d2ec554256174e53252ca83657f302f58f1f8d", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-dev": {"dependency_fingerprint": "24f051297dbe2e1245487fd066da86435b7b1781979389b267eb1840b3237308", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-release": {"dependency_fingerprint": "16406886cfc9a9323ca4668f86cd6512ab6f28b0c2df0e8b74deec55db984a40", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc1071_accumulator_consistent(self, data) -> bool
//@ requires true
//@ ensures self.odd == old(self.odd)
//@ ensures !old(self.odd) ==> self.csum == old(self.csum) + data
//@ ensures rfc1071_accumulator_consistent(self, data)
//@ throws false
//@ modifies self.csum
//@ modifies self.odd
void contract_68344ea9ba2dff608367(type_bea982db623324e2& self, type_b30614e938007035 data);

//@ target seastar::net::checksummer::sum_many(type-parameter-0-0, type-parameter-0-1...)
//@ bind {"canonical_signature": "void (type-parameter-0-0, type-parameter-0-1...)", "id": "clang:b7bc8d8027de779b5f7beded714a6ae3a9c5853a3fa284334e9658ea0038abad", "owner": {"column": 10, "file": "include/seastar/net/ip_checksum.hh", "line": 66, "offset": 1719}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af41dabc115187ac1e35331cd8964b87318383fcb6d53790b3c8bef2863599d1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++23-dev": {"dependency_fingerprint": "c2345df6460ff0498453dbefd1a7c7e69d3d42ec8ee0d4570e08b78684dd2fd9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++23-release": {"dependency_fingerprint": "ff36db476df6f1c55a5205b57cc9f19279c6780e8004d8981e52c0234301c87d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-debug": {"dependency_fingerprint": "b297d742bc53d5c273accd07c5d2ec554256174e53252ca83657f302f58f1f8d", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-dev": {"dependency_fingerprint": "24f051297dbe2e1245487fd066da86435b7b1781979389b267eb1840b3237308", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-release": {"dependency_fingerprint": "16406886cfc9a9323ca4668f86cd6512ab6f28b0c2df0e8b74deec55db984a40", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/net/ip_checksum.hh", "line": 65, "offset": 1682}, "end": {"column": 26, "file": "include/seastar/net/ip_checksum.hh", "line": 65, "offset": 1693}}, "kind": "TemplateTypeParameter", "name": "T0"}, {"extent": {"begin": {"column": 28, "file": "include/seastar/net/ip_checksum.hh", "line": 65, "offset": 1695}, "end": {"column": 41, "file": "include/seastar/net/ip_checksum.hh", "line": 65, "offset": 1708}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc1071_accumulator_consistent(self, data, rest) -> bool
//@ requires true
//@ ensures rfc1071_accumulator_consistent(self, data, rest)
//@ throws true
//@ modifies self.csum
//@ modifies self.odd
//@ ensures &self == &old(self)
void contract_b7bc8d8027de779b5f7b(type_bea982db623324e2& self, type_c9c2be9fdb0b42d1 data, type_53f372826dc5ac77 rest);

//@ target seastar::net::checksummer::sum(unsigned char)
//@ bind {"canonical_signature": "void (unsigned char)", "id": "clang:e63a3a495c6d3829f1172c81d05dbd6cfe89b73e8d0f2de9cd49719dfb249286", "owner": {"column": 10, "file": "include/seastar/net/ip_checksum.hh", "line": 40, "offset": 1138}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af41dabc115187ac1e35331cd8964b87318383fcb6d53790b3c8bef2863599d1", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++23-dev": {"dependency_fingerprint": "c2345df6460ff0498453dbefd1a7c7e69d3d42ec8ee0d4570e08b78684dd2fd9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++23-release": {"dependency_fingerprint": "ff36db476df6f1c55a5205b57cc9f19279c6780e8004d8981e52c0234301c87d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-debug": {"dependency_fingerprint": "b297d742bc53d5c273accd07c5d2ec554256174e53252ca83657f302f58f1f8d", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-dev": {"dependency_fingerprint": "24f051297dbe2e1245487fd066da86435b7b1781979389b267eb1840b3237308", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}, "c++26-release": {"dependency_fingerprint": "16406886cfc9a9323ca4668f86cd6512ab6f28b0c2df0e8b74deec55db984a40", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf21a4c8da442fed4f80cdd45b50618b10ad30cde81dc945c31eadf5419abaad"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self.odd == !old(self.odd)
//@ ensures self.csum == old(self.csum) + (old(self.odd) ? data : data * 256)
//@ throws false
//@ modifies self.csum
//@ modifies self.odd
void contract_e63a3a495c6d3829f117(type_bea982db623324e2& self, type_0750fddd0372e139 data);
}
