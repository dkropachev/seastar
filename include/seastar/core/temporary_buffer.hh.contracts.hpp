// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: temporary_buffer<CharType>
struct type_3ce8dd1774901e0a;
// symbolic C++ type: std::vector<temporary_buffer<CharType>>
struct type_448c36e8f3bd69c8;
// symbolic C++ type: CharType
struct type_4778c059c672d70c;
// symbolic C++ type: temporary_buffer<CharType> &
struct type_570e7669e6444822;
// symbolic C++ type: temporary_buffer<CharType> &&
struct type_82906e50a8364e95;
// symbolic C++ type: deleter
struct type_89ea52150545c5da;
// symbolic C++ type: seastar::temporary_buffer<CharType>
struct type_8d4ec44ee51163e5;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: std::vector<temporary_buffer<CharType>> &
struct type_edefd5c270be9da3;
// symbolic C++ type: const temporary_buffer<CharType> &
struct type_f018596e9b9ad7ee;
// symbolic C++ type: CharType *
struct type_f3821c910e68c621;
// symbolic C++ type: const CharType *
struct type_fb9cae5c96ac9b99;

//@ type {"cpp": "seastar::temporary_buffer<unsigned char>", "id": "cf633672bfad3242a449cd382fd10b7afcdd90b2f4ceca6b1581ebf4cf07e50a", "location": {"column": 7, "file": "include/seastar/core/temporary_buffer.hh", "line": 66, "offset": 2453}}
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ invariant temporary_buffer_bounds_valid(self)
//@ ghost owns(self)
struct record_cf633672bfad3242a449;

//@ type {"cpp": "seastar::temporary_buffer<char>", "id": "541e9a75a6e1fb9736926935d4fa11227ed86d3af77ad1bcab45369c8aac2dc2", "location": {"column": 7, "file": "include/seastar/core/temporary_buffer.hh", "line": 66, "offset": 2453}}
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ invariant temporary_buffer_bounds_valid(self)
//@ ghost owns(self)
struct record_541e9a75a6e1fb973692;

//@ target seastar::temporary_buffer::end() const noexcept
//@ bind {"canonical_signature": "const type-parameter-0-0 *() const noexcept", "id": "clang:135ad6f3347159dcae8d370ab670e4084f40d0d6623368c01ddbc43635a3f46c", "owner": {"column": 21, "file": "include/seastar/core/temporary_buffer.hh", "line": 133, "offset": 5355}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws false
//@ modifies nothing
type_fb9cae5c96ac9b99 contract_135ad6f3347159dcae8d(const type_8d4ec44ee51163e5& self) noexcept;

//@ target seastar::temporary_buffer::share(unsigned long, unsigned long)
//@ bind {"canonical_signature": "seastar::temporary_buffer<CharType> (unsigned long, unsigned long)", "id": "clang:16f1a42ccc998779e008eda5203370a76e48eabb01665bec7cb3b6b15f2b143e", "owner": {"column": 22, "file": "include/seastar/core/temporary_buffer.hh", "line": 169, "offset": 7066}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_slice_in_range(self, pos, len) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt temporary_buffer_slice_shared(self, pos, len, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ requires temporary_buffer_slice_in_range(self, pos, len)
//@ requires oom_allocation_boundary_218()
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_slice_shared(self, pos, len, result)
//@ throws true
//@ modifies self
type_3ce8dd1774901e0a contract_16f1a42ccc998779e008(type_8d4ec44ee51163e5& self, type_1ccd4ff48d738a8a pos, type_1ccd4ff48d738a8a len);

//@ target seastar::temporary_buffer::prefix(unsigned long) && noexcept
//@ bind {"canonical_signature": "seastar::temporary_buffer<CharType> (unsigned long) && noexcept", "id": "clang:1a5fc26cd278a492a381bb8ce99d97bb9aafb06aa6945f7148d23e0433119311", "owner": {"column": 22, "file": "include/seastar/core/temporary_buffer.hh", "line": 139, "offset": 5688}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "&&", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_prefix_in_range(self, size) -> bool
//@ antt temporary_buffer_prefix_taken(self, size, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ requires temporary_buffer_prefix_in_range(self, size)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_prefix_taken(self, size, result)
//@ throws false
//@ modifies self
type_3ce8dd1774901e0a contract_1a5fc26cd278a492a381(type_8d4ec44ee51163e5& self, type_1ccd4ff48d738a8a size) noexcept;

