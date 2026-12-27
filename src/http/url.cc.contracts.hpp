// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: sstring &
struct type_91e08f15401c4201;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;

//@ target seastar::http::internal::(anonymous)::is_hex_digit(char)
//@ bind {"canonical_signature": "bool (char)", "id": "clang:0c6b721c96a14c15299575b9ce88fac89566871546b45438112c67c060507d5f", "owner": {"column": 6, "file": "src/http/url.cc", "line": 33, "offset": 914}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf8e70b39c037e41e8fc5e2318f6ebd2868201d01b5dc0edacd6648898b1308f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1c67f2fb3468ea92b4a78e00a697a582768376ae346a47c56610a56fa323b50b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result == ((c >= 48 && c <= 57) || (c >= 97 && c <= 102) || (c >= 65 && c <= 70))
//@ throws false
//@ modifies nothing
bool contract_0c6b721c96a14c152995(char c);

//@ target seastar::http::internal::(anonymous)::char_to_hex(unsigned char)
//@ bind {"canonical_signature": "char (unsigned char)", "id": "clang:1efec05a0c675601eb11f81293bef98618ef0ca713d15865dafb275a6b2946b5", "owner": {"column": 13, "file": "src/http/url.cc", "line": 70, "offset": 1849}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf8e70b39c037e41e8fc5e2318f6ebd2868201d01b5dc0edacd6648898b1308f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1c67f2fb3468ea92b4a78e00a697a582768376ae346a47c56610a56fa323b50b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires val < 16
//@ ensures (result >= 48 && result <= 57) || (result >= 65 && result <= 70)
//@ throws false
//@ modifies nothing
char contract_1efec05a0c675601eb11(unsigned char val);

//@ target seastar::http::internal::(anonymous)::hexstr_to_char(std::basic_string_view<char>, unsigned long)
//@ bind {"canonical_signature": "short (std::basic_string_view<char>, unsigned long)", "id": "clang:55fbec314b4083c38cdc2212df3058bdc58c8aab411bddaaf181092ab907416f", "owner": {"column": 7, "file": "src/http/url.cc", "line": 52, "offset": 1397}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf8e70b39c037e41e8fc5e2318f6ebd2868201d01b5dc0edacd6648898b1308f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1c67f2fb3468ea92b4a78e00a697a582768376ae346a47c56610a56fa323b50b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt has_two_bytes_at(in, from) -> bool
//@ requires has_two_bytes_at(in, from)
//@ ensures -1 <= result && result <= 255
//@ throws false
//@ modifies nothing
short contract_55fbec314b4083c38cdc(type_944a8c1d9b091ec2 in, type_1ccd4ff48d738a8a from);

//@ target seastar::http::internal::url_decode(std::basic_string_view<char>, seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "bool (std::basic_string_view<char>, seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:7ba312942c3bdeadf09e8c2c0f3682be06255c86fce5a1d5008671f64c55cf08", "owner": {"column": 6, "file": "src/http/url.cc", "line": 98, "offset": 2604}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "265d84cbaaea99015f64e0701fbcdcf51a9279257f03782efaffd0627a3793c7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "92dfb09d6bbf3190e80771559796605c04eded23f72d87b012bdf35f935e600b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt url_form_decoded(in, out) -> bool
//@ requires true
//@ ensures result == true && url_form_decoded(in, out)
//@ throws true
//@ modifies out
bool contract_7ba312942c3bdeadf09e(type_944a8c1d9b091ec2 in, type_91e08f15401c4201 out);

