// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: uint8_t
struct type_0750fddd0372e139;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: buff_t &
struct type_1dfeafcc4c61174f;
// symbolic C++ type: future<consumption_result_t>
struct type_27f8a0edb7418b0c;
// symbolic C++ type: seastar::experimental::websocket::websocket_parser
struct type_338283102d359e71;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: seastar::experimental::websocket::frame_header
struct type_b024cea85010daf3;
// symbolic C++ type: buff_t
struct type_d504d781618248ea;

//@ type {"cpp": "seastar::experimental::websocket::websocket_parser", "id": "8f3ba8199c293cad90416481ba0438eeb01731c104a88b3f6fc8bd46372bb7ef", "location": {"column": 7, "file": "include/seastar/websocket/parser.hh", "line": 89, "offset": 2665}}
//@ invariant self._consumed_payload_length <= self._payload_length
//@ ghost owns(self)
struct record_8f3ba8199c293cad9041;

//@ type {"cpp": "seastar::experimental::websocket::frame_header", "id": "9b3d6010156d02243e3a30b6f6f25ad0b0a580bf30c77b66323b6cc074f38743", "location": {"column": 8, "file": "include/seastar/websocket/parser.hh", "line": 42, "offset": 1109}}
//@ invariant self.fin <= 1 && self.rsv1 <= 1 && self.rsv2 <= 1 && self.rsv3 <= 1
//@ invariant self.opcode <= 15 && self.masked <= 1 && self.length <= 127
//@ ghost owns(self)
struct record_9b3d6010156d02243e3a;

//@ target seastar::experimental::websocket::frame_header::get_masked()
//@ bind {"canonical_signature": "unsigned char ()", "id": "clang:17e779286b87b62e3575999a8d9fc4d699feca1e56f3610bcb32fad479ada600", "owner": {"column": 13, "file": "include/seastar/websocket/parser.hh", "line": 80, "offset": 2415}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self.masked
//@ throws false
//@ modifies nothing
type_0750fddd0372e139 contract_17e779286b87b62e3575(type_b024cea85010daf3& self);

//@ target seastar::experimental::websocket::websocket_parser::remove_mask(seastar::temporary_buffer<char> &, unsigned long)
//@ bind {"canonical_signature": "void (seastar::temporary_buffer<char> &, unsigned long)", "id": "clang:19c48f41e6bfd5cb73ea77ba5026a0d50c4477acfd7241b7b345f04cb0027c56", "owner": {"column": 10, "file": "include/seastar/websocket/parser.hh", "line": 126, "offset": 3871}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt buffer_writable_len(p, n) -> bool
//@ antt payload_unmasked_with_key(self, p, n) -> bool
//@ requires buffer_writable_len(p, n)
//@ ensures payload_unmasked_with_key(self, p, n)
//@ throws false
//@ modifies p
void contract_19c48f41e6bfd5cb73ea(type_338283102d359e71& self, type_1dfeafcc4c61174f p, type_1ccd4ff48d738a8a n);

//@ target seastar::experimental::websocket::frame_header::get_rsv1()
//@ bind {"canonical_signature": "unsigned char ()", "id": "clang:200f16ce9d0ffe43a2a49e136770fe64afb7e8d33c51d29220549b7289b52655", "owner": {"column": 13, "file": "include/seastar/websocket/parser.hh", "line": 76, "offset": 2259}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self.rsv1
//@ throws false
//@ modifies nothing
type_0750fddd0372e139 contract_200f16ce9d0ffe43a2a4(type_b024cea85010daf3& self);

//@ target seastar::experimental::websocket::websocket_parser::websocket_parser(bool)
//@ bind {"canonical_signature": "void (bool)", "id": "clang:289f2553131ce35bfe43aa2967417bd7c6924b00ccf467f55e268a38c675061a", "owner": {"column": 14, "file": "include/seastar/websocket/parser.hh", "line": 139, "offset": 4375}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt parser_ready_for_header(self) -> bool
//@ requires true
//@ ensures self._require_mask == require_mask
//@ ensures self._payload_length == 0 && self._consumed_payload_length == 0
//@ ensures self._masking_key == 0
//@ ensures parser_ready_for_header(self)
//@ throws false
//@ modifies self
void contract_289f2553131ce35bfe43(type_338283102d359e71& self, bool require_mask);