//@ target seastar::temporary_buffer::size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:244d26c24b54203e0b059d355ccedfaaa170876c07407a621df70ccd64c7636b", "owner": {"column": 12, "file": "include/seastar/core/temporary_buffer.hh", "line": 129, "offset": 5128}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_244d26c24b54203e0b05(const type_8d4ec44ee51163e5& self) noexcept;

//@ target seastar::temporary_buffer::operator[](unsigned long) const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (unsigned long) const noexcept", "id": "clang:2d3e297ad9572843d6ef25361a3343d014d7b76668af1205fadd6562b0cc6946", "owner": {"column": 14, "file": "include/seastar/core/temporary_buffer.hh", "line": 147, "offset": 5974}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_index_in_range(self, pos) -> bool
//@ antt temporary_buffer_byte_at(self, pos, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ requires temporary_buffer_index_in_range(self, pos)
//@ ensures temporary_buffer_byte_at(self, pos, result)
//@ throws false
//@ modifies nothing
type_4778c059c672d70c contract_2d3e297ad9572843d6ef(const type_8d4ec44ee51163e5& self, type_1ccd4ff48d738a8a pos) noexcept;

//@ target seastar::temporary_buffer::get() const noexcept
//@ bind {"canonical_signature": "const type-parameter-0-0 *() const noexcept", "id": "clang:3b5fabfb275722943573f4aa64b73db9704ae8acfe0a4ab183e6ae192fe4f851", "owner": {"column": 21, "file": "include/seastar/core/temporary_buffer.hh", "line": 124, "offset": 4841}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws false
//@ modifies nothing
type_fb9cae5c96ac9b99 contract_3b5fabfb275722943573(const type_8d4ec44ee51163e5& self) noexcept;

//@ target seastar::temporary_buffer::copy_of(std::basic_string_view<char>)
//@ bind {"canonical_signature": "seastar::temporary_buffer<CharType> (std::basic_string_view<char>)", "id": "clang:3d95091875e2d08f89bee1dab16e72d98f85318d7fc6e8f26345900e58e0b5c1", "owner": {"column": 29, "file": "include/seastar/core/temporary_buffer.hh", "line": 221, "offset": 9110}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt temporary_buffer_view_consistent(view, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures temporary_buffer_view_consistent(view, result)
//@ throws true
//@ modifies nothing
type_3ce8dd1774901e0a contract_3d95091875e2d08f89be(type_944a8c1d9b091ec2 view);

//@ target seastar::temporary_buffer::begin() const noexcept
//@ bind {"canonical_signature": "const type-parameter-0-0 *() const noexcept", "id": "clang:406ae19125e2aab89ec636dd1d7e186b6add3b83086051abd046b2fa157c535a", "owner": {"column": 21, "file": "include/seastar/core/temporary_buffer.hh", "line": 131, "offset": 5243}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws false
//@ modifies nothing
type_fb9cae5c96ac9b99 contract_406ae19125e2aab89ec6(const type_8d4ec44ee51163e5& self) noexcept;

//@ target seastar::temporary_buffer::empty() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:49b14ab4b6aa6334160696c1a3c06f93615716f1280d661c0fbcc7e8f5b99796", "owner": {"column": 10, "file": "include/seastar/core/temporary_buffer.hh", "line": 151, "offset": 6102}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_49b14ab4b6aa63341606(const type_8d4ec44ee51163e5& self) noexcept;

//@ target seastar::temporary_buffer::operator!=(const seastar::temporary_buffer<CharType> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::temporary_buffer<CharType> &) const noexcept", "id": "clang:5322649e085d18e4651d3e2952d28efd6af5adf4579425eedf383367c3c3167c", "owner": {"column": 10, "file": "include/seastar/core/temporary_buffer.hh", "line": 243, "offset": 9954}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_5322649e085d18e4651d(const type_8d4ec44ee51163e5& self, type_f018596e9b9ad7ee o) noexcept;

