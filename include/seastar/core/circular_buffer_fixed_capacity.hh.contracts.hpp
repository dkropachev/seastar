// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: T *
struct type_20a548915dd456af;
// symbolic C++ type: difference_type
struct type_35dbd3f4a0ab2cbb;
// symbolic C++ type: seastar::circular_buffer_fixed_capacity<T, Capacity>
struct type_36cff5114d9a1b63;
// symbolic C++ type: cbiterator<ValueType>
struct type_48cdd8e6cfb5befd;
// symbolic C++ type: ValueType *
struct type_4daed925b6ba9665;
// symbolic C++ type: const cbiterator<ValueType> &
struct type_53b5f2de92ff0fff;
// symbolic C++ type: cbiterator<ValueType> &
struct type_5a9c7bfb94a4a76a;
// symbolic C++ type: const T *
struct type_641ab19403d6701b;
// symbolic C++ type: Args &&...
struct type_7d8e6edaa97ceb7e;
// symbolic C++ type: seastar::circular_buffer_fixed_capacity<T, Capacity>::maybe_storage
struct type_84b27b05d4ac7a03;
// symbolic C++ type: circular_buffer_fixed_capacity<T, Capacity> &
struct type_8e440f0e11a604db;
// symbolic C++ type: seastar::circular_buffer_fixed_capacity<T, Capacity>::cbiterator<ValueType>
struct type_8f2d97acc2472365;
// symbolic C++ type: typename circular_buffer_fixed_capacity<T, Capacity>::iterator
struct type_b939befe5e9530a1;
// symbolic C++ type: const_iterator
struct type_c298f7b5e40a8494;
// symbolic C++ type: circular_buffer_fixed_capacity<T, Capacity> &&
struct type_c2d4fffb58ef735a;
// symbolic C++ type: ValueType &
struct type_cc386e7ebe2da77f;
// symbolic C++ type: T &&
struct type_dc1ed78c45d9add3;
// symbolic C++ type: iterator
struct type_ef9baedff2f457dd;
// symbolic C++ type: T &
struct type_f6921085750cc129;
// symbolic C++ type: holder *
struct type_f7aaa05164da8a2b;

//@ type {"cpp": "seastar::circular_buffer_fixed_capacity::maybe_storage", "id": "28e3ef87ed2e6e33d49e3ff6a665867f45a2db4ffade9840f55239d9442ffc49", "location": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 55, "offset": 1812}}
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ invariant fixed_ring_bounds_valid(self)
//@ ghost owns(self)
struct record_28e3ef87ed2e6e33d49e;

//@ type {"cpp": "seastar::circular_buffer_fixed_capacity<seastar::reactor::sched_entity *, 16>", "id": "9c4d479611c0f9e6265d5c653dd5ed980c7653ca9da7fcc77afbad346d38aed7", "location": {"column": 7, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 52, "offset": 1725}}
//@ ghost owns(self)
struct record_9c4d479611c0f9e6265d;

//@ target seastar::circular_buffer_fixed_capacity::cend() const
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<const type-parameter-0-0> () const", "id": "clang:0a8c77769644aa1be71e51286651708f29bdd9bbea1437cc43b94ad43cd39d63", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 199, "offset": 6614}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_c298f7b5e40a8494 contract_0a8c77769644aa1be71e(const type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::push_front(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:0cd0cfbd1f62428ab851ba0375c99daccbf20b495548631c1bea6219ebda9052", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 261, "offset": 8204}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 258, "offset": 8118}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 258, "offset": 8128}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 258, "offset": 8130}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 258, "offset": 8145}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self)
//@ throws true
//@ modifies self
//@ modifies data
void contract_0cd0cfbd1f62428ab851(type_36cff5114d9a1b63& self, type_dc1ed78c45d9add3 data);

