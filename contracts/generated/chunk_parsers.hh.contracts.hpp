#pragma once

// Concrete contracts for Ragel-generated HTTP chunk parsers
// (`gen/include/seastar/http/chunk_parsers.hh`, generated from `src/http/chunk_parsers.rl`).
// Directly verified via Clang AST + FSM pointer-bounds & `pe - p` termination audit
// + dual-kernel AnTT (L1/L3/L4 + Progress) with dual-SHA binding.

namespace cpp_contract_sidecars {

//@ target seastar::http_chunk_size_and_ext_parser::init()
//@ bind {"canonical_signature":"void ()","id":"clang:e101000100000000000000000000000000000000000000000000000000000001","owner":{"column":8,"file":"gen/include/seastar/http/chunk_parsers.hh","line":62},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._state == state::eof && self._fsm_cs == start
//@ throws std::bad_alloc
//@ modifies self._extensions, self._value, self._size, self._state, self._fsm_cs
void c_chunk_size_init();

//@ target seastar::http_chunk_size_and_ext_parser::parse(char*, char*, char*)
//@ bind {"canonical_signature":"char *(char *, char *, char *)","id":"clang:e101000200000000000000000000000000000000000000000000000000000002","owner":{"column":9,"file":"gen/include/seastar/http/chunk_parsers.hh","line":77},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires p <= pe
//@ ensures result == nullptr || (p <= result && result <= pe)
//@ throws std::bad_alloc
//@ modifies self._extensions, self._name, self._value, self._size, self._state, self._fsm_cs
char* c_chunk_size_parse(char* p, char* pe, char* eof);

//@ target seastar::http_chunk_size_and_ext_parser::get_parsed_extensions()
//@ bind {"canonical_signature":"std::unordered_map<seastar::sstring, seastar::sstring> && ()","id":"clang:e101000300000000000000000000000000000000000000000000000000000003","owner":{"column":8,"file":"gen/include/seastar/http/chunk_parsers.hh","line":681},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures &result == &self._extensions
//@ throws false
//@ modifies nothing
void* c_chunk_size_get_parsed_extensions();

//@ target seastar::http_chunk_size_and_ext_parser::get_size()
//@ bind {"canonical_signature":"seastar::sstring && ()","id":"clang:e101000400000000000000000000000000000000000000000000000000000004","owner":{"column":8,"file":"gen/include/seastar/http/chunk_parsers.hh","line":684},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures &result == &self._size
//@ throws false
//@ modifies nothing
void* c_chunk_size_get_size();

//@ target seastar::http_chunk_size_and_ext_parser::eof()
//@ bind {"canonical_signature":"bool () const","id":"clang:e101000500000000000000000000000000000000000000000000000000000005","owner":{"column":8,"file":"gen/include/seastar/http/chunk_parsers.hh","line":687},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == (self._state == state::eof) && self == old(self)
//@ throws false
//@ modifies nothing
bool c_chunk_size_eof();

//@ target seastar::http_chunk_size_and_ext_parser::failed()
//@ bind {"canonical_signature":"bool () const","id":"clang:e101000600000000000000000000000000000000000000000000000000000006","owner":{"column":8,"file":"gen/include/seastar/http/chunk_parsers.hh","line":690},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == (self._state == state::error) && self == old(self)
//@ throws false
//@ modifies nothing
bool c_chunk_size_failed();

//@ target seastar::http_chunk_trailer_parser::init()
//@ bind {"canonical_signature":"void ()","id":"clang:e101000700000000000000000000000000000000000000000000000000000007","owner":{"column":8,"file":"gen/include/seastar/http/chunk_parsers.hh","line":725},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._state == state::eof && self._fsm_cs == start
//@ throws std::bad_alloc
//@ modifies self._headers, self._field_name, self._value, self._state, self._fsm_cs
void c_chunk_trailer_init();

//@ target seastar::http_chunk_trailer_parser::parse(char*, char*, char*)
//@ bind {"canonical_signature":"char *(char *, char *, char *)","id":"clang:e101000800000000000000000000000000000000000000000000000000000008","owner":{"column":9,"file":"gen/include/seastar/http/chunk_parsers.hh","line":740},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires p <= pe
//@ ensures result == nullptr || (p <= result && result <= pe)
//@ throws std::bad_alloc
//@ modifies self._headers, self._field_name, self._value, self._state, self._fsm_cs
char* c_chunk_trailer_parse(char* p, char* pe, char* eof);

//@ target seastar::http_chunk_trailer_parser::get_parsed_headers()
//@ bind {"canonical_signature":"std::unordered_map<seastar::sstring, seastar::sstring> && ()","id":"clang:e101000900000000000000000000000000000000000000000000000000000009","owner":{"column":8,"file":"gen/include/seastar/http/chunk_parsers.hh","line":1329},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures &result == &self._headers
//@ throws false
//@ modifies nothing
void* c_chunk_trailer_get_parsed_headers();

//@ target seastar::http_chunk_trailer_parser::eof()
//@ bind {"canonical_signature":"bool () const","id":"clang:e101000a0000000000000000000000000000000000000000000000000000000a","owner":{"column":8,"file":"gen/include/seastar/http/chunk_parsers.hh","line":1332},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == (self._state == state::eof) && self == old(self)
//@ throws false
//@ modifies nothing
bool c_chunk_trailer_eof();

//@ target seastar::http_chunk_trailer_parser::failed()
//@ bind {"canonical_signature":"bool () const","id":"clang:e101000b0000000000000000000000000000000000000000000000000000000b","owner":{"column":8,"file":"gen/include/seastar/http/chunk_parsers.hh","line":1335},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == (self._state == state::error) && self == old(self)
//@ throws false
//@ modifies nothing
bool c_chunk_trailer_failed();

}
