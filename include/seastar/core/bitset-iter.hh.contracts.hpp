// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: set_range<N>
struct type_15ef5d1001f7a5d8;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const std::bitset<N> &
struct type_29ae06f38fe72bc9;
// symbolic C++ type: set_iterator<N> &
struct type_56daa0234cf1d6df;
// symbolic C++ type: const set_iterator<N> &
struct type_8b903e1aadf7e76b;
// symbolic C++ type: seastar::bitsets::set_range<N>
struct type_9b91603d00598ca0;
// symbolic C++ type: seastar::bitsets::set_iterator<N>
struct type_ceed627574007c62;
// symbolic C++ type: std::bitset<N>
struct type_debdc8a7bd0b2fb7;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;
// symbolic C++ type: set_iterator<N>
struct type_e9c5cc3778204261;
// symbolic C++ type: iterator
struct type_ef9baedff2f457dd;

//@ target seastar::bitsets::set_iterator::operator*() const noexcept
//@ bind {"canonical_signature": "int () const noexcept", "id": "clang:03c5c0267a3f18f44f01e9ca615432b9719f1f7ef7234126e19e93c1de41bba0", "owner": {"column": 9, "file": "include/seastar/core/bitset-iter.hh", "line": 172, "offset": 3992}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "set_iterator<N>", "kind": "ClassTemplate", "name": "set_iterator", "usr": "c:@N@seastar@N@bitsets@ST>1#Nl@set_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt dereferenceable(self) -> bool
//@ requires dereferenceable(self)
//@ ensures 0 <= result && result < 64
//@ throws false
//@ modifies nothing
int contract_03c5c0267a3f18f44f01(const type_ceed627574007c62& self) noexcept;

//@ target seastar::bitsets::set_iterator::set_iterator<N>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:062639ebb41c62a6ecb7bb5ff14f0955dfabf7b00d72e250447d435bb206f87f", "owner": {"column": 5, "file": "include/seastar/core/bitset-iter.hh", "line": 145, "offset": 3421}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "set_iterator<N>", "kind": "ClassTemplate", "name": "set_iterator", "usr": "c:@N@seastar@N@bitsets@ST>1#Nl@set_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_iter_state(self) -> bool
//@ antt index_is_zero(self) -> bool
//@ requires true
//@ ensures valid_iter_state(self)
//@ ensures index_is_zero(self)
//@ throws false
//@ modifies self
void contract_062639ebb41c62a6ecb7(type_ceed627574007c62& self) noexcept;

//@ target seastar::bitsets::for_each_set(std::bitset<value-parameter-0-0>, int) noexcept
//@ bind {"canonical_signature": "seastar::bitsets::set_range<value-parameter-0-0> (std::bitset<value-parameter-0-0>, int) noexcept", "id": "clang:168968ec2d375c25b6998a669aba998019ce833f25ee67fa4b0c090380f04621", "owner": {"column": 21, "file": "include/seastar/core/bitset-iter.hh", "line": 212, "offset": 4813}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/bitset-iter.hh", "line": 211, "offset": 4783}, "end": {"column": 18, "file": "include/seastar/core/bitset-iter.hh", "line": 211, "offset": 4791}}, "kind": "NonTypeTemplateParameter", "name": "N"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_range(result) -> bool
//@ requires 0 <= offset && offset <= 64
//@ ensures valid_range(result)
//@ throws false
//@ modifies nothing
type_15ef5d1001f7a5d8 contract_168968ec2d375c25b699(type_debdc8a7bd0b2fb7 bitset, int offset) noexcept;

