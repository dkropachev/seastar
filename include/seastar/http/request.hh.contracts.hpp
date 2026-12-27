// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: request &&
struct type_008c3d0d14ed8abe;
// symbolic C++ type: fmt::v11::formatter<seastar::http::request>
struct type_10bcbff28332ac27;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const seastar::http::request &
struct type_2752c88e53e43a34;
// symbolic C++ type: request &
struct type_398c24cf37231354;
// symbolic C++ type: W &&
struct type_40a49cc430ede7c9;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: const query_parameters_type &
struct type_5f87f35a4a3ae1ce;
// symbolic C++ type: seastar::http::request
struct type_6ffdf1c69fab1900;
// symbolic C++ type: std::vector<sstring>
struct type_8058c07b401f272c;
// symbolic C++ type: const socket_address &
struct type_861fdf1b8597568f;
// symbolic C++ type: sstring &
struct type_91e08f15401c4201;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: query_parameters_type
struct type_9b38e48111248df4;
// symbolic C++ type: ParseContext &
struct type_a8d6bf13df1e60d0;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: output_stream<char> &&
struct type_cb7be0da9468a035;
// symbolic C++ type: FormatContext &
struct type_ce1f65fed5e4ddd1;
// symbolic C++ type: seastar::http::request::write_body(const sstring &, W &&)::(lambda at include/seastar/http/request.hh:353:34)
struct type_d8006566a4f5cfd8;
// symbolic C++ type: seastar::http::request::write_body(const sstring &, size_t, W &&)::(lambda at include/seastar/http/request.hh:391:39)
struct type_e05e9506d09cc529;
// symbolic C++ type: const std::vector<sstring> &
struct type_e2326e1a132035bc;
// symbolic C++ type: const request &
struct type_f1942f3ff2d417d0;
// symbolic C++ type: std::initializer_list<std::string_view>
struct type_f7bd05b652c1244d;

//@ type {"cpp": "(lambda at include/seastar/http/request.hh:391:39)", "id": "0b65c8a37b393ed684879e9a200f875c7c04e4b12b506f16eb7cab566de40fa0", "location": {"column": 39, "file": "include/seastar/http/request.hh", "line": 391, "offset": 14767}}
struct record_0b65c8a37b393ed68487;

//@ type {"cpp": "(lambda at include/seastar/http/request.hh:353:34)", "id": "f216a05de703c24594e2fb948f89bc2aa731dfb46b5380921c9bd1272eaa5b23", "location": {"column": 34, "file": "include/seastar/http/request.hh", "line": 353, "offset": 12776}}
struct record_f216a05de703c24594e2;

//@ type {"cpp": "fmt::formatter<seastar::http::request>", "id": "f2883912786dd1cb309894796a90c580f1348db381a582237b74a68f76a4228b", "location": {"column": 13, "file": "include/seastar/http/request.hh", "line": 445, "offset": 16439}}
//@ ghost owns(self)
struct record_f2883912786dd1cb3098;

//@ type {"cpp": "seastar::http::request", "id": "63787a3541484fe4ec61ce009cd7e29ff9d95855fce44b730613bd80347c882f", "location": {"column": 8, "file": "include/seastar/http/request.hh", "line": 54, "offset": 1541}}
//@ antt http_request_headers_valid(self) -> bool
//@ invariant http_request_headers_valid(self)
//@ ghost owns(self)
struct record_63787a3541484fe4ec61;

