// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::optional<holder>
struct type_0bfed7ed34a87bbb;
// symbolic C++ type: seastar::rwlock_for_write<Clock>
struct type_2a61d295009ee18b;
// symbolic C++ type: typename semaphore_type::time_point
struct type_365ac57228d6edfc;
// symbolic C++ type: seastar::basic_rwlock<Clock>
struct type_6f618bd2c1f2485b;
// symbolic C++ type: rwlock_for_write<Clock> &
struct type_730ade7fa5b1644f;
// symbolic C++ type: rwlock_for_read<Clock> &
struct type_902421b3960676dd;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: abort_source &
struct type_a0f3a240a5977b35;
// symbolic C++ type: seastar::rwlock_for_read<Clock>
struct type_c05e5ef0a60bab0b;
// symbolic C++ type: future<holder>
struct type_e03cf6cc182728f5;

//@ target seastar::basic_rwlock::write_lock(seastar::basic_semaphore<seastar::semaphore_default_exception_factory, type-parameter-0-0>::time_point)
//@ bind {"canonical_signature": "seastar::future<> (seastar::basic_semaphore<seastar::semaphore_default_exception_factory, type-parameter-0-0>::time_point)", "id": "clang:026f02bf22ee56364433f304d826aecf5947ee65ecd7cd8176b49791e49dde6e", "owner": {"column": 14, "file": "include/seastar/core/rwlock.hh", "line": 119, "offset": 4099}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_026f02bf22ee56364433(type_6f618bd2c1f2485b& self, type_365ac57228d6edfc timeout);

//@ target seastar::basic_rwlock::hold_write_lock(seastar::abort_source &)
//@ bind {"canonical_signature": "seastar::future<seastar::semaphore_units<seastar::semaphore_default_exception_factory, type-parameter-0-0>> (seastar::abort_source &)", "id": "clang:1563ba910cd654bc554ae8e5b2b5425e6d71cd1324fb0ffb7478ab544d9fa7b8", "owner": {"column": 20, "file": "include/seastar/core/rwlock.hh", "line": 187, "offset": 7195}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies as
type_e03cf6cc182728f5 contract_1563ba910cd654bc554a(type_6f618bd2c1f2485b& self, type_a0f3a240a5977b35 as);

//@ target seastar::basic_rwlock::basic_rwlock<Clock>()
//@ bind {"canonical_signature": "void ()", "id": "clang:18315286998bafcd31434e1a017e49850a6af44107b9dfcf46af8b2cce530cd8", "owner": {"column": 5, "file": "include/seastar/core/rwlock.hh", "line": 78, "offset": 2423}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ requires true
//@ ensures rwlock_exclusion_valid(self)
//@ throws true
//@ modifies self
void contract_18315286998bafcd3143(type_6f618bd2c1f2485b& self);

//@ target seastar::basic_rwlock::locked() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:1c6f61270fe473faa79215b4c5a44fcddb8470faaa4b089f73245dd30b7ee955", "owner": {"column": 10, "file": "include/seastar/core/rwlock.hh", "line": 198, "offset": 7632}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_1c6f61270fe473faa792(const type_6f618bd2c1f2485b& self);

//@ target seastar::rwlock_for_read::unlock()
//@ bind {"canonical_signature": "void ()", "id": "clang:2f1e4ba7d5b5d23083d233d27920034bad1b2542593dc69257004cb9cf99263e", "owner": {"column": 10, "file": "include/seastar/core/rwlock.hh", "line": 41, "offset": 1221}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "rwlock_for_read<Clock>", "kind": "ClassTemplate", "name": "rwlock_for_read", "usr": "c:@N@seastar@ST>1#T@rwlock_for_read"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self)
//@ throws true
//@ modifies self
void contract_2f1e4ba7d5b5d23083d2(type_c05e5ef0a60bab0b& self);

//@ target seastar::basic_rwlock::try_hold_write_lock() noexcept
//@ bind {"canonical_signature": "std::optional<seastar::semaphore_units<seastar::semaphore_default_exception_factory, type-parameter-0-0>> () noexcept", "id": "clang:3329e930f17c1bb02e0a8761ae029361acb389e023ab7a40d2da8fb758f4029b", "owner": {"column": 27, "file": "include/seastar/core/rwlock.hh", "line": 193, "offset": 7476}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws false
//@ modifies self
type_0bfed7ed34a87bbb contract_3329e930f17c1bb02e0a(type_6f618bd2c1f2485b& self) noexcept;

//@ target seastar::rwlock_for_read::lock()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:38d73f1179b7c5274f711e01debdee7e6321e04c8ea78afa385f60721b08ee80", "owner": {"column": 14, "file": "include/seastar/core/rwlock.hh", "line": 38, "offset": 1128}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "rwlock_for_read<Clock>", "kind": "ClassTemplate", "name": "rwlock_for_read", "usr": "c:@N@seastar@ST>1#T@rwlock_for_read"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_38d73f1179b7c5274f71(type_c05e5ef0a60bab0b& self);