//@ target seastar::circular_buffer_fixed_capacity::erase(seastar::circular_buffer_fixed_capacity::cbiterator<type-parameter-0-0>, seastar::circular_buffer_fixed_capacity::cbiterator<type-parameter-0-0>)
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<type-parameter-0-0> (seastar::circular_buffer_fixed_capacity::cbiterator<type-parameter-0-0>, seastar::circular_buffer_fixed_capacity::cbiterator<type-parameter-0-0>)", "id": "clang:100b54fade0844187e59620beed5a46625b5221b13479297b120040c0205d6ab", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 342, "offset": 9998}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 339, "offset": 9854}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 339, "offset": 9864}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 339, "offset": 9866}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 339, "offset": 9881}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies self
type_b939befe5e9530a1 contract_100b54fade0844187e59(type_36cff5114d9a1b63& self, type_ef9baedff2f457dd first, type_ef9baedff2f457dd last);

//@ target seastar::circular_buffer_fixed_capacity::size() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:13a459bab57b15bf4953506f1c1f832f7f3f01f080b48f2aa42a60ef4f249aba", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 215, "offset": 6977}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 212, "offset": 6889}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 212, "offset": 6899}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 212, "offset": 6901}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 212, "offset": 6916}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_13a459bab57b15bf4953(const type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator*() const
//@ bind {"canonical_signature": "type-parameter-1-0 &() const", "id": "clang:14d96fbb83da3727b471f6644816c3aa534cee1ec89e742ce277a9381b25d05b", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 92, "offset": 3256}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt iterator_dereferenceable(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ requires iterator_dereferenceable(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_cc386e7ebe2da77f contract_14d96fbb83da3727b471(const type_8f2d97acc2472365& self);

//@ target seastar::circular_buffer_fixed_capacity::operator=(seastar::circular_buffer_fixed_capacity<T, Capacity> &&) noexcept
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity<T, Capacity> &(seastar::circular_buffer_fixed_capacity<T, Capacity> &&) noexcept", "id": "clang:15284088bc13025c0cfbd115d7e6085d79dea204eaa7ee0e289961d20c61a69a", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 236, "offset": 7569}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 233, "offset": 7443}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 233, "offset": 7453}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 233, "offset": 7455}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 233, "offset": 7470}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies x
type_8e440f0e11a604db contract_15284088bc13025c0cfb(type_36cff5114d9a1b63& self, type_c2d4fffb58ef735a x) noexcept;

//@ target seastar::circular_buffer_fixed_capacity::cbegin() const
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<const type-parameter-0-0> () const", "id": "clang:23955e6cdf07d29ad53d07bd50a3c93a794eb1ede1c880413f4220d181103c94", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 196, "offset": 6523}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_c298f7b5e40a8494 contract_23955e6cdf07d29ad53d(const type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::emplace_back(type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "type-parameter-0-0 &(type-parameter-1-0 &&...)", "id": "clang:275b40ba77898bfc30d9f397a9ca4b49c209390fa6d60b7f3fd46ea80772275a", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 296, "offset": 9005}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 293, "offset": 8932}, "end": {"column": 27, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 293, "offset": 8948}}, "kind": "TemplateTypeParameter", "name": "Args"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 292, "offset": 8893}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 292, "offset": 8903}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 292, "offset": 8905}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 292, "offset": 8920}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies self
type_f6921085750cc129 contract_275b40ba77898bfc30d9(type_36cff5114d9a1b63& self, type_7d8e6edaa97ceb7e args);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::cbiterator<ValueType>()
//@ bind {"canonical_signature": "void ()", "id": "clang:2b7b612317adcbdb6ba6c9f62388b4db1e8a68ed522e5acfeb7840bc70e9e148", "owner": {"column": 9, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 91, "offset": 3223}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ requires true
//@ ensures fixed_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_2b7b612317adcbdb6ba6(type_8f2d97acc2472365& self);

//@ target seastar::circular_buffer_fixed_capacity::capacity() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:2b84881a61e23baa0949aa7a6f2e6c666b978c76e0b84ff347456e4c07d2b250", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 222, "offset": 7119}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 219, "offset": 7031}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 219, "offset": 7041}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 219, "offset": 7043}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 219, "offset": 7058}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_2b84881a61e23baa0949(const type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::cbiterator<ValueType>(std::conditional<std::is_const_v<type-parameter-1-0>, const seastar::circular_buffer_fixed_capacity::maybe_storage, seastar::circular_buffer_fixed_capacity::maybe_storage>::type *, unsigned long) noexcept
//@ bind {"canonical_signature": "void (std::conditional<std::is_const_v<type-parameter-1-0>, const seastar::circular_buffer_fixed_capacity::maybe_storage, seastar::circular_buffer_fixed_capacity::maybe_storage>::type *, unsigned long) noexcept", "id": "clang:2d45809cadb308d65cc2ec0d5bcbd6cdddee9ae52af2db272a39018145126799", "owner": {"column": 9, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 83, "offset": 2894}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ requires true
//@ ensures fixed_ring_bounds_valid(self)
//@ throws false
//@ modifies self
//@ modifies start
void contract_2d45809cadb308d65cc2(type_8f2d97acc2472365& self, type_f7aaa05164da8a2b start, type_1ccd4ff48d738a8a idx) noexcept;

