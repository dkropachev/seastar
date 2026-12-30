// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::filesystem::path
struct type_4a3d975f48aa5d24;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;

//@ target seastar::read_first_line(std::filesystem::path)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::filesystem::path)", "id": "clang:2afe63caf28dca3c555f06e44de6651b7d303aa204354fd0a619862a2b27e359", "owner": {"column": 9, "file": "src/util/read_first_line.cc", "line": 6, "offset": 106}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6734f1b95843ca4d7c1b88cc30674eac0f627a0f2e7387dfc4f7b2d442c80bcd", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5b3f25ae3ad3c4c1b64f7d9d283fd4a736f14e9a009c6515e418a2ecc615d9a5"}, "c++23-dev": {"dependency_fingerprint": "497c753f1f58bfb10fab3556066409132947279f1589ccc346fcae8be2db3d7e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5b3f25ae3ad3c4c1b64f7d9d283fd4a736f14e9a009c6515e418a2ecc615d9a5"}, "c++23-release": {"dependency_fingerprint": "1b82793730055071114716ae5d7fcf882e24cf448c7616db2eabf77810faa5d3", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5b3f25ae3ad3c4c1b64f7d9d283fd4a736f14e9a009c6515e418a2ecc615d9a5"}, "c++26-debug": {"dependency_fingerprint": "1d00157429945f8a78d663406ad7a7e772ff177bfa541d17c067532c922100ad", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5b3f25ae3ad3c4c1b64f7d9d283fd4a736f14e9a009c6515e418a2ecc615d9a5"}, "c++26-dev": {"dependency_fingerprint": "cff8ddaa0290c23f994622ab19be9b2e6c2811c1ef56974f07875a4b048662de", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5b3f25ae3ad3c4c1b64f7d9d283fd4a736f14e9a009c6515e418a2ecc615d9a5"}, "c++26-release": {"dependency_fingerprint": "321bf52fa041e97a53049720e274a27eb954e646196b9ca8773a0555380390a9", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5b3f25ae3ad3c4c1b64f7d9d283fd4a736f14e9a009c6515e418a2ecc615d9a5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt first_line_read_from_file(sys_file, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures first_line_read_from_file(sys_file, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_4f168b953a30da5c contract_2afe63caf28dca3c555f(type_4a3d975f48aa5d24 sys_file);
}
