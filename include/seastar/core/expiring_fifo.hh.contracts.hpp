// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::expiring_fifo<T, OnExpiry, Clock>
struct type_0b53a0fd437f1219;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: entry &&
struct type_2298dec84b3deb8a;
// symbolic C++ type: seastar::expiring_fifo<T, OnExpiry, Clock>::entry
struct type_455a6437c7fc730e;
// symbolic C++ type: OnExpiry
struct type_67a216127ae495e1;
// symbolic C++ type: promise<T...> &
struct type_68f0ee718be07edc;
// symbolic C++ type: seastar::expiring_fifo<T, OnExpiry, Clock>::entry::entry(T, expiring_fifo<T, OnExpiry, Clock> &, time_point)::(lambda at include/seastar/core/expiring_fifo.hh:68:22)
struct type_6a913ef0be33b8cf;
// symbolic C++ type: expiring_fifo<T, OnExpiry, Clock> &&
struct type_906bf30fe46c9603;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: seastar::dummy_expiry<T>
struct type_9de1345252f1fc84;
// symbolic C++ type: seastar::promise_expiry<T>
struct type_a438c43da6ab71fb;
// symbolic C++ type: expiring_fifo<T, OnExpiry, Clock> &
struct type_da7a530971a7736e;
// symbolic C++ type: T &&
struct type_dc1ed78c45d9add3;
// symbolic C++ type: time_point
struct type_e073c602c13dfb19;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;
// symbolic C++ type: T &
struct type_f6921085750cc129;
// symbolic C++ type: const entry &
struct type_fcbe27e9b6bb57d9;

//@ type {"cpp": "(lambda at include/seastar/core/expiring_fifo.hh:68:22)", "id": "d949fd8e871e428e0d0dfe33a29f682abf4d52a3e270b55519592dc5c51b55a5", "location": {"column": 22, "file": "include/seastar/core/expiring_fifo.hh", "line": 68, "offset": 2321}}
struct record_d949fd8e871e428e0d0d;

//@ type {"cpp": "seastar::expiring_fifo::entry", "id": "ed020e92af9faf9faddf5955b2c7f73b6b53ecad922e790132c0076671873de0", "location": {"column": 12, "file": "include/seastar/core/expiring_fifo.hh", "line": 61, "offset": 1965}}
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ invariant expiring_fifo_queue_valid(self)
//@ ghost owns(self)
struct record_ed020e92af9faf9faddf;

//@ target seastar::expiring_fifo::entry::entry(type-parameter-0-0, seastar::expiring_fifo<T, OnExpiry, Clock> &, type-parameter-0-2::time_point)
//@ bind {"canonical_signature": "void (type-parameter-0-0, seastar::expiring_fifo<T, OnExpiry, Clock> &, type-parameter-0-2::time_point)", "id": "clang:14e5b4b192c7e981cbed5b654089b05bdf648dccda146de52c425fade703e62b", "owner": {"column": 9, "file": "include/seastar/core/expiring_fifo.hh", "line": 66, "offset": 2196}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures expiring_fifo_queue_valid(self)
//@ throws true
//@ modifies self
//@ modifies ef
void contract_14e5b4b192c7e981cbed(type_455a6437c7fc730e& self, type_e632b7095b0bf32c payload_, type_da7a530971a7736e ef, type_e073c602c13dfb19 timeout);

//@ target seastar::expiring_fifo::pop_front() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:28ad5b8793011d45f06572d986242af2f9456709abcd4a4c8e61b8ebf547e8e0", "owner": {"column": 10, "file": "include/seastar/core/expiring_fifo.hh", "line": 206, "offset": 6789}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ requires container_non_empty(self)
//@ ensures expiring_fifo_queue_valid(self)
//@ throws false
//@ modifies self
void contract_28ad5b8793011d45f065(type_0b53a0fd437f1219& self) noexcept;

//@ target seastar::expiring_fifo::push_back(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &)", "id": "clang:308ef6829c29d8511711db99b04919939d48868fd028ba5ce8e2b32c88785f96", "owner": {"column": 10, "file": "include/seastar/core/expiring_fifo.hh", "line": 168, "offset": 5606}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures expiring_fifo_queue_valid(self)
//@ throws true
//@ modifies self
void contract_308ef6829c29d8511711(type_0b53a0fd437f1219& self, type_1f48c1a6649c43dd payload);

