// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: http::reply
struct type_087b5a27d2017723;
// symbolic C++ type: seastar::httpd::response_parsing_exception
struct type_1f613b1b47becf8d;
// symbolic C++ type: seastar::httpd::bad_param_exception
struct type_28e77be4e722f527;
// symbolic C++ type: seastar::httpd::redirect_exception
struct type_320a97a424738849;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: format_parse_context &
struct type_41b8b69c2e343099;
// symbolic C++ type: const base_exception &
struct type_4ac2a7d26063c84e;
// symbolic C++ type: http::reply::status_type
struct type_5057fa70550ca338;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: seastar::httpd::server_error_exception
struct type_6f240521bdadfbbc;
// symbolic C++ type: header_list
struct type_7b23c0730eae4e9b;
// symbolic C++ type: seastar::httpd::bad_chunk_exception
struct type_8192f802466d8f28;
// symbolic C++ type: seastar::httpd::base_exception
struct type_8479fb1642cd3b99;
// symbolic C++ type: fmt::format_context &
struct type_987e725911ee1aa0;
// symbolic C++ type: seastar::httpd::not_found_exception
struct type_a674bd0828c2281f;
// symbolic C++ type: seastar::httpd::missing_param_exception
struct type_b46a4f17b1ca7eeb;
// symbolic C++ type: const seastar::httpd::base_exception &
struct type_c2fc7efa718b2d6c;
// symbolic C++ type: seastar::httpd::json_exception
struct type_d4203ba2a0ade247;
// symbolic C++ type: fmt::v11::formatter<seastar::httpd::base_exception>
struct type_d8eb480979c887ad;
// symbolic C++ type: seastar::httpd::bad_request_exception
struct type_dc993f53e4c74f8f;
// symbolic C++ type: const std::string &
struct type_ddaeb94057014449;
// symbolic C++ type: remove_cvref_t<fmt::basic_appender<char>>
struct type_e022825e78518d2b;
// symbolic C++ type: seastar::httpd::unexpected_status_error
struct type_ebd55a9a5db58ef0;
// symbolic C++ type: iterator
struct type_ef9baedff2f457dd;

//@ type {"cpp": "fmt::formatter<seastar::httpd::base_exception>", "id": "b23e1f74f9fda749dcc97d944099c98a887a3e5d0dbd8abd3992f6476eec39fa", "location": {"column": 13, "file": "include/seastar/http/exception.hh", "line": 189, "offset": 5349}}
//@ ghost owns(self)
struct record_b23e1f74f9fda749dcc9;

//@ type {"cpp": "seastar::httpd::unexpected_status_error", "id": "52fd9c89c336f9eae721f9ba767fb8488e89c4ad469888931a9a2de17869d213", "location": {"column": 7, "file": "include/seastar/http/exception.hh", "line": 177, "offset": 5144}}
//@ ghost owns(self)
struct record_52fd9c89c336f9eae721;

//@ type {"cpp": "seastar::httpd::json_exception", "id": "363cb6bffb94378f6f3cb94350eae6dd8419fa38d0f09e3ee90e0b5ea969f192", "location": {"column": 78, "file": "include/seastar/http/exception.hh", "line": 150, "offset": 4434}}
//@ ghost owns(self)
struct record_363cb6bffb94378f6f3c;

//@ type {"cpp": "seastar::httpd::response_parsing_exception", "id": "04cce0bb1f9cd29bf2ee7cbf1e5c0a6726a91daaf6f27f9cb167f28894544dea", "location": {"column": 7, "file": "include/seastar/http/exception.hh", "line": 145, "offset": 4187}}
//@ ghost owns(self)
struct record_04cce0bb1f9cd29bf2ee;

//@ type {"cpp": "seastar::httpd::server_error_exception", "id": "4fe8c39626dae256886f1c5c776d3de54d3be4103b841c6793e6ee2483ffc1f9", "location": {"column": 7, "file": "include/seastar/http/exception.hh", "line": 138, "offset": 3978}}
//@ ghost owns(self)
struct record_4fe8c39626dae256886f;