//@ target seastar::experimental::websocket::frame_header::get_fin()
//@ bind {"canonical_signature": "unsigned char ()", "id": "clang:2ee4f18d0e715763c9cee32ff14020147ef8d793f9d5e4e27ed687732464a281", "owner": {"column": 13, "file": "include/seastar/websocket/parser.hh", "line": 75, "offset": 2223}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self.fin
//@ throws false
//@ modifies nothing
type_0750fddd0372e139 contract_2ee4f18d0e715763c9ce(type_b024cea85010daf3& self);

//@ target seastar::experimental::websocket::websocket_parser::remaining_payload_length() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:37b7f83abfefedabb1cce30cc0aeac240a31e625ecefca89ec4baa9dd6d34d30", "owner": {"column": 14, "file": "include/seastar/websocket/parser.hh", "line": 121, "offset": 3716}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires self._consumed_payload_length <= self._payload_length
//@ ensures result == self._payload_length - self._consumed_payload_length
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_37b7f83abfefedabb1cc(const type_338283102d359e71& self);

//@ target seastar::experimental::websocket::frame_header::get_rest_of_header_length()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:5ce92ee636e1c4d9857d652fd4d27d2d6eafcd9e36d1ed1431d298679a49af86", "owner": {"column": 14, "file": "include/seastar/websocket/parser.hh", "line": 66, "offset": 1902}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires self.masked <= 1 && self.length <= 127
//@ ensures result == (self.masked != 0 ? 4 : 0) + (self.length == 126 ? 2 : (self.length == 127 ? 8 : 0))
//@ ensures result <= 12
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_5ce92ee636e1c4d9857d(type_b024cea85010daf3& self);

//@ target seastar::experimental::websocket::frame_header::frame_header(const char *)
//@ bind {"canonical_signature": "void (const char *)", "id": "clang:645678e984b88c6422ae9598746cd1e0486606abd6b96f77e8895ba61af340c2", "owner": {"column": 5, "file": "include/seastar/websocket/parser.hh", "line": 56, "offset": 1484}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt readable_two_byte_header(input) -> bool
//@ antt frame_header_decoded_from_wire(self, input) -> bool
//@ requires readable_two_byte_header(input)
//@ ensures frame_header_decoded_from_wire(self, input)
//@ ensures self.fin <= 1 && self.rsv1 <= 1 && self.rsv2 <= 1 && self.rsv3 <= 1
//@ ensures self.opcode <= 15 && self.masked <= 1 && self.length <= 127
//@ throws false
//@ modifies self
void contract_645678e984b88c6422ae(type_b024cea85010daf3& self, type_387c7058f6e8c669 input);

//@ target seastar::experimental::websocket::websocket_parser::dont_stop()
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> ()", "id": "clang:862606e5b5b465a980127567f38d24e15e4a0d9c35dbf3c7ff3f2e028669c4d9", "owner": {"column": 41, "file": "include/seastar/websocket/parser.hh", "line": 115, "offset": 3450}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt continue_consuming_future(result) -> bool
//@ requires true
//@ ensures continue_consuming_future(result)
//@ throws false
//@ modifies nothing
type_27f8a0edb7418b0c contract_862606e5b5b465a98012();

//@ target seastar::experimental::websocket::websocket_parser::is_valid()
//@ bind {"canonical_signature": "bool ()", "id": "clang:a1af67566d95149c1bd5bb53edf2d563256fda7ca3668364cef2c8c2d5069aac", "owner": {"column": 10, "file": "include/seastar/websocket/parser.hh", "line": 145, "offset": 4667}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstate_is_valid(self) -> bool
//@ requires true
//@ ensures result == cstate_is_valid(self)
//@ throws false
//@ modifies nothing
bool contract_a1af67566d95149c1bd5(type_338283102d359e71& self);

