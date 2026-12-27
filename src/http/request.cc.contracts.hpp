// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: request
struct type_1f58b9145b24d108;
// symbolic C++ type: seastar::http::request::write_request_headers(output_stream<char> &)::(lambda at src/http/request.cc:86:34)
struct type_2b62dea14d71b2d3;
// symbolic C++ type: request &
struct type_398c24cf37231354;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: seastar::http::request
struct type_6ffdf1c69fab1900;
// symbolic C++ type: body_writer_type &&
struct type_7675fbf50f2fe805;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: std::unordered_map<sstring, sstring> &
struct type_950589f64a847103;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: output_stream<char> &
struct type_9920d12308d4f88d;
// symbolic C++ type: auto &
struct type_a4c6b434b99d02a7;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: const std::unordered_map<sstring, sstring> &
struct type_b56fca613e9b32aa;
// symbolic C++ type: const request &
struct type_f1942f3ff2d417d0;
// symbolic C++ type: httpd::operation_type
struct type_f1bcdc6ec647db31;

//@ type {"cpp": "(lambda at src/http/request.cc:86:34)", "id": "da3b35e931a20fd16bca4d6cdb7ee88880d61056e9fd9baba4fc7a72aebcc964", "location": {"column": 34, "file": "src/http/request.cc", "line": 86, "offset": 2760}}
struct record_da3b35e931a20fd16bca;

//@ target seastar::http::request::make(seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>)
//@ bind {"canonical_signature": "seastar::http::request (seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>)", "id": "clang:02ef6be31d52402dee91cff7c48552ba73b27a061d0bf8fe386829a0d28e1b95", "owner": {"column": 18, "file": "src/http/request.cc", "line": 158, "offset": 5190}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33fc97b8e835674c5079b667c41614af1c5e09e7fff7a6db867144151fabe6b4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http11_request_constructed(method, host, path, result) -> bool
//@ requires true
//@ ensures http11_request_constructed(method, host, path, result)
//@ throws true
//@ modifies nothing
type_1f58b9145b24d108 contract_02ef6be31d52402dee91(type_4f168b953a30da5c method, type_4f168b953a30da5c host, type_4f168b953a30da5c path);

//@ target seastar::http::request::request_line() const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> () const", "id": "clang:10fdeffae893b44b887f78b28ef5cd41b2d4dd88cee915886ccf46d256cfcb0f", "owner": {"column": 18, "file": "src/http/request.cc", "line": 79, "offset": 2459}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33fc97b8e835674c5079b667c41614af1c5e09e7fff7a6db867144151fabe6b4"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_version_non_empty(self) -> bool
//@ antt http_request_line_crlf_terminated(self, result) -> bool
//@ requires request_version_non_empty(self)
//@ ensures http_request_line_crlf_terminated(self, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_10fdeffae893b44b887f(const type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::set_expects_continue()
//@ bind {"canonical_signature": "void ()", "id": "clang:28831fff0181ba047e7b8f58a3bb0da7ff77ad6c0f9d4be092c10d3e539787d6", "owner": {"column": 15, "file": "src/http/request.cc", "line": 154, "offset": 5104}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33fc97b8e835674c5079b667c41614af1c5e09e7fff7a6db867144151fabe6b4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expect_100_continue_header_set(self) -> bool
//@ requires true
//@ ensures expect_100_continue_header_set(self)
//@ throws true
//@ modifies self
void contract_28831fff0181ba047e7b(type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::write_body(const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, seastar::noncopyable_function<seastar::future<> (seastar::output_stream<char> &&)> &&)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, seastar::noncopyable_function<seastar::future<> (seastar::output_stream<char> &&)> &&)", "id": "clang:3d0cf922108b71c9be8ff5599afb4a9e44e723336e979f9e2d85aa13731323d6", "owner": {"column": 15, "file": "src/http/request.cc", "line": 143, "offset": 4663}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33fc97b8e835674c5079b667c41614af1c5e09e7fff7a6db867144151fabe6b4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(body_writer) -> bool
//@ antt request_fixed_len_headers_set(self, content_type, len) -> bool
//@ requires callback_contract_217(body_writer)
//@ ensures self.content_length == len && request_fixed_len_headers_set(self, content_type, len)
//@ throws true
//@ modifies self
//@ modifies body_writer
void contract_3d0cf922108b71c9be8f(type_6ffdf1c69fab1900& self, type_ab24cb8636b93760 content_type, type_1ccd4ff48d738a8a len, type_7675fbf50f2fe805 body_writer);