//@ type {"cpp": "seastar::httpd::bad_chunk_exception", "id": "801576a42bd165d49fee1c4584a3c2ddf751de7e56cfb11ca014b2f04752d795", "location": {"column": 7, "file": "include/seastar/http/exception.hh", "line": 130, "offset": 3719}}
//@ ghost owns(self)
struct record_801576a42bd165d49fee;

//@ type {"cpp": "seastar::httpd::missing_param_exception", "id": "b023032c7ca5d76a6dcf6ec6917144840f4aef99150ddefa5b1f24fe06f3ad7f", "location": {"column": 7, "file": "include/seastar/http/exception.hh", "line": 122, "offset": 3465}}
//@ ghost owns(self)
struct record_b023032c7ca5d76a6dcf;

//@ type {"cpp": "seastar::httpd::bad_param_exception", "id": "8e41b7310f5cdced09b7fd67797057399a19a9522c307c255abc5c56cd92f37b", "location": {"column": 7, "file": "include/seastar/http/exception.hh", "line": 115, "offset": 3297}}
//@ ghost owns(self)
struct record_8e41b7310f5cdced09b7;

//@ type {"cpp": "seastar::httpd::bad_request_exception", "id": "a28dfcd4ce7caa184f59dcdde4bab5d0f329a6f7f629dd82077ddc21518eef86", "location": {"column": 7, "file": "include/seastar/http/exception.hh", "line": 108, "offset": 3100}}
//@ ghost owns(self)
struct record_a28dfcd4ce7caa184f59;

//@ type {"cpp": "seastar::httpd::not_found_exception", "id": "927c9a08f6121d43a5ecbaf6a8ed094d98c0bdd9086eeeec40df026593b4e54f", "location": {"column": 7, "file": "include/seastar/http/exception.hh", "line": 97, "offset": 2819}}
//@ ghost owns(self)
struct record_927c9a08f6121d43a5ec;

//@ type {"cpp": "seastar::httpd::redirect_exception", "id": "5d5fddf74c94fe157309dd5f2965f2d2cfb3bbad781bd5fd92dd679376828b0c", "location": {"column": 7, "file": "include/seastar/http/exception.hh", "line": 68, "offset": 1831}}
//@ ghost owns(self)
struct record_5d5fddf74c94fe157309;

//@ type {"cpp": "seastar::httpd::base_exception", "id": "1a76a6e1d3ef674ebaab4e466aff88dca369868d5372732d8126bb01020a15bc", "location": {"column": 7, "file": "include/seastar/http/exception.hh", "line": 41, "offset": 1196}}
//@ ghost owns(self)
struct record_1a76a6e1d3ef674ebaab;

//@ target seastar::httpd::base_exception::base_exception(const std::basic_string<char> &, seastar::http::reply::status_type)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &, seastar::http::reply::status_type)", "id": "clang:038301d9394142f95e58bd15e03d530a353db5a952754a988b16269fade138a5", "owner": {"column": 5, "file": "include/seastar/http/exception.hh", "line": 43, "offset": 1249}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt exception_msg_stored(self, msg) -> bool
//@ requires true
//@ ensures self._status == status && exception_msg_stored(self, msg)
//@ throws true
//@ modifies self
void contract_038301d9394142f95e58(type_8479fb1642cd3b99& self, type_ddaeb94057014449 msg, type_5057fa70550ca338 status);

//@ target seastar::httpd::base_exception::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:05d21faf577f23430b1251ca7afb617840d405e63936eb758fb750578789e4a7", "owner": {"column": 25, "file": "include/seastar/http/exception.hh", "line": 47, "offset": 1395}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt exception_cstr_matches(self, result) -> bool
//@ requires true
//@ ensures exception_cstr_matches(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._msg.c_str())
type_387c7058f6e8c669 contract_05d21faf577f23430b12(const type_8479fb1642cd3b99& self) noexcept;

//@ target seastar::httpd::not_found_exception::not_found_exception(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:073d1dee46e0761e6ebc02c1a548dad98093ad4c16ae83432986d377fb0b4cfd", "owner": {"column": 5, "file": "include/seastar/http/exception.hh", "line": 99, "offset": 2877}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_exception_initialized(self, msg) -> bool
//@ requires true
//@ ensures http_exception_initialized(self, msg)
//@ throws true
//@ modifies self
//@ ensures self == msg
void contract_073d1dee46e0761e6ebc(type_a674bd0828c2281f& self, type_ddaeb94057014449 msg);

