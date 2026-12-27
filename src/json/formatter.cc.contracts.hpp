// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: state
struct type_4ba69735ca53765e;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: const date_time &
struct type_84e64ce9c9a8bc75;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: seastar::json::needs_escaping(const string_view &)::(lambda at src/json/formatter.cc:60:48)
struct type_a23d83a0ca2a98ee;
// symbolic C++ type: const string_view &
struct type_cbdd9d6f02dfac6b;
// symbolic C++ type: const jsonable &
struct type_ef144b6552b9b5f7;

//@ type {"cpp": "(lambda at src/json/formatter.cc:60:48)", "id": "e4eabfa93c84e6a8e91c32ab1bc09b237052678483f2ff5942f435829ccff6f3", "location": {"column": 48, "file": "src/json/formatter.cc", "line": 60, "offset": 1520}}
struct record_e4eabfa93c84e6a8e91c;

//@ target seastar::json::formatter::to_json(const seastar::json::jsonable &)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (const seastar::json::jsonable &)", "id": "clang:017d9253661da6ea180713c9f9ce6fc649c4bf2ba438cf1d019032b9aac51021", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 169, "offset": 4188}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt jsonable_serialized(obj, result) -> bool
//@ requires true
//@ ensures jsonable_serialized(obj, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_017d9253661da6ea1807(type_ef144b6552b9b5f7 obj);

//@ target seastar::json::string_view_to_json(const std::basic_string_view<char> &)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (const std::basic_string_view<char> &)", "id": "clang:0556aeba7acd6d77016b9acfbe5ad5943b111efb15eb02670be9830bd5a3cdbc", "owner": {"column": 16, "file": "src/json/formatter.cc", "line": 65, "offset": 1620}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "aeba7d40411a720d6211e07f665a44e6ffce300b050d5587a5c15a2588f2f5e2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4d056b86c61d7f4bb73eaabaaffd2088a8ec4b704261aa3c93fbf71760951055"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc8259_escaped_quoted_string(str, result) -> bool
//@ requires true
//@ ensures rfc8259_escaped_quoted_string(str, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_0556aeba7acd6d77016b(type_cbdd9d6f02dfac6b str);

//@ target seastar::json::formatter::to_json(float)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (float)", "id": "clang:093ed1f72965c038f4fefa978e0afc7f200902f047c0429758df73046c437026", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 133, "offset": 3202}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_finite_float(f) -> bool
//@ antt json_number_formatted_float(f, result) -> bool
//@ requires true
//@ ensures is_finite_float(f) && json_number_formatted_float(f, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_093ed1f72965c038f4fe(float f);

//@ target seastar::json::formatter::to_json(long)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (long)", "id": "clang:31325b19bda487d4e23b37e4bbf3159eb2a43db2a73995b7963e86ae08ad5684", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 129, "offset": 3137}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_integer_formatted(n, result) -> bool
//@ requires true
//@ ensures json_integer_formatted(n, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_31325b19bda487d4e23b(long n);

//@ target seastar::json::formatter::to_json(unsigned long)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (unsigned long)", "id": "clang:3c3ebe381ebede622546e45e5d0dc049e7529f0c122b091930d9ff40ee2af586", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 173, "offset": 4267}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_integer_formatted(l, result) -> bool
//@ requires true
//@ ensures json_integer_formatted(l, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_3c3ebe381ebede622546(unsigned long l);

//@ target seastar::json::formatter::to_json(bool)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (bool)", "id": "clang:3c4faf15d898cde6b3415da22b862c71092840fcb938abec1d10a318e983ac67", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 151, "offset": 3713}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_bool_literal(b, result) -> bool
//@ requires true
//@ ensures json_bool_literal(b, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_3c4faf15d898cde6b341(bool b);

//@ target seastar::json::formatter::to_json(std::basic_string_view<char>)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::basic_string_view<char>)", "id": "clang:3da232e2ef0e4dc4556ab303505503b05075e61c165e62887c3f97331d80d08d", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 109, "offset": 2711}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc8259_escaped_quoted_string(str, result) -> bool
//@ requires true
//@ ensures rfc8259_escaped_quoted_string(str, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_3da232e2ef0e4dc4556a(type_944a8c1d9b091ec2 str);

//@ target seastar::json::formatter::to_json(const char *)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (const char *)", "id": "clang:57452bc729312a763a27dc25e8029d8cf198b69ef6b1c590428050a9e9607722", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 113, "offset": 2802}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_c_string(str) -> bool
//@ antt rfc8259_escaped_quoted_cstr(str, result) -> bool
//@ requires valid_c_string(str)
//@ ensures rfc8259_escaped_quoted_cstr(str, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_57452bc729312a763a27(type_387c7058f6e8c669 str);

//@ target seastar::json::formatter::to_json(const tm &)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (const tm &)", "id": "clang:57c806df2a15211787327a372d1d89173554fac1beefa45d1f53d5979d2970ba", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 155, "offset": 3788}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_utc_tm(d) -> bool
//@ antt rfc3339_quoted_timestamp(d, result) -> bool
//@ requires valid_utc_tm(d)
//@ ensures rfc3339_quoted_timestamp(d, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_57c806df2a1521178732(type_84e64ce9c9a8bc75 d);

