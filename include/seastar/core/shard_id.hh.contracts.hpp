// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: shard_id *
struct type_8673bffbb99c9334;
// symbolic C++ type: shard_id
struct type_b1bcf07f36014c2b;

//@ target seastar::this_shard_id() noexcept
//@ bind {"canonical_signature": "unsigned int () noexcept", "id": "clang:4334e3f697b5b13d1467eb1f581263137ac5f3a1674b3a278723d1d88ea11eb3", "owner": {"column": 17, "file": "include/seastar/core/shard_id.hh", "line": 48, "offset": 1185}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f7fe5f4ba1ea4a7524c350e26b567e3d2825bb2e83fa690903887ef05e3ad651", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt current_thread_shard_id() -> integer
//@ requires active_shard_count() > 0
//@ ensures result == current_thread_shard_id()
//@ ensures 0 <= result && result < active_shard_count()
//@ throws false
//@ modifies nothing
type_b1bcf07f36014c2b contract_4334e3f697b5b13d1467() noexcept;

//@ target seastar::internal::this_shard_id_ptr() noexcept
//@ bind {"canonical_signature": "unsigned int *() noexcept", "id": "clang:6f7501acba2df1480fccac8dda1f5875385b03064da2e17564c0b4c922a5b951", "owner": {"column": 18, "file": "include/seastar/core/shard_id.hh", "line": 38, "offset": 973}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f7fe5f4ba1ea4a7524c350e26b567e3d2825bb2e83fa690903887ef05e3ad651", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_shard_id_ptr(result) -> bool
//@ antt thread_local_shard_slot(result) -> bool
//@ requires true
//@ ensures non_null_shard_id_ptr(result)
//@ ensures thread_local_shard_slot(result)
//@ throws false
//@ modifies nothing
type_8673bffbb99c9334 contract_6f7501acba2df1480fcc() noexcept;
}
