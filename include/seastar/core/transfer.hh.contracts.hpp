// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: T *
struct type_20a548915dd456af;
// symbolic C++ type: Alloc &
struct type_b2012847c9d01fd6;

//@ target seastar::transfer_pass1(type-parameter-0-1 &, type-parameter-0-0 *, type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-1 &, type-parameter-0-0 *, type-parameter-0-0 *)", "id": "clang:25468e9f70a7cec842b0f09916cd9837ba1b472d85a3f41c1d70379e0fb48a72", "owner": {"column": 1, "file": "include/seastar/core/transfer.hh", "line": 61, "offset": 1971}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83ef1a9813fd16d88ce76d522e0e1f4c256f0d44c8391e5ef0300e8841859dea", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1665f0a74beecfef863b3e4e76ffa9c12d68f7635c48ffb569ed7d4c68b0cb7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/transfer.hh", "line": 58, "offset": 1931}, "end": {"column": 21, "file": "include/seastar/core/transfer.hh", "line": 58, "offset": 1941}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/transfer.hh", "line": 58, "offset": 1943}, "end": {"column": 37, "file": "include/seastar/core/transfer.hh", "line": 58, "offset": 1957}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt transfer_relocation_consistent(a) -> bool
//@ requires true
//@ ensures transfer_relocation_consistent(a)
//@ throws true
//@ modifies a
//@ modifies from
//@ modifies to
void contract_25468e9f70a7cec842b0(type_b2012847c9d01fd6 a, type_20a548915dd456af from, type_20a548915dd456af to);

//@ target seastar::transfer_pass2(type-parameter-0-1 &, type-parameter-0-0 *, type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-1 &, type-parameter-0-0 *, type-parameter-0-0 *)", "id": "clang:2dfe55dc131bb95226527bd4e8ce1004d73bec3bd6e4f898080beb8bec55ad8c", "owner": {"column": 1, "file": "include/seastar/core/transfer.hh", "line": 68, "offset": 2126}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83ef1a9813fd16d88ce76d522e0e1f4c256f0d44c8391e5ef0300e8841859dea", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1665f0a74beecfef863b3e4e76ffa9c12d68f7635c48ffb569ed7d4c68b0cb7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/transfer.hh", "line": 65, "offset": 2086}, "end": {"column": 21, "file": "include/seastar/core/transfer.hh", "line": 65, "offset": 2096}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/transfer.hh", "line": 65, "offset": 2098}, "end": {"column": 37, "file": "include/seastar/core/transfer.hh", "line": 65, "offset": 2112}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt transfer_relocation_consistent(a) -> bool
//@ requires true
//@ ensures transfer_relocation_consistent(a)
//@ throws true
//@ modifies a
//@ modifies from
//@ modifies arg2
void contract_2dfe55dc131bb9522652(type_b2012847c9d01fd6 a, type_20a548915dd456af from, type_20a548915dd456af arg2);

//@ target seastar::transfer_pass2(type-parameter-0-1 &, type-parameter-0-0 *, type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-1 &, type-parameter-0-0 *, type-parameter-0-0 *)", "id": "clang:6e0c25f0cacd62bb70c835a0a4318134d16ed41eb4fcb71764ac4bed6859df7b", "owner": {"column": 1, "file": "include/seastar/core/transfer.hh", "line": 55, "offset": 1885}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83ef1a9813fd16d88ce76d522e0e1f4c256f0d44c8391e5ef0300e8841859dea", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1665f0a74beecfef863b3e4e76ffa9c12d68f7635c48ffb569ed7d4c68b0cb7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/transfer.hh", "line": 51, "offset": 1796}, "end": {"column": 21, "file": "include/seastar/core/transfer.hh", "line": 51, "offset": 1806}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/transfer.hh", "line": 51, "offset": 1808}, "end": {"column": 37, "file": "include/seastar/core/transfer.hh", "line": 51, "offset": 1822}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt transfer_relocation_consistent(arg0) -> bool
//@ requires true
//@ ensures transfer_relocation_consistent(arg0)
//@ throws false
//@ modifies nothing
void contract_6e0c25f0cacd62bb70c8(type_b2012847c9d01fd6 arg0, type_20a548915dd456af arg1, type_20a548915dd456af arg2);

//@ target seastar::transfer_pass1(type-parameter-0-1 &, type-parameter-0-0 *, type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-1 &, type-parameter-0-0 *, type-parameter-0-0 *)", "id": "clang:94eca2210d7f962b710b3e5174d7a3936d588e6f01acb72babfab2127951aceb", "owner": {"column": 1, "file": "include/seastar/core/transfer.hh", "line": 46, "offset": 1618}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83ef1a9813fd16d88ce76d522e0e1f4c256f0d44c8391e5ef0300e8841859dea", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1665f0a74beecfef863b3e4e76ffa9c12d68f7635c48ffb569ed7d4c68b0cb7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/transfer.hh", "line": 42, "offset": 1529}, "end": {"column": 21, "file": "include/seastar/core/transfer.hh", "line": 42, "offset": 1539}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/transfer.hh", "line": 42, "offset": 1541}, "end": {"column": 37, "file": "include/seastar/core/transfer.hh", "line": 42, "offset": 1555}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt transfer_relocation_consistent(a) -> bool
//@ requires true
//@ ensures transfer_relocation_consistent(a)
//@ throws true
//@ modifies a
//@ modifies from
//@ modifies to
void contract_94eca2210d7f962b710b(type_b2012847c9d01fd6 a, type_20a548915dd456af from, type_20a548915dd456af to);
}