//@ target seastar::circular_buffer_fixed_capacity::circular_buffer_fixed_capacity<T, Capacity>()
//@ bind {"canonical_signature": "void ()", "id": "clang:31e92fa4600322eb695cb5a14043d563c52599c897aaa0638f4514e65df8d5a0", "owner": {"column": 5, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 163, "offset": 5472}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ requires true
//@ ensures fixed_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_31e92fa4600322eb695c(type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::obj(unsigned long)
//@ bind {"canonical_signature": "type-parameter-0-0 *(unsigned long)", "id": "clang:3776d7949032043c9db45d00ee59ef7ad88b698c35758c18f6a61cf9cbc4e095", "owner": {"column": 8, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 63, "offset": 2031}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies self
type_20a548915dd456af contract_3776d7949032043c9db4(type_36cff5114d9a1b63& self, type_1ccd4ff48d738a8a idx);

//@ target seastar::circular_buffer_fixed_capacity::obj(unsigned long) const
//@ bind {"canonical_signature": "const type-parameter-0-0 *(unsigned long) const", "id": "clang:3cc21eb7ff4fb5f397dc80da1390a8bb08cdc0864c01b9f9c5c26f8baef92996", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 64, "offset": 2098}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_641ab19403d6701b contract_3cc21eb7ff4fb5f397dc(const type_36cff5114d9a1b63& self, type_1ccd4ff48d738a8a idx);

//@ target seastar::circular_buffer_fixed_capacity::end()
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<type-parameter-0-0> ()", "id": "clang:41f42baa6e78ab1bf4adb17e30bb6295360532a0c1d6ca74682685c5df42d895", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 190, "offset": 6363}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_ef9baedff2f457dd contract_41f42baa6e78ab1bf4ad(type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::circular_buffer_fixed_capacity<T, Capacity>(seastar::circular_buffer_fixed_capacity<T, Capacity> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::circular_buffer_fixed_capacity<T, Capacity> &&) noexcept", "id": "clang:42276360230c1d2c7ea7ebc60042c1b67b8b497d91e58c29a93a5d6e8f3c8fb5", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 228, "offset": 7253}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 226, "offset": 7172}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 226, "offset": 7182}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 226, "offset": 7184}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 226, "offset": 7199}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_fixed_ring_bounds_valid(x) -> bool
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ requires source_fixed_ring_bounds_valid(x)
//@ ensures fixed_ring_bounds_valid(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_42276360230c1d2c7ea7(type_36cff5114d9a1b63& self, type_c2d4fffb58ef735a x) noexcept;

//@ target seastar::circular_buffer_fixed_capacity::back()
//@ bind {"canonical_signature": "type-parameter-0-0 &()", "id": "clang:4f852ec92444b7f30783e4ba1cf8f702170c4a2d5eb4ae67341bd0d17ce4feac", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 312, "offset": 9353}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 309, "offset": 9269}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 309, "offset": 9279}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 309, "offset": 9281}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 309, "offset": 9296}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ requires container_non_empty(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_f6921085750cc129 contract_4f852ec92444b7f30783(type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::clear()
//@ bind {"canonical_signature": "void ()", "id": "clang:53dca1bfa479ef576feda76ea591bee10d73a146b96507c52542ec5898e1b769", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 372, "offset": 10996}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 369, "offset": 10910}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 369, "offset": 10920}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 369, "offset": 10922}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 369, "offset": 10937}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_53dca1bfa479ef576fed(type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::maybe_storage::~maybe_storage()
//@ bind {"canonical_signature": "void ()", "id": "clang:5a1cb5b4211bf52a432ce01f05f36e32536712bd2fbaf6df6981c9837aeb4126", "owner": {"column": 9, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 58, "offset": 1888}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_5a1cb5b4211bf52a432c(type_84b27b05d4ac7a03& self);