//@ target seastar::expiring_fifo::drop_expired_front() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:325082189822e4a2dbe0af8dd6e90e25bd99b26278fc385ef83d74d604ab5768", "owner": {"column": 10, "file": "include/seastar/core/expiring_fifo.hh", "line": 93, "offset": 3219}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ ensures expiring_fifo_queue_valid(self)
//@ throws false
//@ modifies self
void contract_325082189822e4a2dbe0(type_0b53a0fd437f1219& self) noexcept;

//@ target seastar::expiring_fifo::front() const noexcept
//@ bind {"canonical_signature": "const type-parameter-0-0 &() const noexcept", "id": "clang:352d93859e403cd7a4f4f4f5f059b4b71abddb7e0839f6f6dc9f18d12f672638", "owner": {"column": 14, "file": "include/seastar/core/expiring_fifo.hh", "line": 144, "offset": 4797}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt expiring_fifo_lifecycle_consistent(self, result) -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ requires container_non_empty(self)
//@ ensures expiring_fifo_queue_valid(self) && expiring_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1f48c1a6649c43dd contract_352d93859e403cd7a4f4(const type_0b53a0fd437f1219& self) noexcept;

//@ target seastar::expiring_fifo::entry::entry(seastar::expiring_fifo::entry &&)
//@ bind {"canonical_signature": "void (seastar::expiring_fifo::entry &&)", "id": "clang:4fec5152b9fece765d05b865efdc57f3dd0542e420cfd6274fe73b98e1b25029", "owner": {"column": 9, "file": "include/seastar/core/expiring_fifo.hh", "line": 77, "offset": 2577}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_expiring_fifo_queue_valid(x) -> bool
//@ requires source_expiring_fifo_queue_valid(x)
//@ ensures expiring_fifo_queue_valid(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_4fec5152b9fece765d05(type_455a6437c7fc730e& self, type_2298dec84b3deb8a x);

//@ target seastar::expiring_fifo::empty() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:5162a5a2568e8fb6422ba64c526ee0535e1b0598436e9d85a72ec410585e1431", "owner": {"column": 10, "file": "include/seastar/core/expiring_fifo.hh", "line": 124, "offset": 4293}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ antt expiring_fifo_lifecycle_consistent(self, result) -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ ensures expiring_fifo_queue_valid(self) && expiring_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_5162a5a2568e8fb6422b(const type_0b53a0fd437f1219& self) noexcept;

//@ target seastar::expiring_fifo::reserve(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:56ad7e907b3a809faa58d4fc9210504741a91d1923453293d93a5aa8bc92156e", "owner": {"column": 10, "file": "include/seastar/core/expiring_fifo.hh", "line": 162, "offset": 5445}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures expiring_fifo_queue_valid(self)
//@ throws true
//@ modifies self
void contract_56ad7e907b3a809faa58(type_0b53a0fd437f1219& self, type_1ccd4ff48d738a8a size);

//@ target seastar::expiring_fifo::push_back(type-parameter-0-0 &&, type-parameter-0-2::time_point)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&, type-parameter-0-2::time_point)", "id": "clang:6e2befdc38ea24a191ab1b016cfdc9031b2584370315bd45689584d14e6b3769", "owner": {"column": 10, "file": "include/seastar/core/expiring_fifo.hh", "line": 191, "offset": 6309}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures expiring_fifo_queue_valid(self)
//@ throws true
//@ modifies self
//@ modifies payload
void contract_6e2befdc38ea24a191ab(type_0b53a0fd437f1219& self, type_dc1ed78c45d9add3 payload, type_e073c602c13dfb19 timeout);

//@ target seastar::expiring_fifo::expiring_fifo<T, OnExpiry, Clock>(seastar::expiring_fifo<T, OnExpiry, Clock> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::expiring_fifo<T, OnExpiry, Clock> &&) noexcept", "id": "clang:8246310b6ec72698b0f8549220fdfbc6d5410d661753c2dede7af2b5c4d5fc5b", "owner": {"column": 5, "file": "include/seastar/core/expiring_fifo.hh", "line": 105, "offset": 3623}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_expiring_fifo_queue_valid(o) -> bool
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ requires source_expiring_fifo_queue_valid(o)
//@ ensures expiring_fifo_queue_valid(self)
//@ throws false
//@ modifies self
//@ modifies o
void contract_8246310b6ec72698b0f8(type_0b53a0fd437f1219& self, type_906bf30fe46c9603 o) noexcept;

