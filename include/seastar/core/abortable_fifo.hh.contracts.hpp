// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: abortable_fifo<T, OnAbort> &
struct type_12904030f0aacec5;
// symbolic C++ type: U &&...
struct type_19209b8ac883d2aa;
// symbolic C++ type: seastar::internal::noop_aborter<T>
struct type_1b7d7e173b34ab7a;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: entry &&
struct type_2298dec84b3deb8a;
// symbolic C++ type: OnAbort
struct type_368c4426062679b3;
// symbolic C++ type: entry &
struct type_4279a82e717c14f9;
// symbolic C++ type: T...
struct type_53f372826dc5ac77;
// symbolic C++ type: seastar::internal::abortable_fifo<T, OnAbort>::entry
struct type_7e13b5530c87a22f;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: seastar::internal::abortable_fifo<T, OnAbort>::entry::entry(T, abortable_fifo<T, OnAbort> &, abort_source &)::(lambda at include/seastar/core/abortable_fifo.hh:80:36)
struct type_9d47801bc5582f07;
// symbolic C++ type: abort_source &
struct type_a0f3a240a5977b35;
// symbolic C++ type: seastar::internal::abortable_fifo<T, OnAbort>
struct type_b51cbc1d6c424dc1;
// symbolic C++ type: abortable_fifo<T, OnAbort> &&
struct type_b6a4739359929666;
// symbolic C++ type: const std::optional<std::exception_ptr> &
struct type_bf664c6bd016d746;
// symbolic C++ type: T &&
struct type_dc1ed78c45d9add3;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;
// symbolic C++ type: seastar::internal::abortable_fifo<T, OnAbort>::make_back_abortable(abort_source &)::(lambda at include/seastar/core/abortable_fifo.hh:258:24)
struct type_f12e22182bcea073;
// symbolic C++ type: T &
struct type_f6921085750cc129;
// symbolic C++ type: const entry &
struct type_fcbe27e9b6bb57d9;

//@ type {"cpp": "(lambda at include/seastar/core/abortable_fifo.hh:258:24)", "id": "2acd96bd8c474ea6128113e374fc16391052335e27175a11182dbe0a171ba5d2", "location": {"column": 24, "file": "include/seastar/core/abortable_fifo.hh", "line": 258, "offset": 8947}}
struct record_2acd96bd8c474ea61281;

//@ type {"cpp": "(lambda at include/seastar/core/abortable_fifo.hh:80:36)", "id": "aac04de1d81e54169e3020604e58726902605be8fb191c48458ee2bb2cbf368c", "location": {"column": 36, "file": "include/seastar/core/abortable_fifo.hh", "line": 80, "offset": 2984}}
struct record_aac04de1d81e54169e30;

//@ type {"cpp": "seastar::internal::abortable_fifo::entry", "id": "1322c37bbfece0f735f8b4c00bf5e12d964d7d286d37fa60831037b2de7132a1", "location": {"column": 12, "file": "include/seastar/core/abortable_fifo.hh", "line": 73, "offset": 2580}}
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ invariant abortable_fifo_queue_valid(self)
//@ ghost owns(self)
struct record_1322c37bbfece0f735f8;

//@ target seastar::internal::abortable_fifo::entry::entry(seastar::internal::abortable_fifo::entry &&)
//@ bind {"canonical_signature": "void (seastar::internal::abortable_fifo::entry &&)", "id": "clang:134c335e523a9785c39571df7181ce45210b0ff9f5647aca875b7a8ae374f84a", "owner": {"column": 9, "file": "include/seastar/core/abortable_fifo.hh", "line": 84, "offset": 3161}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_abortable_fifo_queue_valid(x) -> bool
//@ requires source_abortable_fifo_queue_valid(x)
//@ ensures abortable_fifo_queue_valid(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_134c335e523a9785c395(type_7e13b5530c87a22f& self, type_2298dec84b3deb8a x);

//@ target seastar::internal::abortable_fifo::entry::entry(const seastar::internal::abortable_fifo::entry &)
//@ bind {"canonical_signature": "void (const seastar::internal::abortable_fifo::entry &)", "id": "clang:2246ea237ae285777643ee4f5f38901066742a59ff4cd3a6d44f5dd5dfb50580", "owner": {"column": 9, "file": "include/seastar/core/abortable_fifo.hh", "line": 85, "offset": 3196}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_abortable_fifo_queue_valid(x) -> bool
//@ requires source_abortable_fifo_queue_valid(x)
//@ ensures abortable_fifo_queue_valid(self)
//@ throws false
//@ modifies self
void contract_2246ea237ae285777643(type_7e13b5530c87a22f& self, type_fcbe27e9b6bb57d9 x);