//@ target seastar::bitsets::set_iterator::operator==(const seastar::bitsets::set_iterator<N> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::bitsets::set_iterator<N> &) const noexcept", "id": "clang:1dff9f8a97cc802fec792092e0dc7b84003c5c786706177257cac505841cb378", "owner": {"column": 10, "file": "include/seastar/core/bitset-iter.hh", "line": 177, "offset": 4064}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "set_iterator<N>", "kind": "ClassTemplate", "name": "set_iterator", "usr": "c:@N@seastar@N@bitsets@ST>1#Nl@set_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt same_position(self, other) -> bool
//@ requires true
//@ ensures result == same_position(self, other)
//@ throws false
//@ modifies nothing
bool contract_1dff9f8a97cc802fec79(const type_ceed627574007c62& self, type_8b903e1aadf7e76b other) noexcept;

//@ target seastar::bitsets::set_range::end() const noexcept
//@ bind {"canonical_signature": "seastar::bitsets::set_iterator<value-parameter-0-0> () const noexcept", "id": "clang:21355c6d48848251adf15bfb05af60de7c3b33076d90cc56d13532b9beb42d95", "owner": {"column": 14, "file": "include/seastar/core/bitset-iter.hh", "line": 205, "offset": 4671}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "set_range<N>", "kind": "ClassTemplate", "name": "set_range", "usr": "c:@N@seastar@N@bitsets@ST>1#Nl@set_range"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt valid_range(self) -> bool
//@ antt valid_iter(result) -> bool
//@ requires valid_range(self)
//@ ensures valid_iter(result)
//@ throws false
//@ modifies nothing
type_ef9baedff2f457dd contract_21355c6d48848251adf1(const type_9b91603d00598ca0& self) noexcept;

//@ target seastar::bitsets::count_trailing_zeros(long long) noexcept
//@ bind {"canonical_signature": "unsigned long (long long) noexcept", "id": "clang:2c2a3745c26c3e7aa952a273cd2e6f8bf6c8e10662db2ea5e41736d7b8306e84", "owner": {"column": 8, "file": "include/seastar/core/bitset-iter.hh", "line": 95, "offset": 2144}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires value > 0
//@ ensures 0 <= result && result < 63
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_2c2a3745c26c3e7aa952(long long value) noexcept;

//@ target seastar::bitsets::count_trailing_zeros(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "unsigned long (type-parameter-0-0) noexcept", "id": "clang:5e15b3aee065743b89f31a8113a69ca92bd3c05f73081ae1d18625418c477d1f", "owner": {"column": 8, "file": "include/seastar/core/bitset-iter.hh", "line": 46, "offset": 1135}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/bitset-iter.hh", "line": 45, "offset": 1116}, "end": {"column": 20, "file": "include/seastar/core/bitset-iter.hh", "line": 45, "offset": 1126}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt nonzero_nonneg(value) -> bool
//@ requires nonzero_nonneg(value)
//@ ensures 0 <= result && result < 64
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_5e15b3aee065743b89f3(type_e632b7095b0bf32c value) noexcept;

//@ target seastar::bitsets::set_range::begin() const noexcept
//@ bind {"canonical_signature": "seastar::bitsets::set_iterator<value-parameter-0-0> () const noexcept", "id": "clang:6c18ba538b2428e0f3b4c17aa1001408c6a0e728e3a7e3659a4833cbb0ada490", "owner": {"column": 14, "file": "include/seastar/core/bitset-iter.hh", "line": 204, "offset": 4596}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "set_range<N>", "kind": "ClassTemplate", "name": "set_range", "usr": "c:@N@seastar@N@bitsets@ST>1#Nl@set_range"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt valid_range(self) -> bool
//@ antt valid_iter(result) -> bool
//@ requires valid_range(self)
//@ ensures valid_iter(result)
//@ throws false
//@ modifies nothing
type_ef9baedff2f457dd contract_6c18ba538b2428e0f3b4(const type_9b91603d00598ca0& self) noexcept;

