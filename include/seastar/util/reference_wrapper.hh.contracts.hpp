// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: reference_wrapper<T>
struct type_4af515847cc3c102;
// symbolic C++ type: U &
struct type_5bca46048808151b;
// symbolic C++ type: seastar::reference_wrapper<T>
struct type_6b0fdd4c9f92c2a1;
// symbolic C++ type: reference_wrapper<U>
struct type_98663fb41e8240ac;
// symbolic C++ type: reference_wrapper<const U>
struct type_e121f1143f4ea219;
// symbolic C++ type: T &
struct type_f6921085750cc129;
// symbolic C++ type: reference_wrapper<const T>
struct type_f775e9ae1de725ea;
// symbolic C++ type: const U &
struct type_ffb25757e8a9703e;

//@ target seastar::reference_wrapper::operator type-parameter-0-0 &() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &() const noexcept", "id": "clang:10fd08acc1c39432e855c625dd278a1ce3cc008380f866192930f6eae97a5b63", "owner": {"column": 5, "file": "include/seastar/util/reference_wrapper.hh", "line": 55, "offset": 2028}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64498a73a6394d8e73b8490eefd54b0d7bb55d55abdf04ab17a9a07b84948b6e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "53e2cec40424a68b0872c1e305308fcd09d50250877f6f705f982a38f06d3080"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "reference_wrapper<T>", "kind": "ClassTemplate", "name": "reference_wrapper", "usr": "c:@N@seastar@ST>1#T@reference_wrapper"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt wrapped_reference_returned(self, result) -> bool
//@ requires true
//@ ensures wrapped_reference_returned(self, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_10fd08acc1c39432e855(const type_6b0fdd4c9f92c2a1& self) noexcept;

//@ target seastar::reference_wrapper::get() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &() const noexcept", "id": "clang:36ab82e594a4b0608cb52eda633998a79c526e7e876b21d7d7b0377c2c0b2c7d", "owner": {"column": 8, "file": "include/seastar/util/reference_wrapper.hh", "line": 56, "offset": 2086}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64498a73a6394d8e73b8490eefd54b0d7bb55d55abdf04ab17a9a07b84948b6e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "53e2cec40424a68b0872c1e305308fcd09d50250877f6f705f982a38f06d3080"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "reference_wrapper<T>", "kind": "ClassTemplate", "name": "reference_wrapper", "usr": "c:@N@seastar@ST>1#T@reference_wrapper"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt wrapped_reference_returned(self, result) -> bool
//@ requires true
//@ ensures wrapped_reference_returned(self, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_36ab82e594a4b0608cb5(const type_6b0fdd4c9f92c2a1& self) noexcept;

//@ target seastar::cref(const type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "seastar::reference_wrapper<const type-parameter-0-0> (const type-parameter-0-0 &) noexcept", "id": "clang:4d2a96b52cd2b0fabdd65bc44844f7174b1340a05538fe8add55573589dab169", "owner": {"column": 35, "file": "include/seastar/util/reference_wrapper.hh", "line": 68, "offset": 2403}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64498a73a6394d8e73b8490eefd54b0d7bb55d55abdf04ab17a9a07b84948b6e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "53e2cec40424a68b0872c1e305308fcd09d50250877f6f705f982a38f06d3080"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/reference_wrapper.hh", "line": 67, "offset": 2357}, "end": {"column": 20, "file": "include/seastar/util/reference_wrapper.hh", "line": 67, "offset": 2367}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reference_wrapper_created(object, result) -> bool
//@ requires true
//@ ensures reference_wrapper_created(object, result)
//@ throws false
//@ modifies nothing
type_f775e9ae1de725ea contract_4d2a96b52cd2b0fabdd6(type_1f48c1a6649c43dd object) noexcept;