//@ target seastar::internal::abortable_fifo::abortable_fifo<T, OnAbort>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:2f86bab67911688225ff8f592edc3509540787a39b296f6725b139d469473413", "owner": {"column": 5, "file": "include/seastar/core/abortable_fifo.hh", "line": 126, "offset": 4673}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ requires true
//@ ensures abortable_fifo_queue_valid(self)
//@ throws false
//@ modifies self
void contract_2f86bab67911688225ff(type_b51cbc1d6c424dc1& self) noexcept;

//@ target seastar::internal::abortable_fifo::operator bool() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:355d6c821cb294e58c2943af24104119a6c842900fd1ad7a5e659dbd61f40281", "owner": {"column": 14, "file": "include/seastar/core/abortable_fifo.hh", "line": 153, "offset": 5622}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt abortable_fifo_lifecycle_consistent(self, result) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ ensures abortable_fifo_queue_valid(self) && abortable_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_355d6c821cb294e58c29(const type_b51cbc1d6c424dc1& self) noexcept;

//@ target seastar::internal::abortable_fifo::push_back(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &)", "id": "clang:3de68f2efd18b05cf53370fe5a4102449c8bc832edc8f294a08f7a459afe510f", "owner": {"column": 10, "file": "include/seastar/core/abortable_fifo.hh", "line": 192, "offset": 6831}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures abortable_fifo_queue_valid(self)
//@ throws true
//@ modifies self
void contract_3de68f2efd18b05cf533(type_b51cbc1d6c424dc1& self, type_1f48c1a6649c43dd payload);

//@ target seastar::internal::abortable_fifo::push_back(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:40ba883103108630ff62c0d0587e9b5adc27bc33c7837b15c995530bbaf082a9", "owner": {"column": 10, "file": "include/seastar/core/abortable_fifo.hh", "line": 203, "offset": 7129}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures abortable_fifo_queue_valid(self)
//@ throws true
//@ modifies self
//@ modifies payload
void contract_40ba883103108630ff62(type_b51cbc1d6c424dc1& self, type_dc1ed78c45d9add3 payload);

//@ target seastar::internal::abortable_fifo::front() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &() noexcept", "id": "clang:4268ab5b809f1745e92255cfe0d9711952c755ee9b36911d73a71b7edbebb922", "owner": {"column": 8, "file": "include/seastar/core/abortable_fifo.hh", "line": 159, "offset": 5785}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt abortable_fifo_lifecycle_consistent(self, result) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ requires container_non_empty(self)
//@ ensures abortable_fifo_queue_valid(self) && abortable_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_4268ab5b809f1745e922(type_b51cbc1d6c424dc1& self) noexcept;

//@ target seastar::internal::abortable_fifo::push_back(type-parameter-0-0 &&, seastar::abort_source &)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&, seastar::abort_source &)", "id": "clang:426fbe651a054e49a2eb1f3137eb9d3d6f27b373c7ec51d0a67a2dccc93ef26c", "owner": {"column": 10, "file": "include/seastar/core/abortable_fifo.hh", "line": 214, "offset": 7469}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures abortable_fifo_queue_valid(self)
//@ throws true
//@ modifies self
//@ modifies payload
//@ modifies as
void contract_426fbe651a054e49a2eb(type_b51cbc1d6c424dc1& self, type_dc1ed78c45d9add3 payload, type_a0f3a240a5977b35 as);

//@ target seastar::internal::abortable_fifo::empty() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:46eebbcdd0c9bd36719dc8729e0549edf2c34f439a5da58e7e635d6b9cfe096c", "owner": {"column": 10, "file": "include/seastar/core/abortable_fifo.hh", "line": 148, "offset": 5519}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt abortable_fifo_lifecycle_consistent(self, result) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ ensures abortable_fifo_queue_valid(self) && abortable_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_46eebbcdd0c9bd36719d(const type_b51cbc1d6c424dc1& self) noexcept;