//@ target seastar::temporary_buffer::trim(unsigned long) noexcept
//@ bind {"canonical_signature": "void (unsigned long) noexcept", "id": "clang:55045e5cfeb558681030fd376dc2b2bd683c2e2425dae552429d01d4fbdecffe", "owner": {"column": 10, "file": "include/seastar/core/temporary_buffer.hh", "line": 193, "offset": 7891}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_offset_in_range(self, pos) -> bool
//@ antt temporary_buffer_trimmed(self, pos) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ requires temporary_buffer_offset_in_range(self, pos)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_trimmed(self, pos)
//@ throws false
//@ modifies self
void contract_55045e5cfeb558681030(type_8d4ec44ee51163e5& self, type_1ccd4ff48d738a8a pos) noexcept;

//@ target seastar::temporary_buffer::temporary_buffer<CharType>(const seastar::temporary_buffer<CharType> &)
//@ bind {"canonical_signature": "void (const seastar::temporary_buffer<CharType> &)", "id": "clang:59aeed7d95bfbe199c11cbef15cd346f78e79c485827a52aee124b6f120b8a85", "owner": {"column": 5, "file": "include/seastar/core/temporary_buffer.hh", "line": 88, "offset": 3320}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_temporary_buffer_bounds_valid(arg0) -> bool
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ requires source_temporary_buffer_bounds_valid(arg0)
//@ ensures temporary_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_59aeed7d95bfbe199c11(type_8d4ec44ee51163e5& self, type_f018596e9b9ad7ee arg0);

//@ target seastar::temporary_buffer::temporary_buffer<CharType>(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:63e2f74e3e6bd186001ce50d85d2dc9d79e7c8ac76e5e11eabdcc60656b35f63", "owner": {"column": 14, "file": "include/seastar/core/temporary_buffer.hh", "line": 76, "offset": 2809}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures temporary_buffer_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_63e2f74e3e6bd186001c(type_8d4ec44ee51163e5& self, type_1ccd4ff48d738a8a size);

//@ target seastar::internal::detach_front(std::vector<seastar::temporary_buffer<type-parameter-0-0>, std::allocator<seastar::temporary_buffer<type-parameter-0-0>>> &, unsigned long)
//@ bind {"canonical_signature": "std::vector<seastar::temporary_buffer<type-parameter-0-0>, std::allocator<seastar::temporary_buffer<type-parameter-0-0>>> (std::vector<seastar::temporary_buffer<type-parameter-0-0>, std::allocator<seastar::temporary_buffer<type-parameter-0-0>>> &, unsigned long)", "id": "clang:87dbdbf4d81a9e6a9fb16323ee2a8af1da3e3d1adc8ed2dc32775928a490e7ff", "owner": {"column": 48, "file": "include/seastar/core/temporary_buffer.hh", "line": 261, "offset": 10537}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/temporary_buffer.hh", "line": 260, "offset": 10471}, "end": {"column": 28, "file": "include/seastar/core/temporary_buffer.hh", "line": 260, "offset": 10488}}, "kind": "TemplateTypeParameter", "name": "CharType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt temporary_buffer_view_consistent(bufs, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures temporary_buffer_view_consistent(bufs, result)
//@ throws true
//@ modifies bufs
type_448c36e8f3bd69c8 contract_87dbdbf4d81a9e6a9fb1(type_edefd5c270be9da3 bufs, type_1ccd4ff48d738a8a length);

//@ target seastar::temporary_buffer::release() noexcept
//@ bind {"canonical_signature": "seastar::deleter () noexcept", "id": "clang:8c47cdd14ee4f8173e9531ae9d3173cdf46213e820646c7102abf99d19ed83f4", "owner": {"column": 13, "file": "include/seastar/core/temporary_buffer.hh", "line": 202, "offset": 8306}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws false
//@ modifies self
type_89ea52150545c5da contract_8c47cdd14ee4f8173e95(type_8d4ec44ee51163e5& self) noexcept;

