// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: fmt::v11::formatter<seastar::http::reply>
struct type_06babdf15e90bdeb;
// symbolic C++ type: reply &
struct type_1afb8f346a1a40af;
// symbolic C++ type: W &&
struct type_40a49cc430ede7c9;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: std::optional<std::string_view>
struct type_873cb1a7bba28469;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: ParseContext &
struct type_a8d6bf13df1e60d0;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::http::reply
struct type_b6c64d94729a14ed;
// symbolic C++ type: const seastar::http::reply &
struct type_bf98e566d817e680;
// symbolic C++ type: output_stream<char> &&
struct type_cb7be0da9468a035;
// symbolic C++ type: status_class
struct type_cc9e7924558e5c9e;
// symbolic C++ type: FormatContext &
struct type_ce1f65fed5e4ddd1;
// symbolic C++ type: seastar::http::reply::write_body(std::optional<std::string_view>, W &&)::(lambda at include/seastar/http/reply.hh:285:34)
struct type_e008b3b1008581ed;
// symbolic C++ type: status_type
struct type_e80a17782f745688;

//@ type {"cpp": "(lambda at include/seastar/http/reply.hh:285:34)", "id": "71a2cbe4e8dd3cc5da628e405ec3a85b457a5e435a9e9ca1038d8270579b87fe", "location": {"column": 34, "file": "include/seastar/http/reply.hh", "line": 285, "offset": 10226}}
struct record_71a2cbe4e8dd3cc5da62;

//@ type {"cpp": "fmt::formatter<seastar::http::reply>", "id": "60e00df2891851f1776d88c3ff3e27d1ae3127216d20ad187c11d45072b83b23", "location": {"column": 13, "file": "include/seastar/http/reply.hh", "line": 326, "offset": 11691}}
//@ ghost owns(self)
struct record_60e00df2891851f1776d;

//@ type {"cpp": "fmt::formatter<seastar::http::reply::status_type>", "id": "f9c4eb3cfb71259abbf7cb9b73c50160f08ba1b431a44cee09f6cce4ec35e06a", "location": {"column": 25, "file": "include/seastar/http/reply.hh", "line": 323, "offset": 11592}}
//@ ghost owns(self)
struct record_f9c4eb3cfb71259abbf7;

//@ type {"cpp": "seastar::http::reply", "id": "ca6a79d7aa4a360d6b796fc7250ea73c6fe65f17cc6b08f1b12a11c00f4a3754", "location": {"column": 8, "file": "include/seastar/http/reply.hh", "line": 60, "offset": 1584}}
//@ antt http_reply_headers_valid(self) -> bool
//@ invariant http_reply_headers_valid(self)
//@ ghost owns(self)
struct record_ca6a79d7aa4a360d6b79;

//@ target seastar::http::reply::set_content_type()
//@ bind {"canonical_signature": "seastar::http::reply &()", "id": "clang:078b68ae8ec60dbe96c58be1e8bb0fde98211c6c22dec1d5a978f8f06298d019", "owner": {"column": 12, "file": "include/seastar/http/reply.hh", "line": 227, "offset": 8042}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reply_content_type_updated(self) -> bool
//@ requires true
//@ ensures reply_content_type_updated(self)
//@ throws true
//@ modifies self
type_1afb8f346a1a40af contract_078b68ae8ec60dbe96c5(type_b6c64d94729a14ed& self);

//@ target seastar::http::reply::set_mime_type(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::http::reply &(const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:145efed6b3629c08fd83b3102fdf87f6dba4e631b4c55e529488ad02151215f2", "owner": {"column": 12, "file": "include/seastar/http/reply.hh", "line": 232, "offset": 8191}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reply_content_type_updated(self, mime) -> bool
//@ requires true
//@ ensures reply_content_type_updated(self, mime)
//@ throws true
//@ modifies self
type_1afb8f346a1a40af contract_145efed6b3629c08fd83(type_b6c64d94729a14ed& self, type_ab24cb8636b93760 mime);