//@ target seastar::internal::abortable_fifo::abortable_fifo<T, OnAbort>(type-parameter-0-1)
//@ bind {"canonical_signature": "void (type-parameter-0-1) noexcept(is_nothrow_move_constructible_v<_Sent>)", "id": "clang:474e31cb2f947a00a52e7e33f7c1e50153d65de86e2ff8c66fdad21e9d6d6848", "owner": {"column": 5, "file": "include/seastar/core/abortable_fifo.hh", "line": 127, "offset": 4714}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(on_abort) -> bool
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ requires callback_contract_217(on_abort)
//@ ensures abortable_fifo_queue_valid(self)
//@ throws true
//@ modifies self
void contract_474e31cb2f947a00a52e(type_b51cbc1d6c424dc1& self, type_368c4426062679b3 on_abort);

//@ target seastar::internal::noop_aborter::operator()(type-parameter-0-0...) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0...) noexcept", "id": "clang:553b6b85113ff57c8a7ffd9390f600651d4e77f3a037178129b2612c81279465", "owner": {"column": 10, "file": "include/seastar/core/abortable_fifo.hh", "line": 54, "offset": 1780}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "noop_aborter<T>", "kind": "ClassTemplate", "name": "noop_aborter", "usr": "c:@N@seastar@N@internal@ST>1#pT@noop_aborter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ ensures abortable_fifo_queue_valid(self)
//@ throws false
//@ modifies self
void contract_553b6b85113ff57c8a7f(type_1b7d7e173b34ab7a& self, type_53f372826dc5ac77 arg0) noexcept;

//@ target seastar::internal::abortable_fifo::entry::entry(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &)", "id": "clang:5794e5dcf643a03187fc8eb8f41d7d2c9b91eb3628834e1740988617cbfbe29d", "owner": {"column": 9, "file": "include/seastar/core/abortable_fifo.hh", "line": 77, "offset": 2790}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures abortable_fifo_queue_valid(self)
//@ throws true
//@ modifies self
void contract_5794e5dcf643a03187fc(type_7e13b5530c87a22f& self, type_1f48c1a6649c43dd payload_);

//@ target seastar::internal::abortable_fifo::make_back_abortable::(lambda at include/seastar/core/abortable_fifo.hh:258:24)::operator()(const std::optional<std::__exception_ptr::exception_ptr> &) const noexcept
//@ bind {"canonical_signature": "auto (const std::optional<std::__exception_ptr::exception_ptr> &) const noexcept", "id": "clang:582fcd34a731153d8b83f7f0345b84d21c27bfb3db02883cef4728d2dea30f15", "owner": {"column": 24, "file": "include/seastar/core/abortable_fifo.hh", "line": 258, "offset": 8947}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt abortable_fifo_lifecycle_consistent(self, result) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ ensures abortable_fifo_queue_valid(self) && abortable_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_582fcd34a731153d8b83(const type_f12e22182bcea073& self, type_bf664c6bd016d746 ex_opt) noexcept;

//@ target seastar::internal::abortable_fifo::abortable_fifo<T, OnAbort>(seastar::internal::abortable_fifo<T, OnAbort> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::abortable_fifo<T, OnAbort> &&) noexcept", "id": "clang:5a105ff06b877cd06abf61182b47dc252ad16c045f74c71783cc078930060eef", "owner": {"column": 5, "file": "include/seastar/core/abortable_fifo.hh", "line": 129, "offset": 4844}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_abortable_fifo_queue_valid(o) -> bool
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ requires source_abortable_fifo_queue_valid(o)
//@ ensures abortable_fifo_queue_valid(self)
//@ throws false
//@ modifies self
//@ modifies o
void contract_5a105ff06b877cd06abf(type_b51cbc1d6c424dc1& self, type_b6a4739359929666 o) noexcept;

//@ target seastar::internal::abortable_fifo::entry::entry(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:617f8a8f90a7de6269f8efcb0ceb652c7abe2b37f2afd5e8521a819fe67456eb", "owner": {"column": 9, "file": "include/seastar/core/abortable_fifo.hh", "line": 76, "offset": 2728}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures abortable_fifo_queue_valid(self)
//@ throws true
//@ modifies self
//@ modifies payload_
void contract_617f8a8f90a7de6269f8(type_7e13b5530c87a22f& self, type_dc1ed78c45d9add3 payload_);

