// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: value_tuple_type &&
struct type_14b462a26ed669ff;
// symbolic C++ type: A &&...
struct type_162f3ecd93d9336a;
// symbolic C++ type: seastar::shared_future<T>::shared_state
struct type_1902911a0b74789e;
// symbolic C++ type: future_type
struct type_27fe7d8292d8c3ea;
// symbolic C++ type: const shared_promise<T...> &
struct type_2a056d2aac39fecb;
// symbolic C++ type: const value_tuple_type &
struct type_3a89bb88f6c47990;
// symbolic C++ type: shared_future<T...> &&
struct type_40f3f979a1960c1a;
// symbolic C++ type: entry &
struct type_4279a82e717c14f9;
// symbolic C++ type: task *
struct type_554dd0f36047a30b;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: const shared_future<T...> &
struct type_57d3a88420a938df;
// symbolic C++ type: seastar::shared_promise<T>
struct type_91095fbf14e5c3d1;
// symbolic C++ type: seastar::shared_future<T>::shared_state::entry_expiry
struct type_9d885e7a01ef2a35;
// symbolic C++ type: abort_source &
struct type_a0f3a240a5977b35;
// symbolic C++ type: shared_future<T...> &
struct type_a35bbbcf1c6a8902;
// symbolic C++ type: seastar::shared_future<T>
struct type_aadbe269f33f10bf;
// symbolic C++ type: shared_promise<T...> &
struct type_ab6b3a503296b202;
// symbolic C++ type: Exception &&
struct type_ccd95216386c913e;
// symbolic C++ type: shared_promise<T...> &&
struct type_d169c2b2c4892437;
// symbolic C++ type: time_point
struct type_e073c602c13dfb19;

//@ type {"cpp": "seastar::shared_future<>", "id": "ab2c3ede6c71a4c2b3ca223df4fd1b018a48d9be2239ad45fb7352bcc7649482", "location": {"column": 7, "file": "include/seastar/core/shared_future.hh", "line": 105, "offset": 3488}}
//@ ghost owns(self)
struct record_ab2c3ede6c71a4c2b3ca;

//@ type {"cpp": "seastar::shared_promise<>", "id": "7462bf2261a83bab56a3aa29e25740416fafcf979b20c2cdead4235425357215", "location": {"column": 7, "file": "include/seastar/core/shared_future.hh", "line": 315, "offset": 12276}}
//@ ghost owns(self)
struct record_7462bf2261a83bab56a3;

//@ type {"cpp": "seastar::shared_future::shared_state::entry_expiry", "id": "5c0cead4a3607303564e89fd71c5259eda470c40b849905d66a6445e82512505", "location": {"column": 16, "file": "include/seastar/core/shared_future.hh", "line": 125, "offset": 4382}}
//@ antt shared_future_state_consistent(self) -> bool
//@ invariant shared_future_state_consistent(self)
//@ ghost owns(self)
struct record_5c0cead4a3607303564e;

//@ type {"cpp": "seastar::shared_future::shared_state::entry", "id": "0adbfc1f2591fed80b516e2286d800c6825a0ed488353d0dd216b250a61274f2", "location": {"column": 16, "file": "include/seastar/core/shared_future.hh", "line": 120, "offset": 4261}}
//@ antt shared_future_state_consistent(self) -> bool
//@ invariant shared_future_state_consistent(self)
//@ ghost owns(self)
struct record_0adbfc1f2591fed80b51;

//@ type {"cpp": "seastar::shared_future::shared_state", "id": "8f4e0d6461e8b4be8c515f85bce7f1f9de605a81bd6be6bf3f469cb2a2527e05", "location": {"column": 11, "file": "include/seastar/core/shared_future.hh", "line": 116, "offset": 3972}}
//@ antt shared_future_state_consistent(self) -> bool
//@ invariant shared_future_state_consistent(self)
//@ ghost owns(self)
struct record_8f4e0d6461e8b4be8c51;