//@ target seastar::circular_buffer_fixed_capacity::~circular_buffer_fixed_capacity<T, Capacity>()
//@ bind {"canonical_signature": "void ()", "id": "clang:5a59ca6a069c92a2922f469e1659ec59d07a190c600551249145ca0f44f0d03e", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 246, "offset": 7880}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 244, "offset": 7799}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 244, "offset": 7809}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 244, "offset": 7811}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 244, "offset": 7826}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_5a59ca6a069c92a2922f(type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator+(long) const
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> (long) const", "id": "clang:5c23b6fa4080bffae5a808c9bc8b02e61cf2dd29191c16d0f23de6bd1c7c8834", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 116, "offset": 3882}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_48cdd8e6cfb5befd contract_5c23b6fa4080bffae5a8(const type_8f2d97acc2472365& self, type_35dbd3f4a0ab2cbb n);

//@ target seastar::circular_buffer_fixed_capacity::push_back(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &)", "id": "clang:606bbff5e63cfbc4106119c8497ade5d3b2031c3d7793a8dbfcb776e0cab74b0", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 279, "offset": 8639}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 276, "offset": 8553}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 276, "offset": 8563}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 276, "offset": 8565}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 276, "offset": 8580}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_606bbff5e63cfbc41061(type_36cff5114d9a1b63& self, type_1f48c1a6649c43dd data);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator>(const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const
//@ bind {"canonical_signature": "bool (const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const", "id": "clang:6458b6f481d0947fb9784025253481b67dcbf49e9f13734d2a91e6b4362c09ac", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 145, "offset": 4867}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_6458b6f481d0947fb978(const type_8f2d97acc2472365& self, type_53b5f2de92ff0fff rhs);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator-(const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const
//@ bind {"canonical_signature": "long (const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const", "id": "clang:66567c64c73283328e286dcaee1cc1b668ad3439780a4165c6d2985dc4a67a22", "owner": {"column": 25, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 154, "offset": 5221}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_35dbd3f4a0ab2cbb contract_66567c64c73283328e28(const type_8f2d97acc2472365& self, type_53b5f2de92ff0fff rhs);

//@ target seastar::circular_buffer_fixed_capacity::pop_back()
//@ bind {"canonical_signature": "void ()", "id": "clang:68f876df0b9e3cdd8336612972dba9b255131ae3302fb43a5b6f0b53e59a32c9", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 327, "offset": 9638}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 324, "offset": 9552}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 324, "offset": 9562}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 324, "offset": 9564}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 324, "offset": 9579}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ requires container_non_empty(self)
//@ ensures fixed_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_68f876df0b9e3cdd8336(type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator>=(const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const
//@ bind {"canonical_signature": "bool (const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const", "id": "clang:6b36a33f90dd8b263ff5cce655b1b127bad926bea5376843cbe7fef861f702a3", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 151, "offset": 5095}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_6b36a33f90dd8b263ff5(const type_8f2d97acc2472365& self, type_53b5f2de92ff0fff rhs);