//@ target seastar::bitsets::set_iterator::operator!=(const seastar::bitsets::set_iterator<N> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::bitsets::set_iterator<N> &) const noexcept", "id": "clang:717178e1a4614b7c48feed0959e45c3228bcfa180f594073575c211642abb528", "owner": {"column": 10, "file": "include/seastar/core/bitset-iter.hh", "line": 182, "offset": 4178}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "set_iterator<N>", "kind": "ClassTemplate", "name": "set_iterator", "usr": "c:@N@seastar@N@bitsets@ST>1#Nl@set_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt same_position(self, other) -> bool
//@ requires true
//@ ensures result == !same_position(self, other)
//@ throws false
//@ modifies nothing
bool contract_717178e1a4614b7c48fe(const type_ceed627574007c62& self, type_8b903e1aadf7e76b other) noexcept;

//@ target seastar::bitsets::set_iterator::advance() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:722a5ac1ea19a877535ea24a8e5ab235ec78505358916fc0d922f596854470fe", "owner": {"column": 10, "file": "include/seastar/core/bitset-iter.hh", "line": 127, "offset": 2947}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "set_iterator<N>", "kind": "ClassTemplate", "name": "set_iterator", "usr": "c:@N@seastar@N@bitsets@ST>1#Nl@set_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_iter_state(self) -> bool
//@ requires valid_iter_state(self)
//@ ensures valid_iter_state(self)
//@ throws false
//@ modifies self
void contract_722a5ac1ea19a877535e(type_ceed627574007c62& self) noexcept;

//@ target seastar::bitsets::count_trailing_zeros(unsigned long) noexcept
//@ bind {"canonical_signature": "unsigned long (unsigned long) noexcept", "id": "clang:7cdc0d54a5b9b1c732c5cc225825894ddd12fde39c93958e1950bbe7c46806c9", "owner": {"column": 8, "file": "include/seastar/core/bitset-iter.hh", "line": 74, "offset": 1746}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires value > 0
//@ ensures 0 <= result && result < 64
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_7cdc0d54a5b9b1c732c5(unsigned long value) noexcept;

//@ target seastar::bitsets::count_leading_zeros(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "unsigned long (type-parameter-0-0) noexcept", "id": "clang:8135396dc1662b79ee54d7eff849d204939197603c8c3a27b8ee8ee841cabd1c", "owner": {"column": 8, "file": "include/seastar/core/bitset-iter.hh", "line": 35, "offset": 792}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/bitset-iter.hh", "line": 34, "offset": 773}, "end": {"column": 20, "file": "include/seastar/core/bitset-iter.hh", "line": 34, "offset": 783}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt nonzero_nonneg(value) -> bool
//@ requires nonzero_nonneg(value)
//@ ensures 0 <= result && result < 64
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_8135396dc1662b79ee54(type_e632b7095b0bf32c value) noexcept;

//@ target seastar::bitsets::set_iterator::set_iterator<N>(std::bitset<value-parameter-0-0>, int) noexcept
//@ bind {"canonical_signature": "void (std::bitset<value-parameter-0-0>, int) noexcept", "id": "clang:86e46e61131f47c63ee21dc41cf0b342645bfdf26b7ce60b6458345fab2098fc", "owner": {"column": 5, "file": "include/seastar/core/bitset-iter.hh", "line": 150, "offset": 3498}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "set_iterator<N>", "kind": "ClassTemplate", "name": "set_iterator", "usr": "c:@N@seastar@N@bitsets@ST>1#Nl@set_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_iter_state(self) -> bool
//@ antt initialized_from_bitset(self, bitset, offset) -> bool
//@ requires 0 <= offset && offset <= 64
//@ ensures valid_iter_state(self)
//@ ensures initialized_from_bitset(self, bitset, offset)
//@ throws false
//@ modifies self
void contract_86e46e61131f47c63ee2(type_ceed627574007c62& self, type_debdc8a7bd0b2fb7 bitset, int offset) noexcept;

//@ target seastar::bitsets::count_leading_zeros(long long) noexcept
//@ bind {"canonical_signature": "unsigned long (long long) noexcept", "id": "clang:a56f6fafb36a2f32314a389d915f8ae734b27d6cb495e2ce08a206595eddf578", "owner": {"column": 15, "file": "include/seastar/core/bitset-iter.hh", "line": 67, "offset": 1600}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires value > 0
//@ ensures 0 <= result && result < 63
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_a56f6fafb36a2f32314a(long long value) noexcept;

