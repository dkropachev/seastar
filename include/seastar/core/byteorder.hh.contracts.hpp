// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: const unaligned<T> &
struct type_4fb3255cbd63fb1d;
// symbolic C++ type: const char *&
struct type_5f107698b4f108a9;
// symbolic C++ type: char *&
struct type_667b016281d359fe;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;

//@ target seastar::write_le(char *, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (char *, type-parameter-0-0) noexcept", "id": "clang:03cc848b29a148dd3af4e711c9a79aeac5330a7cedcf9c546d557395a74ccfd2", "owner": {"column": 1, "file": "include/seastar/core/byteorder.hh", "line": 71, "offset": 1746}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "815e31ce71ce63f19f7ba468d02a4fb87d300fae78ef2e22358273e4ed6ea3b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "710e56a51a433c1ff8867455769ff7884a34c7598f8ad0364acb8efe8d537de8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/byteorder.hh", "line": 68, "offset": 1722}, "end": {"column": 21, "file": "include/seastar/core/byteorder.hh", "line": 68, "offset": 1732}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt byteorder_encoding_exact(p) -> bool
//@ requires true
//@ ensures byteorder_encoding_exact(p)
//@ throws false
//@ modifies p
void contract_03cc848b29a148dd3af4(type_95b6dac1fe486b61 p, type_e632b7095b0bf32c datum) noexcept;

//@ target seastar::cpu_to_le(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0) noexcept", "id": "clang:196aba374057ed1c98ce80f2f11cc9c0c165585b1c62cef82868dabe7fd39942", "owner": {"column": 10, "file": "include/seastar/core/byteorder.hh", "line": 32, "offset": 945}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "815e31ce71ce63f19f7ba468d02a4fb87d300fae78ef2e22358273e4ed6ea3b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "710e56a51a433c1ff8867455769ff7884a34c7598f8ad0364acb8efe8d537de8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/byteorder.hh", "line": 31, "offset": 924}, "end": {"column": 21, "file": "include/seastar/core/byteorder.hh", "line": 31, "offset": 934}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt byteorder_encoding_exact(x, result) -> bool
//@ requires true
//@ ensures byteorder_encoding_exact(x, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_196aba374057ed1c98ce(type_e632b7095b0bf32c x) noexcept;

//@ target seastar::le_to_cpu(const seastar::unaligned<type-parameter-0-0> &) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (const seastar::unaligned<type-parameter-0-0> &) noexcept", "id": "clang:2b9a9454af262772a6880ff5517b0be57160246ace1871f21a840e73d2ebad47", "owner": {"column": 10, "file": "include/seastar/core/byteorder.hh", "line": 55, "offset": 1463}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "815e31ce71ce63f19f7ba468d02a4fb87d300fae78ef2e22358273e4ed6ea3b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "710e56a51a433c1ff8867455769ff7884a34c7598f8ad0364acb8efe8d537de8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/byteorder.hh", "line": 54, "offset": 1442}, "end": {"column": 21, "file": "include/seastar/core/byteorder.hh", "line": 54, "offset": 1452}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt byteorder_encoding_exact(v, result) -> bool
//@ requires true
//@ ensures byteorder_encoding_exact(v, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_2b9a9454af262772a688(type_4fb3255cbd63fb1d v) noexcept;

//@ target seastar::read_be(const char *) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (const char *) noexcept", "id": "clang:3e7c89db608e8e1b5ef195b54726cdf894b149f56f58695312c6058c675aa260", "owner": {"column": 1, "file": "include/seastar/core/byteorder.hh", "line": 79, "offset": 1918}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "815e31ce71ce63f19f7ba468d02a4fb87d300fae78ef2e22358273e4ed6ea3b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "710e56a51a433c1ff8867455769ff7884a34c7598f8ad0364acb8efe8d537de8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/byteorder.hh", "line": 76, "offset": 1897}, "end": {"column": 21, "file": "include/seastar/core/byteorder.hh", "line": 76, "offset": 1907}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt byteorder_encoding_exact(p, result) -> bool
//@ requires true
//@ ensures byteorder_encoding_exact(p, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_3e7c89db608e8e1b5ef1(type_387c7058f6e8c669 p) noexcept;