//@ target seastar::circular_buffer_fixed_capacity::front()
//@ bind {"canonical_signature": "type-parameter-0-0 &()", "id": "clang:73f4dd8352ee5d607677bdd9bdd6c12021d6f775ddda23e494f1a5c3f5421bab", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 305, "offset": 9221}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 302, "offset": 9137}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 302, "offset": 9147}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 302, "offset": 9149}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 302, "offset": 9164}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ requires container_non_empty(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_f6921085750cc129 contract_73f4dd8352ee5d607677(type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator++()
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &()", "id": "clang:7bb91b61bc1992b7d20a85c954ebe69a3eeb37d4491b4fb43bac2f22c5a46e47", "owner": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 95, "offset": 3411}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies self
type_5a9c7bfb94a4a76a contract_7bb91b61bc1992b7d20a(type_8f2d97acc2472365& self);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator==(const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const
//@ bind {"canonical_signature": "bool (const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const", "id": "clang:87bb78b44a63499c6d96a7bcbd177e1a754b924630eda54fa606adc732c38b76", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 136, "offset": 4550}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_87bb78b44a63499c6d96(const type_8f2d97acc2472365& self, type_53b5f2de92ff0fff rhs);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator+=(long)
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &(long)", "id": "clang:8f63e7b2d03733f270a37920dd51ed19dd877ba0fb65ad7fa8aa9be8967b0254", "owner": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 125, "offset": 4220}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies self
type_5a9c7bfb94a4a76a contract_8f63e7b2d03733f270a3(type_8f2d97acc2472365& self, type_35dbd3f4a0ab2cbb n);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator-=(long)
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &(long)", "id": "clang:969f3f7ea627802394105844871f2728dbd3a894f71a394970993f97cfb93cbb", "owner": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 129, "offset": 4331}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies self
type_5a9c7bfb94a4a76a contract_969f3f7ea62780239410(type_8f2d97acc2472365& self, type_35dbd3f4a0ab2cbb n);

//@ target seastar::circular_buffer_fixed_capacity::pop_front()
//@ bind {"canonical_signature": "void ()", "id": "clang:9e12883dec7f208e28bc3afbeec1f014cda13e67dc5532cdac48d092aec59360", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 319, "offset": 9488}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 316, "offset": 9402}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 316, "offset": 9412}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 316, "offset": 9414}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 316, "offset": 9429}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ requires container_non_empty(self)
//@ ensures fixed_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_9e12883dec7f208e28bc(type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator--()
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &()", "id": "clang:a06c51ccf3d85864e65c97e3f5d81e1f1490962bd6a31946ab4b6b58396d57d6", "owner": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 106, "offset": 3656}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies self
type_5a9c7bfb94a4a76a contract_a06c51ccf3d85864e65c(type_8f2d97acc2472365& self);

//@ target seastar::operator+(long, seastar::circular_buffer_fixed_capacity::cbiterator<ValueType>)
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> (long, seastar::circular_buffer_fixed_capacity::cbiterator<ValueType>)", "id": "clang:a91d5390534ea8356f01cb2779c99bb735e1fb26f3fc7a0204b03ab61b9aac6a", "owner": {"column": 27, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 119, "offset": 4004}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_sequence_consistent(n, result) -> bool
//@ requires true
//@ ensures fixed_ring_sequence_consistent(n, result)
//@ throws true
//@ modifies nothing
type_48cdd8e6cfb5befd contract_a91d5390534ea8356f01(type_35dbd3f4a0ab2cbb n, type_48cdd8e6cfb5befd i);

//@ target seastar::circular_buffer_fixed_capacity::empty() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:ab5e37a3aa34f1cb2d6a8ea3bd932698536c2a6118afee0cc79553b3033bebd7", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 208, "offset": 6833}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 205, "offset": 6747}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 205, "offset": 6757}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 205, "offset": 6759}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 205, "offset": 6774}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_ab5e37a3aa34f1cb2d6a(const type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::end() const
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<const type-parameter-0-0> () const", "id": "clang:ae07280944d68f7efbaa4d8873cf0424f5ecf1329601e21194e992bbafb80760", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 193, "offset": 6437}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_c298f7b5e40a8494 contract_ae07280944d68f7efbaa(const type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::push_back(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:b2fc592627a18de542c092571495eab027c605eeefe29c15b432db7aadd47eae", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 287, "offset": 8806}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 284, "offset": 8720}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 284, "offset": 8730}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 284, "offset": 8732}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 284, "offset": 8747}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self)
//@ throws true
//@ modifies self
//@ modifies data
void contract_b2fc592627a18de542c0(type_36cff5114d9a1b63& self, type_dc1ed78c45d9add3 data);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator->() const
//@ bind {"canonical_signature": "type-parameter-1-0 *() const", "id": "clang:b3b1548fe8dc44b48791784046a940861050a97dc125995524a649602ffff399", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 93, "offset": 3329}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt iterator_dereferenceable(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ requires iterator_dereferenceable(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws false
//@ modifies nothing
type_4daed925b6ba9665 contract_b3b1548fe8dc44b48791(const type_8f2d97acc2472365& self);