//@ target seastar::http::reply::classify_status(seastar::http::reply::status_type)
//@ bind {"canonical_signature": "seastar::http::reply::status_class (seastar::http::reply::status_type)", "id": "clang:2b87521e94790872a6e24f1d6b3909ca363d4473f99481ca7e655ebb4c1cdee7", "owner": {"column": 35, "file": "include/seastar/http/reply.hh", "line": 139, "offset": 5122}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc9110_status_class_matches(http_status, result) -> bool
//@ requires true
//@ ensures rfc9110_status_class_matches(http_status, result)
//@ throws false
//@ modifies nothing
type_cc9e7924558e5c9e contract_2b87521e94790872a6e2(type_e80a17782f745688 http_status);

//@ target seastar::http::reply::done(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::http::reply &(const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:2f74d9fb70ea93c5c63fb3231776274bf63353c600e34b315ce0d72d1cad67ea", "owner": {"column": 12, "file": "include/seastar/http/reply.hh", "line": 245, "offset": 8551}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reply_content_type_updated(self, content_type) -> bool
//@ requires true
//@ ensures reply_content_type_updated(self, content_type)
//@ throws true
//@ modifies self
type_1afb8f346a1a40af contract_2f74d9fb70ea93c5c63f(type_b6c64d94729a14ed& self, type_ab24cb8636b93760 content_type);

//@ target seastar::http::reply::reply()
//@ bind {"canonical_signature": "void ()", "id": "clang:475fd7b4108e4c63dcbf1a591813758686c8e537867615c0fd72305b22c39e24", "owner": {"column": 5, "file": "include/seastar/http/reply.hh", "line": 166, "offset": 6060}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reply_initialized_ok(self) -> bool
//@ requires true
//@ ensures self.content_length == 0 && self._skip_body == false
//@ ensures reply_initialized_ok(self)
//@ throws false
//@ modifies self
void contract_475fd7b4108e4c63dcbf(type_b6c64d94729a14ed& self);

//@ target seastar::http::reply::get_header(const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:4d398e6efde091e57051c9793f86fa65a6f2d1827d2c39d195b054b7472b8ba7", "owner": {"column": 13, "file": "include/seastar/http/reply.hh", "line": 180, "offset": 6427}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reply_header_value_or_empty(self, name, result) -> bool
//@ requires true
//@ ensures reply_header_value_or_empty(self, name, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_4d398e6efde091e57051(const type_b6c64d94729a14ed& self, type_ab24cb8636b93760 name);

//@ target seastar::http::reply::add_header(const seastar::basic_sstring<char, unsigned int, 15> &, const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::http::reply &(const seastar::basic_sstring<char, unsigned int, 15> &, const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:5d05baf04f299cb155f85bb069ff3ed3ca208840ba74a7923a3eff2524541ca0", "owner": {"column": 12, "file": "include/seastar/http/reply.hh", "line": 170, "offset": 6127}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reply_header_set(self, h, value) -> bool
//@ requires true
//@ ensures reply_header_set(self, h, value)
//@ throws true
//@ modifies self
type_1afb8f346a1a40af contract_5d05baf04f299cb155f8(type_b6c64d94729a14ed& self, type_ab24cb8636b93760 h, type_ab24cb8636b93760 value);

//@ target seastar::http::reply::done()
//@ bind {"canonical_signature": "seastar::http::reply &()", "id": "clang:68d0c2539cbe13621ff6eb9fb73089f58b1a85c5e980cb727f086e564af19f30", "owner": {"column": 12, "file": "include/seastar/http/reply.hh", "line": 252, "offset": 8801}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_self_reply(self, result) -> bool
//@ requires true
//@ ensures returns_self_reply(self, result)
//@ throws false
//@ modifies nothing
type_1afb8f346a1a40af contract_68d0c2539cbe13621ff6(type_b6c64d94729a14ed& self);

