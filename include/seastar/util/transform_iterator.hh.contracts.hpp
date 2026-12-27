// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const transform_iterator<Iterator, Func> &
struct type_1457275a44e965d8;
// symbolic C++ type: transform_iterator<Iterator, Func> &
struct type_3b82a2514053330d;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: Iterator
struct type_b0b0485265ee5e78;
// symbolic C++ type: transform_iterator<Iterator, Func>
struct type_ceeaaf114225e9a8;
// symbolic C++ type: seastar::transform_iterator<Iterator, Func>
struct type_d18c065690567440;
// symbolic C++ type: Func
struct type_ebf8a72359821bd9;

//@ type {"cpp": "seastar::transform_iterator<seastar::net::fragment *, seastar::virtio::buffer (*)(seastar::net::fragment)>", "id": "a2db77041c4e8894bd369738972f788dd112c4469e3cad39893e5696cbb2e636", "location": {"column": 7, "file": "include/seastar/util/transform_iterator.hh", "line": 27, "offset": 873}}
struct record_a2db77041c4e8894bd36;

//@ target seastar::transform_iterator::operator*()
//@ bind {"canonical_signature": "auto ()", "id": "clang:282148b50cb46d79ffefbed2a987241c4b51a2a63804af73d13297857410c193", "owner": {"column": 10, "file": "include/seastar/util/transform_iterator.hh", "line": 32, "offset": 1002}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d2456b88a73e5a2d924b9d24affefcc43dc269733ab00f530705cd93112d40f4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f02a1cdb3fb234935bf13312272d5f5c3d0d93b11510ef4a026f971502603a7e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "transform_iterator<Iterator, Func>", "kind": "ClassTemplate", "name": "transform_iterator", "usr": "c:@N@seastar@ST>2#T#T@transform_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_282148b50cb46d79ffef(type_d18c065690567440& self);

//@ target seastar::transform_iterator::operator++()
//@ bind {"canonical_signature": "seastar::transform_iterator<Iterator, Func> &()", "id": "clang:7a7db89f73f3acf6a92b695060633f44244b09f8a50e5c288083a096b380681c", "owner": {"column": 25, "file": "include/seastar/util/transform_iterator.hh", "line": 33, "offset": 1058}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d2456b88a73e5a2d924b9d24affefcc43dc269733ab00f530705cd93112d40f4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f02a1cdb3fb234935bf13312272d5f5c3d0d93b11510ef4a026f971502603a7e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "transform_iterator<Iterator, Func>", "kind": "ClassTemplate", "name": "transform_iterator", "usr": "c:@N@seastar@ST>2#T#T@transform_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies self
type_3b82a2514053330d contract_7a7db89f73f3acf6a92b(type_d18c065690567440& self);

//@ target seastar::transform_iterator::operator==(const seastar::transform_iterator<Iterator, Func> &) const
//@ bind {"canonical_signature": "bool (const seastar::transform_iterator<Iterator, Func> &) const", "id": "clang:7f245fd252b2de4b4f9ef0c19bb3aaead8068e235ffd8b8fcd8dfdfceedf62ee", "owner": {"column": 10, "file": "include/seastar/util/transform_iterator.hh", "line": 42, "offset": 1244}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d2456b88a73e5a2d924b9d24affefcc43dc269733ab00f530705cd93112d40f4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f02a1cdb3fb234935bf13312272d5f5c3d0d93b11510ef4a026f971502603a7e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "transform_iterator<Iterator, Func>", "kind": "ClassTemplate", "name": "transform_iterator", "usr": "c:@N@seastar@ST>2#T#T@transform_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies nothing
bool contract_7f245fd252b2de4b4f9e(const type_d18c065690567440& self, type_1457275a44e965d8 x);