//@ target seastar::bitsets::get_last_set(const std::bitset<value-parameter-0-0> &) noexcept
//@ bind {"canonical_signature": "unsigned long (const std::bitset<value-parameter-0-0> &) noexcept", "id": "clang:a6bb33c88d3ec8601958e42cef6ca8d6666c0b949f6c58ad6406733219d2c250", "owner": {"column": 15, "file": "include/seastar/core/bitset-iter.hh", "line": 116, "offset": 2707}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/bitset-iter.hh", "line": 115, "offset": 2683}, "end": {"column": 18, "file": "include/seastar/core/bitset-iter.hh", "line": 115, "offset": 2691}}, "kind": "NonTypeTemplateParameter", "name": "N"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bitset_any(bitset) -> bool
//@ antt bitset_in_range(bitset, result) -> bool
//@ requires bitset_any(bitset)
//@ ensures result < 64
//@ ensures bitset_in_range(bitset, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_a6bb33c88d3ec8601958(type_29ae06f38fe72bc9 bitset) noexcept;

//@ target seastar::bitsets::set_iterator::operator++() noexcept
//@ bind {"canonical_signature": "seastar::bitsets::set_iterator<N> &() noexcept", "id": "clang:a83ae1564caaf4501b6066c979d3dbab335d7aa33cc125c0c8d698273c623374", "owner": {"column": 19, "file": "include/seastar/core/bitset-iter.hh", "line": 159, "offset": 3788}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "set_iterator<N>", "kind": "ClassTemplate", "name": "set_iterator", "usr": "c:@N@seastar@N@bitsets@ST>1#Nl@set_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_iter_state(self) -> bool
//@ requires valid_iter_state(self)
//@ ensures valid_iter_state(self)
//@ throws false
//@ modifies self
type_56daa0234cf1d6df contract_a83ae1564caaf4501b60(type_ceed627574007c62& self) noexcept;

//@ target seastar::bitsets::count_trailing_zeros(unsigned long long) noexcept
//@ bind {"canonical_signature": "unsigned long (unsigned long long) noexcept", "id": "clang:b8fa8f94b9f2164c6997bff9ef65b3e501c30f78466f4d88062c68d4ba4cef93", "owner": {"column": 8, "file": "include/seastar/core/bitset-iter.hh", "line": 88, "offset": 2003}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires value > 0
//@ ensures 0 <= result && result < 64
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_b8fa8f94b9f2164c6997(unsigned long long value) noexcept;

//@ target seastar::bitsets::count_leading_zeros(unsigned long long) noexcept
//@ bind {"canonical_signature": "unsigned long (unsigned long long) noexcept", "id": "clang:b8fe43902214588dea3defddac4db3808fd8f29c504fd4dbe56b60c3465f2cdb", "owner": {"column": 15, "file": "include/seastar/core/bitset-iter.hh", "line": 61, "offset": 1460}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires value > 0
//@ ensures 0 <= result && result < 64
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_b8fe43902214588dea3d(unsigned long long value) noexcept;

//@ target seastar::bitsets::get_first_set(const std::bitset<value-parameter-0-0> &) noexcept
//@ bind {"canonical_signature": "unsigned long (const std::bitset<value-parameter-0-0> &) noexcept", "id": "clang:ba9767ea2a5727639eb210e3e4092514e39ab209d02e17b97e6fc1f9c2467cab", "owner": {"column": 15, "file": "include/seastar/core/bitset-iter.hh", "line": 105, "offset": 2395}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/bitset-iter.hh", "line": 104, "offset": 2371}, "end": {"column": 18, "file": "include/seastar/core/bitset-iter.hh", "line": 104, "offset": 2379}}, "kind": "NonTypeTemplateParameter", "name": "N"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bitset_any(bitset) -> bool
//@ antt bitset_in_range(bitset, result) -> bool
//@ requires bitset_any(bitset)
//@ ensures result < 64
//@ ensures bitset_in_range(bitset, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_ba9767ea2a5727639eb2(type_29ae06f38fe72bc9 bitset) noexcept;

