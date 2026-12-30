// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: shard_id *
struct type_8673bffbb99c9334;
// symbolic C++ type: shard_id
struct type_b1bcf07f36014c2b;

//@ target seastar::this_shard_id() noexcept
//@ bind {"canonical_signature": "unsigned int () noexcept", "id": "clang:4334e3f697b5b13d1467eb1f581263137ac5f3a1674b3a278723d1d88ea11eb3", "owner": {"column": 17, "file": "include/seastar/core/shard_id.hh", "line": 48, "offset": 1185}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6bbf85dfcc8b222d59b2b1fa1a349adeea117507a6b70ffa6c852b7d888a3bd6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}, "c++23-dev": {"dependency_fingerprint": "0a66e0ba3b58a9125cdb3fc44ac27167ccbef542401832d03bd96935263a0b28", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}, "c++23-release": {"dependency_fingerprint": "3b2c1672aa4bc9fcabb0fffa7cfa7893a7bbd78f94d435a72e254997b6dc0b73", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}, "c++26-debug": {"dependency_fingerprint": "43a347018660ee880e9e3e19fc454a0ec2b0a5f815c93fcf8aec65386b17a791", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}, "c++26-dev": {"dependency_fingerprint": "33811a27ddf95ae45ae69ccda6006d38145e3314addd9fb990fed6d624001385", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}, "c++26-release": {"dependency_fingerprint": "102dace0f83006e8f82d9ecf78794f9881dfbdc71a88b97e31da051e6d95f94e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "unsigned int *() noexcept", "id": "clang:6f7501acba2df1480fccac8dda1f5875385b03064da2e17564c0b4c922a5b951", "owner": {"column": 18, "file": "include/seastar/core/shard_id.hh", "line": 38, "offset": 973}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6bbf85dfcc8b222d59b2b1fa1a349adeea117507a6b70ffa6c852b7d888a3bd6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}, "c++23-dev": {"dependency_fingerprint": "0a66e0ba3b58a9125cdb3fc44ac27167ccbef542401832d03bd96935263a0b28", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}, "c++23-release": {"dependency_fingerprint": "3b2c1672aa4bc9fcabb0fffa7cfa7893a7bbd78f94d435a72e254997b6dc0b73", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}, "c++26-debug": {"dependency_fingerprint": "43a347018660ee880e9e3e19fc454a0ec2b0a5f815c93fcf8aec65386b17a791", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}, "c++26-dev": {"dependency_fingerprint": "33811a27ddf95ae45ae69ccda6006d38145e3314addd9fb990fed6d624001385", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}, "c++26-release": {"dependency_fingerprint": "102dace0f83006e8f82d9ecf78794f9881dfbdc71a88b97e31da051e6d95f94e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "39e12c5a75a5b2c9ac990ca3f0c965158b0c7a0d1e18405168a4ea897a79718b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_shard_id_ptr(result) -> bool
//@ antt thread_local_shard_slot(result) -> bool
//@ requires true
//@ ensures non_null_shard_id_ptr(result)
//@ ensures thread_local_shard_slot(result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_8673bffbb99c9334 contract_6f7501acba2df1480fcc() noexcept;
}