//@ target seastar::experimental::websocket::frame_header::get_opcode()
//@ bind {"canonical_signature": "unsigned char ()", "id": "clang:a1d96cb659578bb01bcc7bfda8a1af19abc12a7c110483ebf6a6e16193841d17", "owner": {"column": 13, "file": "include/seastar/websocket/parser.hh", "line": 79, "offset": 2373}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self.opcode
//@ throws false
//@ modifies nothing
type_0750fddd0372e139 contract_a1d96cb659578bb01bcc(type_b024cea85010daf3& self);

//@ target seastar::experimental::websocket::websocket_parser::eof()
//@ bind {"canonical_signature": "bool ()", "id": "clang:abda3fe40a490d04fe867757b1da12ef4804ee13aa792fc85a2524d790ae4801", "owner": {"column": 10, "file": "include/seastar/websocket/parser.hh", "line": 146, "offset": 4734}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstate_is_closed(self) -> bool
//@ requires true
//@ ensures result == cstate_is_closed(self)
//@ throws false
//@ modifies nothing
bool contract_abda3fe40a490d04fe86(type_338283102d359e71& self);

//@ target seastar::experimental::websocket::websocket_parser::stop(seastar::temporary_buffer<char>)
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> (seastar::temporary_buffer<char>)", "id": "clang:c16c581930de2254811b7593e8f6d31fd622a5496c3e0829aaffb0adf98003b0", "owner": {"column": 41, "file": "include/seastar/websocket/parser.hh", "line": 118, "offset": 3588}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stop_consuming_future(data, result) -> bool
//@ requires true
//@ ensures stop_consuming_future(data, result)
//@ throws false
//@ modifies nothing
type_27f8a0edb7418b0c contract_c16c581930de2254811b(type_d504d781618248ea data);

//@ target seastar::experimental::websocket::frame_header::get_length()
//@ bind {"canonical_signature": "unsigned char ()", "id": "clang:c48e755def70c0c2d17f7ec1133405520f3a58e6c6bf2aa6ba36a03e7657c03d", "owner": {"column": 13, "file": "include/seastar/websocket/parser.hh", "line": 81, "offset": 2457}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self.length
//@ throws false
//@ modifies nothing
type_0750fddd0372e139 contract_c48e755def70c0c2d17f(type_b024cea85010daf3& self);

//@ target seastar::experimental::websocket::frame_header::get_rsv2()
//@ bind {"canonical_signature": "unsigned char ()", "id": "clang:ccc181c9aa1315e1de38c47c320d2741e1116c0bce53a79103f78f9c884e927f", "owner": {"column": 13, "file": "include/seastar/websocket/parser.hh", "line": 77, "offset": 2297}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self.rsv2
//@ throws false
//@ modifies nothing
type_0750fddd0372e139 contract_ccc181c9aa1315e1de38(type_b024cea85010daf3& self);

//@ target seastar::experimental::websocket::frame_header::is_opcode_known()
//@ bind {"canonical_signature": "bool ()", "id": "clang:d3e71008dd7cf0a4872bc814db08aa8f76cf7ab69a6e785ad2cab494d53d8443", "owner": {"column": 10, "file": "include/seastar/websocket/parser.hh", "line": 83, "offset": 2497}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires self.opcode <= 15
//@ ensures result == (self.opcode < 10 && !(self.opcode < 8 && self.opcode > 2))
//@ throws false
//@ modifies nothing
bool contract_d3e71008dd7cf0a4872b(type_b024cea85010daf3& self);

//@ target seastar::experimental::websocket::frame_header::get_rsv3()
//@ bind {"canonical_signature": "unsigned char ()", "id": "clang:ffa6738f60ec8029710bef417aa342a71cf6031a7f0bcf533da05030b5e47a69", "owner": {"column": 13, "file": "include/seastar/websocket/parser.hh", "line": 78, "offset": 2335}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "082af1e638de2f3a4972c6a7aa7e084925f36d0dc284b12997ac8533231b6148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e07bdc3d20c873d2450791615803cf068aeeeddecb3454602415d01ea3f22058"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self.rsv3
//@ throws false
//@ modifies nothing
type_0750fddd0372e139 contract_ffa6738f60ec8029710b(type_b024cea85010daf3& self);
}