//@ target seastar::http::internal::deprecated_query_parameters(seastar::http::request &) noexcept
//@ bind {"canonical_signature": "std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &(seastar::http::request &) noexcept", "id": "clang:535bfa3d88ee7cdd664a9d8e0beeaa99d8a5a5b6e5c8f9deea47c29c6e1a478a", "owner": {"column": 43, "file": "src/http/request.cc", "line": 42, "offset": 1374}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8add2bc38d96aa3ef8a4bceb905e5064559ccad763e954f4bb6476a141220d81", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8db81d4b6800e0ede6eb0f7ab0a53c28f1b5008a25ca91d0201019490a1fdaa6"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_deprecated_query_params_ref(r, result) -> bool
//@ requires true
//@ ensures returns_deprecated_query_params_ref(r, result)
//@ throws false
//@ modifies nothing
type_950589f64a847103 contract_535bfa3d88ee7cdd664a(type_398c24cf37231354 r) noexcept;

//@ target seastar::http::request::write_request_headers::(lambda at src/http/request.cc:86:34)::operator()(type-parameter-0-0 &) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &) const", "id": "clang:971c9350319c71710e73eb8e497100019453f86f37cc02c8fc8d92e53d8282e4", "owner": {"column": 34, "file": "src/http/request.cc", "line": 86, "offset": 2760}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8add2bc38d96aa3ef8a4bceb905e5064559ccad763e954f4bb6476a141220d81", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8db81d4b6800e0ede6eb0f7ab0a53c28f1b5008a25ca91d0201019490a1fdaa6"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt single_header_line_written(self, h, result) -> bool
//@ requires true
//@ ensures single_header_line_written(self, h, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_971c9350319c71710e73(const type_2b62dea14d71b2d3& self, type_a4c6b434b99d02a7 h);

//@ target seastar::http::request::make(seastar::httpd::operation_type, seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>)
//@ bind {"canonical_signature": "seastar::http::request (seastar::httpd::operation_type, seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>)", "id": "clang:9c849f86221ae76b77bbe8f0e7d53f0a509ac082f99ab61f0ea9ac11a0eed23b", "owner": {"column": 18, "file": "src/http/request.cc", "line": 167, "offset": 5427}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33fc97b8e835674c5079b667c41614af1c5e09e7fff7a6db867144151fabe6b4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http11_request_constructed(type, host, path, result) -> bool
//@ requires true
//@ ensures http11_request_constructed(type, host, path, result)
//@ throws true
//@ modifies nothing
type_1f58b9145b24d108 contract_9c849f86221ae76b77bb(type_f1bcdc6ec647db31 type, type_4f168b953a30da5c host, type_4f168b953a30da5c path);

//@ target seastar::http::internal::deprecated_query_parameters(const seastar::http::request &) noexcept
//@ bind {"canonical_signature": "const std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>> &(const seastar::http::request &) noexcept", "id": "clang:a40f9f81711116ee37b685efabf57876f58bcb47d7fe727a2ff8ac77e1b65ca8", "owner": {"column": 49, "file": "src/http/request.cc", "line": 39, "offset": 1234}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8add2bc38d96aa3ef8a4bceb905e5064559ccad763e954f4bb6476a141220d81", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8db81d4b6800e0ede6eb0f7ab0a53c28f1b5008a25ca91d0201019490a1fdaa6"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_deprecated_query_params_ref(r, result) -> bool
//@ requires true
//@ ensures returns_deprecated_query_params_ref(r, result)
//@ throws false
//@ modifies nothing
type_b56fca613e9b32aa contract_a40f9f81711116ee37b6(type_f1942f3ff2d417d0 r) noexcept;