//@ target seastar::transform_iterator::operator!=(const seastar::transform_iterator<Iterator, Func> &) const
//@ bind {"canonical_signature": "bool (const seastar::transform_iterator<Iterator, Func> &) const", "id": "clang:96dccabe0689dfef90b9622a05b47ca4e48b2955da4c589b7b1afed16f501026", "owner": {"column": 10, "file": "include/seastar/util/transform_iterator.hh", "line": 45, "offset": 1334}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d2456b88a73e5a2d924b9d24affefcc43dc269733ab00f530705cd93112d40f4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f02a1cdb3fb234935bf13312272d5f5c3d0d93b11510ef4a026f971502603a7e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "transform_iterator<Iterator, Func>", "kind": "ClassTemplate", "name": "transform_iterator", "usr": "c:@N@seastar@ST>2#T#T@transform_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies nothing
bool contract_96dccabe0689dfef90b9(const type_d18c065690567440& self, type_1457275a44e965d8 x);

//@ target seastar::make_transform_iterator(type-parameter-0-0, type-parameter-0-1)
//@ bind {"canonical_signature": "seastar::transform_iterator<type-parameter-0-0, type-parameter-0-1> (type-parameter-0-0, type-parameter-0-1)", "id": "clang:aea9781e112d7912726814ee86ae36a86ecd3c8daaa76c62cc13cdbb50fad636", "owner": {"column": 1, "file": "include/seastar/util/transform_iterator.hh", "line": 53, "offset": 1509}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d2456b88a73e5a2d924b9d24affefcc43dc269733ab00f530705cd93112d40f4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f02a1cdb3fb234935bf13312272d5f5c3d0d93b11510ef4a026f971502603a7e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/transform_iterator.hh", "line": 50, "offset": 1433}, "end": {"column": 28, "file": "include/seastar/util/transform_iterator.hh", "line": 50, "offset": 1450}}, "kind": "TemplateTypeParameter", "name": "Iterator"}, {"extent": {"begin": {"column": 30, "file": "include/seastar/util/transform_iterator.hh", "line": 50, "offset": 1452}, "end": {"column": 43, "file": "include/seastar/util/transform_iterator.hh", "line": 50, "offset": 1465}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt postcondition_holds(i, result) -> bool
//@ requires callback_contract_217(f)
//@ ensures postcondition_holds(i, result)
//@ throws true
//@ modifies nothing
type_ceeaaf114225e9a8 contract_aea9781e112d79127268(type_b0b0485265ee5e78 i, type_ebf8a72359821bd9 f);

//@ target seastar::transform_iterator::operator++(int)
//@ bind {"canonical_signature": "seastar::transform_iterator<Iterator, Func> (int)", "id": "clang:c137e3da5ecffdf882ae16de45579892796da797e6946a6be756ba7764ab8076", "owner": {"column": 24, "file": "include/seastar/util/transform_iterator.hh", "line": 37, "offset": 1138}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d2456b88a73e5a2d924b9d24affefcc43dc269733ab00f530705cd93112d40f4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f02a1cdb3fb234935bf13312272d5f5c3d0d93b11510ef4a026f971502603a7e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "transform_iterator<Iterator, Func>", "kind": "ClassTemplate", "name": "transform_iterator", "usr": "c:@N@seastar@ST>2#T#T@transform_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies self
type_ceeaaf114225e9a8 contract_c137e3da5ecffdf882ae(type_d18c065690567440& self, int arg0);

//@ target seastar::transform_iterator::transform_iterator<Iterator, Func>(type-parameter-0-0, type-parameter-0-1)
//@ bind {"canonical_signature": "void (type-parameter-0-0, type-parameter-0-1)", "id": "clang:e51e13fdd2d3caaac81b66929ac90c8e90cfcf465897d91c442c29e2458f2411", "owner": {"column": 5, "file": "include/seastar/util/transform_iterator.hh", "line": 31, "offset": 936}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d2456b88a73e5a2d924b9d24affefcc43dc269733ab00f530705cd93112d40f4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f02a1cdb3fb234935bf13312272d5f5c3d0d93b11510ef4a026f971502603a7e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "transform_iterator<Iterator, Func>", "kind": "ClassTemplate", "name": "transform_iterator", "usr": "c:@N@seastar@ST>2#T#T@transform_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt state_well_formed(self) -> bool
//@ requires callback_contract_217(f)
//@ ensures state_well_formed(self)
//@ throws true
//@ modifies self
void contract_e51e13fdd2d3caaac81b(type_d18c065690567440& self, type_b0b0485265ee5e78 i, type_ebf8a72359821bd9 f);
}