//@ type {"cpp": "seastar::future_option_traits<>", "id": "12be22ba27d0b3f54ae5acdd3c2cd0df72f49d330b5805b89c825abc0f5f0360", "location": {"column": 8, "file": "include/seastar/core/shared_future.hh", "line": 67, "offset": 1801}}
//@ antt shared_future_state_consistent(self) -> bool
//@ invariant shared_future_state_consistent(self)
//@ ghost owns(self)
struct record_12be22ba27d0b3f54ae5;

//@ target seastar::shared_promise::get_shared_future(seastar::abort_source &) const noexcept
//@ bind {"canonical_signature": "seastar::shared_future<type-parameter-0-0...>::future_type (seastar::abort_source &) const noexcept", "id": "clang:06825085dd18c9af6d3fa264e13dac97adb8abe73744d2b02159a663a281d1fe", "owner": {"column": 17, "file": "include/seastar/core/shared_future.hh", "line": 345, "offset": 13953}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies as
type_27fe7d8292d8c3ea contract_06825085dd18c9af6d3f(const type_91095fbf14e5c3d1& self, type_a0f3a240a5977b35 as) noexcept;

//@ target seastar::shared_promise::get_shared_future(seastar::shared_future<type-parameter-0-0...>::time_point) const noexcept
//@ bind {"canonical_signature": "seastar::shared_future<type-parameter-0-0...>::future_type (seastar::shared_future<type-parameter-0-0...>::time_point) const noexcept", "id": "clang:089a1a5932b6952124af8517583d8d7e2680038718e5fb698b3a829d709d0f6b", "owner": {"column": 17, "file": "include/seastar/core/shared_future.hh", "line": 337, "offset": 13506}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies nothing
type_27fe7d8292d8c3ea contract_089a1a5932b6952124af(const type_91095fbf14e5c3d1& self, type_e073c602c13dfb19 timeout) noexcept;

//@ target seastar::shared_promise::operator=(seastar::shared_promise<T...> &&)
//@ bind {"canonical_signature": "seastar::shared_promise<T...> &(seastar::shared_promise<T...> &&)", "id": "clang:09ebc16bb4e601f21c96836e7155d936815cc1987846f0e828f982adff841ab3", "owner": {"column": 21, "file": "include/seastar/core/shared_future.hh", "line": 330, "offset": 13030}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg0
type_ab6b3a503296b202 contract_09ebc16bb4e601f21c96(type_91095fbf14e5c3d1& self, type_d169c2b2c4892437 arg0);

//@ target seastar::shared_future::shared_state::has_scheduled_task() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:1370abf90e8ef7adcce6c79448c653f2f2d3aaa9d88e574b9340ab67413a98a2", "owner": {"column": 14, "file": "include/seastar/core/shared_future.hh", "line": 243, "offset": 9463}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_waiter_progress_216(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires shared_future_waiter_progress_216(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_1370abf90e8ef7adcce6(const type_1902911a0b74789e& self) noexcept;

//@ target seastar::shared_future::shared_state::~shared_state()
//@ bind {"canonical_signature": "void ()", "id": "clang:146c06f4b54ae11fd6e86c74448d3062274d3d89bdce25c26eecc13cbee81469", "owner": {"column": 9, "file": "include/seastar/core/shared_future.hh", "line": 138, "offset": 4808}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_146c06f4b54ae11fd6e8(type_1902911a0b74789e& self);

//@ target seastar::shared_promise::shared_promise<T...>()
//@ bind {"canonical_signature": "void ()", "id": "clang:1a1d2427275d2e76eb9130f4927ccb5af746104a760b53a620ba37c89d2718e5", "owner": {"column": 5, "file": "include/seastar/core/shared_future.hh", "line": 331, "offset": 13149}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt shared_future_state_consistent(self) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures shared_future_state_consistent(self)
//@ throws true
//@ modifies self
void contract_1a1d2427275d2e76eb91(type_91095fbf14e5c3d1& self);

