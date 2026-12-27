// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: integrated_length<T, Clock, Resolution>
struct type_746a5f9f39e4df06;
// symbolic C++ type: const integrated_length<T, Clock, Resolution> &
struct type_751d5c92c4154b49;
// symbolic C++ type: Clock::time_point
struct type_808dafd5a136edbd;
// symbolic C++ type: integrated_length<T, Clock, Resolution> &
struct type_9faba695c028f0bd;
// symbolic C++ type: seastar::util::integrated_length<T, Clock, Resolution>
struct type_be5869628a75db15;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;

//@ type {"cpp": "seastar::util::integrated_length<unsigned int, seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000>>>", "id": "972a008cb38f9117f6a5a504c233705ab26d8a784c97bafbd5327481078a8dd0", "location": {"column": 7, "file": "include/seastar/util/integrated-length.hh", "line": 33, "offset": 1295}}
struct record_972a008cb38f9117f6a5;

//@ target seastar::util::integrated_length::checkpoint(type-parameter-0-1::time_point) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-1::time_point) noexcept", "id": "clang:06c9c534813a269edb314a1f0cbbe0d68331bb5a48f120aa9364ac13a4078828", "owner": {"column": 10, "file": "include/seastar/util/integrated-length.hh", "line": 98, "offset": 2806}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt monotonic_timestamp(self, now) -> bool
//@ antt integral_accumulated(self, now) -> bool
//@ requires monotonic_timestamp(self, now)
//@ ensures integral_accumulated(self, now)
//@ throws false
//@ modifies self
void contract_06c9c534813a269edb31(type_be5869628a75db15& self, type_808dafd5a136edbd now) noexcept;

//@ target seastar::util::integrated_length::operator++() noexcept
//@ bind {"canonical_signature": "seastar::util::integrated_length<T, Clock, Resolution> &() noexcept", "id": "clang:19ccf90fef964cd1e68108341f034a9462a167da58ebf6dd7cb421ec04d1e2f3", "owner": {"column": 24, "file": "include/seastar/util/integrated-length.hh", "line": 65, "offset": 2011}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt length_incremented(self) -> bool
//@ requires true
//@ ensures length_incremented(self)
//@ throws false
//@ modifies self
type_9faba695c028f0bd contract_19ccf90fef964cd1e681(type_be5869628a75db15& self) noexcept;

//@ target seastar::util::integrated_length::integral() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:2a9954de5c2400226ba0ca0571fe8d9ca2dd4c801ccfb05add940be8c9cade39", "owner": {"column": 14, "file": "include/seastar/util/integrated-length.hh", "line": 110, "offset": 3170}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt integral_seconds(self, result) -> bool
//@ requires true
//@ ensures integral_seconds(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_2a9954de5c2400226ba0(const type_be5869628a75db15& self) noexcept;

//@ target seastar::util::integrated_length::integrated_length<T, Clock, Resolution>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:2fd3e5bb0da561eb01d7ecaa9d99d17824e2ca3cb174bf338b519c7e775c0c98", "owner": {"column": 5, "file": "include/seastar/util/integrated-length.hh", "line": 39, "offset": 1393}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt value_is_zero(self) -> bool
//@ antt integral_is_zero(self) -> bool
//@ requires true
//@ ensures value_is_zero(self)
//@ ensures integral_is_zero(self)
//@ throws false
//@ modifies self
void contract_2fd3e5bb0da561eb01d7(type_be5869628a75db15& self) noexcept;

//@ target seastar::util::integrated_length::integrated_length<T, Clock, Resolution>(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:3d6662c17875c452773419ef9bb74346fef52afa0dfd165538515c988bdd31ac", "owner": {"column": 5, "file": "include/seastar/util/integrated-length.hh", "line": 45, "offset": 1517}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt current_value(self, iv) -> bool
//@ antt integral_is_zero(self) -> bool
//@ requires true
//@ ensures current_value(self, iv)
//@ ensures integral_is_zero(self)
//@ throws false
//@ modifies self
void contract_3d6662c17875c4527734(type_be5869628a75db15& self, type_e632b7095b0bf32c iv) noexcept;

//@ target seastar::util::integrated_length::operator--(int) noexcept
//@ bind {"canonical_signature": "seastar::util::integrated_length<T, Clock, Resolution> (int) noexcept", "id": "clang:3e5e458ce0b345183dd2584794eb3c6f0ff71a7b8cbb0d43236e25f0576ea048", "owner": {"column": 23, "file": "include/seastar/util/integrated-length.hh", "line": 81, "offset": 2340}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt length_decremented(self) -> bool
//@ requires true
//@ ensures length_decremented(self)
//@ throws false
//@ modifies self
type_746a5f9f39e4df06 contract_3e5e458ce0b345183dd2(type_be5869628a75db15& self, int arg0) noexcept;

//@ target seastar::util::integrated_length::operator=(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:4c2cc1aba0969b500c90fd1410ebffac4d23f95ac3b6c07e49d6fc863fa0fb7c", "owner": {"column": 10, "file": "include/seastar/util/integrated-length.hh", "line": 61, "offset": 1935}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt length_equals_scalar(self, v) -> bool
//@ requires true
//@ ensures length_equals_scalar(self, v)
//@ throws false
//@ modifies self
void contract_4c2cc1aba0969b500c90(type_be5869628a75db15& self, type_e632b7095b0bf32c v) noexcept;

