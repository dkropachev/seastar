// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::coroutine::switch_to
struct type_2619ee935d427905;
// symbolic C++ type: std::coroutine_handle<T>
struct type_316ad1ecfa884f63;
// symbolic C++ type: task *
struct type_554dd0f36047a30b;
// symbolic C++ type: std::source_location
struct type_60ce8a633809b33c;
// symbolic C++ type: switch_to &&
struct type_8fdd9eda1a326132;
// symbolic C++ type: const switch_to &
struct type_936753c8d240c4aa;
// symbolic C++ type: scheduling_group
struct type_d4ff23ae7cf91a39;

//@ type {"cpp": "seastar::coroutine::switch_to", "id": "07bf47890c0ee872a25191d3a9d7b3b20b7b4aebd203b343709821864af5e27f", "location": {"column": 58, "file": "include/seastar/coroutine/switch_to.hh", "line": 55, "offset": 1822}}
struct record_07bf47890c0ee872a251;

//@ target seastar::coroutine::switch_to::switch_to(seastar::scheduling_group) noexcept
//@ bind {"canonical_signature": "void (seastar::scheduling_group) noexcept", "id": "clang:064baedaff45a22bd8a1e957646e09d1e86cecfeba986a06ad62d1e6b2d5f7a3", "owner": {"column": 14, "file": "include/seastar/coroutine/switch_to.hh", "line": 60, "offset": 1962}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "166dbd950f5316fc622065a7cd689bbbc12d258a46d59291c88ee97ec386e8c4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "035ffc4ebc7f3c7e20fba038cdc9786281f8b46debf2f21794afa26e45b7158f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt prev_sg_captured_and_target_stored(self, new_sg) -> bool
//@ requires on_owner_shard(self)
//@ ensures prev_sg_captured_and_target_stored(self, new_sg)
//@ throws false
//@ modifies self._prev_sg
//@ modifies self._switch_to_sg
//@ modifies self._task
void contract_064baedaff45a22bd8a1(type_2619ee935d427905& self, type_d4ff23ae7cf91a39 new_sg) noexcept;

//@ target seastar::coroutine::switch_to::await_suspend(std::coroutine_handle<type-parameter-0-0>, std::source_location) noexcept
//@ bind {"canonical_signature": "void (std::coroutine_handle<type-parameter-0-0>, std::source_location) noexcept", "id": "clang:36938ac3c49f7f21ac449b0acc10be31d32f55448199f6db462a92c1c7f78112", "owner": {"column": 10, "file": "include/seastar/coroutine/switch_to.hh", "line": 73, "offset": 2326}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "166dbd950f5316fc622065a7cd689bbbc12d258a46d59291c88ee97ec386e8c4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "035ffc4ebc7f3c7e20fba038cdc9786281f8b46debf2f21794afa26e45b7158f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/coroutine/switch_to.hh", "line": 72, "offset": 2305}, "end": {"column": 24, "file": "include/seastar/coroutine/switch_to.hh", "line": 72, "offset": 2315}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt valid_coroutine_handle(hndl) -> bool
//@ antt task_scheduled_in_target_group(self, hndl) -> bool
//@ antt progress_conditional_on_fair_scheduler(self, hndl) -> bool
//@ requires on_owner_shard(self)
//@ requires valid_coroutine_handle(hndl)
//@ ensures task_scheduled_in_target_group(self, hndl)
//@ ensures progress_conditional_on_fair_scheduler(self, hndl)
//@ throws false
//@ modifies self._task
void contract_36938ac3c49f7f21ac44(type_2619ee935d427905& self, type_316ad1ecfa884f63 hndl, type_60ce8a633809b33c sl) noexcept;