//@ target seastar::temporary_buffer::operator=(seastar::temporary_buffer<CharType> &&) noexcept
//@ bind {"canonical_signature": "seastar::temporary_buffer<CharType> &(seastar::temporary_buffer<CharType> &&) noexcept", "id": "clang:ac453856c7c3494451411f146185a3f592bbf92f9eda986fcb9582e1be47da6a", "owner": {"column": 23, "file": "include/seastar/core/temporary_buffer.hh", "line": 113, "offset": 4493}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies x
type_570e7669e6444822 contract_ac453856c7c349445141(type_8d4ec44ee51163e5& self, type_82906e50a8364e95 x) noexcept;

//@ target seastar::temporary_buffer::get_write() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 *() noexcept", "id": "clang:ae39b056e6702899ff48e79cb1d96404ace625401639140c21304d5a376d9c17", "owner": {"column": 15, "file": "include/seastar/core/temporary_buffer.hh", "line": 127, "offset": 5046}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws false
//@ modifies nothing
type_f3821c910e68c621 contract_ae39b056e6702899ff48(type_8d4ec44ee51163e5& self) noexcept;

//@ target seastar::temporary_buffer::temporary_buffer<CharType>(type-parameter-0-0 *, unsigned long, seastar::deleter) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 *, unsigned long, seastar::deleter) noexcept", "id": "clang:b259f5ebb3d7891b0a31a1dd52e5570f2d879c5feeb07900b8e04c7f988704ee", "owner": {"column": 5, "file": "include/seastar/core/temporary_buffer.hh", "line": 102, "offset": 3945}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures temporary_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
//@ modifies buf
void contract_b259f5ebb3d7891b0a31(type_8d4ec44ee51163e5& self, type_f3821c910e68c621 buf, type_1ccd4ff48d738a8a size, type_89ea52150545c5da d) noexcept;

//@ target seastar::temporary_buffer::temporary_buffer<CharType>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:bc06f2b23e202509895ae44728b7959cb92010ff253e2bd6d357f206e51e2320", "owner": {"column": 5, "file": "include/seastar/core/temporary_buffer.hh", "line": 85, "offset": 3239}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures temporary_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_bc06f2b23e202509895a(type_8d4ec44ee51163e5& self) noexcept;

//@ target seastar::temporary_buffer::temporary_buffer<CharType>(seastar::temporary_buffer<CharType> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::temporary_buffer<CharType> &&) noexcept", "id": "clang:c67daadc7ca3c06226c3af448793bd9a1052489b96609735e5030ac628825aac", "owner": {"column": 5, "file": "include/seastar/core/temporary_buffer.hh", "line": 91, "offset": 3414}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_temporary_buffer_bounds_valid(x) -> bool
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ requires source_temporary_buffer_bounds_valid(x)
//@ ensures temporary_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_c67daadc7ca3c06226c3(type_8d4ec44ee51163e5& self, type_82906e50a8364e95 x) noexcept;

//@ target seastar::temporary_buffer::temporary_buffer<CharType>(const type-parameter-0-0 *, unsigned long)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 *, unsigned long)", "id": "clang:c86e21a3cd52d6304008adc36de4f6cf1473c822a9973ea79db80eb162d81eb5", "owner": {"column": 5, "file": "include/seastar/core/temporary_buffer.hh", "line": 108, "offset": 4255}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ requires true
//@ ensures temporary_buffer_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_c86e21a3cd52d6304008(type_8d4ec44ee51163e5& self, type_fb9cae5c96ac9b99 src, type_1ccd4ff48d738a8a size);

//@ target seastar::temporary_buffer::operator==(const seastar::temporary_buffer<CharType> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::temporary_buffer<CharType> &) const noexcept", "id": "clang:d5f2f0992c5c6a934aa1f16c0a94abeba7023e59c026deabe6cf60575c8ab7b8", "owner": {"column": 10, "file": "include/seastar/core/temporary_buffer.hh", "line": 235, "offset": 9622}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_d5f2f0992c5c6a934aa1(const type_8d4ec44ee51163e5& self, type_f018596e9b9ad7ee o) noexcept;