//@ target seastar::http::request::~request()
//@ bind {"canonical_signature": "void ()", "id": "clang:0a074328f951a1ac15d8ddbce7749efea146f007618ee6597fe5daa004c2b308", "owner": {"column": 5, "file": "include/seastar/http/request.hh", "line": 106, "offset": 4147}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_destroyed(self) -> bool
//@ requires true
//@ ensures request_destroyed(self)
//@ throws false
//@ modifies self
void contract_0a074328f951a1ac15d8(type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::get_path_param(const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:0b64f3ae340bbcd843c5a0fc37bb7b0f407b4b9054138921e5cb1f428e0e3c27", "owner": {"column": 13, "file": "include/seastar/http/request.hh", "line": 230, "offset": 8154}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt decoded_path_param_returned(self, key, result) -> bool
//@ requires true
//@ ensures decoded_path_param_returned(self, key, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_0b64f3ae340bbcd843c5(const type_6ffdf1c69fab1900& self, type_ab24cb8636b93760 key);

//@ target seastar::http::internal::deprecated_content(seastar::http::request &) noexcept
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> &(seastar::http::request &) noexcept", "id": "clang:14bd448a565e99d4970d374a8508143044016b42fff896edb7b31ff845519e15", "owner": {"column": 17, "file": "include/seastar/http/request.hh", "line": 435, "offset": 16200}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_deprecated_content_ref(req, result) -> bool
//@ requires true
//@ ensures returns_deprecated_content_ref(req, result)
//@ throws false
//@ modifies nothing
type_91e08f15401c4201 contract_14bd448a565e99d4970d(type_398c24cf37231354 req) noexcept;

//@ target seastar::http::request::request()
//@ bind {"canonical_signature": "void ()", "id": "clang:17de503daaac56d13052020797e927ed2d0f7dd38e3ee3965021e059dcf6712a", "owner": {"column": 5, "file": "include/seastar/http/request.hh", "line": 103, "offset": 4043}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_default_initialized(self) -> bool
//@ requires true
//@ ensures self.content_length == 0 && self._bytes_written == 0
//@ ensures request_default_initialized(self)
//@ throws false
//@ modifies self
void contract_17de503daaac56d13052(type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::set_query_param(std::basic_string_view<char>, std::initializer_list<std::basic_string_view<char>>)
//@ bind {"canonical_signature": "seastar::http::request &(std::basic_string_view<char>, std::initializer_list<std::basic_string_view<char>>)", "id": "clang:28589a2754ec5bb25c594e1c5f73bb152396179299fd450d409e19713aa1af97", "owner": {"column": 14, "file": "include/seastar/http/request.hh", "line": 198, "offset": 7012}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_query_params_updated(self, key, values) -> bool
//@ requires true
//@ ensures request_query_params_updated(self, key, values)
//@ throws true
//@ modifies self
type_398c24cf37231354 contract_28589a2754ec5bb25c59(type_6ffdf1c69fab1900& self, type_944a8c1d9b091ec2 key, type_f7bd05b652c1244d values);

//@ target seastar::http::request::request(seastar::http::request &&)
//@ bind {"canonical_signature": "void (seastar::http::request &&)", "id": "clang:34a5063542601bce08719c2ef4df578db71975d3971b1201ef4c38b816c94345", "owner": {"column": 5, "file": "include/seastar/http/request.hh", "line": 104, "offset": 4068}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_moved(self, arg0) -> bool
//@ requires true
//@ ensures request_moved(self, arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_34a5063542601bce0871(type_6ffdf1c69fab1900& self, type_008c3d0d14ed8abe arg0);

//@ target seastar::http::request::get_client_address() const
//@ bind {"canonical_signature": "const seastar::socket_address &() const", "id": "clang:381229c6f19d17c7fb0068365f552b7716a61efed15d50ae2e88f7f3d2e4c585", "owner": {"column": 28, "file": "include/seastar/http/request.hh", "line": 113, "offset": 4372}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_client_address(self, result) -> bool
//@ requires true
//@ ensures returns_client_address(self, result)
//@ throws false
//@ modifies nothing
type_861fdf1b8597568f contract_381229c6f19d17c7fb00(const type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::write_body(const seastar::basic_sstring<char, unsigned int, 15> &, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &, type-parameter-0-0 &&)", "id": "clang:3f8abb5a75a96c0d9c502c25cb647dd0caa016d8f2e079d443328ef2ec2a46c0", "owner": {"column": 10, "file": "include/seastar/http/request.hh", "line": 352, "offset": 12684}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/http/request.hh", "line": 350, "offset": 12593}, "end": {"column": 25, "file": "include/seastar/http/request.hh", "line": 350, "offset": 12603}}, "kind": "TemplateTypeParameter", "name": "W"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(body_writer) -> bool
//@ antt request_chunked_writer_installed(self, content_type) -> bool
//@ requires callback_contract_217(body_writer)
//@ ensures request_chunked_writer_installed(self, content_type)
//@ throws true
//@ modifies self
//@ modifies body_writer
void contract_3f8abb5a75a96c0d9c50(type_6ffdf1c69fab1900& self, type_ab24cb8636b93760 content_type, type_40a49cc430ede7c9 body_writer);

//@ target seastar::http::request::has_query_param(std::basic_string_view<char>) const
//@ bind {"canonical_signature": "bool (std::basic_string_view<char>) const", "id": "clang:4ae1d1b7fde727499d2b980a2f0f94a41e38dee572fbe0a43b319b8b5ee9582f", "owner": {"column": 10, "file": "include/seastar/http/request.hh", "line": 143, "offset": 5229}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt query_param_exists(self, key) -> bool
//@ requires true
//@ ensures result == query_param_exists(self, key)
//@ throws false
//@ modifies nothing
bool contract_4ae1d1b7fde727499d2b(const type_6ffdf1c69fab1900& self, type_944a8c1d9b091ec2 key);

//@ target seastar::http::internal::deprecated_content(const seastar::http::request &) noexcept
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &(const seastar::http::request &) noexcept", "id": "clang:531b7b426658f959112c143453570790de90f36c44f76410304afbfb99b3506d", "owner": {"column": 23, "file": "include/seastar/http/request.hh", "line": 436, "offset": 16288}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_deprecated_content_ref(req, result) -> bool
//@ requires true
//@ ensures returns_deprecated_content_ref(req, result)
//@ throws false
//@ modifies nothing
type_ab24cb8636b93760 contract_531b7b426658f959112c(type_f1942f3ff2d417d0 req) noexcept;

//@ target seastar::http::request::get_query_params() const
//@ bind {"canonical_signature": "const std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, std::vector<seastar::basic_sstring<char, unsigned int, 15>>, seastar::internal::string_view_hash, std::equal_to<void>> &() const", "id": "clang:546a678b45b1778daba93a70eb0985ea69f9b2a9d6b3fd70f0a893f34877ad7b", "owner": {"column": 34, "file": "include/seastar/http/request.hh", "line": 178, "offset": 6426}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_query_params_map(self, result) -> bool
//@ requires true
//@ ensures returns_query_params_map(self, result)
//@ throws false
//@ modifies nothing
type_5f87f35a4a3ae1ce contract_546a678b45b1778daba9(const type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::get_header(const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:5711ee3055ace41ff56e0cb5699b8f632628d3c1d3a6e5535a57504705dfdbc4", "owner": {"column": 13, "file": "include/seastar/http/request.hh", "line": 130, "offset": 4868}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_header_or_empty(self, name, result) -> bool
//@ requires true
//@ ensures request_header_or_empty(self, name, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_5711ee3055ace41ff56e(const type_6ffdf1c69fab1900& self, type_ab24cb8636b93760 name);

//@ target fmt::v11::formatter::parse(type-parameter-0-0 &)
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &)", "id": "clang:5c7c3418c08c34cf9bd48717b84490fbedfb6c1afb1c4c94de03ab451bc084d0", "owner": {"column": 20, "file": "include/seastar/http/request.hh", "line": 447, "offset": 16531}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/http/request.hh", "line": 446, "offset": 16489}, "end": {"column": 36, "file": "include/seastar/http/request.hh", "line": 446, "offset": 16510}}, "kind": "TemplateTypeParameter", "name": "ParseContext"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fmt_parse_begin_returned(ctx, result) -> bool
//@ requires true
//@ ensures fmt_parse_begin_returned(ctx, result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_5c7c3418c08c34cf9bd4(type_10bcbff28332ac27& self, type_a8d6bf13df1e60d0 ctx);

//@ target seastar::http::request::is_form_post() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:5d7089a36304da50f3d8d98d00ea8dda41095dc49e192de1c8c15acc8277c585", "owner": {"column": 10, "file": "include/seastar/http/request.hh", "line": 253, "offset": 8703}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt content_type_is_form_urlencoded(self) -> bool
//@ requires true
//@ ensures result == content_type_is_form_urlencoded(self)
//@ throws false
//@ modifies nothing
bool contract_5d7089a36304da50f3d8(const type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::set_mime_type(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:60ec54204d4b68dcaa284f2dfdfc848e3d802a097cbaefbbf43db694ca844e4c", "owner": {"column": 10, "file": "include/seastar/http/request.hh", "line": 308, "offset": 10649}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_content_type_header_set(self, mime) -> bool
//@ requires true
//@ ensures request_content_type_header_set(self, mime)
//@ throws true
//@ modifies self
void contract_60ec54204d4b68dcaa28(type_6ffdf1c69fab1900& self, type_ab24cb8636b93760 mime);

//@ target seastar::http::request::set_content_type(std::basic_string_view<char>)
//@ bind {"canonical_signature": "void (std::basic_string_view<char>)", "id": "clang:629a3d1e6d1f774bba2ed2ac53707cd989cbfb13cdf98e073f9ea0d0b4da0d4a", "owner": {"column": 10, "file": "include/seastar/http/request.hh", "line": 295, "offset": 10164}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_content_type_header_set(self, content_type) -> bool
//@ requires true
//@ ensures request_content_type_header_set(self, content_type)
//@ throws true
//@ modifies self
void contract_629a3d1e6d1f774bba2e(type_6ffdf1c69fab1900& self, type_944a8c1d9b091ec2 content_type);

//@ target fmt::v11::formatter::format(const seastar::http::request &, type-parameter-0-0 &) const
//@ bind {"canonical_signature": "auto (const seastar::http::request &, type-parameter-0-0 &) const", "id": "clang:911cfba67ea125683f97135841c5175c0749c121efc6c824dbdbab3e11e75136", "owner": {"column": 10, "file": "include/seastar/http/request.hh", "line": 449, "offset": 16627}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/http/request.hh", "line": 448, "offset": 16594}, "end": {"column": 37, "file": "include/seastar/http/request.hh", "line": 448, "offset": 16616}}, "kind": "TemplateTypeParameter", "name": "FormatContext"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_request_formatted(rq, ctx, result) -> bool
//@ requires true
//@ ensures http_request_formatted(rq, ctx, result)
//@ throws true
//@ modifies ctx
type_929260ad9b9ea9fe contract_911cfba67ea125683f97(const type_10bcbff28332ac27& self, type_2752c88e53e43a34 rq, type_ce1f65fed5e4ddd1 ctx);

//@ target seastar::http::request::set_content_type()
//@ bind {"canonical_signature": "void ()", "id": "clang:9cf651b2007005cf11ca5cd94b608293631c349f1ecbf1c204209759c6e220b4", "owner": {"column": 10, "file": "include/seastar/http/request.hh", "line": 303, "offset": 10509}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_content_type_header_set(self) -> bool
//@ requires true
//@ ensures request_content_type_header_set(self)
//@ throws true
//@ modifies self
void contract_9cf651b2007005cf11ca(type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::set_query_param(std::basic_string_view<char>, std::vector<seastar::basic_sstring<char, unsigned int, 15>>)
//@ bind {"canonical_signature": "seastar::http::request &(std::basic_string_view<char>, std::vector<seastar::basic_sstring<char, unsigned int, 15>>)", "id": "clang:9f11f16729b278763c6c02e6cfd6fa3ca6211cc1743af1036fb5873c93047d0b", "owner": {"column": 14, "file": "include/seastar/http/request.hh", "line": 209, "offset": 7422}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_query_params_updated(self, key, values) -> bool
//@ requires true
//@ ensures request_query_params_updated(self, key, values)
//@ throws true
//@ modifies self
type_398c24cf37231354 contract_9f11f16729b278763c6c(type_6ffdf1c69fab1900& self, type_944a8c1d9b091ec2 key, type_8058c07b401f272c values);

//@ target seastar::http::request::get_query_param_array(std::basic_string_view<char>) const
//@ bind {"canonical_signature": "const std::vector<seastar::basic_sstring<char, unsigned int, 15>> &(std::basic_string_view<char>) const", "id": "clang:a897a23be01eb40b9c8b94f5347608711ef134827e8c8e4531a984bd4e49ff27", "owner": {"column": 33, "file": "include/seastar/http/request.hh", "line": 166, "offset": 6036}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt query_param_vector_or_empty(self, key, result) -> bool
//@ requires true
//@ ensures query_param_vector_or_empty(self, key, result)
//@ throws false
//@ modifies nothing
type_e2326e1a132035bc contract_a897a23be01eb40b9c8b(const type_6ffdf1c69fab1900& self, type_944a8c1d9b091ec2 key);

//@ target seastar::http::request::is_multi_part() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:a8d29d087259a5c0c52082f404e873f0d920acb99891068d330ea0f56c99af77", "owner": {"column": 10, "file": "include/seastar/http/request.hh", "line": 249, "offset": 8606}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt content_type_is_multipart(self) -> bool
//@ requires true
//@ ensures result == content_type_is_multipart(self)
//@ throws false
//@ modifies nothing
bool contract_a8d29d087259a5c0c520(const type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::write_body::(lambda at include/seastar/http/request.hh:391:39)::operator()(seastar::output_stream<char> &&)
//@ bind {"canonical_signature": "seastar::future<> (seastar::output_stream<char> &&)", "id": "clang:a9d4b4336f95162a0f40883715194ee459124481533c0a2f7b20a10d9d2d0cbb", "owner": {"column": 39, "file": "include/seastar/http/request.hh", "line": 391, "offset": 14767}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_invocable_r_v", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@future", "spelling": "future", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@output_stream", "spelling": "output_stream", "type": ""}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "write_body(const sstring &, size_t, W &&)", "kind": "FunctionTemplate", "name": "write_body", "usr": "c:@N@seastar@N@http@S@request@FT@>1#Twrite_body#&1$@N@seastar@S@basic_sstring>#C#i#Vi15#Vb1#l#&&t0.0#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt request_body_written_and_closed(self, out, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures request_body_written_and_closed(self, out, result)
//@ throws true
//@ modifies self
//@ modifies out
type_985ccee9f848aaa0 contract_a9d4b4336f95162a0f40(type_e05e9506d09cc529& self, type_cb7be0da9468a035 out);

//@ target seastar::http::request::should_keep_alive() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:aa776ee0d62ac6716c7ec2eb7ca1c35ef7a563dfcd044ea9dc20af9016d6b1c6", "owner": {"column": 10, "file": "include/seastar/http/request.hh", "line": 257, "offset": 8810}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc9112_keep_alive_decision(self) -> bool
//@ requires true
//@ ensures result == rfc9112_keep_alive_decision(self)
//@ throws false
//@ modifies nothing
bool contract_aa776ee0d62ac6716c7e(const type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::get_url() const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> () const", "id": "clang:ae6cfdf727ee4cfb75d8a9b1febd513efc43f7a800811a07bbe64c603611c740", "owner": {"column": 13, "file": "include/seastar/http/request.hh", "line": 245, "offset": 8500}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt full_request_url_built(self, result) -> bool
//@ requires true
//@ ensures full_request_url_built(self, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_ae6cfdf727ee4cfb75d8(const type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::operator=(seastar::http::request &&)
//@ bind {"canonical_signature": "seastar::http::request &(seastar::http::request &&)", "id": "clang:aebbe246aa056fdd01504da149dd378f009c9aa8b6a30ad3171b2a6185b66033", "owner": {"column": 14, "file": "include/seastar/http/request.hh", "line": 105, "offset": 4111}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_move_assigned(self, arg0) -> bool
//@ requires true
//@ ensures request_move_assigned(self, arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
type_398c24cf37231354 contract_aebbe246aa056fdd0150(type_6ffdf1c69fab1900& self, type_008c3d0d14ed8abe arg0);

//@ target seastar::http::request::get_server_address() const
//@ bind {"canonical_signature": "const seastar::socket_address &() const", "id": "clang:afb3c29d2d2b22355b8afade5362792d4dc974f342683ef55271a1ea93f889cd", "owner": {"column": 28, "file": "include/seastar/http/request.hh", "line": 121, "offset": 4611}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_server_address(self, result) -> bool
//@ requires true
//@ ensures returns_server_address(self, result)
//@ throws false
//@ modifies nothing
type_861fdf1b8597568f contract_afb3c29d2d2b22355b8a(const type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::get_protocol_name() const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> () const", "id": "clang:b0cbc954cc24d4d5acd508a5eeae9516cf0be8d151bdfe04a76950a328055b68", "owner": {"column": 13, "file": "include/seastar/http/request.hh", "line": 237, "offset": 8348}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_protocol_name(self, result) -> bool
//@ requires true
//@ ensures returns_protocol_name(self, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_b0cbc954cc24d4d5acd5(const type_6ffdf1c69fab1900& self);

//@ target seastar::http::request::set_query_param(std::basic_string_view<char>, std::basic_string_view<char>)
//@ bind {"canonical_signature": "seastar::http::request &(std::basic_string_view<char>, std::basic_string_view<char>)", "id": "clang:b3ef60c2ada4d05c8dbeb19bce8ed5b4989065ac032e75bf5c12af7983bfe27b", "owner": {"column": 14, "file": "include/seastar/http/request.hh", "line": 188, "offset": 6692}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_query_params_updated(self, key, value) -> bool
//@ requires true
//@ ensures request_query_params_updated(self, key, value)
//@ throws true
//@ modifies self
type_398c24cf37231354 contract_b3ef60c2ada4d05c8dbe(type_6ffdf1c69fab1900& self, type_944a8c1d9b091ec2 key, type_944a8c1d9b091ec2 value);

//@ target seastar::http::request::write_body(const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, type-parameter-0-0 &&)", "id": "clang:cd85f3ec29d0700171a62c5579cd1b13de5254bc02827ee0150f16981cd46e8b", "owner": {"column": 10, "file": "include/seastar/http/request.hh", "line": 390, "offset": 14658}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/http/request.hh", "line": 388, "offset": 14567}, "end": {"column": 25, "file": "include/seastar/http/request.hh", "line": 388, "offset": 14577}}, "kind": "TemplateTypeParameter", "name": "W"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(body_writer) -> bool
//@ antt request_fixed_len_writer_installed(self, content_type, len) -> bool
//@ requires callback_contract_217(body_writer)
//@ ensures self.content_length == len && request_fixed_len_writer_installed(self, content_type, len)
//@ throws true
//@ modifies self
//@ modifies body_writer
void contract_cd85f3ec29d0700171a6(type_6ffdf1c69fab1900& self, type_ab24cb8636b93760 content_type, type_1ccd4ff48d738a8a len, type_40a49cc430ede7c9 body_writer);

//@ target seastar::http::request::set_query_params(std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, std::vector<seastar::basic_sstring<char, unsigned int, 15>>, seastar::internal::string_view_hash, std::equal_to<void>>)
//@ bind {"canonical_signature": "seastar::http::request &(std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, std::vector<seastar::basic_sstring<char, unsigned int, 15>>, seastar::internal::string_view_hash, std::equal_to<void>>)", "id": "clang:d1dfecab8f6af0bb56724f6ad705269d3bd8ca519264d96f30ab1f7b5de6dfd9", "owner": {"column": 14, "file": "include/seastar/http/request.hh", "line": 219, "offset": 7759}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt request_query_params_updated(self, params) -> bool
//@ requires true
//@ ensures request_query_params_updated(self, params)
//@ throws true
//@ modifies self
type_398c24cf37231354 contract_d1dfecab8f6af0bb5672(type_6ffdf1c69fab1900& self, type_9b38e48111248df4 params);

//@ target seastar::http::request::write_body::(lambda at include/seastar/http/request.hh:353:34)::operator()(seastar::output_stream<char> &&)
//@ bind {"canonical_signature": "seastar::future<> (seastar::output_stream<char> &&)", "id": "clang:ed2b3b1cac10a3affd0adf08e0d604a98199a0301f77ff0248519e799ffe67ab", "owner": {"column": 34, "file": "include/seastar/http/request.hh", "line": 353, "offset": 12776}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_invocable_r_v", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@future", "spelling": "future", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@output_stream", "spelling": "output_stream", "type": ""}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "write_body(const sstring &, W &&)", "kind": "FunctionTemplate", "name": "write_body", "usr": "c:@N@seastar@N@http@S@request@FT@>1#Twrite_body#&1$@N@seastar@S@basic_sstring>#C#i#Vi15#Vb1#&&t0.0#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt request_body_written_and_closed(self, out, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures request_body_written_and_closed(self, out, result)
//@ throws true
//@ modifies self
//@ modifies out
type_985ccee9f848aaa0 contract_ed2b3b1cac10a3affd0a(type_d8006566a4f5cfd8& self, type_cb7be0da9468a035 out);

//@ target seastar::http::request::get_query_param(std::basic_string_view<char>, std::basic_string_view<char>) const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::basic_string_view<char>, std::basic_string_view<char>) const", "id": "clang:fe47cd0678c590f077a2eebb9fe608beabb6e99690e88a156f3d31d16fc6e947", "owner": {"column": 13, "file": "include/seastar/http/request.hh", "line": 152, "offset": 5540}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cb2b3161169199eaf0a3b5a159e9941e96569110a8a808f972c75c1e8e935985", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5f0577a9fd5e19eba975bc39422bd07b42ea5a9189e7f9d7818a12457f229bb2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt query_param_last_or_default(self, key, default_value, result) -> bool
//@ requires true
//@ ensures query_param_last_or_default(self, key, default_value, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_fe47cd0678c590f077a2(const type_6ffdf1c69fab1900& self, type_944a8c1d9b091ec2 key, type_944a8c1d9b091ec2 default_value);
}