//@ target seastar::internal::abortable_fifo::front() const noexcept
//@ bind {"canonical_signature": "const type-parameter-0-0 &() const noexcept", "id": "clang:66484a33db8a6da39f29bd6563a7a172164d5eaa718d25b1b56c119139e4a825", "owner": {"column": 14, "file": "include/seastar/core/abortable_fifo.hh", "line": 168, "offset": 6023}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt abortable_fifo_lifecycle_consistent(self, result) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ requires container_non_empty(self)
//@ ensures abortable_fifo_queue_valid(self) && abortable_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1f48c1a6649c43dd contract_66484a33db8a6da39f29(const type_b51cbc1d6c424dc1& self) noexcept;

//@ target seastar::internal::abortable_fifo::pop_front() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:6cc309261af425a83daf154ebb73b7c580a4e5493c7c8516780d5d3de60514c9", "owner": {"column": 10, "file": "include/seastar/core/abortable_fifo.hh", "line": 270, "offset": 9333}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ requires container_non_empty(self)
//@ ensures abortable_fifo_queue_valid(self)
//@ throws false
//@ modifies self
void contract_6cc309261af425a83daf(type_b51cbc1d6c424dc1& self) noexcept;

//@ target seastar::internal::abortable_fifo::emplace_back(type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "type-parameter-0-0 &(type-parameter-1-0 &&...)", "id": "clang:766196c41fa24cf11f25a574d9cca1eac55642faa4618e652091d54c1e055c3f", "owner": {"column": 8, "file": "include/seastar/core/abortable_fifo.hh", "line": 233, "offset": 8061}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/abortable_fifo.hh", "line": 232, "offset": 8039}, "end": {"column": 27, "file": "include/seastar/core/abortable_fifo.hh", "line": 232, "offset": 8052}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt abortable_fifo_lifecycle_consistent(self, result) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures abortable_fifo_queue_valid(self) && abortable_fifo_lifecycle_consistent(self, result)
//@ throws true
//@ modifies self
type_f6921085750cc129 contract_766196c41fa24cf11f25(type_b51cbc1d6c424dc1& self, type_19209b8ac883d2aa args);

//@ target seastar::internal::abortable_fifo::size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:8e5931a2b03c767b2fafb3f7d0076b0486552c4eaab0d47c5a4300a4818f6845", "owner": {"column": 12, "file": "include/seastar/core/abortable_fifo.hh", "line": 178, "offset": 6342}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt abortable_fifo_lifecycle_consistent(self, result) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ ensures abortable_fifo_queue_valid(self) && abortable_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_8e5931a2b03c767b2faf(const type_b51cbc1d6c424dc1& self) noexcept;

//@ target seastar::internal::abortable_fifo::entry::entry()
//@ bind {"canonical_signature": "void ()", "id": "clang:940dfb09a05e4c33531decacd691f38824dab3fe155ae2328d44aa2d39b59dd7", "owner": {"column": 9, "file": "include/seastar/core/abortable_fifo.hh", "line": 83, "offset": 3134}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures abortable_fifo_queue_valid(self)
//@ throws true
//@ modifies self
void contract_940dfb09a05e4c33531d(type_7e13b5530c87a22f& self);

//@ target seastar::internal::abortable_fifo::reserve(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:a5e034dc469e51894dbc8ed31b5fd4d1e2802fb4f402c3ba2d3693c9dd835839", "owner": {"column": 10, "file": "include/seastar/core/abortable_fifo.hh", "line": 186, "offset": 6670}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures abortable_fifo_queue_valid(self)
//@ throws true
//@ modifies self
void contract_a5e034dc469e51894dbc(type_b51cbc1d6c424dc1& self, type_1ccd4ff48d738a8a size);

//@ target seastar::internal::abortable_fifo::make_back_abortable(seastar::abort_source &)
//@ bind {"canonical_signature": "void (seastar::abort_source &)", "id": "clang:b2152b93c14ffe987c5e241d7a51b2815eec431bf1243ab69a5432463f5e86ac", "owner": {"column": 10, "file": "include/seastar/core/abortable_fifo.hh", "line": 252, "offset": 8747}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures abortable_fifo_queue_valid(self)
//@ throws true
//@ modifies self
//@ modifies as
void contract_b2152b93c14ffe987c5e(type_b51cbc1d6c424dc1& self, type_a0f3a240a5977b35 as);

