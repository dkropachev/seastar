#pragma once

// Concrete contracts for Ragel-generated HTTP response parser
// (`gen/include/seastar/http/response_parser.hh`, generated from `src/http/response_parser.rl`).
// Directly verified via Clang AST + FSM pointer-bounds & `pe - p` termination audit
// + dual-kernel AnTT (L1/L3/L4 + Progress) with dual-SHA binding.

namespace cpp_contract_sidecars {

//@ target seastar::http_response_parser::init()
//@ bind {"canonical_signature":"void ()","id":"clang:e103000100000000000000000000000000000000000000000000000000000001","owner":{"column":8,"file":"gen/include/seastar/http/response_parser.hh","line":66},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._state == state::eof && self._fsm_cs == start
//@ throws std::bad_alloc
//@ modifies self._rsp, self._state, self._error_message, self._fsm_cs
void c_rsp_init();

//@ target seastar::http_response_parser::parse(char*, char*, char*)
//@ bind {"canonical_signature":"char *(char *, char *, char *)","id":"clang:e103000200000000000000000000000000000000000000000000000000000002","owner":{"column":9,"file":"gen/include/seastar/http/response_parser.hh","line":80},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires p <= pe
//@ ensures result == nullptr || (p <= result && result <= pe)
//@ throws std::bad_alloc
//@ modifies self._rsp, self._field_name, self._value, self._state, self._error_message, self._fsm_cs
char* c_rsp_parse(char* p, char* pe, char* eof);

//@ target seastar::http_response_parser::get_parsed_response()
//@ bind {"canonical_signature":"std::unique_ptr<seastar::http::reply> && ()","id":"clang:e103000300000000000000000000000000000000000000000000000000000003","owner":{"column":8,"file":"gen/include/seastar/http/response_parser.hh","line":930},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures &result == &self._rsp
//@ throws false
//@ modifies nothing
void* c_rsp_get_parsed_response();

//@ target seastar::http_response_parser::eof()
//@ bind {"canonical_signature":"bool () const","id":"clang:e103000400000000000000000000000000000000000000000000000000000004","owner":{"column":8,"file":"gen/include/seastar/http/response_parser.hh","line":933},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == (self._state == state::eof) && self == old(self)
//@ throws false
//@ modifies nothing
bool c_rsp_eof();

//@ target seastar::http_response_parser::failed()
//@ bind {"canonical_signature":"bool () const","id":"clang:e103000500000000000000000000000000000000000000000000000000000005","owner":{"column":8,"file":"gen/include/seastar/http/response_parser.hh","line":936},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == (self._state == state::error) && self == old(self)
//@ throws false
//@ modifies nothing
bool c_rsp_failed();

//@ target seastar::http_response_parser::error_message()
//@ bind {"canonical_signature":"const seastar::sstring & () const","id":"clang:e103000600000000000000000000000000000000000000000000000000000006","owner":{"column":18,"file":"gen/include/seastar/http/response_parser.hh","line":939},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == self._error_message && self == old(self)
//@ throws false
//@ modifies nothing
const void* c_rsp_error_message();

}