//@ target seastar::shared_future::shared_state::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:1cb96f5f8b7e85e4089dbad7d2c67f2341eb72431264c73b02258e2ad3874005", "owner": {"column": 14, "file": "include/seastar/core/shared_future.hh", "line": 150, "offset": 5339}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_waiter_progress_216(self) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires shared_future_waiter_progress_216(self)
//@ ensures shared_future_state_consistent(self)
//@ throws false
//@ modifies self
void contract_1cb96f5f8b7e85e4089d(type_1902911a0b74789e& self) noexcept;

//@ target seastar::shared_promise::shared_promise<T...>(const seastar::shared_promise<T...> &)
//@ bind {"canonical_signature": "void (const seastar::shared_promise<T...> &)", "id": "clang:1f75181fba98a5be48c8aa89daba33c0e0b104406fa0a260be7230900cd2659b", "owner": {"column": 5, "file": "include/seastar/core/shared_future.hh", "line": 328, "offset": 12838}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_shared_future_state_consistent(arg0) -> bool
//@ antt shared_future_state_consistent(self) -> bool
//@ requires source_shared_future_state_consistent(arg0)
//@ ensures shared_future_state_consistent(self)
//@ throws false
//@ modifies self
void contract_1f75181fba98a5be48c8(type_91095fbf14e5c3d1& self, type_2a056d2aac39fecb arg0);

//@ target seastar::shared_future::shared_state::shared_state(seastar::future_option_traits<type-parameter-0-0...>::future_type) noexcept
//@ bind {"canonical_signature": "void (seastar::future_option_traits<type-parameter-0-0...>::future_type) noexcept", "id": "clang:2826c274204d6ae3da85766775580c9cfae02e30ce7b005bdf54617b5b23c02c", "owner": {"column": 18, "file": "include/seastar/core/shared_future.hh", "line": 146, "offset": 5130}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures shared_future_state_consistent(self)
//@ throws false
//@ modifies self
void contract_2826c274204d6ae3da85(type_1902911a0b74789e& self, type_27fe7d8292d8c3ea f) noexcept;

//@ target seastar::shared_promise::shared_promise<T...>(seastar::shared_promise<T...> &&)
//@ bind {"canonical_signature": "void (seastar::shared_promise<T...> &&)", "id": "clang:29e714d9b7c7f644eefc2efc3ce0f6ec1161b171220c09bf0888d1b53fae78ca", "owner": {"column": 5, "file": "include/seastar/core/shared_future.hh", "line": 329, "offset": 12890}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_shared_future_state_consistent(arg0) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt shared_future_state_consistent(self) -> bool
//@ requires source_shared_future_state_consistent(arg0)
//@ requires oom_allocation_boundary_218()
//@ ensures shared_future_state_consistent(self)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_29e714d9b7c7f644eefc(type_91095fbf14e5c3d1& self, type_d169c2b2c4892437 arg0);

//@ target seastar::shared_future::failed() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:3000a009bf8567a43d610a42e733be19214b3f084cc2630d3893a948fbed72b5", "owner": {"column": 10, "file": "include/seastar/core/shared_future.hh", "line": 290, "offset": 11557}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_3000a009bf8567a43d61(const type_aadbe269f33f10bf& self) noexcept;

//@ target seastar::shared_future::shared_state::failed() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:51c846f881387520d679ede3a6ef28a43edb36a44487d4cc910d4ebc6f819e25", "owner": {"column": 14, "file": "include/seastar/core/shared_future.hh", "line": 238, "offset": 9291}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_waiter_progress_216(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires shared_future_waiter_progress_216(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_51c846f881387520d679(const type_1902911a0b74789e& self) noexcept;

