// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;

//@ type {"cpp": "seastar::http::mime_types::mapping", "id": "fc743002f20a6adc641cac98978a58c783198cd7bd3764edaf877bb5da2ddd69", "location": {"column": 8, "file": "src/http/mime_types.cc", "line": 22, "offset": 415}}
//@ ghost owns(self)
struct record_fc743002f20a6adc641c;

//@ target seastar::http::mime_types::extension_to_type(std::basic_string_view<char>)
//@ bind {"canonical_signature": "const char *(std::basic_string_view<char>)", "id": "clang:c58a56515db0fdefc0cbb580d9532e686bc6025b3306f5afc60ac19d35781927", "owner": {"column": 13, "file": "src/http/mime_types.cc", "line": 42, "offset": 1078}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f42c03484ca2404004d336ccfc6e58188d6ab2e403388895f51256ab74160831", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7eae92e563d6cd6ec68cd1ce5eb2f8616980eb92495266212c8911cec0f58f81"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rfc2045_mime_type_for_extension_or_plain(extension, result) -> bool
//@ requires true
//@ ensures rfc2045_mime_type_for_extension_or_plain(extension, result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_c58a56515db0fdefc0cb(type_944a8c1d9b091ec2 extension);
}