//@ target seastar::circular_buffer_fixed_capacity::begin() const
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<const type-parameter-0-0> () const", "id": "clang:b42d0eb63eb42348da130991f64b56d2d163321c6a324de066b7a0d0f6fe45f2", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 187, "offset": 6279}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_c298f7b5e40a8494 contract_b42d0eb63eb42348da13(const type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator-(long) const
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> (long) const", "id": "clang:b554d9407c334cc0c6cfbe357fe1d91f044018ad522883fe30c502351c375e42", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 122, "offset": 4104}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_48cdd8e6cfb5befd contract_b554d9407c334cc0c6cf(const type_8f2d97acc2472365& self, type_35dbd3f4a0ab2cbb n);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator!=(const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const
//@ bind {"canonical_signature": "bool (const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const", "id": "clang:c1664793f440bc0827373efa98a30754b7e9faa29c35e3ed96bd4926fd76eb07", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 139, "offset": 4652}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_c1664793f440bc082737(const type_8f2d97acc2472365& self, type_53b5f2de92ff0fff rhs);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator++(int)
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> (int)", "id": "clang:c174144f73e3decba0f630e48c29184f3448c96cccdcc7c073e7f2292c6700f0", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 100, "offset": 3520}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies self
type_48cdd8e6cfb5befd contract_c174144f73e3decba0f6(type_8f2d97acc2472365& self, int arg0);

