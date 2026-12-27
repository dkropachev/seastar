// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::filesystem::path
struct type_4a3d975f48aa5d24;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;

//@ target seastar::read_first_line(std::filesystem::path)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::filesystem::path)", "id": "clang:2afe63caf28dca3c555f06e44de6651b7d303aa204354fd0a619862a2b27e359", "owner": {"column": 9, "file": "src/util/read_first_line.cc", "line": 6, "offset": 106}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a19be801c12a511b0584ba0057d318de842f81a0bf87fcd32e3fad55cbe9f45f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5b3f25ae3ad3c4c1b64f7d9d283fd4a736f14e9a009c6515e418a2ecc615d9a5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(sys_file) -> bool
//@ antt postcondition_holds(sys_file, result) -> bool
//@ requires os_filesystem_syscall_219(sys_file)
//@ ensures postcondition_holds(sys_file, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_2afe63caf28dca3c555f(type_4a3d975f48aa5d24 sys_file);
}
