// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: T
struct type_e632b7095b0bf32c;

//@ target seastar::count_trailing_zeros(unsigned int)
//@ bind {"canonical_signature": "unsigned int (unsigned int)", "id": "clang:58a6f4e7d2cffc72d71aaf400bad93e3e5d80f96209b53f19ae30633b5bade83", "owner": {"column": 20, "file": "include/seastar/core/bitops.hh", "line": 46, "offset": 1183}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "52367edb89b016a32c1537cef4b6b047134a6f6a2ed4a02b82b9bbe9bec463e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9b1589354622c4ae4553fecbcd53aa2196864a74c68a0374736455c030289c43"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bitops_result_exact(x, result) -> bool
//@ requires true
//@ ensures bitops_result_exact(x, result)
//@ throws true
//@ modifies nothing
unsigned int contract_58a6f4e7d2cffc72d71a(unsigned int x);

//@ target seastar::count_leading_zeros(unsigned long)
//@ bind {"canonical_signature": "unsigned int (unsigned long)", "id": "clang:5ddf601477b00378d61686eb1942b8950e06ad8b0e8d1f0cd8fea770d918a43e", "owner": {"column": 20, "file": "include/seastar/core/bitops.hh", "line": 36, "offset": 981}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "52367edb89b016a32c1537cef4b6b047134a6f6a2ed4a02b82b9bbe9bec463e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9b1589354622c4ae4553fecbcd53aa2196864a74c68a0374736455c030289c43"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bitops_result_exact(x, result) -> bool
//@ requires true
//@ ensures bitops_result_exact(x, result)
//@ throws true
//@ modifies nothing
unsigned int contract_5ddf601477b00378d616(unsigned long x);

//@ target seastar::log2floor(type-parameter-0-0)
//@ bind {"canonical_signature": "unsigned int (type-parameter-0-0)", "id": "clang:62fde651e61de6e1e5b4b414f22f19a1322df3e1b78c4cb96bb97088ee350e31", "owner": {"column": 27, "file": "include/seastar/core/bitops.hh", "line": 69, "offset": 1691}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "52367edb89b016a32c1537cef4b6b047134a6f6a2ed4a02b82b9bbe9bec463e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9b1589354622c4ae4553fecbcd53aa2196864a74c68a0374736455c030289c43"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/bitops.hh", "line": 68, "offset": 1653}, "end": {"column": 25, "file": "include/seastar/core/bitops.hh", "line": 68, "offset": 1663}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bitops_result_exact(n, result) -> bool
//@ requires true
//@ ensures bitops_result_exact(n, result)
//@ throws true
//@ modifies nothing
unsigned int contract_62fde651e61de6e1e5b4(type_e632b7095b0bf32c n);

//@ target seastar::log2ceil(type-parameter-0-0)
//@ bind {"canonical_signature": "unsigned int (type-parameter-0-0)", "id": "clang:83af86189b92ebd5f05fcd7c16b86f8d65951e6a2452a56c07c0870c0be82cb2", "owner": {"column": 27, "file": "include/seastar/core/bitops.hh", "line": 61, "offset": 1506}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "52367edb89b016a32c1537cef4b6b047134a6f6a2ed4a02b82b9bbe9bec463e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9b1589354622c4ae4553fecbcd53aa2196864a74c68a0374736455c030289c43"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/bitops.hh", "line": 60, "offset": 1468}, "end": {"column": 25, "file": "include/seastar/core/bitops.hh", "line": 60, "offset": 1478}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bitops_result_exact(n, result) -> bool
//@ requires true
//@ ensures bitops_result_exact(n, result)
//@ throws true
//@ modifies nothing
unsigned int contract_83af86189b92ebd5f05f(type_e632b7095b0bf32c n);

//@ target seastar::count_leading_zeros(unsigned int)
//@ bind {"canonical_signature": "unsigned int (unsigned int)", "id": "clang:8adaf6fc2d319ae85d1f45744266c46e243a43946e69bffe2bb8f009658542c7", "owner": {"column": 20, "file": "include/seastar/core/bitops.hh", "line": 31, "offset": 889}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "52367edb89b016a32c1537cef4b6b047134a6f6a2ed4a02b82b9bbe9bec463e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9b1589354622c4ae4553fecbcd53aa2196864a74c68a0374736455c030289c43"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bitops_result_exact(x, result) -> bool
//@ requires true
//@ ensures bitops_result_exact(x, result)
//@ throws true
//@ modifies nothing
unsigned int contract_8adaf6fc2d319ae85d1f(unsigned int x);

//@ target seastar::count_trailing_zeros(unsigned long long)
//@ bind {"canonical_signature": "unsigned int (unsigned long long)", "id": "clang:a75a9b3819a60e35ab43b160c167c67b73ec55737a6dd98eb627d8511702bd6d", "owner": {"column": 20, "file": "include/seastar/core/bitops.hh", "line": 56, "offset": 1375}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "52367edb89b016a32c1537cef4b6b047134a6f6a2ed4a02b82b9bbe9bec463e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9b1589354622c4ae4553fecbcd53aa2196864a74c68a0374736455c030289c43"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bitops_result_exact(x, result) -> bool
//@ requires true
//@ ensures bitops_result_exact(x, result)
//@ throws true
//@ modifies nothing
unsigned int contract_a75a9b3819a60e35ab43(unsigned long long x);

//@ target seastar::count_trailing_zeros(unsigned long)
//@ bind {"canonical_signature": "unsigned int (unsigned long)", "id": "clang:cf9e983b4c81985688185dd5d12a25c5351fe3e607a2e5a42f50d17363bf48fd", "owner": {"column": 20, "file": "include/seastar/core/bitops.hh", "line": 51, "offset": 1276}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "52367edb89b016a32c1537cef4b6b047134a6f6a2ed4a02b82b9bbe9bec463e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9b1589354622c4ae4553fecbcd53aa2196864a74c68a0374736455c030289c43"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bitops_result_exact(x, result) -> bool
//@ requires true
//@ ensures bitops_result_exact(x, result)
//@ throws true
//@ modifies nothing
unsigned int contract_cf9e983b4c8198568818(unsigned long x);

//@ target seastar::count_leading_zeros(unsigned long long)
//@ bind {"canonical_signature": "unsigned int (unsigned long long)", "id": "clang:f4ee5c20cbbac613cadb082698bd62b3672fb4363e4da567f2535b0783b8baed", "owner": {"column": 20, "file": "include/seastar/core/bitops.hh", "line": 41, "offset": 1079}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "52367edb89b016a32c1537cef4b6b047134a6f6a2ed4a02b82b9bbe9bec463e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9b1589354622c4ae4553fecbcd53aa2196864a74c68a0374736455c030289c43"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bitops_result_exact(x, result) -> bool
//@ requires true
//@ ensures bitops_result_exact(x, result)
//@ throws true
//@ modifies nothing
unsigned int contract_f4ee5c20cbbac613cadb(unsigned long long x);
}