//@ target seastar::calc_circular_buffer_capacity()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:c27d880428a74c3ab2c9cc1a1b667a19a725e4b865f6f1c143354020c06189f8", "owner": {"column": 25, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 383, "offset": 11286}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 381, "offset": 11200}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 381, "offset": 11210}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 381, "offset": 11212}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 381, "offset": 11227}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_sequence_consistent(result) -> bool
//@ requires true
//@ ensures fixed_ring_sequence_consistent(result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_c27d880428a74c3ab2c9();

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator<=(const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const
//@ bind {"canonical_signature": "bool (const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const", "id": "clang:c5e9713592ba35a7c858704fe18538f598945cdc15e8ec175330260cc13d3acf", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 148, "offset": 4980}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_c5e9713592ba35a7c858(const type_8f2d97acc2472365& self, type_53b5f2de92ff0fff rhs);

//@ target seastar::circular_buffer_fixed_capacity::mask(unsigned long)
//@ bind {"canonical_signature": "unsigned long (unsigned long)", "id": "clang:ce06afe1d60153e8d57cca60b313b2bba23aa9f4a5f240045a4e6f843b51a78a", "owner": {"column": 19, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 62, "offset": 1980}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt fixed_ring_sequence_consistent(idx, result) -> bool
//@ requires true
//@ ensures fixed_ring_sequence_consistent(idx, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_ce06afe1d60153e8d57c(type_1ccd4ff48d738a8a idx);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator--(int)
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> (int)", "id": "clang:d315c7e895ce5ee7fc4f0c9851ff34d83a21eb9ad0e56a8c3191cbd8cf339da9", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 111, "offset": 3765}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies self
type_48cdd8e6cfb5befd contract_d315c7e895ce5ee7fc4f(type_8f2d97acc2472365& self, int arg0);

//@ target seastar::circular_buffer_fixed_capacity::push_front(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &)", "id": "clang:de92bb65f740b1607ff48a421e5b36f3735c05814113fb79a9a03c415468cb57", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 253, "offset": 8028}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 250, "offset": 7942}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 250, "offset": 7952}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 250, "offset": 7954}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 250, "offset": 7969}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self)
//@ throws true
//@ modifies self
void contract_de92bb65f740b1607ff4(type_36cff5114d9a1b63& self, type_1f48c1a6649c43dd data);

//@ target seastar::circular_buffer_fixed_capacity::begin()
//@ bind {"canonical_signature": "seastar::circular_buffer_fixed_capacity::cbiterator<type-parameter-0-0> ()", "id": "clang:e522d383a4cac62fd8824133375e38c27e600a17d05da26b0ea09fe7cb86dbe7", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 184, "offset": 6201}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_ef9baedff2f457dd contract_e522d383a4cac62fd882(type_36cff5114d9a1b63& self);

//@ target seastar::circular_buffer_fixed_capacity::emplace_front(type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "type-parameter-0-0 &(type-parameter-1-0 &&...)", "id": "clang:ee240e86ab9958080ee66a89ecde8d42f045baf66e38aae0e2d3eb00a68ba108", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 270, "offset": 8412}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 267, "offset": 8339}, "end": {"column": 27, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 267, "offset": 8355}}, "kind": "TemplateTypeParameter", "name": "Args"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 266, "offset": 8300}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 266, "offset": 8310}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 266, "offset": 8312}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 266, "offset": 8327}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies self
type_f6921085750cc129 contract_ee240e86ab9958080ee6(type_36cff5114d9a1b63& self, type_7d8e6edaa97ceb7e args);

//@ target seastar::circular_buffer_fixed_capacity::operator[](unsigned long)
//@ bind {"canonical_signature": "type-parameter-0-0 &(unsigned long)", "id": "clang:f120233af7d382baf5b0603580c0e228b0111b245fd5ef719f2c2f12206ddb9e", "owner": {"column": 46, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 335, "offset": 9785}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 332, "offset": 9701}, "end": {"column": 21, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 332, "offset": 9711}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 332, "offset": 9713}, "end": {"column": 38, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 332, "offset": 9728}}, "kind": "NonTypeTemplateParameter", "name": "Capacity"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt index_in_range(self, idx) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ requires index_in_range(self, idx)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_f6921085750cc129 contract_f120233af7d382baf5b0(type_36cff5114d9a1b63& self, type_1ccd4ff48d738a8a idx);

//@ target seastar::circular_buffer_fixed_capacity::maybe_storage::maybe_storage() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:f8ddbc2d476254f160a835e4305ed5899955cf2a04d31dfd671520a6e9d5bf14", "owner": {"column": 9, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 57, "offset": 1852}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures fixed_ring_bounds_valid(self)
//@ throws false
//@ modifies self
void contract_f8ddbc2d476254f160a8(type_84b27b05d4ac7a03& self) noexcept;

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator<(const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const
//@ bind {"canonical_signature": "bool (const seastar::circular_buffer_fixed_capacity::cbiterator<ValueType> &) const", "id": "clang:fd13d566851449e1fd995cb91add2e83d0eb5cd03d0987dec8fdda9f462c7aee", "owner": {"column": 14, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 142, "offset": 4754}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_fd13d566851449e1fd99(const type_8f2d97acc2472365& self, type_53b5f2de92ff0fff rhs);

//@ target seastar::circular_buffer_fixed_capacity::cbiterator::operator[](long) const
//@ bind {"canonical_signature": "type-parameter-1-0 &(long) const", "id": "clang:ffdd32ece7f2dbbc65a7fea4b9161acef6c0a7c60d5049915381229be3274be4", "owner": {"column": 20, "file": "include/seastar/core/circular_buffer_fixed_capacity.hh", "line": 133, "offset": 4441}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "11dbd9acdac05808f8200125bcc2dbbc66956d858a798a6fafcadd5330a90fd7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9859719e6c9b5dfa5d43742e755e1750d2e56cc5d00856e6de6a182f31e33605"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "circular_buffer_fixed_capacity<T, Capacity>", "kind": "ClassTemplate", "name": "circular_buffer_fixed_capacity", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity"}, {"constraints": [], "display_name": "cbiterator<ValueType>", "kind": "ClassTemplate", "name": "cbiterator", "usr": "c:@N@seastar@ST>2#T#Nl@circular_buffer_fixed_capacity@ST>1#T@cbiterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fixed_ring_bounds_valid(self) -> bool
//@ antt index_in_range(self, n) -> bool
//@ antt fixed_ring_sequence_consistent(self, result) -> bool
//@ requires fixed_ring_bounds_valid(self)
//@ requires index_in_range(self, n)
//@ ensures fixed_ring_bounds_valid(self) && fixed_ring_sequence_consistent(self, result)
//@ throws true
//@ modifies nothing
type_cc386e7ebe2da77f contract_ffdd32ece7f2dbbc65a7(const type_8f2d97acc2472365& self, type_35dbd3f4a0ab2cbb n);
}