//@ target fmt::v11::formatter::format(const seastar::http::reply &, type-parameter-0-0 &) const
//@ bind {"canonical_signature": "auto (const seastar::http::reply &, type-parameter-0-0 &) const", "id": "clang:7508aa65075026392f5b5d7e39b857199f793b2cc523010f6c0f83418b0bb917", "owner": {"column": 10, "file": "include/seastar/http/reply.hh", "line": 330, "offset": 11877}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/http/reply.hh", "line": 329, "offset": 11844}, "end": {"column": 37, "file": "include/seastar/http/reply.hh", "line": 329, "offset": 11866}}, "kind": "TemplateTypeParameter", "name": "FormatContext"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt http_reply_formatted(rp, ctx, result) -> bool
//@ requires true
//@ ensures http_reply_formatted(rp, ctx, result)
//@ throws true
//@ modifies ctx
type_929260ad9b9ea9fe contract_7508aa65075026392f5b(const type_06babdf15e90bdeb& self, type_bf98e566d817e680 rp, type_ce1f65fed5e4ddd1 ctx);

//@ target seastar::http::reply::write_body::(lambda at include/seastar/http/reply.hh:285:34)::operator()(seastar::output_stream<char> &&)
//@ bind {"canonical_signature": "seastar::future<> (seastar::output_stream<char> &&)", "id": "clang:7ce0c093e55d6357c003b828e201383053ecbc50706f42466db074784d65b8c6", "owner": {"column": 34, "file": "include/seastar/http/reply.hh", "line": 285, "offset": 10226}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_invocable_r_v", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@future", "spelling": "future", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#T@output_stream", "spelling": "output_stream", "type": ""}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "write_body(std::optional<std::string_view>, W &&)", "kind": "FunctionTemplate", "name": "write_body", "usr": "c:@N@seastar@N@http@S@reply@FT@>1#Twrite_body#$@N@std@S@optional>#$@N@std@S@basic_string_view>#C#$@N@std@S@char_traits>#C#&&t0.0#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt reply_stream_written_and_closed(self, out, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures reply_stream_written_and_closed(self, out, result)
//@ throws true
//@ modifies self
//@ modifies out
type_985ccee9f848aaa0 contract_7ce0c093e55d6357c003(type_e008b3b1008581ed& self, type_cb7be0da9468a035 out);

//@ target seastar::http::reply::set_cookie(const seastar::basic_sstring<char, unsigned int, 15> &, const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::http::reply &(const seastar::basic_sstring<char, unsigned int, 15> &, const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:7f9ecb1e8e443db5a12c72de672fa4b8de659b7399bef3b0e53a17e3e64b04d6", "owner": {"column": 12, "file": "include/seastar/http/reply.hh", "line": 239, "offset": 8354}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reply_cookie_set(self, name, value) -> bool
//@ requires true
//@ ensures reply_cookie_set(self, name, value)
//@ throws true
//@ modifies self
type_1afb8f346a1a40af contract_7f9ecb1e8e443db5a12c(type_b6c64d94729a14ed& self, type_ab24cb8636b93760 name, type_ab24cb8636b93760 value);

//@ target seastar::http::reply::set_content_type(std::optional<std::basic_string_view<char>>)
//@ bind {"canonical_signature": "seastar::http::reply &(std::optional<std::basic_string_view<char>>)", "id": "clang:862500901240bca2ce94538d98933a9a3e08061581e3a66ae73562e7863473b2", "owner": {"column": 12, "file": "include/seastar/http/reply.hh", "line": 214, "offset": 7588}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reply_content_type_updated(self, content_type) -> bool
//@ requires true
//@ ensures reply_content_type_updated(self, content_type)
//@ throws true
//@ modifies self
type_1afb8f346a1a40af contract_862500901240bca2ce94(type_b6c64d94729a14ed& self, type_873cb1a7bba28469 content_type);