//@ target seastar::shared_future::get_future(seastar::future_option_traits<type-parameter-0-0...>::clock_type::time_point) const noexcept
//@ bind {"canonical_signature": "seastar::future_option_traits<type-parameter-0-0...>::future_type (seastar::future_option_traits<type-parameter-0-0...>::clock_type::time_point) const noexcept", "id": "clang:5451af42f461b0e082ad82d63947f48749386a17b2ada0b7f221e49401c9e3cf", "owner": {"column": 17, "file": "include/seastar/core/shared_future.hh", "line": 266, "offset": 10674}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt shared_future_waiter_progress_216(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires shared_future_waiter_progress_216(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies nothing
type_27fe7d8292d8c3ea contract_5451af42f461b0e082ad(const type_aadbe269f33f10bf& self, type_e073c602c13dfb19 timeout) noexcept;

//@ target seastar::shared_future::shared_future<T...>(seastar::future_option_traits<type-parameter-0-0...>::future_type)
//@ bind {"canonical_signature": "void (seastar::future_option_traits<type-parameter-0-0...>::future_type)", "id": "clang:5b6456a53744d4f0ab8be1902a442d775137c818ad8cdc3af0ba32b34ecdb5c1", "owner": {"column": 5, "file": "include/seastar/core/shared_future.hh", "line": 251, "offset": 9705}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt shared_future_state_consistent(self) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures shared_future_state_consistent(self)
//@ throws true
//@ modifies self
void contract_5b6456a53744d4f0ab8b(type_aadbe269f33f10bf& self, type_27fe7d8292d8c3ea f);

//@ target seastar::shared_future::valid() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:6343910f647c208ead08d34efb2de44db71e8e296cd7f451ab595c664d6c479d", "owner": {"column": 10, "file": "include/seastar/core/shared_future.hh", "line": 300, "offset": 11821}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_6343910f647c208ead08(const type_aadbe269f33f10bf& self) noexcept;

//@ target seastar::shared_future::shared_future<T...>(seastar::shared_future<T...> &&)
//@ bind {"canonical_signature": "void (seastar::shared_future<T...> &&)", "id": "clang:7454604454e149438137eb6bc77ffeb3ba177eb699155328bf0c9a02e4caf658", "owner": {"column": 5, "file": "include/seastar/core/shared_future.hh", "line": 257, "offset": 10119}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_shared_future_state_consistent(arg0) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt shared_future_state_consistent(self) -> bool
//@ requires source_shared_future_state_consistent(arg0)
//@ requires oom_allocation_boundary_218()
//@ ensures shared_future_state_consistent(self)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_7454604454e149438137(type_aadbe269f33f10bf& self, type_40f3f979a1960c1a arg0);

//@ target seastar::shared_promise::set_value(type-parameter-1-0 &&...) noexcept
//@ bind {"canonical_signature": "void (type-parameter-1-0 &&...) noexcept", "id": "clang:74f367f966811ec7154e08c3e19330f5886f5483800019fc99e19c8c25fe40aa", "owner": {"column": 10, "file": "include/seastar/core/shared_future.hh", "line": 361, "offset": 14597}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/shared_future.hh", "line": 360, "offset": 14573}, "end": {"column": 28, "file": "include/seastar/core/shared_future.hh", "line": 360, "offset": 14586}}, "kind": "TemplateTypeParameter", "name": "A"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures shared_future_state_consistent(self)
//@ throws false
//@ modifies self
void contract_74f367f966811ec7154e(type_91095fbf14e5c3d1& self, type_162f3ecd93d9336a a) noexcept;

//@ target seastar::shared_future::operator=(seastar::shared_future<T...> &&)
//@ bind {"canonical_signature": "seastar::shared_future<T...> &(seastar::shared_future<T...> &&)", "id": "clang:76bd4e37664d0d49d1e294055dd094d59c6956ab0537b93995b3ca502c52b835", "owner": {"column": 20, "file": "include/seastar/core/shared_future.hh", "line": 258, "offset": 10243}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg0
type_a35bbbcf1c6a8902 contract_76bd4e37664d0d49d1e2(type_aadbe269f33f10bf& self, type_40f3f979a1960c1a arg0);