//@ target seastar::httpd::bad_request_exception::bad_request_exception(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:0dce62d130c700f0b1e9b9d42a55806762b147903d09f104fd529666570b81ab", "owner": {"column": 5, "file": "include/seastar/http/exception.hh", "line": 110, "offset": 3160}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_exception_initialized(self, msg) -> bool
//@ requires true
//@ ensures http_exception_initialized(self, msg)
//@ throws true
//@ modifies self
//@ ensures self == msg
void contract_0dce62d130c700f0b1e9(type_dc993f53e4c74f8f& self, type_ddaeb94057014449 msg);

//@ target seastar::httpd::server_error_exception::server_error_exception(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:12c0312fa43390912d2f585aacd88ec4de961f3d42affc70958943208f2f4d94", "owner": {"column": 5, "file": "include/seastar/http/exception.hh", "line": 140, "offset": 4039}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_exception_initialized(self, msg) -> bool
//@ requires true
//@ ensures http_exception_initialized(self, msg)
//@ throws true
//@ modifies self
//@ ensures self == msg
void contract_12c0312fa43390912d2f(type_6f240521bdadfbbc& self, type_ddaeb94057014449 msg);

//@ target seastar::httpd::unexpected_status_error::unexpected_status_error(seastar::http::reply::status_type)
//@ bind {"canonical_signature": "void (seastar::http::reply::status_type)", "id": "clang:416f7b30a7284bd6173bc044a5eab564dd70ef589475f17c8e12c3b28fbf4bb8", "owner": {"column": 5, "file": "include/seastar/http/exception.hh", "line": 179, "offset": 5206}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_exception_initialized(self, st) -> bool
//@ requires true
//@ ensures http_exception_initialized(self, st)
//@ throws true
//@ modifies self
//@ ensures self == st
void contract_416f7b30a7284bd6173b(type_ebd55a9a5db58ef0& self, type_5057fa70550ca338 st);

//@ target fmt::v11::formatter::parse(fmt::parse_context<char> &)
//@ bind {"canonical_signature": "const char *(fmt::parse_context<char> &)", "id": "clang:47b6c0774541967e0800281e3ae0f1b84d2cacb41872c34d537890c65a368646", "owner": {"column": 20, "file": "include/seastar/http/exception.hh", "line": 190, "offset": 5412}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fmt_parse_begin_returned(ctx, result) -> bool
//@ requires true
//@ ensures fmt_parse_begin_returned(ctx, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (ctx.begin())
type_ef9baedff2f457dd contract_47b6c0774541967e0800(type_d8eb480979c887ad& self, type_41b8b69c2e343099 ctx);

//@ target seastar::httpd::redirect_exception::redirect_exception(const std::basic_string<char> &, seastar::http::reply::status_type, std::initializer_list<std::pair<std::basic_string<char>, std::basic_string<char>>>)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &, seastar::http::reply::status_type, std::initializer_list<std::pair<std::basic_string<char>, std::basic_string<char>>>)", "id": "clang:4e2cc7f3b151bda87976d2a9a2f17bbee4f7303489f2fbd6c237cb447b673d20", "owner": {"column": 5, "file": "include/seastar/http/exception.hh", "line": 72, "offset": 1973}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_exception_initialized(self, url, status, extra_headers) -> bool
//@ requires true
//@ ensures http_exception_initialized(self, url, status, extra_headers)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_4e2cc7f3b151bda87976(type_320a97a424738849& self, type_ddaeb94057014449 url, type_5057fa70550ca338 status, type_7b23c0730eae4e9b extra_headers);

//@ target seastar::httpd::json_exception::set(const std::basic_string<char> &, seastar::http::reply::status_type)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &, seastar::http::reply::status_type)", "id": "clang:5bf5b84046c9e9a59299cc38f493001c4ece7739a89f89ae07dff276ba44c365", "owner": {"column": 10, "file": "include/seastar/http/exception.hh", "line": 167, "offset": 4918}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_exception_populated(self, msg, code) -> bool
//@ requires true
//@ ensures json_exception_populated(self, msg, code)
//@ throws true
//@ modifies self
//@ ensures self._msg == msg
void contract_5bf5b84046c9e9a59299(type_d4203ba2a0ade247& self, type_ddaeb94057014449 msg, type_5057fa70550ca338 code);