//@ target seastar::http::reply::set_version(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::http::reply &(const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:a18f3479979da392417f25e58b88d87d0f832719957cd63c1f2a4997860140ae", "owner": {"column": 12, "file": "include/seastar/http/reply.hh", "line": 188, "offset": 6623}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reply_version_set(self, version) -> bool
//@ requires true
//@ ensures reply_version_set(self, version)
//@ throws true
//@ modifies self
type_1afb8f346a1a40af contract_a18f3479979da392417f(type_b6c64d94729a14ed& self, type_ab24cb8636b93760 version);

//@ target seastar::http::reply::write_body(std::optional<std::basic_string_view<char>>, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (std::optional<std::basic_string_view<char>>, type-parameter-0-0 &&)", "id": "clang:b7e2f5b32798442d9d06421057502c31c7f85a83f5bb92f1323726d73080baa3", "owner": {"column": 10, "file": "include/seastar/http/reply.hh", "line": 284, "offset": 10117}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/http/reply.hh", "line": 282, "offset": 10026}, "end": {"column": 25, "file": "include/seastar/http/reply.hh", "line": 282, "offset": 10036}}, "kind": "TemplateTypeParameter", "name": "W"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(body_writer) -> bool
//@ antt reply_chunked_writer_installed(self, content_type) -> bool
//@ requires callback_contract_217(body_writer)
//@ ensures reply_chunked_writer_installed(self, content_type)
//@ throws true
//@ modifies self
//@ modifies body_writer
void contract_b7e2f5b32798442d9d06(type_b6c64d94729a14ed& self, type_873cb1a7bba28469 content_type, type_40a49cc430ede7c9 body_writer);

//@ target fmt::v11::formatter::parse(type-parameter-0-0 &)
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &)", "id": "clang:cec8f35ccf6e6d0d7e8783ca3d3f7fd533616a1c21c3abb5f4be2b9898925c6f", "owner": {"column": 20, "file": "include/seastar/http/reply.hh", "line": 328, "offset": 11781}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/http/reply.hh", "line": 327, "offset": 11739}, "end": {"column": 36, "file": "include/seastar/http/reply.hh", "line": 327, "offset": 11760}}, "kind": "TemplateTypeParameter", "name": "ParseContext"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fmt_parse_begin_returned(ctx, result) -> bool
//@ requires true
//@ ensures fmt_parse_begin_returned(ctx, result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_cec8f35ccf6e6d0d7e87(type_06babdf15e90bdeb& self, type_a8d6bf13df1e60d0 ctx);

//@ target seastar::http::reply::skip_body() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:dead3628d138b4fd80a3f530a36d935258160166cb3037ccb89c93e1b3b5ab60", "owner": {"column": 10, "file": "include/seastar/http/reply.hh", "line": 304, "offset": 11177}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._skip_body == true
//@ throws false
//@ modifies self._skip_body
void contract_dead3628d138b4fd80a3(type_b6c64d94729a14ed& self) noexcept;

//@ target seastar::http::reply::set_status(seastar::http::reply::status_type, seastar::basic_sstring<char, unsigned int, 15>)
//@ bind {"canonical_signature": "seastar::http::reply &(seastar::http::reply::status_type, seastar::basic_sstring<char, unsigned int, 15>)", "id": "clang:f4dfba2aa77aab5c851ac7f951a8de3f15e2fa4b5ab7578b65bb35c49c0f7b1f", "owner": {"column": 12, "file": "include/seastar/http/reply.hh", "line": 193, "offset": 6729}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf344a2796941b584400dfd1b8647bb1b9decfd1b0210c26fe75b59dd01f883f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c35db8a185fd991e44f1985589cd5deab0cd539b19a21cc7a730c3bf135fe00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reply_content_conditionally_updated(self, content) -> bool
//@ requires true
//@ ensures self._status == status && reply_content_conditionally_updated(self, content)
//@ throws true
//@ modifies self
type_1afb8f346a1a40af contract_f4dfba2aa77aab5c851a(type_b6c64d94729a14ed& self, type_e80a17782f745688 status, type_4f168b953a30da5c content);
}
