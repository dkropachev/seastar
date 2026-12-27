// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: T *
struct type_20a548915dd456af;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;

//@ target seastar::align_up(type-parameter-0-0 *, unsigned long)
//@ bind {"canonical_signature": "type-parameter-0-0 *(type-parameter-0-0 *, unsigned long)", "id": "clang:52e83966572af3cee318d8064a840f98efc2e8965435e6bb1f2aa3f0769c1dba", "owner": {"column": 4, "file": "include/seastar/core/align.hh", "line": 38, "offset": 1017}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a79494fb59cbbe0c99dcaff13e025d4ec6f8a2dbdfdc96aebd25c01dfb3f7b6a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e6ac9694df7c03491c18a25642119d360ba3322ea0305286ab21a62a73d86fa8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/align.hh", "line": 36, "offset": 985}, "end": {"column": 21, "file": "include/seastar/core/align.hh", "line": 36, "offset": 995}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt alignment_bounds_consistent(v, result) -> bool
//@ requires true
//@ ensures alignment_bounds_consistent(v, result)
//@ throws true
//@ modifies v
type_20a548915dd456af contract_52e83966572af3cee318(type_20a548915dd456af v, type_1ccd4ff48d738a8a align);

//@ target seastar::align_down(type-parameter-0-0 *, unsigned long)
//@ bind {"canonical_signature": "type-parameter-0-0 *(type-parameter-0-0 *, unsigned long)", "id": "clang:6e73b531b4e099d62e1c33a4585c55ccf6427880035ed1112507f718836ba7ba", "owner": {"column": 4, "file": "include/seastar/core/align.hh", "line": 51, "offset": 1338}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a79494fb59cbbe0c99dcaff13e025d4ec6f8a2dbdfdc96aebd25c01dfb3f7b6a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e6ac9694df7c03491c18a25642119d360ba3322ea0305286ab21a62a73d86fa8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/align.hh", "line": 49, "offset": 1306}, "end": {"column": 21, "file": "include/seastar/core/align.hh", "line": 49, "offset": 1316}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt alignment_bounds_consistent(v, result) -> bool
//@ requires true
//@ ensures alignment_bounds_consistent(v, result)
//@ throws true
//@ modifies v
type_20a548915dd456af contract_6e73b531b4e099d62e1c(type_20a548915dd456af v, type_1ccd4ff48d738a8a align);

//@ target seastar::align_up(type-parameter-0-0, type-parameter-0-0)
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0, type-parameter-0-0)", "id": "clang:a727c4725ad30ffd274e4a0e0a66673bfeae2558ec619733940cd34898243a99", "owner": {"column": 3, "file": "include/seastar/core/align.hh", "line": 32, "offset": 904}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a79494fb59cbbe0c99dcaff13e025d4ec6f8a2dbdfdc96aebd25c01dfb3f7b6a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e6ac9694df7c03491c18a25642119d360ba3322ea0305286ab21a62a73d86fa8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/align.hh", "line": 30, "offset": 873}, "end": {"column": 21, "file": "include/seastar/core/align.hh", "line": 30, "offset": 883}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt alignment_bounds_consistent(v, result) -> bool
//@ requires true
//@ ensures alignment_bounds_consistent(v, result)
//@ throws true
//@ modifies nothing
type_e632b7095b0bf32c contract_a727c4725ad30ffd274e(type_e632b7095b0bf32c v, type_e632b7095b0bf32c align);

//@ target seastar::align_down(type-parameter-0-0, type-parameter-0-0)
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0, type-parameter-0-0)", "id": "clang:ef23e1feae64323dea2d150bf1ec182c6a6c556401f6e9ae63b33f398380c433", "owner": {"column": 3, "file": "include/seastar/core/align.hh", "line": 45, "offset": 1237}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a79494fb59cbbe0c99dcaff13e025d4ec6f8a2dbdfdc96aebd25c01dfb3f7b6a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e6ac9694df7c03491c18a25642119d360ba3322ea0305286ab21a62a73d86fa8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/align.hh", "line": 43, "offset": 1206}, "end": {"column": 21, "file": "include/seastar/core/align.hh", "line": 43, "offset": 1216}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt alignment_bounds_consistent(v, result) -> bool
//@ requires true
//@ ensures alignment_bounds_consistent(v, result)
//@ throws true
//@ modifies nothing
type_e632b7095b0bf32c contract_ef23e1feae64323dea2d(type_e632b7095b0bf32c v, type_e632b7095b0bf32c align);
}
