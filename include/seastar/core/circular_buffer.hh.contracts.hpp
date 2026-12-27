// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: typename circular_buffer<T, Alloc>::iterator
struct type_1172ff8999da5261;
// symbolic C++ type: circular_buffer<T, Alloc> &&
struct type_1a35c0f2c1a4637f;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: CB *
struct type_31c044b83e9db58e;
// symbolic C++ type: seastar::circular_buffer<T, Alloc>::cbiterator<CB, ValueType>
struct type_342d04f02686ae54;
// symbolic C++ type: difference_type
struct type_35dbd3f4a0ab2cbb;
// symbolic C++ type: seastar::circular_buffer<T, Alloc>::expand(size_t)::(lambda at include/seastar/core/circular_buffer.hh:328:18)
struct type_40799a9f15edaa07;
// symbolic C++ type: seastar::circular_buffer<T, Alloc>::~circular_buffer<T, Alloc>()::(lambda at include/seastar/core/circular_buffer.hh:310:14)
struct type_428e91ce8ba7e212;
// symbolic C++ type: ValueType *
struct type_4daed925b6ba9665;
// symbolic C++ type: circular_buffer<T, Alloc> &
struct type_577adc4db828ec2f;
// symbolic C++ type: const cbiterator<CB, ValueType> &
struct type_592be68dff437289;
// symbolic C++ type: seastar::circular_buffer<T, Alloc>::expand(size_t)::(lambda at include/seastar/core/circular_buffer.hh:340:14)
struct type_64b3e738592d2be4;
// symbolic C++ type: cbiterator<CB, ValueType>
struct type_7276b00a6ec1b9ad;
// symbolic C++ type: Args &&...
struct type_7d8e6edaa97ceb7e;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: cbiterator<CB, ValueType> &
struct type_a2772834258d4de0;
// symbolic C++ type: seastar::circular_buffer<T, Alloc>
struct type_b5362a100da977c7;
// symbolic C++ type: Alloc
struct type_b5bcd077c9e0bd48;
// symbolic C++ type: const circular_buffer<T, Alloc> &
struct type_bab616e5cd22095c;
// symbolic C++ type: const_iterator
struct type_c298f7b5e40a8494;
// symbolic C++ type: ValueType &
struct type_cc386e7ebe2da77f;
// symbolic C++ type: seastar::circular_buffer<T, Alloc>::impl
struct type_d091dc0c2a6b98ea;
// symbolic C++ type: T &&
struct type_dc1ed78c45d9add3;
// symbolic C++ type: Func
struct type_ebf8a72359821bd9;
// symbolic C++ type: iterator
struct type_ef9baedff2f457dd;
// symbolic C++ type: T &
struct type_f6921085750cc129;

//@ type {"cpp": "seastar::circular_buffer<seastar::foreign_ptr<std::unique_ptr<seastar::rpc::rcv_buf>>>", "id": "26d25251d14696b06cf0462474b7a2741e90118e4c9582daf1f1ca115c814c1b", "location": {"column": 7, "file": "include/seastar/core/circular_buffer.hh", "line": 59, "offset": 2225}}
//@ ghost owns(self)
struct record_26d25251d14696b06cf0;

//@ type {"cpp": "seastar::circular_buffer<seastar::net::ipv4_traits::l4packet>", "id": "fe3ab6d95fbcf9a534d7f4c2df0b5895792f55e32f463e067bfeb189899b56bf", "location": {"column": 7, "file": "include/seastar/core/circular_buffer.hh", "line": 59, "offset": 2225}}
//@ ghost owns(self)
struct record_fe3ab6d95fbcf9a534d7;

//@ type {"cpp": "seastar::circular_buffer<seastar::net::l3_protocol::l3packet>", "id": "392b0c2025b372b93cad11e3aa795ed81212b6d8aa746a173ffbd90f21ca681f", "location": {"column": 7, "file": "include/seastar/core/circular_buffer.hh", "line": 59, "offset": 2225}}
//@ ghost owns(self)
struct record_392b0c2025b372b93cad;

//@ type {"cpp": "seastar::circular_buffer<seastar::file_data_source_impl::issued_read>", "id": "769f9470e44dcc0412db04a4e9876ac8ca4687bc8026d2aec554af976c86ac60", "location": {"column": 7, "file": "include/seastar/core/circular_buffer.hh", "line": 59, "offset": 2225}}
//@ antt circular_ring_bounds_valid(self) -> bool
//@ invariant circular_ring_bounds_valid(self)
//@ ghost owns(self)
struct record_769f9470e44dcc0412db;

//@ type {"cpp": "seastar::circular_buffer<seastar::net::packet>", "id": "3179df9050b5f5d31d3c40a83252341f6361721084118bda34ac21d93b977b61", "location": {"column": 7, "file": "include/seastar/core/circular_buffer.hh", "line": 59, "offset": 2225}}
//@ ghost owns(self)
struct record_3179df9050b5f5d31d3c;