//@ target seastar::shared_future::shared_state::get_future(seastar::abort_source &) noexcept
//@ bind {"canonical_signature": "seastar::future_option_traits<type-parameter-0-0...>::future_type (seastar::abort_source &) noexcept", "id": "clang:8ab90938d3b492f88117fc1fb79f428310e6eddd82230bf0d3e736b703ce060b", "owner": {"column": 21, "file": "include/seastar/core/shared_future.hh", "line": 208, "offset": 7863}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_waiter_progress_216(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires shared_future_waiter_progress_216(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies as
type_27fe7d8292d8c3ea contract_8ab90938d3b492f88117(type_1902911a0b74789e& self, type_a0f3a240a5977b35 as) noexcept;

//@ target seastar::shared_future::operator=(const seastar::shared_future<T...> &)
//@ bind {"canonical_signature": "seastar::shared_future<T...> &(const seastar::shared_future<T...> &)", "id": "clang:9c54a8772040ca7acee98eb478b09b5dd691117e550a0396f9c4bf5f8722e5b0", "owner": {"column": 20, "file": "include/seastar/core/shared_future.hh", "line": 256, "offset": 10027}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws true
//@ modifies self
type_a35bbbcf1c6a8902 contract_9c54a8772040ca7acee9(type_aadbe269f33f10bf& self, type_57d3a88420a938df arg0);

//@ target seastar::shared_promise::set_exception(type-parameter-1-0 &&) noexcept
//@ bind {"canonical_signature": "void (type-parameter-1-0 &&) noexcept", "id": "clang:a533e45519d8f1499cfdca6e6ae68a0c6ee9c2d67eede2881e0bc823d2c7a9be", "owner": {"column": 10, "file": "include/seastar/core/shared_future.hh", "line": 372, "offset": 14987}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/shared_future.hh", "line": 371, "offset": 14958}, "end": {"column": 32, "file": "include/seastar/core/shared_future.hh", "line": 371, "offset": 14976}}, "kind": "TemplateTypeParameter", "name": "Exception"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures shared_future_state_consistent(self)
//@ throws false
//@ modifies self
//@ modifies e
void contract_a533e45519d8f1499cfd(type_91095fbf14e5c3d1& self, type_ccd95216386c913e e) noexcept;

//@ target seastar::shared_promise::set_value(const seastar::shared_future<type-parameter-0-0...>::value_tuple_type &)
//@ bind {"canonical_signature": "void (const seastar::shared_future<type-parameter-0-0...>::value_tuple_type &) noexcept(copy_noexcept)", "id": "clang:ad5cc58a70ece063015800ef2b6b4e782366e76a8447a1e442ac7c0bfb72a7ee", "owner": {"column": 10, "file": "include/seastar/core/shared_future.hh", "line": 350, "offset": 14162}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires shared_future_state_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures shared_future_state_consistent(self)
//@ throws true
//@ modifies self
void contract_ad5cc58a70ece0630158(type_91095fbf14e5c3d1& self, type_3a89bb88f6c47990 arg0_result);

//@ target seastar::shared_promise::available() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:b56ff446b8b3e7e83c2ecf8e4efc4a77bae9a39a0b5f7421363bdf1930dfd4ab", "owner": {"column": 10, "file": "include/seastar/core/shared_future.hh", "line": 377, "offset": 15198}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_b56ff446b8b3e7e83c2e(const type_91095fbf14e5c3d1& self) noexcept;