//@ target seastar::http::internal::path_decode(std::basic_string_view<char>, seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "bool (std::basic_string_view<char>, seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:8bfbd6a295a3d3e068ace9ed7a23f6e54c9b1078bfc85fa41b664c70f20e3fa7", "owner": {"column": 6, "file": "src/http/url.cc", "line": 102, "offset": 2694}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "265d84cbaaea99015f64e0701fbcdcf51a9279257f03782efaffd0627a3793c7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "92dfb09d6bbf3190e80771559796605c04eded23f72d87b012bdf35f935e600b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt url_path_decoded(in, out) -> bool
//@ requires true
//@ ensures result == true && url_path_decoded(in, out)
//@ throws true
//@ modifies out
bool contract_8bfbd6a295a3d3e068ac(type_944a8c1d9b091ec2 in, type_91e08f15401c4201 out);

//@ target seastar::http::internal::(anonymous)::hex_to_byte(char)
//@ bind {"canonical_signature": "short (char)", "id": "clang:8f6eb448ceb7fa6ae05bed3980102692c0ceb14c0628f03edca59e61e5c4ac1f", "owner": {"column": 7, "file": "src/http/url.cc", "line": 37, "offset": 1033}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf8e70b39c037e41e8fc5e2318f6ebd2868201d01b5dc0edacd6648898b1308f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1c67f2fb3468ea92b4a78e00a697a582768376ae346a47c56610a56fa323b50b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result == ((c >= 97 && c <= 102) ? (c - 87) : ((c >= 65 && c <= 70) ? (c - 55) : ((c >= 48 && c <= 57) ? (c - 48) : -1)))
//@ ensures -1 <= result && result <= 15
//@ throws false
//@ modifies nothing
short contract_8f6eb448ceb7fa6ae05b(char c);

//@ target seastar::http::internal::(anonymous)::should_encode(char)
//@ bind {"canonical_signature": "bool (char)", "id": "clang:90cba601733a9f594dd0fd44a15638b680681d861d61401e9767a3d2e7ec850a", "owner": {"column": 6, "file": "src/http/url.cc", "line": 61, "offset": 1632}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf8e70b39c037e41e8fc5e2318f6ebd2868201d01b5dc0edacd6648898b1308f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1c67f2fb3468ea92b4a78e00a697a582768376ae346a47c56610a56fa323b50b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result == !((c >= 97 && c <= 122) || (c >= 65 && c <= 90) || (c >= 48 && c <= 57) || c == 45 || c == 95 || c == 46 || c == 126)
//@ throws false
//@ modifies nothing
bool contract_90cba601733a9f594dd0(char c);

//@ target seastar::http::internal::url_encode(std::basic_string_view<char>)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::basic_string_view<char>)", "id": "clang:b729e29fb98f2c3e0439934467a7ee1c4d3808185beefa7e414becd58df85f0c", "owner": {"column": 9, "file": "src/http/url.cc", "line": 107, "offset": 2790}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "265d84cbaaea99015f64e0701fbcdcf51a9279257f03782efaffd0627a3793c7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "92dfb09d6bbf3190e80771559796605c04eded23f72d87b012bdf35f935e600b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc3986_percent_encoded(in, result) -> bool
//@ requires true
//@ ensures rfc3986_percent_encoded(in, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_b729e29fb98f2c3e0439(type_944a8c1d9b091ec2 in);

//@ target seastar::http::internal::(anonymous)::decode(bool, std::basic_string_view<char>, seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "bool (bool, std::basic_string_view<char>, seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:bb9203a5c06810d8907bbbf21714d8f90a00ab8a105de2134e7376d350960d4d", "owner": {"column": 6, "file": "src/http/url.cc", "line": 74, "offset": 1926}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf8e70b39c037e41e8fc5e2318f6ebd2868201d01b5dc0edacd6648898b1308f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1c67f2fb3468ea92b4a78e00a697a582768376ae346a47c56610a56fa323b50b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt percent_decoded_output(replace_plus, in, out) -> bool
//@ requires true
//@ ensures result == true && percent_decoded_output(replace_plus, in, out)
//@ throws true
//@ modifies out
bool contract_bb9203a5c06810d8907b(bool replace_plus, type_944a8c1d9b091ec2 in, type_91e08f15401c4201 out);
}
