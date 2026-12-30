#pragma once

// Concrete contracts for Ragel-generated HTTP request parser
// (`gen/include/seastar/http/request_parser.hh`, generated from `src/http/request_parser.rl`).
// Directly verified via Clang AST + FSM pointer-bounds & `pe - p` termination audit
// + dual-kernel AnTT (L1/L3/L4 + Progress) with dual-SHA binding.

namespace cpp_contract_sidecars {

//@ target seastar::http_request_parser::init()
//@ bind {"canonical_signature":"void ()","id":"clang:e102000100000000000000000000000000000000000000000000000000000001","owner":{"column":8,"file":"gen/include/seastar/http/request_parser.hh","line":67},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._state == state::eof && self._parsed_size == 0 && self._request_line_size == 0 && self._fsm_cs == start
//@ throws std::bad_alloc
//@ modifies self._req, self._state, self._parsed_size, self._request_line_size, self._fsm_cs
void c_req_init();

//@ target seastar::http_request_parser::set_size_limit(size_t)
//@ bind {"canonical_signature":"void (size_t)","id":"clang:e102000200000000000000000000000000000000000000000000000000000002","owner":{"column":8,"file":"gen/include/seastar/http/request_parser.hh","line":82},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._size_limit == limit
//@ throws false
//@ modifies self._size_limit
void c_req_set_size_limit(unsigned long limit);

//@ target seastar::http_request_parser::parse(char*, char*, char*)
//@ bind {"canonical_signature":"char *(char *, char *, char *)","id":"clang:e102000300000000000000000000000000000000000000000000000000000003","owner":{"column":9,"file":"gen/include/seastar/http/request_parser.hh","line":85},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires p <= pe
//@ ensures result == nullptr || (p <= result && result <= pe)
//@ throws std::bad_alloc
//@ modifies self._req, self._field_name, self._value, self._state, self._parsed_size, self._request_line_size, self._fsm_cs
char* c_req_parse(char* p, char* pe, char* eof);

//@ target seastar::http_request_parser::get_parsed_request()
//@ bind {"canonical_signature":"std::unique_ptr<seastar::http::request> && ()","id":"clang:e102000400000000000000000000000000000000000000000000000000000004","owner":{"column":8,"file":"gen/include/seastar/http/request_parser.hh","line":998},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures &result == &self._req
//@ throws false
//@ modifies nothing
void* c_req_get_parsed_request();

//@ target seastar::http_request_parser::eof()
//@ bind {"canonical_signature":"bool () const","id":"clang:e102000500000000000000000000000000000000000000000000000000000005","owner":{"column":8,"file":"gen/include/seastar/http/request_parser.hh","line":1001},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == (self._state == state::eof) && self == old(self)
//@ throws false
//@ modifies nothing
bool c_req_eof();

//@ target seastar::http_request_parser::failed()
//@ bind {"canonical_signature":"bool () const","id":"clang:e102000600000000000000000000000000000000000000000000000000000006","owner":{"column":8,"file":"gen/include/seastar/http/request_parser.hh","line":1004},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == (self._state == state::error || self._state == state::too_large) && self == old(self)
//@ throws false
//@ modifies nothing
bool c_req_failed();

//@ target seastar::http_request_parser::size_limit_exceeded()
//@ bind {"canonical_signature":"bool () const","id":"clang:e102000700000000000000000000000000000000000000000000000000000007","owner":{"column":8,"file":"gen/include/seastar/http/request_parser.hh","line":1010},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == (self._state == state::too_large) && self == old(self)
//@ throws false
//@ modifies nothing
bool c_req_size_limit_exceeded();

//@ target seastar::http_request_parser::uri_too_large()
//@ bind {"canonical_signature":"bool () const","id":"clang:e102000800000000000000000000000000000000000000000000000000000008","owner":{"column":8,"file":"gen/include/seastar/http/request_parser.hh","line":1017},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == (self._state == state::too_large && (self._request_line_size == 0 || self._request_line_size > self._size_limit)) && self == old(self)
//@ throws false
//@ modifies nothing
bool c_req_uri_too_large();

}
