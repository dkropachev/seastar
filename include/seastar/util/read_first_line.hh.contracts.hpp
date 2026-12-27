// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::filesystem::path
struct type_4a3d975f48aa5d24;
// symbolic C++ type: Type
struct type_baaddf70fb5d432b;

//@ target seastar::read_first_line_as(std::filesystem::path)
//@ bind {"canonical_signature": "type-parameter-0-0 (std::filesystem::path)", "id": "clang:8fb31bd1cf04a2126d5e311c29660008ec84253c3b29a5271974fee0d645e3c5", "owner": {"column": 6, "file": "include/seastar/util/read_first_line.hh", "line": 33, "offset": 994}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a19be801c12a511b0584ba0057d318de842f81a0bf87fcd32e3fad55cbe9f45f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c165b68c96b344aed2dd93ac4d0f874e521ed7f4fe823c93c8034badd02012b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/read_first_line.hh", "line": 32, "offset": 974}, "end": {"column": 24, "file": "include/seastar/util/read_first_line.hh", "line": 32, "offset": 987}}, "kind": "TemplateTypeParameter", "name": "Type"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(sys_file) -> bool
//@ antt postcondition_holds(sys_file, result) -> bool
//@ requires os_filesystem_syscall_219(sys_file)
//@ ensures postcondition_holds(sys_file, result)
//@ throws true
//@ modifies nothing
type_baaddf70fb5d432b contract_8fb31bd1cf04a2126d5e(type_4a3d975f48aa5d24 sys_file);
}