//@ target seastar::expiring_fifo::entry::entry(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &)", "id": "clang:8aef8951b2f972ae2efe9866c9d9a8cd8e6bae4b91082075dbe55ef9c1b55114", "owner": {"column": 9, "file": "include/seastar/core/expiring_fifo.hh", "line": 65, "offset": 2140}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures expiring_fifo_queue_valid(self)
//@ throws true
//@ modifies self
void contract_8aef8951b2f972ae2efe(type_455a6437c7fc730e& self, type_1f48c1a6649c43dd payload_);

//@ target seastar::expiring_fifo::operator bool() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:bf3935b1af0710a7e53e388c7b83cce7d7bc4f7e834a2ecebe5b24910838aade", "owner": {"column": 14, "file": "include/seastar/core/expiring_fifo.hh", "line": 129, "offset": 4396}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ antt expiring_fifo_lifecycle_consistent(self, result) -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ ensures expiring_fifo_queue_valid(self) && expiring_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_bf3935b1af0710a7e53e(const type_0b53a0fd437f1219& self) noexcept;

//@ target seastar::expiring_fifo::entry::entry(const seastar::expiring_fifo::entry &)
//@ bind {"canonical_signature": "void (const seastar::expiring_fifo::entry &)", "id": "clang:c25c0ba05ee5fc832d3cf885028457ed59a7aba2b6a2256236b0806ba67ac247", "owner": {"column": 9, "file": "include/seastar/core/expiring_fifo.hh", "line": 78, "offset": 2612}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_expiring_fifo_queue_valid(x) -> bool
//@ requires source_expiring_fifo_queue_valid(x)
//@ ensures expiring_fifo_queue_valid(self)
//@ throws false
//@ modifies self
void contract_c25c0ba05ee5fc832d3c(type_455a6437c7fc730e& self, type_fcbe27e9b6bb57d9 x);

//@ target seastar::promise_expiry::operator()(seastar::promise<type-parameter-0-0...> &) noexcept
//@ bind {"canonical_signature": "void (seastar::promise<type-parameter-0-0...> &) noexcept", "id": "clang:c40e1365e0de71e34ed848984e55a708db3a55c758e74cea45c0bacdfa14fd60", "owner": {"column": 10, "file": "include/seastar/core/expiring_fifo.hh", "line": 42, "offset": 1214}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "promise_expiry<T>", "kind": "ClassTemplate", "name": "promise_expiry", "usr": "c:@N@seastar@ST>1#pT@promise_expiry"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ ensures expiring_fifo_queue_valid(self)
//@ throws false
//@ modifies self
//@ modifies pr
void contract_c40e1365e0de71e34ed8(type_a438c43da6ab71fb& self, type_68f0ee718be07edc pr) noexcept;

//@ target seastar::expiring_fifo::expiring_fifo<T, OnExpiry, Clock>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:d52aa6453928f1a7043ab676d828db55934cbd172b945795225ae716de31d6e4", "owner": {"column": 5, "file": "include/seastar/core/expiring_fifo.hh", "line": 102, "offset": 3449}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ requires true
//@ ensures expiring_fifo_queue_valid(self)
//@ throws false
//@ modifies self
void contract_d52aa6453928f1a7043a(type_0b53a0fd437f1219& self) noexcept;

//@ target seastar::expiring_fifo::push_back(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:dbbdb0021c2fba650f53e604611a8b888bccab3d0f19c50dab1a13dd5e31984b", "owner": {"column": 10, "file": "include/seastar/core/expiring_fifo.hh", "line": 179, "offset": 5904}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures expiring_fifo_queue_valid(self)
//@ throws true
//@ modifies self
//@ modifies payload
void contract_dbbdb0021c2fba650f53(type_0b53a0fd437f1219& self, type_dc1ed78c45d9add3 payload);

//@ target seastar::expiring_fifo::entry::entry(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:df23f0cfb19a5d82d6f758489dbf4efd8bea5770335482dc1efe983460f9ef44", "owner": {"column": 9, "file": "include/seastar/core/expiring_fifo.hh", "line": 64, "offset": 2078}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures expiring_fifo_queue_valid(self)
//@ throws true
//@ modifies self
//@ modifies payload_
void contract_df23f0cfb19a5d82d6f7(type_455a6437c7fc730e& self, type_dc1ed78c45d9add3 payload_);