//@ type {"cpp": "(lambda at include/seastar/core/circular_buffer.hh:340:14)", "id": "84965252e75207a37e9c755eada07d8a2ee87066d4399a8b345ad2b776dff572", "location": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 340, "offset": 10701}}
struct record_84965252e75207a37e9c;

//@ type {"cpp": "(lambda at include/seastar/core/circular_buffer.hh:328:18)", "id": "029a2da52d4efd44f04c1665f13097e6d1b7184a763a853fcc0997234dad132d", "location": {"column": 18, "file": "include/seastar/core/circular_buffer.hh", "line": 328, "offset": 10375}}
struct record_029a2da52d4efd44f04c;

//@ type {"cpp": "(lambda at include/seastar/core/circular_buffer.hh:310:14)", "id": "f9a84812a7ce35a1025d0370b4fd983904ce2e22e17e75e8e076f8942ed4ec14", "location": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 310, "offset": 9900}}
struct record_f9a84812a7ce35a1025d;

//@ type {"cpp": "seastar::circular_buffer::impl", "id": "4958d2229ef94bda63cc3f44fb3b08cd4aab12116869dcbb737e18f1b2799ac4", "location": {"column": 12, "file": "include/seastar/core/circular_buffer.hh", "line": 60, "offset": 2254}}
//@ antt circular_ring_bounds_valid(self) -> bool
//@ invariant circular_ring_bounds_valid(self)
//@ ghost owns(self)
struct record_4958d2229ef94bda63cc;

//@ type {"cpp": "seastar::circular_buffer<double>", "id": "b01bc9f5743af15c39d3a4ea5287805acb8ee28c65ecb7a925b24744d835c8d2", "location": {"column": 7, "file": "include/seastar/core/circular_buffer.hh", "line": 59, "offset": 2225}}
//@ ghost owns(self)
struct record_b01bc9f5743af15c39d3;

//@ type {"cpp": "seastar::circular_buffer<seastar::task *>", "id": "a7c3801162ecda30de32af4029fd650017c2be38d0002b752558a92cf12cbe50", "location": {"column": 7, "file": "include/seastar/core/circular_buffer.hh", "line": 59, "offset": 2225}}
//@ ghost owns(self)
struct record_a7c3801162ecda30de32;

//@ target seastar::circular_buffer::cbiterator::operator+=(long) noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<CB, ValueType> &(long) noexcept", "id": "clang:01775b353255789304e029a62180639b68f87bb05a05c78d54540983de1ae914", "owner": {"column": 36, "file": "include/seastar/core/circular_buffer.hh", "line": 164, "offset": 5895}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies self
type_a2772834258d4de0 contract_01775b353255789304e0(type_342d04f02686ae54& self, type_35dbd3f4a0ab2cbb n) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator++(int) noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<CB, ValueType> (int) noexcept", "id": "clang:0179afdb498a817f72bdd2d2f510807cc91735d53bcd132d58a6f9cb994b4855", "owner": {"column": 35, "file": "include/seastar/core/circular_buffer.hh", "line": 142, "offset": 5165}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies self
type_7276b00a6ec1b9ad contract_0179afdb498a817f72bd(type_342d04f02686ae54& self, int arg0) noexcept;

//@ target seastar::circular_buffer::circular_buffer<T, Alloc>(seastar::circular_buffer<T, Alloc> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::circular_buffer<T, Alloc> &&) noexcept", "id": "clang:029562f9025756bbcf6c17a8e552bd39802e6037a08774034a53737081597f6a", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 280, "offset": 9144}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 278, "offset": 9082}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 278, "offset": 9092}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 278, "offset": 9094}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 278, "offset": 9108}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_circular_ring_bounds_valid(x) -> bool
//@ antt circular_ring_bounds_valid(self) -> bool
//@ requires source_circular_ring_bounds_valid(x)
//@ ensures circular_ring_bounds_valid(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_029562f9025756bbcf6c(type_b5362a100da977c7& self, type_1a35c0f2c1a4637f x) noexcept;

//@ target seastar::circular_buffer::front() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &() noexcept", "id": "clang:047b6d3484013104f043645b2c6be3c0737ae940451993143c97deeecd75bdd8", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 424, "offset": 12876}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 421, "offset": 12811}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 421, "offset": 12821}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 421, "offset": 12823}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 421, "offset": 12837}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires container_non_empty(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_047b6d3484013104f043(type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::cbegin() const noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<const seastar::circular_buffer<T, Alloc>, const type-parameter-0-0> () const noexcept", "id": "clang:0507f8d0124dedca29cb1664d8414b54cacf5d97457d82574aabf2e9df1d2352", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer.hh", "line": 218, "offset": 7746}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_c298f7b5e40a8494 contract_0507f8d0124dedca29cb(const type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator!=(const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept", "id": "clang:081c527a869d7aab083026566b03bc19b25011a9ce66b09e0d9379bc06e24586", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 175, "offset": 6265}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_081c527a869d7aab0830(const type_342d04f02686ae54& self, type_592be68dff437289 rhs) noexcept;

