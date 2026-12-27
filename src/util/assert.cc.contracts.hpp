// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;

//@ target seastar::internal::assert_fail(const char *, const char *, int, const char *)
//@ bind {"canonical_signature": "void (const char *, const char *, int, const char *)", "id": "clang:c702ca3313d86e311b41525b698791f17b341fcc4c4412dcca98abacf7795e29", "owner": {"column": 19, "file": "src/util/assert.cc", "line": 27, "offset": 901}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "fa1b0fdaca8ff0f1cc482ca9c4ec5d3d092b4ab80f2cd03d5fb57551cc42c487", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "77f4e35aad6b4c4798d5a595ed943702784ffdd0f4d1b1183f3400a6726cfaf5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt state_well_formed(msg) -> bool
//@ requires callback_contract_217(func)
//@ ensures state_well_formed(msg)
//@ throws true
//@ modifies nothing
void contract_c702ca3313d86e311b41(type_387c7058f6e8c669 msg, type_387c7058f6e8c669 file, int line, type_387c7058f6e8c669 func);
}