//@ target seastar::cref(const type-parameter-1-0 &) noexcept
//@ bind {"canonical_signature": "seastar::reference_wrapper<const type-parameter-1-0> (const type-parameter-1-0 &) noexcept", "id": "clang:a5c5028e152f2d6ede324f0389a00b04f0e7da4cc4c6b422120b2c693327b0c6", "owner": {"column": 39, "file": "include/seastar/util/reference_wrapper.hh", "line": 51, "offset": 1970}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "64498a73a6394d8e73b8490eefd54b0d7bb55d55abdf04ab17a9a07b84948b6e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "53e2cec40424a68b0872c1e305308fcd09d50250877f6f705f982a38f06d3080"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/util/reference_wrapper.hh", "line": 50, "offset": 1920}, "end": {"column": 24, "file": "include/seastar/util/reference_wrapper.hh", "line": 50, "offset": 1930}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reference_wrapper_created(arg0, result) -> bool
//@ requires true
//@ ensures reference_wrapper_created(arg0, result)
//@ throws false
//@ modifies nothing
type_e121f1143f4ea219 contract_a5c5028e152f2d6ede32(type_ffb25757e8a9703e arg0) noexcept;

//@ target seastar::reference_wrapper::reference_wrapper<T>(type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 &) noexcept", "id": "clang:cd149ae2c9a9d638469a17f00f83d6413400a4dde6c264a41f47dcaf646175e1", "owner": {"column": 14, "file": "include/seastar/util/reference_wrapper.hh", "line": 46, "offset": 1769}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64498a73a6394d8e73b8490eefd54b0d7bb55d55abdf04ab17a9a07b84948b6e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "53e2cec40424a68b0872c1e305308fcd09d50250877f6f705f982a38f06d3080"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "reference_wrapper<T>", "kind": "ClassTemplate", "name": "reference_wrapper", "usr": "c:@N@seastar@ST>1#T@reference_wrapper"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reference_bound(self) -> bool
//@ requires true
//@ ensures reference_bound(self)
//@ throws false
//@ modifies self
//@ modifies object
void contract_cd149ae2c9a9d638469a(type_6b0fdd4c9f92c2a1& self, type_f6921085750cc129 object) noexcept;

//@ target seastar::ref(type-parameter-1-0 &) noexcept
//@ bind {"canonical_signature": "seastar::reference_wrapper<type-parameter-1-0> (type-parameter-1-0 &) noexcept", "id": "clang:e273eac76dcf4c5deed9d915c3380609124fad4eed565639b5a3348481022e92", "owner": {"column": 33, "file": "include/seastar/util/reference_wrapper.hh", "line": 49, "offset": 1889}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "64498a73a6394d8e73b8490eefd54b0d7bb55d55abdf04ab17a9a07b84948b6e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "53e2cec40424a68b0872c1e305308fcd09d50250877f6f705f982a38f06d3080"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/util/reference_wrapper.hh", "line": 48, "offset": 1845}, "end": {"column": 24, "file": "include/seastar/util/reference_wrapper.hh", "line": 48, "offset": 1855}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reference_wrapper_created(arg0, result) -> bool
//@ requires true
//@ ensures reference_wrapper_created(arg0, result)
//@ throws false
//@ modifies arg0
type_98663fb41e8240ac contract_e273eac76dcf4c5deed9(type_5bca46048808151b arg0) noexcept;

//@ target seastar::ref(type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "seastar::reference_wrapper<type-parameter-0-0> (type-parameter-0-0 &) noexcept", "id": "clang:f08f5832ea3f078c6f02cf420592992747735e512bfdf2ed6dd99b56314cca21", "owner": {"column": 29, "file": "include/seastar/util/reference_wrapper.hh", "line": 62, "offset": 2226}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "64498a73a6394d8e73b8490eefd54b0d7bb55d55abdf04ab17a9a07b84948b6e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "53e2cec40424a68b0872c1e305308fcd09d50250877f6f705f982a38f06d3080"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/reference_wrapper.hh", "line": 61, "offset": 2186}, "end": {"column": 20, "file": "include/seastar/util/reference_wrapper.hh", "line": 61, "offset": 2196}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reference_wrapper_created(object, result) -> bool
//@ requires true
//@ ensures reference_wrapper_created(object, result)
//@ throws false
//@ modifies object
type_4af515847cc3c102 contract_f08f5832ea3f078c6f02(type_f6921085750cc129 object) noexcept;
}