//@ target seastar::httpd::response_parsing_exception::response_parsing_exception(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:6aa27f67b83ebe18d50ada0c6f85040ddf6e83a114ca8b8831b567c1dd4e7953", "owner": {"column": 14, "file": "include/seastar/http/exception.hh", "line": 147, "offset": 4269}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_exception_initialized(self, msg) -> bool
//@ requires true
//@ ensures http_exception_initialized(self, msg)
//@ throws true
//@ modifies self
//@ ensures self == msg
void contract_6aa27f67b83ebe18d50a(type_1f613b1b47becf8d& self, type_ddaeb94057014449 msg);

//@ target fmt::v11::formatter::format(const seastar::httpd::base_exception &, fmt::context &) const
//@ bind {"canonical_signature": "fmt::basic_appender<char> (const seastar::httpd::base_exception &, fmt::context &) const", "id": "clang:733a22193fdf59920362ce270972fc2de44ed185a9fd610e54832873b99bb338", "owner": {"column": 10, "file": "include/seastar/http/exception.hh", "line": 191, "offset": 5478}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt base_exception_formatted(e, ctx, result) -> bool
//@ requires true
//@ ensures base_exception_formatted(e, ctx, result)
//@ throws true
//@ modifies ctx
//@ ensures self == old(self) && &result != nullptr
type_e022825e78518d2b contract_733a22193fdf59920362(const type_d8eb480979c887ad& self, type_c2fc7efa718b2d6c e, type_987e725911ee1aa0 ctx);

//@ target seastar::httpd::bad_param_exception::bad_param_exception(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:7a36baed64dfdfc07d951f9e21bf5c5039a78f0d040a72539f1b59d5aa024f8a", "owner": {"column": 5, "file": "include/seastar/http/exception.hh", "line": 117, "offset": 3362}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_exception_initialized(self, msg) -> bool
//@ requires true
//@ ensures http_exception_initialized(self, msg)
//@ throws true
//@ modifies self
//@ ensures self == msg
void contract_7a36baed64dfdfc07d95(type_28e77be4e722f527& self, type_ddaeb94057014449 msg);

//@ target seastar::httpd::missing_param_exception::missing_param_exception(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:8a2bae101cadb730b6cddb88d5ee307a02ff3c2af30b0b25a433de7d458d2378", "owner": {"column": 5, "file": "include/seastar/http/exception.hh", "line": 124, "offset": 3534}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_exception_initialized(self, param) -> bool
//@ requires true
//@ ensures http_exception_initialized(self, param)
//@ throws true
//@ modifies self
//@ ensures self == param
void contract_8a2bae101cadb730b6cd(type_b46a4f17b1ca7eeb& self, type_ddaeb94057014449 param);

//@ target seastar::httpd::redirect_exception::to_reply() const
//@ bind {"canonical_signature": "seastar::http::reply () const", "id": "clang:8cb08313a25e09569266a7d857c1f2c1bcb015baa1d5e508dd6c8292326e40d9", "owner": {"column": 17, "file": "include/seastar/http/exception.hh", "line": 79, "offset": 2369}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt redirect_reply_has_location_and_status(self, result) -> bool
//@ requires true
//@ ensures redirect_reply_has_location_and_status(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self._extra_headers == old(self._extra_headers) && &result != nullptr
type_087b5a27d2017723 contract_8cb08313a25e09569266(const type_320a97a424738849& self);

//@ target seastar::httpd::base_exception::status() const
//@ bind {"canonical_signature": "seastar::http::reply::status_type () const", "id": "clang:9f9b214778a4ac895b3afc344a3b864f7959e578bdf8d92c239133bf6cfe88df", "owner": {"column": 30, "file": "include/seastar/http/exception.hh", "line": 51, "offset": 1484}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._status
//@ throws false
//@ modifies nothing
type_5057fa70550ca338 contract_9f9b214778a4ac895b3a(const type_8479fb1642cd3b99& self);