//@ target seastar::cpu_to_be(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0) noexcept", "id": "clang:4f01659b6e01ea3af2c5cf63f069cafb5bad8f81c8d50339875b8cc6871a990a", "owner": {"column": 10, "file": "include/seastar/core/byteorder.hh", "line": 41, "offset": 1154}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "815e31ce71ce63f19f7ba468d02a4fb87d300fae78ef2e22358273e4ed6ea3b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "710e56a51a433c1ff8867455769ff7884a34c7598f8ad0364acb8efe8d537de8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/byteorder.hh", "line": 40, "offset": 1133}, "end": {"column": 21, "file": "include/seastar/core/byteorder.hh", "line": 40, "offset": 1143}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt byteorder_encoding_exact(x, result) -> bool
//@ requires true
//@ ensures byteorder_encoding_exact(x, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_4f01659b6e01ea3af2c5(type_e632b7095b0bf32c x) noexcept;

//@ target seastar::le_to_cpu(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0) noexcept", "id": "clang:522fb16602bb5cadc01fa1d9306fbbb13106b79bc41f4bf983d45adf1a365ff3", "owner": {"column": 10, "file": "include/seastar/core/byteorder.hh", "line": 36, "offset": 1049}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "815e31ce71ce63f19f7ba468d02a4fb87d300fae78ef2e22358273e4ed6ea3b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "710e56a51a433c1ff8867455769ff7884a34c7598f8ad0364acb8efe8d537de8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/byteorder.hh", "line": 35, "offset": 1028}, "end": {"column": 21, "file": "include/seastar/core/byteorder.hh", "line": 35, "offset": 1038}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt byteorder_encoding_exact(x, result) -> bool
//@ requires true
//@ ensures byteorder_encoding_exact(x, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_522fb16602bb5cadc01f(type_e632b7095b0bf32c x) noexcept;

//@ target seastar::produce_be(char *&, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (char *&, type-parameter-0-0) noexcept", "id": "clang:8f5fdd748039148b0dd8991e8c6d829f3d134bcf0c7232d05cfafcc4736553ac", "owner": {"column": 1, "file": "include/seastar/core/byteorder.hh", "line": 105, "offset": 2408}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "815e31ce71ce63f19f7ba468d02a4fb87d300fae78ef2e22358273e4ed6ea3b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "710e56a51a433c1ff8867455769ff7884a34c7598f8ad0364acb8efe8d537de8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/byteorder.hh", "line": 102, "offset": 2384}, "end": {"column": 21, "file": "include/seastar/core/byteorder.hh", "line": 102, "offset": 2394}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt byteorder_encoding_exact(p) -> bool
//@ requires true
//@ ensures byteorder_encoding_exact(p)
//@ throws false
//@ modifies p
void contract_8f5fdd748039148b0dd8(type_667b016281d359fe p, type_e632b7095b0bf32c datum) noexcept;

//@ target seastar::read_le(const char *) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (const char *) noexcept", "id": "clang:937d85694c09f15bb2e4c98e2b10738f643970ff48615acde8269cf955326b58", "owner": {"column": 1, "file": "include/seastar/core/byteorder.hh", "line": 62, "offset": 1569}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "815e31ce71ce63f19f7ba468d02a4fb87d300fae78ef2e22358273e4ed6ea3b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "710e56a51a433c1ff8867455769ff7884a34c7598f8ad0364acb8efe8d537de8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/byteorder.hh", "line": 59, "offset": 1548}, "end": {"column": 21, "file": "include/seastar/core/byteorder.hh", "line": 59, "offset": 1558}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt byteorder_encoding_exact(p, result) -> bool
//@ requires true
//@ ensures byteorder_encoding_exact(p, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_937d85694c09f15bb2e4(type_387c7058f6e8c669 p) noexcept;