//@ target seastar::coroutine::switch_to::switch_to(const seastar::coroutine::switch_to &)
//@ bind {"canonical_signature": "void (const seastar::coroutine::switch_to &)", "id": "clang:39d885e5e2de6a01ecb064849b8512ced89acda091ac20245018257cdfd3fd53", "owner": {"column": 5, "file": "include/seastar/coroutine/switch_to.hh", "line": 65, "offset": 2109}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "166dbd950f5316fc622065a7cd689bbbc12d258a46d59291c88ee97ec386e8c4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "035ffc4ebc7f3c7e20fba038cdc9786281f8b46debf2f21794afa26e45b7158f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_39d885e5e2de6a01ecb0(type_2619ee935d427905& self, type_936753c8d240c4aa arg0);

//@ target seastar::coroutine::switch_to::await_ready() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:7c1084b7ffbbbb55323c61496bc3c546d48ca3115ea326b929676573b0414b75", "owner": {"column": 10, "file": "include/seastar/coroutine/switch_to.hh", "line": 68, "offset": 2194}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "166dbd950f5316fc622065a7cd689bbbc12d258a46d59291c88ee97ec386e8c4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "035ffc4ebc7f3c7e20fba038cdc9786281f8b46debf2f21794afa26e45b7158f"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt already_in_target_scheduling_group(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == already_in_target_scheduling_group(self)
//@ throws false
//@ modifies nothing
bool contract_7c1084b7ffbbbb55323c(const type_2619ee935d427905& self) noexcept;

//@ target seastar::coroutine::switch_to::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:7ed9a16a1a00fbca17b526e98a1dc5dcf1db057922eb021614f95264aaeb0989", "owner": {"column": 19, "file": "include/seastar/coroutine/switch_to.hh", "line": 87, "offset": 2742}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "166dbd950f5316fc622065a7cd689bbbc12d258a46d59291c88ee97ec386e8c4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "035ffc4ebc7f3c7e20fba038cdc9786281f8b46debf2f21794afa26e45b7158f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result == self._task
//@ throws false
//@ modifies nothing
type_554dd0f36047a30b contract_7ed9a16a1a00fbca17b5(type_2619ee935d427905& self) noexcept;

//@ target seastar::coroutine::switch_to::await_resume()
//@ bind {"canonical_signature": "seastar::scheduling_group ()", "id": "clang:a2250315a2c4f6725103e73ae399de33e16cc75b461da8507ae37d40d2320fab", "owner": {"column": 22, "file": "include/seastar/coroutine/switch_to.hh", "line": 81, "offset": 2617}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "166dbd950f5316fc622065a7cd689bbbc12d258a46d59291c88ee97ec386e8c4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "035ffc4ebc7f3c7e20fba038cdc9786281f8b46debf2f21794afa26e45b7158f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == self._prev_sg
//@ throws false
//@ modifies nothing
type_d4ff23ae7cf91a39 contract_a2250315a2c4f6725103(type_2619ee935d427905& self);

//@ target seastar::coroutine::switch_to::switch_to(seastar::coroutine::switch_to &&)
//@ bind {"canonical_signature": "void (seastar::coroutine::switch_to &&)", "id": "clang:a226eeeea58a08bd7df0d3fa5d7d3dcc682c5082139c988f5281290d77dccab3", "owner": {"column": 5, "file": "include/seastar/coroutine/switch_to.hh", "line": 66, "offset": 2151}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "166dbd950f5316fc622065a7cd689bbbc12d258a46d59291c88ee97ec386e8c4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "035ffc4ebc7f3c7e20fba038cdc9786281f8b46debf2f21794afa26e45b7158f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_a226eeeea58a08bd7df0(type_2619ee935d427905& self, type_8fdd9eda1a326132 arg0);

//@ target seastar::coroutine::switch_to::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:e28bd5e5533f84559e3e152af7967f343617e5902b74c4f48a08f7095d6431b3", "owner": {"column": 18, "file": "include/seastar/coroutine/switch_to.hh", "line": 85, "offset": 2683}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "166dbd950f5316fc622065a7cd689bbbc12d258a46d59291c88ee97ec386e8c4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "035ffc4ebc7f3c7e20fba038cdc9786281f8b46debf2f21794afa26e45b7158f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
void contract_e28bd5e5533f84559e3e(type_2619ee935d427905& self) noexcept;
}