//@ target seastar::http::request::write_body(const seastar::basic_sstring<char, unsigned int, 15> &, seastar::noncopyable_function<seastar::future<> (seastar::output_stream<char> &&)> &&)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &, seastar::noncopyable_function<seastar::future<> (seastar::output_stream<char> &&)> &&)", "id": "clang:b13b0ddd14d80ae45d641b934e185c657518ab55c777f06a7bcd0255cf68627e", "owner": {"column": 15, "file": "src/http/request.cc", "line": 137, "offset": 4441}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33fc97b8e835674c5079b667c41614af1c5e09e7fff7a6db867144151fabe6b4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(body_writer) -> bool
//@ antt request_chunked_te_and_writer_set(self, content_type) -> bool
//@ requires callback_contract_217(body_writer)
//@ ensures request_chunked_te_and_writer_set(self, content_type)
//@ throws true
//@ modifies self
//@ modifies body_writer
void contract_b13b0ddd14d80ae45d64(type_6ffdf1c69fab1900& self, type_ab24cb8636b93760 content_type, type_7675fbf50f2fe805 body_writer);

//@ target seastar::http::request::write_body(const seastar::basic_sstring<char, unsigned int, 15> &, seastar::basic_sstring<char, unsigned int, 15>)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &, seastar::basic_sstring<char, unsigned int, 15>)", "id": "clang:c35d47ef6b45b9bb5b43d1cab5e003702f5921c7086eb9757c58944c9340a7d4", "owner": {"column": 15, "file": "src/http/request.cc", "line": 130, "offset": 4169}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33fc97b8e835674c5079b667c41614af1c5e09e7fff7a6db867144151fabe6b4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_string_body_and_cl_set(self, content_type) -> bool
//@ requires true
//@ ensures request_string_body_and_cl_set(self, content_type)
//@ throws true
//@ modifies self
void contract_c35d47ef6b45b9bb5b43(type_6ffdf1c69fab1900& self, type_ab24cb8636b93760 content_type, type_4f168b953a30da5c content);

//@ target seastar::http::request::add_query_param(std::basic_string_view<char>)
//@ bind {"canonical_signature": "void (std::basic_string_view<char>)", "id": "clang:e0b1addd8d7cda4e2fee63f2a18158013d508048013f993c942243cd484f3002", "owner": {"column": 15, "file": "src/http/request.cc", "line": 91, "offset": 2866}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33fc97b8e835674c5079b667c41614af1c5e09e7fff7a6db867144151fabe6b4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt decoded_query_pair_appended(self, param) -> bool
//@ requires true
//@ ensures decoded_query_pair_appended(self, param)
//@ throws true
//@ modifies self
void contract_e0b1addd8d7cda4e2fee(type_6ffdf1c69fab1900& self, type_944a8c1d9b091ec2 param);

//@ target seastar::http::request::format_url() const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> () const", "id": "clang:e2f8495f903fe76de454ebd2cdb2c628cab5fa863fac3cec93781b597b6667d9", "owner": {"column": 18, "file": "src/http/request.cc", "line": 48, "offset": 1513}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33fc97b8e835674c5079b667c41614af1c5e09e7fff7a6db867144151fabe6b4"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt encoded_url_with_query_string(self, result) -> bool
//@ requires true
//@ ensures encoded_url_with_query_string(self, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_e2f8495f903fe76de454(const type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::write_request_headers(seastar::output_stream<char> &) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::output_stream<char> &) const", "id": "clang:e6706622acd1622650a775b95b67bc29c80b94e0728e863c28dbae8042d9dbad", "owner": {"column": 19, "file": "src/http/request.cc", "line": 85, "offset": 2671}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33fc97b8e835674c5079b667c41614af1c5e09e7fff7a6db867144151fabe6b4"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt request_headers_written_crlf(self, out, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures request_headers_written_crlf(self, out, result)
//@ throws true
//@ modifies out
type_985ccee9f848aaa0 contract_e6706622acd1622650a7(const type_6ffdf1c69fab1900& self, type_9920d12308d4f88d out);

//@ target seastar::http::request::parse_query_param()
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> ()", "id": "clang:f908008f468d51b6a6cb81a0c2a00cf1853e1d0f96e2dc16a557e3dba4e937f7", "owner": {"column": 18, "file": "src/http/request.cc", "line": 112, "offset": 3630}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "33fc97b8e835674c5079b667c41614af1c5e09e7fff7a6db867144151fabe6b4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt query_params_parsed_and_path_returned(self, result) -> bool
//@ requires true
//@ ensures query_params_parsed_and_path_returned(self, result)
//@ throws true
//@ modifies self
type_4f168b953a30da5c contract_f908008f468d51b6a6cb(type_6ffdf1c69fab1900& self);
}