//@ target seastar::bitsets::count_trailing_zeros(long) noexcept
//@ bind {"canonical_signature": "unsigned long (long) noexcept", "id": "clang:c410e9dac9f9b7dd5ac36fc6b265c9e7ae55fff5a4fa7d794629327741252868", "owner": {"column": 8, "file": "include/seastar/core/bitset-iter.hh", "line": 81, "offset": 1876}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires value > 0
//@ ensures 0 <= result && result < 63
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_c410e9dac9f9b7dd5ac3(long value) noexcept;

//@ target seastar::bitsets::set_iterator::operator++(int) noexcept
//@ bind {"canonical_signature": "seastar::bitsets::set_iterator<N> (int) noexcept", "id": "clang:d5d9585511ea19e7740ebbcfde358a599ddcaae716ec0efcd9ace96d3db2f8f7", "owner": {"column": 18, "file": "include/seastar/core/bitset-iter.hh", "line": 165, "offset": 3881}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "set_iterator<N>", "kind": "ClassTemplate", "name": "set_iterator", "usr": "c:@N@seastar@N@bitsets@ST>1#Nl@set_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_iter_state(self) -> bool
//@ requires valid_iter_state(self)
//@ ensures valid_iter_state(self)
//@ throws false
//@ modifies self
type_e9c5cc3778204261 contract_d5d9585511ea19e7740e(type_ceed627574007c62& self, int arg0) noexcept;

//@ target seastar::bitsets::set_range::set_range<N>(std::bitset<value-parameter-0-0>, int) noexcept
//@ bind {"canonical_signature": "void (std::bitset<value-parameter-0-0>, int) noexcept", "id": "clang:e67502ebddba5e40e006a1bdb246c19381b33147bd925b64ccbf91204834bed2", "owner": {"column": 15, "file": "include/seastar/core/bitset-iter.hh", "line": 198, "offset": 4460}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "set_range<N>", "kind": "ClassTemplate", "name": "set_range", "usr": "c:@N@seastar@N@bitsets@ST>1#Nl@set_range"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_range(self) -> bool
//@ antt range_bounds(self, bitset, offset) -> bool
//@ requires 0 <= offset && offset <= 64
//@ ensures valid_range(self)
//@ ensures range_bounds(self, bitset, offset)
//@ throws false
//@ modifies self
void contract_e67502ebddba5e40e006(type_9b91603d00598ca0& self, type_debdc8a7bd0b2fb7 bitset, int offset) noexcept;

//@ target seastar::bitsets::count_leading_zeros(long) noexcept
//@ bind {"canonical_signature": "unsigned long (long) noexcept", "id": "clang:ee742fd62f34d0ad626fe597e1aa949dea5ea795edd876975c17864d780a05a9", "owner": {"column": 15, "file": "include/seastar/core/bitset-iter.hh", "line": 55, "offset": 1330}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires value > 0
//@ ensures 0 <= result && result < 63
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_ee742fd62f34d0ad626f(long value) noexcept;

//@ target seastar::bitsets::count_leading_zeros(unsigned long) noexcept
//@ bind {"canonical_signature": "unsigned long (unsigned long) noexcept", "id": "clang:f052d868797efb8172b55881e89f62dbb5bd01820233b35695fd3df153baa0d0", "owner": {"column": 15, "file": "include/seastar/core/bitset-iter.hh", "line": 49, "offset": 1201}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8d7fd171ff463c8da14a5a9cf10e0b2736748da06a4ca49487089604f92917be", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e3d6e0a8620db29ea8967c2d993b285bab24a71e22eeb0e026acf6f6f3a9925a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires value > 0
//@ ensures 0 <= result && result < 64
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_f052d868797efb8172b5(unsigned long value) noexcept;
}