//@ target seastar::httpd::bad_chunk_exception::bad_chunk_exception(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:b350ffe5ac08c4e44f995d63e5d810fa92ce19dd5c4e2e065bcd38f31f3f0b4e", "owner": {"column": 5, "file": "include/seastar/http/exception.hh", "line": 132, "offset": 3784}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_exception_initialized(self, msg) -> bool
//@ requires true
//@ ensures http_exception_initialized(self, msg)
//@ throws true
//@ modifies self
//@ ensures self == msg
void contract_b350ffe5ac08c4e44f99(type_8192f802466d8f28& self, type_ddaeb94057014449 msg);

//@ target seastar::httpd::base_exception::str() const
//@ bind {"canonical_signature": "const std::basic_string<char> &() const", "id": "clang:c4ee808fca21e5e3c492a489139331f8ee5afcb3f386ed2a969bfc60aef01e42", "owner": {"column": 32, "file": "include/seastar/http/exception.hh", "line": 55, "offset": 1563}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._msg
//@ throws false
//@ modifies nothing
type_ddaeb94057014449 contract_c4ee808fca21e5e3c492(const type_8479fb1642cd3b99& self);

//@ target seastar::httpd::json_exception::json_exception(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr)", "id": "clang:c8696bc7328e774f14619f026c52dd13d79fd31a65f5ba84f8f5cd083f4a14a6", "owner": {"column": 5, "file": "include/seastar/http/exception.hh", "line": 163, "offset": 4749}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_exception_initialized(self, e) -> bool
//@ requires true
//@ ensures http_exception_initialized(self, e)
//@ throws true
//@ modifies self
//@ ensures self == e
void contract_c8696bc7328e774f1461(type_d4203ba2a0ade247& self, type_57beb24ed10e6c79 e);

//@ target seastar::httpd::json_exception::json_exception(const seastar::httpd::base_exception &)
//@ bind {"canonical_signature": "void (const seastar::httpd::base_exception &)", "id": "clang:e34989149ed186921edf6bd0340c5ecff5292e6823458ac46ceda3dc53570216", "owner": {"column": 5, "file": "include/seastar/http/exception.hh", "line": 159, "offset": 4661}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_exception_initialized(self, e) -> bool
//@ requires true
//@ ensures http_exception_initialized(self, e)
//@ throws true
//@ modifies self
//@ ensures self == e
void contract_e34989149ed186921edf(type_d4203ba2a0ade247& self, type_4ac2a7d26063c84e e);

//@ target seastar::httpd::json_exception::register_params()
//@ bind {"canonical_signature": "void ()", "id": "clang:e58822fb7dbe184fcbf746d1ec0c5f9fef173d3e6dc08624c3c694dc227786a9", "owner": {"column": 10, "file": "include/seastar/http/exception.hh", "line": 154, "offset": 4570}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "316d346b24ec0ce1876aae896f1930db966e0d2988068a8bbbef63114d37dfdb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-dev": {"dependency_fingerprint": "3e30df69b54c1fee54d462f132c6a3db77568acef61a162520003fb31365fcff", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++23-release": {"dependency_fingerprint": "bd0f6a784bf9497b9cb9ce749d18960b5e93014c4ca41fd95a695b8cb7e05873", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-debug": {"dependency_fingerprint": "c4aed2359fc8feb93adb2438a61d9999635247e7a0ba4a9a251ad25b62597483", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-dev": {"dependency_fingerprint": "1592b5ca5723376ca8a51920e588b6531d38efce5e7fd78c28907bd457aa261e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}, "c++26-release": {"dependency_fingerprint": "b678a584f531baf8a187cbf1eebd010122de8b60d149dda4a8b9081e5af23119", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "11164acd0d69c5dedc2d02ac20f498bf34be5c30112cb06dc0f0e48c2b50d80f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_exception_fields_registered(self) -> bool
//@ requires true
//@ ensures json_exception_fields_registered(self)
//@ throws true
//@ modifies self
//@ ensures &self._msg == &old(self._msg)
void contract_e58822fb7dbe184fcbf7(type_d4203ba2a0ade247& self);
}