//@ target seastar::temporary_buffer::operator=(const seastar::temporary_buffer<CharType> &)
//@ bind {"canonical_signature": "void (const seastar::temporary_buffer<CharType> &)", "id": "clang:d70339801174cebbc45cc352e811d9287fcf1b123278f7002ccc7844df68f435", "owner": {"column": 10, "file": "include/seastar/core/temporary_buffer.hh", "line": 111, "offset": 4389}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ ensures temporary_buffer_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_d70339801174cebbc45c(type_8d4ec44ee51163e5& self, type_f018596e9b9ad7ee arg0);

//@ target seastar::temporary_buffer::share()
//@ bind {"canonical_signature": "seastar::temporary_buffer<CharType> ()", "id": "clang:dd250bc526b4fa31336aba83ef5e373fdabfdd52e9875559d2bf26724156b3df", "owner": {"column": 22, "file": "include/seastar/core/temporary_buffer.hh", "line": 159, "offset": 6544}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws true
//@ modifies self
type_3ce8dd1774901e0a contract_dd250bc526b4fa31336a(type_8d4ec44ee51163e5& self);

//@ target seastar::temporary_buffer::trim_front(unsigned long) noexcept
//@ bind {"canonical_signature": "void (unsigned long) noexcept", "id": "clang:de73c01dc9cdc2c9389cfd1d24bef8ccaf76ebcb9be6affc1bdcb5887266ba62", "owner": {"column": 10, "file": "include/seastar/core/temporary_buffer.hh", "line": 185, "offset": 7645}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_offset_in_range(self, pos) -> bool
//@ antt temporary_buffer_front_trimmed(self, pos) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ requires temporary_buffer_offset_in_range(self, pos)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_front_trimmed(self, pos)
//@ throws false
//@ modifies self
void contract_de73c01dc9cdc2c9389c(type_8d4ec44ee51163e5& self, type_1ccd4ff48d738a8a pos) noexcept;

//@ target seastar::temporary_buffer::operator bool() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:decdae58b2c904d066f5e1fc4ff9c43248b8c448465f848a31ee20708076a628", "owner": {"column": 14, "file": "include/seastar/core/temporary_buffer.hh", "line": 153, "offset": 6206}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_decdae58b2c904d066f5(const type_8d4ec44ee51163e5& self) noexcept;

//@ target seastar::temporary_buffer::clone() const
//@ bind {"canonical_signature": "seastar::temporary_buffer<CharType> () const", "id": "clang:df04fb9bf67ea2db58ded5b4ad12902d484a74107f5e86943c246887c4f438be", "owner": {"column": 22, "file": "include/seastar/core/temporary_buffer.hh", "line": 178, "offset": 7428}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt temporary_buffer_view_consistent(self, result) -> bool
//@ requires temporary_buffer_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures temporary_buffer_bounds_valid(self) && temporary_buffer_view_consistent(self, result)
//@ throws true
//@ modifies nothing
type_3ce8dd1774901e0a contract_df04fb9bf67ea2db58de(const type_8d4ec44ee51163e5& self);

//@ target seastar::temporary_buffer::aligned(unsigned long, unsigned long)
//@ bind {"canonical_signature": "seastar::temporary_buffer<CharType> (unsigned long, unsigned long)", "id": "clang:f17ab3841524cc1cc96d700740385007b3bc5c74d21fea2f3cdebfb219c7a5de", "owner": {"column": 29, "file": "include/seastar/core/temporary_buffer.hh", "line": 211, "offset": 8745}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ba349b172f538201c810f63df45cd6237e66aaca630b1976f228b618b386f3c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d9b1bb7715a1a764354808528d5b21fd71fabd2ab4a999a21a858751646a976d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "temporary_buffer<CharType>", "kind": "ClassTemplate", "name": "temporary_buffer", "usr": "c:@N@seastar@ST>1#T@temporary_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt temporary_buffer_view_consistent(alignment, result) -> bool
//@ requires true
//@ ensures temporary_buffer_view_consistent(alignment, result)
//@ throws true
//@ modifies nothing
type_3ce8dd1774901e0a contract_f17ab3841524cc1cc96d(type_1ccd4ff48d738a8a alignment, type_1ccd4ff48d738a8a size);
}