//@ target seastar::json::formatter::begin(seastar::json::formatter::state)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (seastar::json::formatter::state)", "id": "clang:89c7e1ca63b432ccf1f65803c7881476f3f671ca1098798f2b2d1690c08f985d", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 39, "offset": 1053}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_container_open_token(s, result) -> bool
//@ requires true
//@ ensures json_container_open_token(s, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_89c7e1ca63b432ccf1f6(type_4ba69735ca53765e s);

//@ target seastar::json::is_control_char(char)
//@ bind {"canonical_signature": "bool (char)", "id": "clang:97f63d42e9fcf3e65e0744a32b87b9ed0aee6d8d8c24ef5511bf7ec8c48aa543", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 55, "offset": 1359}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "aeba7d40411a720d6211e07f665a44e6ffce300b050d5587a5c15a2588f2f5e2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4d056b86c61d7f4bb73eaabaaffd2088a8ec4b704261aa3c93fbf71760951055"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result == (c >= 0 && c <= 31)
//@ throws false
//@ modifies nothing
bool contract_97f63d42e9fcf3e65e07(char c);

//@ target seastar::json::formatter::to_json(double)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (double)", "id": "clang:a2f84964b3a08e0b8747fe489f1cdaeda654d09f24d1e48070afe002c97949b0", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 142, "offset": 3456}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_finite_double(d) -> bool
//@ antt json_number_formatted_double(d, result) -> bool
//@ requires true
//@ ensures is_finite_double(d) && json_number_formatted_double(d, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_a2f84964b3a08e0b8747(double d);

//@ target seastar::json::formatter::to_json(const char *, unsigned long)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (const char *, unsigned long)", "id": "clang:b1df7439709bb002ccbc5f43fd3bdd8c2656c731f6dc50153a086ef675f40a79", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 117, "offset": 2888}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt readable_char_slice(str, len) -> bool
//@ antt rfc8259_escaped_quoted_slice(str, len, result) -> bool
//@ requires readable_char_slice(str, len)
//@ ensures rfc8259_escaped_quoted_slice(str, len, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_b1df7439709bb002ccbc(type_387c7058f6e8c669 str, type_1ccd4ff48d738a8a len);

//@ target seastar::json::needs_escaping::(lambda at src/json/formatter.cc:60:48)::operator()(char) const
//@ bind {"canonical_signature": "bool (char) const", "id": "clang:b4bae72446dfb73c841b02c541d5786f79f1aa1116c4472b9d1a8918498cd4b2", "owner": {"column": 48, "file": "src/json/formatter.cc", "line": 60, "offset": 1520}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "aeba7d40411a720d6211e07f665a44e6ffce300b050d5587a5c15a2588f2f5e2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4d056b86c61d7f4bb73eaabaaffd2088a8ec4b704261aa3c93fbf71760951055"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result == ((c >= 0 && c <= 31) || c == 34 || c == 92)
//@ throws false
//@ modifies nothing
bool contract_b4bae72446dfb73c841b(const type_a23d83a0ca2a98ee& self, char c);

//@ target seastar::json::needs_escaping(const std::basic_string_view<char> &)
//@ bind {"canonical_signature": "bool (const std::basic_string_view<char> &)", "id": "clang:e5518a3a914c54dde1b790279185d51ab77de8928f34b40803c07f2fe00a8ad6", "owner": {"column": 13, "file": "src/json/formatter.cc", "line": 59, "offset": 1432}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "aeba7d40411a720d6211e07f665a44e6ffce300b050d5587a5c15a2588f2f5e2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4d056b86c61d7f4bb73eaabaaffd2088a8ec4b704261aa3c93fbf71760951055"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt contains_json_escapable_byte(str) -> bool
//@ requires true
//@ ensures result == contains_json_escapable_byte(str)
//@ throws false
//@ modifies nothing
bool contract_e5518a3a914c54dde1b7(type_cbdd9d6f02dfac6b str);

//@ target seastar::json::formatter::end(seastar::json::formatter::state)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (seastar::json::formatter::state)", "id": "clang:e8cccbadb12ed31742caf0052ee9812c1f8bb3449e35890e11f3a185d72a4644", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 47, "offset": 1207}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_container_close_token(s, result) -> bool
//@ requires true
//@ ensures json_container_close_token(s, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_e8cccbadb12ed31742ca(type_4ba69735ca53765e s);

//@ target seastar::json::formatter::to_json(int)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (int)", "id": "clang:eee42b7cccbc18b832dbf4db421d4b7bd24d8eab9651441401762e75826aabb8", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 121, "offset": 3004}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_integer_formatted(n, result) -> bool
//@ requires true
//@ ensures json_integer_formatted(n, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_eee42b7cccbc18b832db(int n);

//@ target seastar::json::formatter::to_json(unsigned int)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (unsigned int)", "id": "clang:ffd97341d279d72583ce33fda7647a538d2be3fc69e89ea4ec685c416e443fac", "owner": {"column": 20, "file": "src/json/formatter.cc", "line": 125, "offset": 3068}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "777615fd8072b6b6371e1c88f78a15d43ec39b93dc3ba8acc4c9f731302dfc8f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a60e0eac78dabc1a07343631bf43e7996bba5ea0b35a2aeed875c73676412ad9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_integer_formatted(n, result) -> bool
//@ requires true
//@ ensures json_integer_formatted(n, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_ffd97341d279d72583ce(unsigned int n);
}