//@ target seastar::basic_rwlock::try_read_lock()
//@ bind {"canonical_signature": "bool ()", "id": "clang:4f922da14752624f7567efe113edd96a8d88b8b80c0757c9a95eeff756c86895", "owner": {"column": 10, "file": "include/seastar/core/rwlock.hh", "line": 136, "offset": 4762}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies self
bool contract_4f922da14752624f7567(type_6f618bd2c1f2485b& self);

//@ target seastar::rwlock_for_write::lock()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:5494594d8651865e405479473220d88e66c85026f90e679f6e8c58fad91e22c5", "owner": {"column": 14, "file": "include/seastar/core/rwlock.hh", "line": 50, "offset": 1441}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "rwlock_for_write<Clock>", "kind": "ClassTemplate", "name": "rwlock_for_write", "usr": "c:@N@seastar@ST>1#T@rwlock_for_write"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_5494594d8651865e4054(type_2a61d295009ee18b& self);

//@ target seastar::basic_rwlock::read_lock(seastar::basic_semaphore<seastar::semaphore_default_exception_factory, type-parameter-0-0>::time_point)
//@ bind {"canonical_signature": "seastar::future<> (seastar::basic_semaphore<seastar::semaphore_default_exception_factory, type-parameter-0-0>::time_point)", "id": "clang:6cba894f865027a2abf228c1beab8e7481d1d2bf6fab7d5e85a71fa37c45de99", "owner": {"column": 14, "file": "include/seastar/core/rwlock.hh", "line": 99, "offset": 3328}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_6cba894f865027a2abf2(type_6f618bd2c1f2485b& self, type_365ac57228d6edfc timeout);

//@ target seastar::basic_rwlock::read_lock(seastar::abort_source &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::abort_source &)", "id": "clang:6cfae1705d253a802650835bc1182c203d8bbcfe74b6b8413094df2e77a4dba9", "owner": {"column": 14, "file": "include/seastar/core/rwlock.hh", "line": 103, "offset": 3476}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies as
type_985ccee9f848aaa0 contract_6cfae1705d253a802650(type_6f618bd2c1f2485b& self, type_a0f3a240a5977b35 as);

//@ target seastar::basic_rwlock::try_write_lock()
//@ bind {"canonical_signature": "bool ()", "id": "clang:6d21be12c8583fe400a2fe0afb47172f860dfb34a387cf5dbdd9badbd76ab153", "owner": {"column": 10, "file": "include/seastar/core/rwlock.hh", "line": 141, "offset": 4914}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies self
bool contract_6d21be12c8583fe400a2(type_6f618bd2c1f2485b& self);

//@ target seastar::basic_rwlock::for_write()
//@ bind {"canonical_signature": "seastar::rwlock_for_write<type-parameter-0-0> &()", "id": "clang:6f5b8237fd1dba0b69c79f569c9ebef9445020354b7e3700012dbd46c30bb010", "owner": {"column": 30, "file": "include/seastar/core/rwlock.hh", "line": 92, "offset": 3052}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws false
//@ modifies nothing
type_730ade7fa5b1644f contract_6f5b8237fd1dba0b69c7(type_6f618bd2c1f2485b& self);

//@ target seastar::basic_rwlock::read_unlock()
//@ bind {"canonical_signature": "void ()", "id": "clang:817e1fc6dc83c8af7c9c9cbf8886f2b08fe26db5bbd707c4e104ea44cc3ec602", "owner": {"column": 10, "file": "include/seastar/core/rwlock.hh", "line": 110, "offset": 3731}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt rwlock_reader_held(self) -> bool
//@ requires rwlock_exclusion_valid(self) && rwlock_reader_held(self)
//@ ensures rwlock_exclusion_valid(self)
//@ throws true
//@ modifies self
void contract_817e1fc6dc83c8af7c9c(type_6f618bd2c1f2485b& self);

//@ target seastar::basic_rwlock::hold_read_lock(seastar::abort_source &)
//@ bind {"canonical_signature": "seastar::future<seastar::semaphore_units<seastar::semaphore_default_exception_factory, type-parameter-0-0>> (seastar::abort_source &)", "id": "clang:8a9ef2c898b83e18b1895641429e99c3a0b1684aef719592bd19276dd7404028", "owner": {"column": 20, "file": "include/seastar/core/rwlock.hh", "line": 162, "offset": 5948}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies as
type_e03cf6cc182728f5 contract_8a9ef2c898b83e18b189(type_6f618bd2c1f2485b& self, type_a0f3a240a5977b35 as);

//@ target seastar::basic_rwlock::hold_read_lock(seastar::basic_semaphore<seastar::semaphore_default_exception_factory, type-parameter-0-0>::time_point)
//@ bind {"canonical_signature": "seastar::future<seastar::semaphore_units<seastar::semaphore_default_exception_factory, type-parameter-0-0>> (seastar::basic_semaphore<seastar::semaphore_default_exception_factory, type-parameter-0-0>::time_point)", "id": "clang:8acb0336e1806abb22195a7a626682c41b58e4ca7b756c10e016aa93377e1beb", "owner": {"column": 20, "file": "include/seastar/core/rwlock.hh", "line": 158, "offset": 5780}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies self
type_e03cf6cc182728f5 contract_8acb0336e1806abb2219(type_6f618bd2c1f2485b& self, type_365ac57228d6edfc timeout);

