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
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> (seastar::temporary_buffer<char>)", "id": "clang:03904828c3762be65a5b94455b7f151e300da7155d8e97510b704748e2af11f2", "owner": {"column": 66, "file": "src/websocket/parser.cc", "line": 37, "offset": 1204}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f681aa1cd0e096c2e437090c037384f4b40a212cb3c2688bf978ef01a755aafa", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++23-dev": {"dependency_fingerprint": "103dcc45808e15407a3679901b17c428cce0782d0c6e7ba37323d1e6b23efc25", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++23-release": {"dependency_fingerprint": "103dcc45808e15407a3679901b17c428cce0782d0c6e7ba37323d1e6b23efc25", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++26-debug": {"dependency_fingerprint": "134647c357a9b6f6ef5e442bbddda9f9d98022e96e628dd877f42fc5130b5458", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++26-dev": {"dependency_fingerprint": "b201c3c6c4e0d63f1aa0b623191a75231bc5c3037d5efc8330ec17f27115f464", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++26-release": {"dependency_fingerprint": "b201c3c6c4e0d63f1aa0b623191a75231bc5c3037d5efc8330ec17f27115f464", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "3dc01e39609ed624352dac6c73b427b646636acd61dcd4ef2fc2196e701ea2e9"}
//@ status ready
//@ provenance rfc
//@ antt rfc6455_frame_step_valid(self, data, result) -> bool
//@ antt rfc6455_control_frame_bounded(self) -> bool
//@ requires self._consumed_payload_length <= self._payload_length
//@ ensures self._consumed_payload_length <= self._payload_length
//@ ensures rfc6455_frame_step_valid(self, data, result)
//@ ensures rfc6455_control_frame_bounded(self)
//@ throws true
//@ modifies self
type_a8666f4c9db56459 contract_03904828c3762be65a5b(type_338283102d359e71& self, type_5d82556cecb7d450 data);

//@ target seastar::experimental::websocket::websocket_parser::result()
//@ bind {"canonical_signature": "seastar::temporary_buffer<char> ()", "id": "clang:16e027ba08193e7adb4be4a72135f832067973615ebcb8031e2b82d1dc351179", "owner": {"column": 44, "file": "src/websocket/parser.cc", "line": 33, "offset": 1094}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f681aa1cd0e096c2e437090c037384f4b40a212cb3c2688bf978ef01a755aafa", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++23-dev": {"dependency_fingerprint": "103dcc45808e15407a3679901b17c428cce0782d0c6e7ba37323d1e6b23efc25", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++23-release": {"dependency_fingerprint": "103dcc45808e15407a3679901b17c428cce0782d0c6e7ba37323d1e6b23efc25", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++26-debug": {"dependency_fingerprint": "134647c357a9b6f6ef5e442bbddda9f9d98022e96e628dd877f42fc5130b5458", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++26-dev": {"dependency_fingerprint": "b201c3c6c4e0d63f1aa0b623191a75231bc5c3037d5efc8330ec17f27115f464", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++26-release": {"dependency_fingerprint": "b201c3c6c4e0d63f1aa0b623191a75231bc5c3037d5efc8330ec17f27115f464", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "3dc01e39609ed624352dac6c73b427b646636acd61dcd4ef2fc2196e701ea2e9"}
//@ status ready
//@ antt parsed_payload_moved_out(self, result) -> bool
//@ requires true
//@ ensures parsed_payload_moved_out(self, result)
//@ throws false
//@ modifies self._result
//@ ensures result == (self._result)
type_1d3ef1d405687887 contract_16e027ba08193e7adb4b(type_338283102d359e71& self);

//@ target seastar::experimental::websocket::websocket_parser::opcode() const
//@ bind {"canonical_signature": "seastar::experimental::websocket::opcodes () const", "id": "clang:dbafe49072f7f8365e25a6ed9ae31ffef4137d7a4b19322c25a3a2e62b996562", "owner": {"column": 27, "file": "src/websocket/parser.cc", "line": 25, "offset": 919}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f681aa1cd0e096c2e437090c037384f4b40a212cb3c2688bf978ef01a755aafa", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++23-dev": {"dependency_fingerprint": "103dcc45808e15407a3679901b17c428cce0782d0c6e7ba37323d1e6b23efc25", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++23-release": {"dependency_fingerprint": "103dcc45808e15407a3679901b17c428cce0782d0c6e7ba37323d1e6b23efc25", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++26-debug": {"dependency_fingerprint": "134647c357a9b6f6ef5e442bbddda9f9d98022e96e628dd877f42fc5130b5458", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++26-dev": {"dependency_fingerprint": "b201c3c6c4e0d63f1aa0b623191a75231bc5c3037d5efc8330ec17f27115f464", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}, "c++26-release": {"dependency_fingerprint": "b201c3c6c4e0d63f1aa0b623191a75231bc5c3037d5efc8330ec17f27115f464", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "cbbb3fd677c51347e177d57fa3086fdcd4aa789fb62f082918ffbff1076884ef"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "3dc01e39609ed624352dac6c73b427b646636acd61dcd4ef2fc2196e701ea2e9"}
//@ status ready
//@ pure
//@ antt opcode_from_header_or_invalid(self, result) -> bool
//@ requires true
//@ ensures opcode_from_header_or_invalid(self, result)
//@ throws false
//@ modifies nothing
//@ ensures self._header == old(self._header) && &result != nullptr
type_3d6f61ea9e3853e1 contract_dbafe49072f7f8365e25(const type_338283102d359e71& self);
}
