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
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> (seastar::temporary_buffer<char>)", "id": "clang:03904828c3762be65a5b94455b7f151e300da7155d8e97510b704748e2af11f2", "owner": {"column": 66, "file": "src/websocket/parser.cc", "line": 37, "offset": 1204}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "40a57d4f893c7918fce6a6c00c311dcd8695d62ba26ecba0e160430455b83d6c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++23-dev": {"dependency_fingerprint": "89634bd2e16235109bcfd38eaa13bb5912f348132f9f2419a3a46071e6f87bf1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++23-release": {"dependency_fingerprint": "1acec65c9189b1e592d4694da540ed62c639aa6769d04a9efa61f284e8bc7c2d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++26-debug": {"dependency_fingerprint": "b81b2b78781c755deba35ca228c8a3581939cf0645e79b73d4c4d6b51e46407c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++26-dev": {"dependency_fingerprint": "3ffef76ff70c4a564563bf07c5a684e50ca90386b1e389e1ee3cb65a21dc8d4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++26-release": {"dependency_fingerprint": "cb9a88806f21c004dda0cd1eded3e3686a60b3b5fc819894240a1ccf00b2e4d8", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc6455_frame_step_valid(self, data, result) -> bool
//@ requires self._consumed_payload_length <= self._payload_length
//@ ensures self._consumed_payload_length <= self._payload_length
//@ ensures rfc6455_frame_step_valid(self, data, result)
//@ throws true
//@ modifies self
type_a8666f4c9db56459 contract_03904828c3762be65a5b(type_338283102d359e71& self, type_5d82556cecb7d450 data);

//@ target seastar::experimental::websocket::websocket_parser::result()
//@ bind {"canonical_signature": "seastar::temporary_buffer<char> ()", "id": "clang:16e027ba08193e7adb4be4a72135f832067973615ebcb8031e2b82d1dc351179", "owner": {"column": 44, "file": "src/websocket/parser.cc", "line": 33, "offset": 1094}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "40a57d4f893c7918fce6a6c00c311dcd8695d62ba26ecba0e160430455b83d6c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++23-dev": {"dependency_fingerprint": "89634bd2e16235109bcfd38eaa13bb5912f348132f9f2419a3a46071e6f87bf1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++23-release": {"dependency_fingerprint": "1acec65c9189b1e592d4694da540ed62c639aa6769d04a9efa61f284e8bc7c2d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++26-debug": {"dependency_fingerprint": "b81b2b78781c755deba35ca228c8a3581939cf0645e79b73d4c4d6b51e46407c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++26-dev": {"dependency_fingerprint": "3ffef76ff70c4a564563bf07c5a684e50ca90386b1e389e1ee3cb65a21dc8d4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++26-release": {"dependency_fingerprint": "cb9a88806f21c004dda0cd1eded3e3686a60b3b5fc819894240a1ccf00b2e4d8", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt parsed_payload_moved_out(self, result) -> bool
//@ requires true
//@ ensures parsed_payload_moved_out(self, result)
//@ throws false
//@ modifies self._result
type_1d3ef1d405687887 contract_16e027ba08193e7adb4b(type_338283102d359e71& self);

//@ target seastar::experimental::websocket::websocket_parser::opcode() const
//@ bind {"canonical_signature": "seastar::experimental::websocket::opcodes () const", "id": "clang:dbafe49072f7f8365e25a6ed9ae31ffef4137d7a4b19322c25a3a2e62b996562", "owner": {"column": 27, "file": "src/websocket/parser.cc", "line": 25, "offset": 919}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "40a57d4f893c7918fce6a6c00c311dcd8695d62ba26ecba0e160430455b83d6c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++23-dev": {"dependency_fingerprint": "89634bd2e16235109bcfd38eaa13bb5912f348132f9f2419a3a46071e6f87bf1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++23-release": {"dependency_fingerprint": "1acec65c9189b1e592d4694da540ed62c639aa6769d04a9efa61f284e8bc7c2d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++26-debug": {"dependency_fingerprint": "b81b2b78781c755deba35ca228c8a3581939cf0645e79b73d4c4d6b51e46407c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++26-dev": {"dependency_fingerprint": "3ffef76ff70c4a564563bf07c5a684e50ca90386b1e389e1ee3cb65a21dc8d4b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}, "c++26-release": {"dependency_fingerprint": "cb9a88806f21c004dda0cd1eded3e3686a60b3b5fc819894240a1ccf00b2e4d8", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "36ce4018bce75ea63b6bcc1243d28a381c6d91ab6b1ede1e25d612e6eb0d9b27"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt opcode_from_header_or_invalid(self, result) -> bool
//@ requires true
//@ ensures opcode_from_header_or_invalid(self, result)
//@ throws false
//@ modifies nothing
type_3d6f61ea9e3853e1 contract_dbafe49072f7f8365e25(const type_338283102d359e71& self);
}