//@ target seastar::shared_future::shared_future<T...>(const seastar::shared_future<T...> &)
//@ bind {"canonical_signature": "void (const seastar::shared_future<T...> &)", "id": "clang:b81d1bdf54a3fa1ec96e54f42737388aa27049c80b9337780fa026c702a2b138", "owner": {"column": 5, "file": "include/seastar/core/shared_future.hh", "line": 255, "offset": 9898}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_shared_future_state_consistent(arg0) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt shared_future_state_consistent(self) -> bool
//@ requires source_shared_future_state_consistent(arg0)
//@ requires oom_allocation_boundary_218()
//@ ensures shared_future_state_consistent(self)
//@ throws true
//@ modifies self
void contract_b81d1bdf54a3fa1ec96e(type_aadbe269f33f10bf& self, type_57d3a88420a938df arg0);

//@ target seastar::shared_promise::set_exception(std::__exception_ptr::exception_ptr) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) noexcept", "id": "clang:bedab7983eb87bfa050e1defbe4b7f7b7b09112f79f589812966a685f7dbe444", "owner": {"column": 10, "file": "include/seastar/core/shared_future.hh", "line": 366, "offset": 14769}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures shared_future_state_consistent(self)
//@ throws false
//@ modifies self
void contract_bedab7983eb87bfa050e(type_91095fbf14e5c3d1& self, type_57beb24ed10e6c79 ex) noexcept;

//@ target seastar::shared_future::shared_future<T...>()
//@ bind {"canonical_signature": "void ()", "id": "clang:c494df5b3420d0268619c9ef212e7eab8090c951abc9a91f5781899df53af9f0", "owner": {"column": 5, "file": "include/seastar/core/shared_future.hh", "line": 254, "offset": 9804}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt shared_future_state_consistent(self) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures shared_future_state_consistent(self)
//@ throws true
//@ modifies self
void contract_c494df5b3420d0268619(type_aadbe269f33f10bf& self);

//@ target seastar::shared_promise::set_value(seastar::shared_future<type-parameter-0-0...>::value_tuple_type &&) noexcept
//@ bind {"canonical_signature": "void (seastar::shared_future<type-parameter-0-0...>::value_tuple_type &&) noexcept", "id": "clang:d02c4552bfcffd54b5d29428963206ab5395dd582a03c004e5a565cf24329c75", "owner": {"column": 10, "file": "include/seastar/core/shared_future.hh", "line": 355, "offset": 14375}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures shared_future_state_consistent(self)
//@ throws false
//@ modifies self
//@ modifies arg0_result
void contract_d02c4552bfcffd54b5d2(type_91095fbf14e5c3d1& self, type_14b462a26ed669ff arg0_result) noexcept;

//@ target seastar::shared_future::shared_state::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:d35cd9e4d3ba0195a27b1d7d50f978cdc002f19c6d01754ad4376ed65cce9685", "owner": {"column": 15, "file": "include/seastar/core/shared_future.hh", "line": 174, "offset": 6231}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_waiter_progress_216(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires shared_future_waiter_progress_216(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies self
type_554dd0f36047a30b contract_d35cd9e4d3ba0195a27b(type_1902911a0b74789e& self) noexcept;

//@ target seastar::shared_future::shared_state::available() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:d860da7e291102d5a6d62852479c5210a622d2adde01fb065c5ef442cb7e0ac2", "owner": {"column": 14, "file": "include/seastar/core/shared_future.hh", "line": 234, "offset": 9189}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_waiter_progress_216(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires shared_future_waiter_progress_216(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_d860da7e291102d5a6d6(const type_1902911a0b74789e& self) noexcept;

//@ target seastar::shared_future::get_future(seastar::abort_source &) const noexcept
//@ bind {"canonical_signature": "seastar::future_option_traits<type-parameter-0-0...>::future_type (seastar::abort_source &) const noexcept", "id": "clang:d95a1a59d4457b289a12d3214efdd869966552b879717676e1a4aff90b14a324", "owner": {"column": 17, "file": "include/seastar/core/shared_future.hh", "line": 276, "offset": 11130}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt shared_future_waiter_progress_216(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires shared_future_waiter_progress_216(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies as
type_27fe7d8292d8c3ea contract_d95a1a59d4457b289a12(const type_aadbe269f33f10bf& self, type_a0f3a240a5977b35 as) noexcept;