//@ target seastar::circular_buffer::expand()
//@ bind {"canonical_signature": "void ()", "id": "clang:0e0a62f356be1a7951aef00ba4ae8072b38f6104c9da7f6a27bbea108e2fed42", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 318, "offset": 10112}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 316, "offset": 10052}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 316, "offset": 10062}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 316, "offset": 10064}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 316, "offset": 10078}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_0e0a62f356be1a7951ae(type_b5362a100da977c7& self);

//@ target seastar::circular_buffer::push_back(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:12405c079fdfbb23e66e31baeb278ef2d96c17f0eb0344870f9b42391e4031f3", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 403, "offset": 12315}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 400, "offset": 12248}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 400, "offset": 12258}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 400, "offset": 12260}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 400, "offset": 12274}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
//@ modifies data
void contract_12405c079fdfbb23e66e(type_b5362a100da977c7& self, type_dc1ed78c45d9add3 data);

//@ target seastar::circular_buffer::cbiterator::operator++() noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<CB, ValueType> &() noexcept", "id": "clang:18481e387e57d7f2253956d2428caf2cb1c913dd0929888fc4c2e2bbf504fc2d", "owner": {"column": 36, "file": "include/seastar/core/circular_buffer.hh", "line": 137, "offset": 5033}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies self
type_a2772834258d4de0 contract_18481e387e57d7f22539(type_342d04f02686ae54& self) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator-(const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept
//@ bind {"canonical_signature": "long (const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept", "id": "clang:1c17027d210f8f42c4bd0d2c122ed3598d176a44202d7ef9f39f5dc97771d77f", "owner": {"column": 24, "file": "include/seastar/core/circular_buffer.hh", "line": 190, "offset": 6899}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_35dbd3f4a0ab2cbb contract_1c17027d210f8f42c4bd(const type_342d04f02686ae54& self, type_592be68dff437289 rhs) noexcept;

//@ target seastar::circular_buffer::impl::reset()
//@ bind {"canonical_signature": "void ()", "id": "clang:1f56a4111c1f9d473a30f2a80e6e42721bb41c13b50f8d8b9ca548e2e8c38f5e", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 68, "offset": 2498}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_1f56a4111c1f9d473a30(type_d091dc0c2a6b98ea& self);

//@ target seastar::circular_buffer::empty() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:20668cd1d19d84e1e5b5526cce40cfd63e1ad59846eaa2679b053f90a3e180c1", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 237, "offset": 8212}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 234, "offset": 8145}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 234, "offset": 8155}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 234, "offset": 8157}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 234, "offset": 8171}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_20668cd1d19d84e1e5b5(const type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::back() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &() noexcept", "id": "clang:2b810aca61cd138a6e958aaa642795a6b5c16a887f00854a83b6e06addc81d2b", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 438, "offset": 13172}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 435, "offset": 13107}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 435, "offset": 13117}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 435, "offset": 13119}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 435, "offset": 13133}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires container_non_empty(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_2b810aca61cd138a6e95(type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::expand::(lambda at include/seastar/core/circular_buffer.hh:340:14)::operator()(type-parameter-0-0 &) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &) const", "id": "clang:2bcec92320e6b427f06a830c7d15b4956708e58c26fb07dc7c5b42f345b3b628", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 340, "offset": 10701}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies obj
type_929260ad9b9ea9fe contract_2bcec92320e6b427f06a(const type_64b3e738592d2be4& self, type_f6921085750cc129 obj);

//@ target seastar::circular_buffer::capacity() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:2be78da71002ccdf258a411eb52ea320aaa0997c79040d75cfbb727b1c20e79b", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 251, "offset": 8498}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 248, "offset": 8429}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 248, "offset": 8439}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 248, "offset": 8441}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 248, "offset": 8455}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_2be78da71002ccdf258a(const type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::operator[](unsigned long) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &(unsigned long) noexcept", "id": "clang:364464755b7a8a501239cef97e8184cf1e8919b8b419b5766ce0acac5c9d8dfb", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 468, "offset": 13830}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 465, "offset": 13765}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 465, "offset": 13775}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 465, "offset": 13777}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 465, "offset": 13791}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt index_in_range(self, idx) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires index_in_range(self, idx)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_364464755b7a8a501239(type_b5362a100da977c7& self, type_1ccd4ff48d738a8a idx) noexcept;

//@ target seastar::circular_buffer::emplace_back(type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "void (type-parameter-1-0 &&...)", "id": "clang:3a96678e2da5db029d9417857e2979c0c235f8688e73b7e07d0dbac3a56365a1", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 414, "offset": 12600}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 411, "offset": 12543}, "end": {"column": 27, "file": "include/seastar/core/circular_buffer.hh", "line": 411, "offset": 12559}}, "kind": "TemplateTypeParameter", "name": "Args"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 410, "offset": 12505}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 410, "offset": 12515}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 410, "offset": 12517}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 410, "offset": 12531}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_3a96678e2da5db029d94(type_b5362a100da977c7& self, type_7d8e6edaa97ceb7e args);

//@ target seastar::circular_buffer::circular_buffer<T, Alloc>(const seastar::circular_buffer<T, Alloc> &)
//@ bind {"canonical_signature": "void (const seastar::circular_buffer<T, Alloc> &)", "id": "clang:3b90ca504368d9084b1760299b0b3ef35088ffada8f3a551756f4b898dc01f2a", "owner": {"column": 5, "file": "include/seastar/core/circular_buffer.hh", "line": 90, "offset": 3227}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_circular_ring_bounds_valid(X) -> bool
//@ antt circular_ring_bounds_valid(self) -> bool
//@ requires source_circular_ring_bounds_valid(X)
//@ ensures circular_ring_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_3b90ca504368d9084b17(type_b5362a100da977c7& self, type_bab616e5cd22095c X);

//@ target seastar::circular_buffer::reserve(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:43d8a9be57fe77ae597d4dd396d6de09a204af2062a909b04dc85e70b33dc2c7", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 258, "offset": 8633}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 255, "offset": 8566}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 255, "offset": 8576}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 255, "offset": 8578}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 255, "offset": 8592}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_43d8a9be57fe77ae597d(type_b5362a100da977c7& self, type_1ccd4ff48d738a8a size);

//@ target seastar::circular_buffer::impl::impl(type-parameter-0-1) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-1) noexcept", "id": "clang:444bdb54037f8b93348d3893d2c247b114630379daeb6008a109a57ff3020d90", "owner": {"column": 9, "file": "include/seastar/core/circular_buffer.hh", "line": 67, "offset": 2436}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures circular_ring_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_444bdb54037f8b93348d(type_d091dc0c2a6b98ea& self, type_b5bcd077c9e0bd48 a) noexcept;

//@ target seastar::circular_buffer::back() const noexcept
//@ bind {"canonical_signature": "const type-parameter-0-0 &() const noexcept", "id": "clang:46f81678e4861a61b417008e2f3141ec64d62bbd2a0586e3636ff25acc698993", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 445, "offset": 13321}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 442, "offset": 13250}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 442, "offset": 13260}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 442, "offset": 13262}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 442, "offset": 13276}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires container_non_empty(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1f48c1a6649c43dd contract_46f81678e4861a61b417(const type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::end() noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<seastar::circular_buffer<T, Alloc>, type-parameter-0-0> () noexcept", "id": "clang:4b5749b4d2ec0319e4763edfcd9a4b23536052d5a10cc1fe7619a0fa9d1ad2a7", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 212, "offset": 7566}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_ef9baedff2f457dd contract_4b5749b4d2ec0319e476(type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::cbiterator::cbiterator<CB, ValueType>(type-parameter-1-0 *, unsigned long) noexcept
//@ bind {"canonical_signature": "void (type-parameter-1-0 *, unsigned long) noexcept", "id": "clang:4c9ce12942451b7a2dfb6e4ddd9ff0c856bb97fd5596c33536a38cd8bc34bdb8", "owner": {"column": 9, "file": "include/seastar/core/circular_buffer.hh", "line": 197, "offset": 7109}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ requires true
//@ ensures circular_ring_bounds_valid(self)
//@ throws false
//@ modifies self
//@ modifies b
void contract_4c9ce12942451b7a2dfb(type_342d04f02686ae54& self, type_31c044b83e9db58e b, type_1ccd4ff48d738a8a i) noexcept;

//@ target seastar::circular_buffer::push_back(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &)", "id": "clang:5019a5355708eace6ae3da112ba1d5802b2aa35bced293ee964ba1148ce4f775", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 393, "offset": 12064}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 390, "offset": 11997}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 390, "offset": 12007}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 390, "offset": 12009}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 390, "offset": 12023}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_5019a5355708eace6ae3(type_b5362a100da977c7& self, type_1f48c1a6649c43dd data);

//@ target seastar::circular_buffer::pop_front() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:522ed5724b422c5a27ff9d543b7cb506cc9e8ceff8991cf028714b1f7fc5860e", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 452, "offset": 13472}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 449, "offset": 13405}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 449, "offset": 13415}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 449, "offset": 13417}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 449, "offset": 13431}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires container_non_empty(self)
//@ ensures circular_ring_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_522ed5724b422c5a27ff(type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::cend() const noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<const seastar::circular_buffer<T, Alloc>, const type-parameter-0-0> () const noexcept", "id": "clang:58129033f1be863c762d5ee99227440617dfacfd20aaed72ce200ab4ecb0392d", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer.hh", "line": 221, "offset": 7847}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_c298f7b5e40a8494 contract_58129033f1be863c762d(const type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::circular_buffer<T, Alloc>(type-parameter-0-1) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-1) noexcept", "id": "clang:5bef6ac4475f401d83dc6c1c7364359679acc0aa732fea29332d30535ff10360", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 274, "offset": 8999}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 272, "offset": 8937}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 272, "offset": 8947}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 272, "offset": 8949}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 272, "offset": 8963}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ requires true
//@ ensures circular_ring_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_5bef6ac4475f401d83dc(type_b5362a100da977c7& self, type_b5bcd077c9e0bd48 alloc) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator-(long) const noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<CB, ValueType> (long) const noexcept", "id": "clang:5bf920ed083393d6cf5ea4857816058bab9714ff1ce8739e234c77eef0bcf88b", "owner": {"column": 35, "file": "include/seastar/core/circular_buffer.hh", "line": 161, "offset": 5745}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_7276b00a6ec1b9ad contract_5bf920ed083393d6cf5e(const type_342d04f02686ae54& self, type_35dbd3f4a0ab2cbb n) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator>=(const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept", "id": "clang:5c1b059092047bb22845813913d1c6b9991601016b3d9d2ce56a53e1883c5e04", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 184, "offset": 6637}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_5c1b059092047bb22845(const type_342d04f02686ae54& self, type_592be68dff437289 rhs) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator<(const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept", "id": "clang:5c2b92e03ddd9b485651430b3cece714e418553aebe0a20bcc121742fc9a6bd6", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 178, "offset": 6389}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_5c2b92e03ddd9b485651(const type_342d04f02686ae54& self, type_592be68dff437289 rhs) noexcept;

//@ target seastar::circular_buffer::begin() noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<seastar::circular_buffer<T, Alloc>, type-parameter-0-0> () noexcept", "id": "clang:60a76424193349e35c9c23b27b9cf0c8032fe3db21a2ede69c05dcf7edad99a9", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 206, "offset": 7384}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_ef9baedff2f457dd contract_60a76424193349e35c9c(type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::operator=(const seastar::circular_buffer<T, Alloc> &)
//@ bind {"canonical_signature": "seastar::circular_buffer<T, Alloc> &(const seastar::circular_buffer<T, Alloc> &)", "id": "clang:619b9972224c7f7b234aa26dc77297d0467522bf49a95e851aac68a86e7ef753", "owner": {"column": 22, "file": "include/seastar/core/circular_buffer.hh", "line": 92, "offset": 3324}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies self
type_577adc4db828ec2f contract_619b9972224c7f7b234a(type_b5362a100da977c7& self, type_bab616e5cd22095c arg0);

//@ target seastar::circular_buffer::~circular_buffer<T, Alloc>::(lambda at include/seastar/core/circular_buffer.hh:310:14)::operator()(type-parameter-0-0 &) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &) const", "id": "clang:70174e78aa6f50a2f90cf0f98fe34d00d38dc07221c2d6f85571eb5f592670c6", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 310, "offset": 9900}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies obj
type_929260ad9b9ea9fe contract_70174e78aa6f50a2f90c(const type_428e91ce8ba7e212& self, type_f6921085750cc129 obj);

//@ target seastar::circular_buffer::clear() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:85ad8fa12c551a3fb402313334aa0aba04a1b5b56de8b01d8f36296e5366b287", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 268, "offset": 8878}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 265, "offset": 8811}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 265, "offset": 8821}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 265, "offset": 8823}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 265, "offset": 8837}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_85ad8fa12c551a3fb402(type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::maybe_expand(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:98de03e1858629c84c68e857069cc0fd8f7e4d36200995ae7f9a0227a268a609", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 353, "offset": 11036}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 350, "offset": 10969}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 350, "offset": 10979}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 350, "offset": 10981}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 350, "offset": 10995}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_98de03e1858629c84c68(type_b5362a100da977c7& self, type_1ccd4ff48d738a8a nr);

//@ target seastar::circular_buffer::operator=(seastar::circular_buffer<T, Alloc> &&) noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer<T, Alloc> &(seastar::circular_buffer<T, Alloc> &&) noexcept", "id": "clang:99a1f29319e5a828006da50c17b13e58d6b6baa3390fe15e1981804cb1577658", "owner": {"column": 55, "file": "include/seastar/core/circular_buffer.hh", "line": 287, "offset": 9347}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 285, "offset": 9258}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 285, "offset": 9268}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 285, "offset": 9270}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 285, "offset": 9284}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies x
type_577adc4db828ec2f contract_99a1f29319e5a828006d(type_b5362a100da977c7& self, type_1a35c0f2c1a4637f x) noexcept;

//@ target seastar::circular_buffer::push_front(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &)", "id": "clang:9c86570d2e486518508dd59a97ba7f3cb0aeb8ff66191dd572470ec330197c2e", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 362, "offset": 11223}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 359, "offset": 11156}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 359, "offset": 11166}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 359, "offset": 11168}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 359, "offset": 11182}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_9c86570d2e486518508d(type_b5362a100da977c7& self, type_1f48c1a6649c43dd data);

//@ target seastar::circular_buffer::cbiterator::operator*() const noexcept
//@ bind {"canonical_signature": "type-parameter-1-1 &() const noexcept", "id": "clang:a4ab3d5ef349ae6e313795d75812bb287621167f97c35c6c6f531f332cf73e61", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer.hh", "line": 134, "offset": 4815}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt iterator_dereferenceable(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires iterator_dereferenceable(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_cc386e7ebe2da77f contract_a4ab3d5ef349ae6e3137(const type_342d04f02686ae54& self) noexcept;

//@ target seastar::circular_buffer::size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:a624041ae1d2201ea23e053b0ab246558836bf1da9858b5f4cc378de082ba4f8", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 244, "offset": 8356}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 241, "offset": 8287}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 241, "offset": 8297}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 241, "offset": 8299}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 241, "offset": 8313}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_a624041ae1d2201ea23e(const type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::pop_back() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:a77dfc7d00d15ce365917cea1e56acfa9eec05b096d64f53f7cdf70863e7e39a", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 460, "offset": 13654}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 457, "offset": 13587}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 457, "offset": 13597}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 457, "offset": 13599}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 457, "offset": 13613}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires container_non_empty(self)
//@ ensures circular_ring_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_a77dfc7d00d15ce36591(type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::cbiterator::cbiterator<CB, ValueType>()
//@ bind {"canonical_signature": "void ()", "id": "clang:a830764170ca1f8c44201b6033e7eb18542eca83081d494083d8b36fcd61210b", "owner": {"column": 9, "file": "include/seastar/core/circular_buffer.hh", "line": 193, "offset": 7016}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ requires true
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_a830764170ca1f8c4420(type_342d04f02686ae54& self);

//@ target seastar::circular_buffer::front() const noexcept
//@ bind {"canonical_signature": "const type-parameter-0-0 &() const noexcept", "id": "clang:acf229f6a1690590bb7b4bc45fbec039e22cd33db68fc823dd5647a31f4590f3", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 431, "offset": 13024}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 428, "offset": 12953}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 428, "offset": 12963}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 428, "offset": 12965}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 428, "offset": 12979}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires container_non_empty(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1f48c1a6649c43dd contract_acf229f6a1690590bb7b(const type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator+(long) const noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<CB, ValueType> (long) const noexcept", "id": "clang:af33a2ef300bb8aead3a6c49e65f748ea1f2a00c30be9c1847a375872c641248", "owner": {"column": 35, "file": "include/seastar/core/circular_buffer.hh", "line": 158, "offset": 5596}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_7276b00a6ec1b9ad contract_af33a2ef300bb8aead3a(const type_342d04f02686ae54& self, type_35dbd3f4a0ab2cbb n) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator<=(const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept", "id": "clang:b85647a83a92f7d7bf3453e01124c5fb793bb4047be5fd497f7cd1a78399a078", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 187, "offset": 6763}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_b85647a83a92f7d7bf34(const type_342d04f02686ae54& self, type_592be68dff437289 rhs) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator-=(long) noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<CB, ValueType> &(long) noexcept", "id": "clang:bc7ee2174e5ecb8e49c62de16041e2bcc0340d67b7026c3b865ec53fffec8afc", "owner": {"column": 36, "file": "include/seastar/core/circular_buffer.hh", "line": 168, "offset": 6029}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies self
type_a2772834258d4de0 contract_bc7ee2174e5ecb8e49c6(type_342d04f02686ae54& self, type_35dbd3f4a0ab2cbb n) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator--(int) noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<CB, ValueType> (int) noexcept", "id": "clang:c0adc5e188b20763ce8895c368de1ba9677ec2c33521d99e9ed911775f279b58", "owner": {"column": 35, "file": "include/seastar/core/circular_buffer.hh", "line": 153, "offset": 5456}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies self
type_7276b00a6ec1b9ad contract_c0adc5e188b20763ce88(type_342d04f02686ae54& self, int arg0) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator>(const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept", "id": "clang:c26f057724e3c61d5866cf2db58f6ac979f6cdb2b45f8c5993d4530e8fe38118", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 181, "offset": 6513}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_c26f057724e3c61d5866(const type_342d04f02686ae54& self, type_592be68dff437289 rhs) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator==(const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::circular_buffer::cbiterator<CB, ValueType> &) const noexcept", "id": "clang:cb6e114f6d791eb158606f675bc685cec631c44531c12567dc4f661b71125245", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer.hh", "line": 172, "offset": 6141}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_cb6e114f6d791eb15860(const type_342d04f02686ae54& self, type_592be68dff437289 rhs) noexcept;

//@ target seastar::circular_buffer::circular_buffer<T, Alloc>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:cba93f8983f6c26281c4a432b1b98b44de50eae1b7536acdf3cfe6140590d798", "owner": {"column": 5, "file": "include/seastar/core/circular_buffer.hh", "line": 87, "offset": 3029}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ requires true
//@ ensures circular_ring_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_cba93f8983f6c26281c4(type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::begin() const noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<const seastar::circular_buffer<T, Alloc>, const type-parameter-0-0> () const noexcept", "id": "clang:ccf96cda80f1b239b5522b32d03a1fce580a8e8fa7347ae665235faceaa3573a", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer.hh", "line": 209, "offset": 7472}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_c298f7b5e40a8494 contract_ccf96cda80f1b239b552(const type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::operator[](unsigned long) const noexcept
//@ bind {"canonical_signature": "const type-parameter-0-0 &(unsigned long) const noexcept", "id": "clang:cf7006343a1e23e11776a935bf49a38a5ac03779ca50c6067bba60ce4d28907a", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 475, "offset": 13999}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 472, "offset": 13928}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 472, "offset": 13938}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 472, "offset": 13940}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 472, "offset": 13954}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt index_in_range(self, idx) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires index_in_range(self, idx)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1f48c1a6649c43dd contract_cf7006343a1e23e11776(const type_b5362a100da977c7& self, type_1ccd4ff48d738a8a idx) noexcept;

//@ target seastar::circular_buffer::access_element_unsafe(unsigned long) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &(unsigned long) noexcept", "id": "clang:cf8b1607081874a56f57fc70642e2c0a8fb597954fc3972c5a4502440a902922", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 482, "offset": 14168}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 479, "offset": 14103}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 479, "offset": 14113}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 479, "offset": 14115}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 479, "offset": 14129}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies self
type_f6921085750cc129 contract_cf8b1607081874a56f57(type_b5362a100da977c7& self, type_1ccd4ff48d738a8a idx) noexcept;

//@ target seastar::circular_buffer::cbiterator::operator--() noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<CB, ValueType> &() noexcept", "id": "clang:d146cf12bf269274d5f62ca373e530fe68cd7a26b363c023161697b84adddf5b", "owner": {"column": 36, "file": "include/seastar/core/circular_buffer.hh", "line": 148, "offset": 5324}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies self
type_a2772834258d4de0 contract_d146cf12bf269274d5f6(type_342d04f02686ae54& self) noexcept;

//@ target seastar::circular_buffer::erase(seastar::circular_buffer::cbiterator<seastar::circular_buffer<T, Alloc>, type-parameter-0-0>, seastar::circular_buffer::cbiterator<seastar::circular_buffer<T, Alloc>, type-parameter-0-0>) noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<seastar::circular_buffer<T, Alloc>, type-parameter-0-0> (seastar::circular_buffer::cbiterator<seastar::circular_buffer<T, Alloc>, type-parameter-0-0>, seastar::circular_buffer::cbiterator<seastar::circular_buffer<T, Alloc>, type-parameter-0-0>) noexcept", "id": "clang:d16ce6c4b529a7c36cac991c0a69a3f41d0550470382473d61f7f0e3ba6d1340", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 489, "offset": 14384}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 486, "offset": 14277}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 486, "offset": 14287}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 486, "offset": 14289}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 486, "offset": 14303}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies self
type_1172ff8999da5261 contract_d16ce6c4b529a7c36cac(type_b5362a100da977c7& self, type_ef9baedff2f457dd first, type_ef9baedff2f457dd last) noexcept;

//@ target seastar::circular_buffer::expand::(lambda at include/seastar/core/circular_buffer.hh:328:18)::operator()(type-parameter-0-0 &) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &) const", "id": "clang:e1ced3decc34fd6de558e54dc3f6220e085ee117cd3a4b82e52df7349674eb6e", "owner": {"column": 18, "file": "include/seastar/core/circular_buffer.hh", "line": 328, "offset": 10375}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies obj
type_929260ad9b9ea9fe contract_e1ced3decc34fd6de558(const type_40799a9f15edaa07& self, type_f6921085750cc129 obj);

//@ target seastar::circular_buffer::push_front(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:e2149294ba5cdfcb7524ca42717baa1173982efdbb54facee41a75d8d39ea196", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 372, "offset": 11483}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 369, "offset": 11416}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 369, "offset": 11426}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 369, "offset": 11428}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 369, "offset": 11442}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
//@ modifies data
void contract_e2149294ba5cdfcb7524(type_b5362a100da977c7& self, type_dc1ed78c45d9add3 data);

//@ target seastar::circular_buffer::end() const noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer::cbiterator<const seastar::circular_buffer<T, Alloc>, const type-parameter-0-0> () const noexcept", "id": "clang:ead0930e232e244a25bbfb6522c1a2a1e695ec410a79477702275c342d976b38", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer.hh", "line": 215, "offset": 7650}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_c298f7b5e40a8494 contract_ead0930e232e244a25bb(const type_b5362a100da977c7& self) noexcept;

//@ target seastar::circular_buffer::mask(unsigned long) const
//@ bind {"canonical_signature": "unsigned long (unsigned long) const", "id": "clang:ebf0be1e1a8ea8ec29c665c6e267bab64897ee8080805de9d58c517c34f080f6", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 230, "offset": 8068}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 227, "offset": 7999}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 227, "offset": 8009}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 227, "offset": 8011}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 227, "offset": 8025}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_ebf0be1e1a8ea8ec29c6(const type_b5362a100da977c7& self, type_1ccd4ff48d738a8a idx);

//@ target seastar::circular_buffer::for_each(type-parameter-1-0)
//@ bind {"canonical_signature": "void (type-parameter-1-0)", "id": "clang:ec43eb87f455e22d232a884f0b3ab5e5820e3ed27ae44ef6d92452a57bc4f710", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 299, "offset": 9624}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 296, "offset": 9570}, "end": {"column": 24, "file": "include/seastar/core/circular_buffer.hh", "line": 296, "offset": 9583}}, "kind": "TemplateTypeParameter", "name": "Func"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 295, "offset": 9532}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 295, "offset": 9542}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 295, "offset": 9544}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 295, "offset": 9558}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt callback_contract_217(func) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires callback_contract_217(func)
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_ec43eb87f455e22d232a(type_b5362a100da977c7& self, type_ebf8a72359821bd9 func);

//@ target seastar::circular_buffer::expand(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:f3731cdfe789433b326c7432d732730dc4b53ad8c4909f2cf64ca3c9180a9fb0", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 324, "offset": 10249}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 322, "offset": 10189}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 322, "offset": 10199}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 322, "offset": 10201}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 322, "offset": 10215}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_f3731cdfe789433b326c(type_b5362a100da977c7& self, type_1ccd4ff48d738a8a new_cap);

//@ target seastar::circular_buffer::emplace_front(type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "void (type-parameter-1-0 &&...)", "id": "clang:f9032fce812b51c4e61c4d4c1320014ba77cfad65cb16beff5d2d9b5327f3e33", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 383, "offset": 11777}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 380, "offset": 11720}, "end": {"column": 27, "file": "include/seastar/core/circular_buffer.hh", "line": 380, "offset": 11736}}, "kind": "TemplateTypeParameter", "name": "Args"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 379, "offset": 11682}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 379, "offset": 11692}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 379, "offset": 11694}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 379, "offset": 11708}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures circular_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_f9032fce812b51c4e61c(type_b5362a100da977c7& self, type_7d8e6edaa97ceb7e args);

//@ target seastar::circular_buffer::cbiterator::operator->() const noexcept
//@ bind {"canonical_signature": "type-parameter-1-1 *() const noexcept", "id": "clang:f9d942e84c575e59c454f2cd41046742cf9e5fc7c37a107ff8b2d55e4069d74e", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer.hh", "line": 135, "offset": 4906}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}, {"constraints": [], "display_name": "cbiterator<CB, ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer@ST>2#T#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt iterator_dereferenceable(self) -> bool
//@ antt circular_ring_sequence_consistent(self, result) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ requires iterator_dereferenceable(self)
//@ ensures circular_ring_bounds_valid(self) && circular_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_4daed925b6ba9665 contract_f9d942e84c575e59c454(const type_342d04f02686ae54& self) noexcept;

//@ target seastar::circular_buffer::~circular_buffer<T, Alloc>()
//@ bind {"canonical_signature": "void ()", "id": "clang:fba61dee680cdd3c6758cb9d8934252f3538608930a7d879e68efcc2f36f293c", "owner": {"column": 28, "file": "include/seastar/core/circular_buffer.hh", "line": 309, "offset": 9866}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "73d5d51559f0f20e7c127122cab0e50857c02f083351964d548a3d7f37f44d80", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "addea3e527edc05806c3e34179b01b185435c424c73cf32aa33cf8756596ddfc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer<T, Alloc>", "kind": "ClassTemplate", "name": "circular_buffer", "usr": "c:@N@seastar@ST>2#T#T@circular_buffer"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer.hh", "line": 307, "offset": 9804}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer.hh", "line": 307, "offset": 9814}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer.hh", "line": 307, "offset": 9816}, "end": {"column": 37, "file": "include/seastar/core/circular_buffer.hh", "line": 307, "offset": 9830}}, "kind": "TemplateTypeParameter", "name": "Alloc"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt circular_ring_bounds_valid(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires circular_ring_bounds_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_fba61dee680cdd3c6758(type_b5362a100da977c7& self);
}