//@ target seastar::util::integrated_length::operator++(int) noexcept
//@ bind {"canonical_signature": "seastar::util::integrated_length<T, Clock, Resolution> (int) noexcept", "id": "clang:5244dbbc888f6fe6d52b93c757752f8b4e6ce460b7c65d67cbcf3caa33624b08", "owner": {"column": 23, "file": "include/seastar/util/integrated-length.hh", "line": 70, "offset": 2104}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt length_incremented(self) -> bool
//@ requires true
//@ ensures length_incremented(self)
//@ throws false
//@ modifies self
type_746a5f9f39e4df06 contract_5244dbbc888f6fe6d52b(type_be5869628a75db15& self, int arg0) noexcept;

//@ target seastar::util::integrated_length::operator!=(const seastar::util::integrated_length<T, Clock, Resolution> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::util::integrated_length<T, Clock, Resolution> &) const noexcept", "id": "clang:8fa77b731949d3a3b0d1ca5212c56b9ab505741994688ce9c33e947ada72d976", "owner": {"column": 10, "file": "include/seastar/util/integrated-length.hh", "line": 55, "offset": 1758}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt same_length_value(self, o) -> bool
//@ requires true
//@ ensures result == !same_length_value(self, o)
//@ throws false
//@ modifies nothing
bool contract_8fa77b731949d3a3b0d1(const type_be5869628a75db15& self, type_751d5c92c4154b49 o) noexcept;

//@ target seastar::util::integrated_length::operator==(const seastar::util::integrated_length<T, Clock, Resolution> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::util::integrated_length<T, Clock, Resolution> &) const noexcept", "id": "clang:a478e37915a6ef00ae7843106205539ce7fdddc4653dbc1ffe9f76eda7992736", "owner": {"column": 10, "file": "include/seastar/util/integrated-length.hh", "line": 51, "offset": 1651}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt same_length_value(self, o) -> bool
//@ requires true
//@ ensures result == same_length_value(self, o)
//@ throws false
//@ modifies nothing
bool contract_a478e37915a6ef00ae78(const type_be5869628a75db15& self, type_751d5c92c4154b49 o) noexcept;

//@ target seastar::util::integrated_length::operator!=(const type-parameter-0-0 &) const noexcept
//@ bind {"canonical_signature": "bool (const type-parameter-0-0 &) const noexcept", "id": "clang:ac45f8d9e1ac52e8f43f6164274c5753272d02927f618f5c2f34385183a94812", "owner": {"column": 10, "file": "include/seastar/util/integrated-length.hh", "line": 91, "offset": 2553}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt length_equals_scalar(self, v) -> bool
//@ requires true
//@ ensures result == !length_equals_scalar(self, v)
//@ throws false
//@ modifies nothing
bool contract_ac45f8d9e1ac52e8f43f(const type_be5869628a75db15& self, type_1f48c1a6649c43dd v) noexcept;

//@ target seastar::util::integrated_length::operator--() noexcept
//@ bind {"canonical_signature": "seastar::util::integrated_length<T, Clock, Resolution> &() noexcept", "id": "clang:cb2996d9d87f929444ad9db8abd004e20e61540fa7a9b0c52b0bbdfb9827556f", "owner": {"column": 24, "file": "include/seastar/util/integrated-length.hh", "line": 76, "offset": 2247}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt length_decremented(self) -> bool
//@ requires true
//@ ensures length_decremented(self)
//@ throws false
//@ modifies self
type_9faba695c028f0bd contract_cb2996d9d87f929444ad(type_be5869628a75db15& self) noexcept;

//@ target seastar::util::integrated_length::operator==(const type-parameter-0-0 &) const noexcept
//@ bind {"canonical_signature": "bool (const type-parameter-0-0 &) const noexcept", "id": "clang:cd9cacc04517a9a3e52c8c52568d319aa60004bd68ff3b1a3a63a8692424fff6", "owner": {"column": 10, "file": "include/seastar/util/integrated-length.hh", "line": 87, "offset": 2469}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt length_equals_scalar(self, v) -> bool
//@ requires true
//@ ensures result == length_equals_scalar(self, v)
//@ throws false
//@ modifies nothing
bool contract_cd9cacc04517a9a3e52c(const type_be5869628a75db15& self, type_1f48c1a6649c43dd v) noexcept;

//@ target seastar::util::integrated_length::value() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:d7411e52b2e934db41b28e459913172988cd8f9494c50998c94d3ee2315d8d1c", "owner": {"column": 7, "file": "include/seastar/util/integrated-length.hh", "line": 105, "offset": 3065}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1ad1be8530bcd4e4dc025eec31f622b4a504ccc56e4fb0872ba61bb3ccf5bb36", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5371dad509afe1d2771d671a691de69e72ce949297a246fe0d2e631cd33aec69"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@unsigned_integral"], "kind": "type-constraint", "tokens": ["unsigned_integral"]}], "display_name": "integrated_length<T, Clock, Resolution>", "kind": "ClassTemplate", "name": "integrated_length", "usr": "c:@N@seastar@N@util@ST>3#T#T#T@integrated_length"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt current_value(self, result) -> bool
//@ requires true
//@ ensures current_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_d7411e52b2e934db41b2(const type_be5869628a75db15& self) noexcept;
}