//@ target seastar::shared_future::operator seastar::future_option_traits<type-parameter-0-0...>::future_type() const noexcept
//@ bind {"canonical_signature": "seastar::future_option_traits<type-parameter-0-0...>::future_type () const noexcept", "id": "clang:da2b2ec97e5f1707fc72149177776e38f46913e1bbcdc539f34fcede7fac55fd", "owner": {"column": 5, "file": "include/seastar/core/shared_future.hh", "line": 295, "offset": 11674}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies nothing
type_27fe7d8292d8c3ea contract_da2b2ec97e5f1707fc72(const type_aadbe269f33f10bf& self) noexcept;

//@ target seastar::shared_future::shared_state::entry_expiry::operator()(seastar::shared_future::shared_state::entry &) noexcept
//@ bind {"canonical_signature": "void (seastar::shared_future::shared_state::entry &) noexcept", "id": "clang:ec08c9e915cb922efe61d438eef1371f04eab21ad84fb455b08bf4ba2edc8c3d", "owner": {"column": 18, "file": "include/seastar/core/shared_future.hh", "line": 126, "offset": 4414}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_waiter_progress_216(self) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires shared_future_waiter_progress_216(self)
//@ ensures shared_future_state_consistent(self)
//@ throws false
//@ modifies self
//@ modifies e
void contract_ec08c9e915cb922efe61(type_9d885e7a01ef2a35& self, type_4279a82e717c14f9 e) noexcept;

//@ target seastar::shared_future::shared_state::get_future(seastar::future_option_traits<type-parameter-0-0...>::clock_type::time_point) noexcept
//@ bind {"canonical_signature": "seastar::future_option_traits<type-parameter-0-0...>::future_type (seastar::future_option_traits<type-parameter-0-0...>::clock_type::time_point) noexcept", "id": "clang:efa485eef81f1d8e49b5c4cf8736b107ed5852a2f43c447fb66a545fb35edd77", "owner": {"column": 21, "file": "include/seastar/core/shared_future.hh", "line": 178, "offset": 6325}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_waiter_progress_216(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ requires shared_future_waiter_progress_216(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies self
type_27fe7d8292d8c3ea contract_efa485eef81f1d8e49b5(type_1902911a0b74789e& self, type_e073c602c13dfb19 timeout) noexcept;

//@ target seastar::shared_promise::failed() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:f019a0262a3d08d2d7d0b5fb83375a4e65e4c01751d42fe2957db26279e468b5", "owner": {"column": 10, "file": "include/seastar/core/shared_future.hh", "line": 382, "offset": 15350}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_promise<T>", "kind": "ClassTemplate", "name": "shared_promise", "usr": "c:@N@seastar@ST>1#pT@shared_promise"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_f019a0262a3d08d2d7d0(const type_91095fbf14e5c3d1& self) noexcept;

//@ target seastar::shared_future::available() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:fe5583f43ee3bea8e311ab92ee6d7c44dfc07c53636f3823d3bfec4f69c3e21d", "owner": {"column": 10, "file": "include/seastar/core/shared_future.hh", "line": 283, "offset": 11364}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "419b96ab6f423ff26632659a402db0e8f61ab962cd4432df3152a92c1bf73c7f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "04609f82b4168d41a1378f99f9a45d56349d812b48df105b7128486e89f21567"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "shared_future<T>", "kind": "ClassTemplate", "name": "shared_future", "usr": "c:@N@seastar@ST>1#pT@shared_future"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_future_state_consistent(self) -> bool
//@ antt shared_future_resolution_consistent(self, result) -> bool
//@ requires shared_future_state_consistent(self)
//@ ensures shared_future_state_consistent(self) && shared_future_resolution_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_fe5583f43ee3bea8e311(const type_aadbe269f33f10bf& self) noexcept;
}
