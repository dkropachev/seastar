// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: websocket_parser::buff_t
struct type_1d3ef1d405687887;
// symbolic C++ type: seastar::experimental::websocket::websocket_parser
struct type_338283102d359e71;
// symbolic C++ type: opcodes
struct type_3d6f61ea9e3853e1;
// symbolic C++ type: temporary_buffer<char>
struct type_5d82556cecb7d450;
// symbolic C++ type: future<websocket_parser::consumption_result_t>
struct type_a8666f4c9db56459;

//@ target seastar::experimental::websocket::websocket_parser::operator()(seastar::temporary_buffer<char>)
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> (seastar::temporary_buffer<char>)", "id": "clang:8b6e8ebb88a80ebbfbe008b8f131fa500a1ef6138ec85a1e740a0fab34272cac", "owner": {"column": 66, "file": "src/websocket/parser.cc", "line": 37, "offset": 1204}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "02a124bc1b856507da417911f7872e87ef07bca2a620c8d897379ac606f4ed46", "input_fingerprint": "c02c9419f0eb3be80546f106c8040160dcdd529c10eeda8142eb83762c4d72b3", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++23-dev": {"dependency_fingerprint": "8e38b48250dc1c9c73588faa104a571fd60abd9ca437de96eb47f7e3ae4a9da8", "input_fingerprint": "49f152dabb56703f9f48374ac7566b21dcc974f334f15a82e9b5a908f7e8f913", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++23-release": {"dependency_fingerprint": "8e38b48250dc1c9c73588faa104a571fd60abd9ca437de96eb47f7e3ae4a9da8", "input_fingerprint": "7155e23767bfb2e730588beafdc314d66e311a2d4dfd13e5eb5aa4108d68bc70", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++26-debug": {"dependency_fingerprint": "bd0fd7ae5b29a47f264f545634a0b0b0737efe70a80781b8040e4dd41089f3a3", "input_fingerprint": "194adfc5c41c21b2418195fd4090e0ea6980d3465b416380ad0ef88d81b7ec40", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++26-dev": {"dependency_fingerprint": "b2da9edaba0018abe73ba4961fff2987af0d02f1df6454c1727515a79f5e8729", "input_fingerprint": "00c80bf0e8ede98af17f4f0e1c737af11b06549ed6dab608587e9b3fdac85c18", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++26-release": {"dependency_fingerprint": "b2da9edaba0018abe73ba4961fff2987af0d02f1df6454c1727515a79f5e8729", "input_fingerprint": "ad3bddae8b9decab24bfbcbd9b2ac09234faf28df19a9acefee6392d137c26f9", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "3dc01e39609ed624352dac6c73b427b646636acd61dcd4ef2fc2196e701ea2e9"}
//@ status ready
//@ antt rfc6455_frame_step_valid(self, data, result) -> bool
//@ requires self._consumed_payload_length <= self._payload_length
//@ ensures self._consumed_payload_length <= self._payload_length
//@ ensures rfc6455_frame_step_valid(self, data, result)
//@ throws true
//@ modifies self
type_a8666f4c9db56459 contract_8b6e8ebb88a80ebbfbe0(type_338283102d359e71& self, type_5d82556cecb7d450 data);

//@ target seastar::experimental::websocket::websocket_parser::result()
//@ bind {"canonical_signature": "seastar::temporary_buffer<char> ()", "id": "clang:359207d9ef02c8faf5897addc095ec5b7d3d35dc8988e0a5ab5c45f41cb3cf98", "owner": {"column": 44, "file": "src/websocket/parser.cc", "line": 33, "offset": 1094}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "02a124bc1b856507da417911f7872e87ef07bca2a620c8d897379ac606f4ed46", "input_fingerprint": "c02c9419f0eb3be80546f106c8040160dcdd529c10eeda8142eb83762c4d72b3", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++23-dev": {"dependency_fingerprint": "8e38b48250dc1c9c73588faa104a571fd60abd9ca437de96eb47f7e3ae4a9da8", "input_fingerprint": "49f152dabb56703f9f48374ac7566b21dcc974f334f15a82e9b5a908f7e8f913", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++23-release": {"dependency_fingerprint": "8e38b48250dc1c9c73588faa104a571fd60abd9ca437de96eb47f7e3ae4a9da8", "input_fingerprint": "7155e23767bfb2e730588beafdc314d66e311a2d4dfd13e5eb5aa4108d68bc70", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++26-debug": {"dependency_fingerprint": "bd0fd7ae5b29a47f264f545634a0b0b0737efe70a80781b8040e4dd41089f3a3", "input_fingerprint": "194adfc5c41c21b2418195fd4090e0ea6980d3465b416380ad0ef88d81b7ec40", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++26-dev": {"dependency_fingerprint": "b2da9edaba0018abe73ba4961fff2987af0d02f1df6454c1727515a79f5e8729", "input_fingerprint": "00c80bf0e8ede98af17f4f0e1c737af11b06549ed6dab608587e9b3fdac85c18", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++26-release": {"dependency_fingerprint": "b2da9edaba0018abe73ba4961fff2987af0d02f1df6454c1727515a79f5e8729", "input_fingerprint": "ad3bddae8b9decab24bfbcbd9b2ac09234faf28df19a9acefee6392d137c26f9", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "3dc01e39609ed624352dac6c73b427b646636acd61dcd4ef2fc2196e701ea2e9"}
//@ status ready
//@ antt parsed_payload_moved_out(self, result) -> bool
//@ requires true
//@ ensures parsed_payload_moved_out(self, result)
//@ throws false
//@ modifies self._result
//@ ensures result == (self._result)
type_1d3ef1d405687887 contract_359207d9ef02c8faf589(type_338283102d359e71& self);

//@ target seastar::experimental::websocket::websocket_parser::opcode() const
//@ bind {"canonical_signature": "seastar::experimental::websocket::opcodes () const", "id": "clang:a13b402f11ae90c29c9c4f75d3c461074f5ad073db34dea3d04041d042b02ebf", "owner": {"column": 27, "file": "src/websocket/parser.cc", "line": 25, "offset": 919}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "02a124bc1b856507da417911f7872e87ef07bca2a620c8d897379ac606f4ed46", "input_fingerprint": "c02c9419f0eb3be80546f106c8040160dcdd529c10eeda8142eb83762c4d72b3", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++23-dev": {"dependency_fingerprint": "8e38b48250dc1c9c73588faa104a571fd60abd9ca437de96eb47f7e3ae4a9da8", "input_fingerprint": "49f152dabb56703f9f48374ac7566b21dcc974f334f15a82e9b5a908f7e8f913", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++23-release": {"dependency_fingerprint": "8e38b48250dc1c9c73588faa104a571fd60abd9ca437de96eb47f7e3ae4a9da8", "input_fingerprint": "7155e23767bfb2e730588beafdc314d66e311a2d4dfd13e5eb5aa4108d68bc70", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++26-debug": {"dependency_fingerprint": "bd0fd7ae5b29a47f264f545634a0b0b0737efe70a80781b8040e4dd41089f3a3", "input_fingerprint": "194adfc5c41c21b2418195fd4090e0ea6980d3465b416380ad0ef88d81b7ec40", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++26-dev": {"dependency_fingerprint": "b2da9edaba0018abe73ba4961fff2987af0d02f1df6454c1727515a79f5e8729", "input_fingerprint": "00c80bf0e8ede98af17f4f0e1c737af11b06549ed6dab608587e9b3fdac85c18", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}, "c++26-release": {"dependency_fingerprint": "b2da9edaba0018abe73ba4961fff2987af0d02f1df6454c1727515a79f5e8729", "input_fingerprint": "ad3bddae8b9decab24bfbcbd9b2ac09234faf28df19a9acefee6392d137c26f9", "source_fingerprint": "f9c50c9c7faac43125e4d1a35d9fa7f1a12bfe054186b134f11e5eb5fd924199"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "3dc01e39609ed624352dac6c73b427b646636acd61dcd4ef2fc2196e701ea2e9"}
//@ status ready
//@ pure
//@ antt opcode_from_header_or_invalid(self, result) -> bool
//@ requires true
//@ ensures opcode_from_header_or_invalid(self, result)
//@ throws false
//@ modifies nothing
//@ ensures self._header == old(self._header) && &result != nullptr
type_3d6f61ea9e3853e1 contract_a13b402f11ae90c29c9c(const type_338283102d359e71& self);
}