//@ target seastar::internal::abortable_fifo::entry::entry(type-parameter-0-0, seastar::internal::abortable_fifo<T, OnAbort> &, seastar::abort_source &)
//@ bind {"canonical_signature": "void (type-parameter-0-0, seastar::internal::abortable_fifo<T, OnAbort> &, seastar::abort_source &)", "id": "clang:bd89d695a04bb1c052018a6a9e3df0af8923ba76fbe4f8e8ee7ae2fac39dd0b6", "owner": {"column": 9, "file": "include/seastar/core/abortable_fifo.hh", "line": 78, "offset": 2846}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures abortable_fifo_queue_valid(self)
//@ throws true
//@ modifies self
//@ modifies ef
//@ modifies as
void contract_bd89d695a04bb1c05201(type_7e13b5530c87a22f& self, type_e632b7095b0bf32c payload_, type_12904030f0aacec5 ef, type_a0f3a240a5977b35 as);

//@ target seastar::internal::abortable_fifo::entry::entry::(lambda at include/seastar/core/abortable_fifo.hh:80:36)::operator()(const std::optional<std::__exception_ptr::exception_ptr> &) const noexcept
//@ bind {"canonical_signature": "auto (const std::optional<std::__exception_ptr::exception_ptr> &) const noexcept", "id": "clang:c9ada242966a80c83d924c20787ee4396fed2c40a8c2ece433a139071790a64c", "owner": {"column": 36, "file": "include/seastar/core/abortable_fifo.hh", "line": 80, "offset": 2984}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt abortable_fifo_lifecycle_consistent(self, result) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ ensures abortable_fifo_queue_valid(self) && abortable_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_c9ada242966a80c83d92(const type_9d47801bc5582f07& self, type_bf664c6bd016d746 ex_opt) noexcept;

//@ target seastar::internal::abortable_fifo::drop_expired_front() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:cf8a254c51803aa09a1d13c5121a924a54132ca39e54409f6564b5239afc370c", "owner": {"column": 10, "file": "include/seastar/core/abortable_fifo.hh", "line": 117, "offset": 4443}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ ensures abortable_fifo_queue_valid(self)
//@ throws false
//@ modifies self
void contract_cf8a254c51803aa09a1d(type_b51cbc1d6c424dc1& self) noexcept;

//@ target seastar::internal::abortable_fifo::operator=(seastar::internal::abortable_fifo<T, OnAbort> &&) noexcept
//@ bind {"canonical_signature": "seastar::internal::abortable_fifo<T, OnAbort> &(seastar::internal::abortable_fifo<T, OnAbort> &&) noexcept", "id": "clang:f54a8a091cc0ab022854e9708df56e47ad5cb15566cbd83ffa249ef242c41fe4", "owner": {"column": 21, "file": "include/seastar/core/abortable_fifo.hh", "line": 135, "offset": 5099}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ antt abortable_fifo_lifecycle_consistent(self, result) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ ensures abortable_fifo_queue_valid(self) && abortable_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies o
type_12904030f0aacec5 contract_f54a8a091cc0ab022854(type_b51cbc1d6c424dc1& self, type_b6a4739359929666 o) noexcept;

//@ target seastar::internal::abortable_fifo::expire(seastar::internal::abortable_fifo::entry &, const std::optional<std::__exception_ptr::exception_ptr> &) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::abortable_fifo::entry &, const std::optional<std::__exception_ptr::exception_ptr> &) noexcept", "id": "clang:fa886a90cc128a8539a4e74f310624cc3fa5111f0ae6cd0de58e7e532919363d", "owner": {"column": 10, "file": "include/seastar/core/abortable_fifo.hh", "line": 102, "offset": 3922}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "473b7683c670d069c8e4b2a2dc1f400eb46c539ce924d0fd96a5cc55fae1746c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@aborter", "spelling": "aborter", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "abortable_fifo<T, OnAbort>", "kind": "ClassTemplate", "name": "abortable_fifo", "usr": "c:@N@seastar@N@internal@ST>2#T#T@abortable_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abortable_fifo_queue_valid(self) -> bool
//@ requires abortable_fifo_queue_valid(self)
//@ ensures abortable_fifo_queue_valid(self)
//@ throws false
//@ modifies self
//@ modifies e
void contract_fa886a90cc128a8539a4(type_b51cbc1d6c424dc1& self, type_4279a82e717c14f9 e, type_bf664c6bd016d746 ex_opt) noexcept;
}