//@ target seastar::dummy_expiry::operator()(type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 &) noexcept", "id": "clang:e22abbdd0d28da50200d61a65e2a4c8937edd5c873a4584d46d967f0b646a539", "owner": {"column": 10, "file": "include/seastar/core/expiring_fifo.hh", "line": 37, "offset": 1125}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "dummy_expiry<T>", "kind": "ClassTemplate", "name": "dummy_expiry", "usr": "c:@N@seastar@ST>1#T@dummy_expiry"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ ensures expiring_fifo_queue_valid(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_e22abbdd0d28da50200d(type_9de1345252f1fc84& self, type_f6921085750cc129 arg0) noexcept;

//@ target seastar::expiring_fifo::expiring_fifo<T, OnExpiry, Clock>(type-parameter-0-1)
//@ bind {"canonical_signature": "void (type-parameter-0-1) noexcept(is_nothrow_move_constructible_v<_Sent>)", "id": "clang:e253c41ec7ae046285ad71cf2202c1007cf3152b7c207ce8130b7536495b7434", "owner": {"column": 5, "file": "include/seastar/core/expiring_fifo.hh", "line": 103, "offset": 3489}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(on_expiry) -> bool
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ requires callback_contract_217(on_expiry)
//@ ensures expiring_fifo_queue_valid(self)
//@ throws true
//@ modifies self
void contract_e253c41ec7ae046285ad(type_0b53a0fd437f1219& self, type_67a216127ae495e1 on_expiry);

//@ target seastar::expiring_fifo::front() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &() noexcept", "id": "clang:e47288f418ad5329b6e2a13a00aff7824fb81cd52d369b9624ba7999f358da05", "owner": {"column": 8, "file": "include/seastar/core/expiring_fifo.hh", "line": 135, "offset": 4559}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt expiring_fifo_lifecycle_consistent(self, result) -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ requires container_non_empty(self)
//@ ensures expiring_fifo_queue_valid(self) && expiring_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_e47288f418ad5329b6e2(type_0b53a0fd437f1219& self) noexcept;

//@ target seastar::expiring_fifo::entry::entry::(lambda at include/seastar/core/expiring_fifo.hh:68:22)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:e79d7b9bab46f9e802ef5d454fd3b4e8c195e67fc7574040f644e03c7256d5a3", "owner": {"column": 22, "file": "include/seastar/core/expiring_fifo.hh", "line": 68, "offset": 2321}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ antt expiring_fifo_lifecycle_consistent(self, result) -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ ensures expiring_fifo_queue_valid(self) && expiring_fifo_lifecycle_consistent(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_e79d7b9bab46f9e802ef(const type_6a913ef0be33b8cf& self);

//@ target seastar::expiring_fifo::size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:e93d9b7a4f52549226379cb3ebc815c64b32d205cfdaf965c58fced024bc4987", "owner": {"column": 12, "file": "include/seastar/core/expiring_fifo.hh", "line": 154, "offset": 5117}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ antt expiring_fifo_lifecycle_consistent(self, result) -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ ensures expiring_fifo_queue_valid(self) && expiring_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_e93d9b7a4f5254922637(const type_0b53a0fd437f1219& self) noexcept;

//@ target seastar::expiring_fifo::operator=(seastar::expiring_fifo<T, OnExpiry, Clock> &&) noexcept
//@ bind {"canonical_signature": "seastar::expiring_fifo<T, OnExpiry, Clock> &(seastar::expiring_fifo<T, OnExpiry, Clock> &&) noexcept", "id": "clang:ff89569fc29c3278d9bbab1496ad69bdeb409d4048d24dbfb2ab405e3e8bfcdf", "owner": {"column": 20, "file": "include/seastar/core/expiring_fifo.hh", "line": 111, "offset": 3875}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9ec586ff75e6a9f375a2258fbbaf925d20356fd68169b34ab97a822cd8eaf5fd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "476804ba080ab7229e76376a1a2dad394c3ba3bc5c7347f3b9b140453f585f11"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "expiring_fifo<T, OnExpiry, Clock>", "kind": "ClassTemplate", "name": "expiring_fifo", "usr": "c:@N@seastar@ST>3#T#T#T@expiring_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt expiring_fifo_queue_valid(self) -> bool
//@ antt expiring_fifo_lifecycle_consistent(self, result) -> bool
//@ requires expiring_fifo_queue_valid(self)
//@ ensures expiring_fifo_queue_valid(self) && expiring_fifo_lifecycle_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies o
type_da7a530971a7736e contract_ff89569fc29c3278d9bb(type_0b53a0fd437f1219& self, type_906bf30fe46c9603 o) noexcept;
}
