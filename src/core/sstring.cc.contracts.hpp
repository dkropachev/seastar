// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {

//@ target seastar::internal::throw_sstring_out_of_range()
//@ bind {"canonical_signature": "void ()", "id": "clang:2e63e66c7dd97e44a9b3116d799f65d089afa20a1affb0926bf20b8c8c8144fb", "owner": {"column": 29, "file": "src/core/sstring.cc", "line": 34, "offset": 1052}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "af8941f99d5d1dd83f167e640f37f1990d26e051f973f03b41a2223efc0f16cb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt sstring_contents_consistent() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures sstring_contents_consistent()
//@ throws true
//@ modifies nothing
void contract_2e63e66c7dd97e44a9b3();

//@ target seastar::internal::throw_sstring_overflow()
//@ bind {"canonical_signature": "void ()", "id": "clang:3b7844d4f2cd06f4e3616b4036496377ef4ee024bbb47c7b7820de66ffed271f", "owner": {"column": 29, "file": "src/core/sstring.cc", "line": 30, "offset": 943}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "af8941f99d5d1dd83f167e640f37f1990d26e051f973f03b41a2223efc0f16cb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt sstring_contents_consistent() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures sstring_contents_consistent()
//@ throws true
//@ modifies nothing
void contract_3b7844d4f2cd06f4e361();

//@ target seastar::internal::throw_bad_alloc()
//@ bind {"canonical_signature": "void ()", "id": "clang:5dbc78e6b94551d10ed42ffe8c89250b4911b91daa9c15de3db3133ff4e01f7b", "owner": {"column": 29, "file": "src/core/sstring.cc", "line": 26, "offset": 864}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "af8941f99d5d1dd83f167e640f37f1990d26e051f973f03b41a2223efc0f16cb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a79df25390e291414fdb5b72a6dd49d4e88477f692573b35629b054b31bb8c10"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt sstring_contents_consistent() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures sstring_contents_consistent()
//@ throws true
//@ modifies nothing
void contract_5dbc78e6b94551d10ed4();
}