//@ target seastar::consume_be(const char *&) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (const char *&) noexcept", "id": "clang:9bbe234d11687817c81f149627c0f775c803b173f7a04f445e61527652ea409e", "owner": {"column": 1, "file": "include/seastar/core/byteorder.hh", "line": 96, "offset": 2267}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "815e31ce71ce63f19f7ba468d02a4fb87d300fae78ef2e22358273e4ed6ea3b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "710e56a51a433c1ff8867455769ff7884a34c7598f8ad0364acb8efe8d537de8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/byteorder.hh", "line": 93, "offset": 2246}, "end": {"column": 21, "file": "include/seastar/core/byteorder.hh", "line": 93, "offset": 2256}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt byteorder_encoding_exact(p, result) -> bool
//@ requires true
//@ ensures byteorder_encoding_exact(p, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_9bbe234d11687817c81f(type_5f107698b4f108a9 p) noexcept;

//@ target seastar::write_be(char *, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (char *, type-parameter-0-0) noexcept", "id": "clang:9f3ab4ece2454b05fa1212239600df1ff51c3f56120fc6491867e14d7b20789b", "owner": {"column": 1, "file": "include/seastar/core/byteorder.hh", "line": 88, "offset": 2095}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "815e31ce71ce63f19f7ba468d02a4fb87d300fae78ef2e22358273e4ed6ea3b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "710e56a51a433c1ff8867455769ff7884a34c7598f8ad0364acb8efe8d537de8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/byteorder.hh", "line": 85, "offset": 2071}, "end": {"column": 21, "file": "include/seastar/core/byteorder.hh", "line": 85, "offset": 2081}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt byteorder_encoding_exact(p) -> bool
//@ requires true
//@ ensures byteorder_encoding_exact(p)
//@ throws false
//@ modifies p
void contract_9f3ab4ece2454b05fa12(type_95b6dac1fe486b61 p, type_e632b7095b0bf32c datum) noexcept;

//@ target seastar::cpu_to_le(const seastar::unaligned<type-parameter-0-0> &) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (const seastar::unaligned<type-parameter-0-0> &) noexcept", "id": "clang:a8355e6e27a4fdc51d066df7eb87e5c521675b87187db811530b0b9b025495af", "owner": {"column": 10, "file": "include/seastar/core/byteorder.hh", "line": 50, "offset": 1357}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "815e31ce71ce63f19f7ba468d02a4fb87d300fae78ef2e22358273e4ed6ea3b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "710e56a51a433c1ff8867455769ff7884a34c7598f8ad0364acb8efe8d537de8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/byteorder.hh", "line": 49, "offset": 1336}, "end": {"column": 21, "file": "include/seastar/core/byteorder.hh", "line": 49, "offset": 1346}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt byteorder_encoding_exact(v, result) -> bool
//@ requires true
//@ ensures byteorder_encoding_exact(v, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_a8355e6e27a4fdc51d06(type_4fb3255cbd63fb1d v) noexcept;

//@ target seastar::be_to_cpu(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0) noexcept", "id": "clang:cb49f0321db9d308df438ea317b74c4188cc110992570164cfed9e3f429b28b7", "owner": {"column": 10, "file": "include/seastar/core/byteorder.hh", "line": 45, "offset": 1255}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "815e31ce71ce63f19f7ba468d02a4fb87d300fae78ef2e22358273e4ed6ea3b8", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "710e56a51a433c1ff8867455769ff7884a34c7598f8ad0364acb8efe8d537de8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/byteorder.hh", "line": 44, "offset": 1234}, "end": {"column": 21, "file": "include/seastar/core/byteorder.hh", "line": 44, "offset": 1244}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt byteorder_encoding_exact(x, result) -> bool
//@ requires true
//@ ensures byteorder_encoding_exact(x, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_cb49f0321db9d308df43(type_e632b7095b0bf32c x) noexcept;
}