//@ target seastar::basic_rwlock::hold_write_lock(seastar::basic_semaphore<seastar::semaphore_default_exception_factory, type-parameter-0-0>::time_point)
//@ bind {"canonical_signature": "seastar::future<seastar::semaphore_units<seastar::semaphore_default_exception_factory, type-parameter-0-0>> (seastar::basic_semaphore<seastar::semaphore_default_exception_factory, type-parameter-0-0>::time_point)", "id": "clang:8d6e848a7d0172408a02d7ca006924a1b5cbf1d4cecc7ee7a12be69c9ed4e46b", "owner": {"column": 20, "file": "include/seastar/core/rwlock.hh", "line": 183, "offset": 7020}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies self
type_e03cf6cc182728f5 contract_8d6e848a7d0172408a02(type_6f618bd2c1f2485b& self, type_365ac57228d6edfc timeout);

//@ target seastar::basic_rwlock::for_read()
//@ bind {"canonical_signature": "seastar::rwlock_for_read<type-parameter-0-0> &()", "id": "clang:9bbb87a969fc63af117321085e72938fbf9ab1bd2746890e872870aea8251fe3", "owner": {"column": 29, "file": "include/seastar/core/rwlock.hh", "line": 85, "offset": 2741}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws false
//@ modifies nothing
type_902421b3960676dd contract_9bbb87a969fc63af1173(type_6f618bd2c1f2485b& self);

//@ target seastar::rwlock_for_write::unlock()
//@ bind {"canonical_signature": "void ()", "id": "clang:c94a0f793cb0b9f28b4b09392fcf32c9ebfec8b2c28499125df8c8c3a2b6a999", "owner": {"column": 10, "file": "include/seastar/core/rwlock.hh", "line": 53, "offset": 1535}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "rwlock_for_write<Clock>", "kind": "ClassTemplate", "name": "rwlock_for_write", "usr": "c:@N@seastar@ST>1#T@rwlock_for_write"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self)
//@ throws true
//@ modifies self
void contract_c94a0f793cb0b9f28b4b(type_2a61d295009ee18b& self);

//@ target seastar::basic_rwlock::write_unlock()
//@ bind {"canonical_signature": "void ()", "id": "clang:dc2e41ed7d7289dbc847ab7f72a68f5f21ccb20b58d11e3a90e9e96fe26b503f", "owner": {"column": 10, "file": "include/seastar/core/rwlock.hh", "line": 130, "offset": 4569}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt rwlock_writer_held(self) -> bool
//@ requires rwlock_exclusion_valid(self) && rwlock_writer_held(self)
//@ ensures rwlock_exclusion_valid(self)
//@ throws true
//@ modifies self
void contract_dc2e41ed7d7289dbc847(type_6f618bd2c1f2485b& self);

//@ target seastar::basic_rwlock::try_hold_read_lock() noexcept
//@ bind {"canonical_signature": "std::optional<seastar::semaphore_units<seastar::semaphore_default_exception_factory, type-parameter-0-0>> () noexcept", "id": "clang:f82af7355395ab6206309fe3f1da498c36dd3448e19621d2b948a7bbd7b5e877", "owner": {"column": 27, "file": "include/seastar/core/rwlock.hh", "line": 168, "offset": 6220}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws false
//@ modifies self
type_0bfed7ed34a87bbb contract_f82af7355395ab620630(type_6f618bd2c1f2485b& self) noexcept;

//@ target seastar::basic_rwlock::write_lock(seastar::abort_source &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::abort_source &)", "id": "clang:fde8bb6317093451d12b19c13dfc61536d6551f2c0fe5306267e32618b35eaa1", "owner": {"column": 14, "file": "include/seastar/core/rwlock.hh", "line": 123, "offset": 4257}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7563a8c49974912853e7a50ee76e0f47c7a3074ecd2e90edec69879a31ca4565", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9f61cf1b1f1e75ab8bc315612b5302e92aea18e19b3f6f904819e0beb18d9f4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_rwlock<Clock>", "kind": "ClassTemplate", "name": "basic_rwlock", "usr": "c:@N@seastar@ST>1#T@basic_rwlock"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt rwlock_exclusion_valid(self) -> bool
//@ antt lock_waiter_progress_216(self) -> bool
//@ antt rwlock_lock_consistent(self, result) -> bool
//@ requires rwlock_exclusion_valid(self)
//@ requires lock_waiter_progress_216(self)
//@ ensures rwlock_exclusion_valid(self) && rwlock_lock_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies as
type_985ccee9f848aaa0 contract_fde8bb6317093451d12b(type_6f618bd2c1f2485b& self, type_a0f3a240a5977b35 as);
}
