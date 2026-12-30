// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: token_bucket_t &
struct type_02d288a082d39be5;
// symbolic C++ type: io_throttler &&
struct type_076c1d19493784e2;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::io_group
struct type_3dfcb0e95ba82f04;
// symbolic C++ type: internal::io_sink &
struct type_40c752385518368a;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: seastar::io_queue
struct type_54b34762911e343c;
// symbolic C++ type: capacity_t
struct type_823d8a5e633d1df6;
// symbolic C++ type: std::optional<uint32_t>
struct type_887d57768957f86a;
// symbolic C++ type: const token_bucket_t &
struct type_9a670752c4250841;
// symbolic C++ type: const io_queue::config &
struct type_a647701dd2032586;
// symbolic C++ type: rate_resolution
struct type_bf60f3620a2b6d59;
// symbolic C++ type: seastar::io_throttler
struct type_d6be7c58298dc523;
// symbolic C++ type: std::chrono::duration<double>
struct type_ee4b0443cc17cd54;

//@ type {"cpp": "seastar::io_group::priority_class_data", "id": "2df1b63dad6c329835ab1682f83a4be6a6d6cf4c78ba92bab6b175c5f5b313fb", "location": {"column": 12, "file": "include/seastar/core/io_queue.hh", "line": 348, "offset": 14006}}
//@ antt io_queue_budget_valid(self) -> bool
//@ invariant io_queue_budget_valid(self)
//@ ghost owns(self)
struct record_2df1b63dad6c329835ab;

//@ type {"cpp": "seastar::queued_io_request", "id": "8c551497b5c032335ba12be3082f703d9f69677af798ca869c5e6581fb6dd415", "location": {"column": 7, "file": "include/seastar/core/io_queue.hh", "line": 58, "offset": 1529}}
//@ antt io_queue_budget_valid(self) -> bool
//@ invariant io_queue_budget_valid(self)
//@ ghost owns(self)
struct record_8c551497b5c032335ba1;

//@ type {"cpp": "seastar::io_desc_read_write", "id": "73ac622f9ea9d12fddbfa59c0ad165914ba0507d438fe49d2d7c8e3ea12d1c9f", "location": {"column": 7, "file": "include/seastar/core/io_queue.hh", "line": 57, "offset": 1503}}
//@ antt io_queue_budget_valid(self) -> bool
//@ invariant io_queue_budget_valid(self)
//@ ghost owns(self)
struct record_73ac622f9ea9d12fddbf;

//@ type {"cpp": "seastar::io_queue::priority_class_group_data", "id": "788989d612b4e41971ab3a8c8b0569efc13612442125d0b4849c2bdaf8165b72", "location": {"column": 12, "file": "include/seastar/core/io_queue.hh", "line": 68, "offset": 1751}}
//@ antt io_queue_budget_valid(self) -> bool
//@ invariant io_queue_budget_valid(self)
//@ ghost owns(self)
struct record_788989d612b4e41971ab;

//@ type {"cpp": "seastar::io_queue::priority_class_data", "id": "4431abc3671300eebc1cc3da2ef3493096fa97307a2111a6e988a8a8f0f9ba49", "location": {"column": 11, "file": "include/seastar/core/io_queue.hh", "line": 67, "offset": 1719}}
//@ antt io_queue_budget_valid(self) -> bool
//@ invariant io_queue_budget_valid(self)
//@ ghost owns(self)
struct record_4431abc3671300eebc1c;

//@ type {"cpp": "seastar::io_group", "id": "659799a2d342b84c6b9cce0c55213ffef53fb7e82af60461051559e5c6c19768", "location": {"column": 7, "file": "include/seastar/core/io_queue.hh", "line": 344, "offset": 13891}}
//@ antt io_queue_budget_valid(self) -> bool
//@ invariant io_queue_budget_valid(self)
//@ ghost owns(self)
struct record_659799a2d342b84c6b9c;

//@ type {"cpp": "seastar::io_throttler::config", "id": "f928e48e7034557b6a1b570e9976506f8dc52bc1dea8e0c4fda6c9a3c4c3389f", "location": {"column": 12, "file": "include/seastar/core/io_queue.hh", "line": 314, "offset": 12580}}
//@ antt io_queue_budget_valid(self) -> bool
//@ invariant io_queue_budget_valid(self)
//@ ghost owns(self)
struct record_f928e48e7034557b6a1b;

//@ type {"cpp": "seastar::io_queue::request_limits", "id": "9cd29744c45426381dc2fe6d970ab7025999c77e6d263544225ba46889a2fbc6", "location": {"column": 12, "file": "include/seastar/core/io_queue.hh", "line": 188, "offset": 7754}}
//@ antt io_queue_budget_valid(self) -> bool
//@ invariant io_queue_budget_valid(self)
//@ ghost owns(self)
struct record_9cd29744c45426381dc2;

//@ type {"cpp": "seastar::io_queue::config", "id": "852e01500bdc42b888d6567040f97a1d9eb9a2e5cccdcf6477f380668dc3b9e3", "location": {"column": 12, "file": "include/seastar/core/io_queue.hh", "line": 138, "offset": 5037}}
//@ antt io_queue_budget_valid(self) -> bool
//@ invariant io_queue_budget_valid(self)
//@ ghost owns(self)
struct record_852e01500bdc42b888d6;

//@ type {"cpp": "seastar::io_throttler", "id": "40a95f2610831a47194e0d138180da893423c2fa664507528b0c579226ff5e14", "location": {"column": 7, "file": "include/seastar/core/io_queue.hh", "line": 215, "offset": 8859}}
//@ antt io_queue_budget_valid(self) -> bool
//@ invariant io_queue_budget_valid(self)
//@ ghost owns(self)
struct record_40a95f2610831a47194e;

//@ type {"cpp": "seastar::io_queue::stream", "id": "7c37ad49033dd52dc1c642320fe10cfde989bd276fa23dc020885ccae25cdc58", "location": {"column": 12, "file": "include/seastar/core/io_queue.hh", "line": 83, "offset": 2460}}
//@ antt io_queue_budget_valid(self) -> bool
//@ invariant io_queue_budget_valid(self)
//@ ghost owns(self)
struct record_7c37ad49033dd52dc1c6;

//@ target seastar::io_throttler::maximum_capacity() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:0187d2e403a780f7be31c0d0e0e6d9433136e18eae7d1e9df5565ab8d710e29d", "owner": {"column": 16, "file": "include/seastar/core/io_queue.hh", "line": 332, "offset": 13321}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_queue_dispatch_consistent(self, result) -> bool
//@ requires io_queue_budget_valid(self)
//@ ensures io_queue_budget_valid(self) && io_queue_dispatch_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._token_bucket.limit())
type_823d8a5e633d1df6 contract_0187d2e403a780f7be31(const type_d6be7c58298dc523& self) noexcept;

//@ target seastar::io_queue::physical_block_size() const noexcept
//@ bind {"canonical_signature": "std::optional<unsigned int> () const noexcept", "id": "clang:04a7fe8163fb7e131f4efc2dbad990760c49728c78b89b944cf252fda5c6c8f8", "owner": {"column": 29, "file": "include/seastar/core/io_queue.hh", "line": 196, "offset": 8033}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_queue_budget_valid(self) -> bool
//@ antt io_queue_starvation_216(self) -> bool
//@ antt io_queue_dispatch_consistent(self, result) -> bool
//@ requires io_queue_budget_valid(self)
//@ requires io_queue_starvation_216(self)
//@ ensures io_queue_budget_valid(self) && io_queue_dispatch_consistent(self, result)
//@ ensures result == self._physical_block_size
//@ throws false
//@ modifies nothing
type_887d57768957f86a contract_04a7fe8163fb7e131f4e(const type_54b34762911e343c& self) noexcept;

//@ target seastar::io_queue::mountpoint() const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> () const", "id": "clang:098741df36648003f18a5235a35850e6939d7f069eae5fcad51f5f0b3d1b6615", "owner": {"column": 26, "file": "include/seastar/core/io_queue.hh", "line": 391, "offset": 15802}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_queue_budget_valid(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt io_queue_dispatch_consistent(self, result) -> bool
//@ requires io_queue_budget_valid(self)
//@ requires storage_fault_boundary_218()
//@ ensures io_queue_budget_valid(self) && io_queue_dispatch_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_4f168b953a30da5c contract_098741df36648003f18a(const type_54b34762911e343c& self);

//@ target seastar::io_throttler::token_bucket() noexcept
//@ bind {"canonical_signature": "seastar::internal::shard_aware_token_bucket<unsigned long, std::ratio<1, 1000>> &() noexcept", "id": "clang:0ff68c1547b3ce38bf9926f52d4e3e1c708b07e78e8f47c5944131bbc19269e8", "owner": {"column": 21, "file": "include/seastar/core/io_queue.hh", "line": 340, "offset": 13749}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_queue_dispatch_consistent(self, result) -> bool
//@ requires io_queue_budget_valid(self)
//@ ensures io_queue_budget_valid(self) && io_queue_dispatch_consistent(self, result)
//@ ensures result == self._token_bucket
//@ throws false
//@ modifies self
type_02d288a082d39be5 contract_0ff68c1547b3ce38bf99(type_d6be7c58298dc523& self) noexcept;

//@ target seastar::io_queue::get_config() const noexcept
//@ bind {"canonical_signature": "const seastar::io_queue::config &() const noexcept", "id": "clang:17711b731a2e8c7f097f35156520be55036883d7aadfe6d8577e35e51cdd7fb2", "owner": {"column": 42, "file": "include/seastar/core/io_queue.hh", "line": 387, "offset": 15716}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_queue_budget_valid(self) -> bool
//@ antt io_queue_dispatch_consistent(self, result) -> bool
//@ requires io_queue_budget_valid(self)
//@ ensures io_queue_budget_valid(self) && io_queue_dispatch_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_a647701dd2032586 contract_17711b731a2e8c7f097f(const type_54b34762911e343c& self) noexcept;

//@ target seastar::io_throttler::capacity_tokens(unsigned long) noexcept
//@ bind {"canonical_signature": "double (unsigned long) noexcept", "id": "clang:20daf638b3cda8e010ee132b45edf9a9ba9f242e7a498bafc9e659dd53061d59", "owner": {"column": 19, "file": "include/seastar/core/io_queue.hh", "line": 301, "offset": 12050}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_queue_dispatch_consistent(cap, result) -> bool
//@ requires true
//@ ensures io_queue_dispatch_consistent(cap, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
double contract_20daf638b3cda8e010ee(type_823d8a5e633d1df6 cap) noexcept;

//@ target seastar::io_throttler::io_throttler(seastar::io_throttler &&)
//@ bind {"canonical_signature": "void (seastar::io_throttler &&)", "id": "clang:26194b3404ecb2b155fc43869157183d07262fef6ddcce7b20cdd3b01bcbec77", "owner": {"column": 5, "file": "include/seastar/core/io_queue.hh", "line": 330, "offset": 13266}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_26194b3404ecb2b155fc(type_d6be7c58298dc523& self, type_076c1d19493784e2 arg0);

//@ target seastar::io_queue::sink() noexcept
//@ bind {"canonical_signature": "seastar::internal::io_sink &() noexcept", "id": "clang:4411277518d7ddd5f5ddadfad91ac7158fea9b82662a93ff5f87d71172193388", "owner": {"column": 24, "file": "include/seastar/core/io_queue.hh", "line": 199, "offset": 8186}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_queue_budget_valid(self) -> bool
//@ antt io_queue_dispatch_consistent(self, result) -> bool
//@ requires io_queue_budget_valid(self)
//@ ensures io_queue_budget_valid(self) && io_queue_dispatch_consistent(self, result)
//@ ensures result == self._sink
//@ throws false
//@ modifies self
type_40c752385518368a contract_4411277518d7ddd5f5dd(type_54b34762911e343c& self) noexcept;

//@ target seastar::io_throttler::tokens_capacity(double) noexcept
//@ bind {"canonical_signature": "unsigned long (double) noexcept", "id": "clang:462eb67e789802681de2135af94e4f3ab373b239985a7fa6fe76d2e9272259e2", "owner": {"column": 23, "file": "include/seastar/core/io_queue.hh", "line": 306, "offset": 12300}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_queue_dispatch_consistent(tokens, result) -> bool
//@ requires true
//@ ensures io_queue_dispatch_consistent(tokens, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_823d8a5e633d1df6 contract_462eb67e789802681de2(double tokens) noexcept;

//@ target seastar::io_throttler::capacity_duration(unsigned long) const noexcept
//@ bind {"canonical_signature": "std::chrono::duration<double, std::ratio<1, 1000>> (unsigned long) const noexcept", "id": "clang:6444b5b7710800890943259a8dce56ff7a5e3739a770ad3165ec973fa54fe02b", "owner": {"column": 10, "file": "include/seastar/core/io_queue.hh", "line": 310, "offset": 12463}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_queue_dispatch_consistent(self, result) -> bool
//@ requires io_queue_budget_valid(self)
//@ ensures io_queue_budget_valid(self) && io_queue_dispatch_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures self._token_bucket == old(self._token_bucket) && &result != nullptr
type_bf60f3620a2b6d59 contract_6444b5b7710800890943(const type_d6be7c58298dc523& self, type_823d8a5e633d1df6 cap) noexcept;

//@ target seastar::io_group::max_request_length(int) const noexcept
//@ bind {"canonical_signature": "unsigned long (int) const noexcept", "id": "clang:7dd249c89cab3a0d22f76c75f75f06495759c58f358ca5bea1915d73af914287", "owner": {"column": 19, "file": "include/seastar/core/io_queue.hh", "line": 382, "offset": 15571}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_queue_dispatch_consistent(self, result) -> bool
//@ requires io_queue_budget_valid(self)
//@ ensures io_queue_budget_valid(self) && io_queue_dispatch_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_7dd249c89cab3a0d22f7(const type_3dfcb0e95ba82f04& self, int dnl_idx) noexcept;

//@ target seastar::io_throttler::rate_limit_duration() const noexcept
//@ bind {"canonical_signature": "std::chrono::duration<double> () const noexcept", "id": "clang:8359c80c6b7088dd00510223ce583e41c3a1feaf05fccac5839076cd2e215caf", "owner": {"column": 35, "file": "include/seastar/core/io_queue.hh", "line": 335, "offset": 13490}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_queue_dispatch_consistent(self, result) -> bool
//@ requires io_queue_budget_valid(self)
//@ ensures io_queue_budget_valid(self) && io_queue_dispatch_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures self._token_bucket == old(self._token_bucket) && &result != nullptr
type_ee4b0443cc17cd54 contract_8359c80c6b7088dd0051(const type_d6be7c58298dc523& self) noexcept;

//@ target seastar::io_queue::id() const noexcept
//@ bind {"canonical_signature": "unsigned int () const noexcept", "id": "clang:93c2ec56abcc31b605f4e53cc78e9378659837645d29ba7a70710aa0e4b8f252", "owner": {"column": 14, "file": "include/seastar/core/io_queue.hh", "line": 179, "offset": 7227}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._id
//@ throws false
//@ modifies nothing
unsigned int contract_93c2ec56abcc31b605f4(const type_54b34762911e343c& self) noexcept;

//@ target seastar::io_group::~io_group()
//@ bind {"canonical_signature": "void ()", "id": "clang:c84fff9aca30ef45df3b09bf4e56f09c062ea7fd19a0703f7fba99bda77a96ab", "owner": {"column": 5, "file": "include/seastar/core/io_queue.hh", "line": 347, "offset": 13982}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "0eef8c3bc75634636503372e924328bbd6eff0ddaba61ae9f17f50b7fd4cc747", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "c1fceb9ce9453e4e13ca459a0ecf8f4876be4d318f2567031f1bc10420d95f4d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "9d62a47d200a6c058c52f8bb9a8deb5937bd97abfbbb45b881d891601cf5ad3c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "a4b5338ac3d988f7048a5f2d3181865da306fba558634fa9cdf96f51a2db47fb", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "34fe9c7703b2233da27b33a7f66e99a83a6dab2be57ff39db445ac326690ac7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "57ed2ee2258b6e1832278d03f21dec54ad02f39253acedc708c7fc1aa4e3d3e7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires io_queue_budget_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_c84fff9aca30ef45df3b(type_3dfcb0e95ba82f04& self);

//@ target seastar::io_throttler::token_bucket() const noexcept
//@ bind {"canonical_signature": "const seastar::internal::shard_aware_token_bucket<unsigned long, std::ratio<1, 1000>> &() const noexcept", "id": "clang:ca874409b3377f381d1e40f3f691b9df770ccb4fb1388c2f69bf1b53d9c3649b", "owner": {"column": 27, "file": "include/seastar/core/io_queue.hh", "line": 341, "offset": 13825}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d1d10a5448698ee3e742b87505267e9e46b406c54f92aa31c90f97febfda0254", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "a4b0db6b53fc0b2997ef21d1059374248604cf94dd6895f6acdbd6fdd671e1a5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "1652b224f5ff48c5b4947961d17410b71e90b6f0826c16d7ea516edf5ad5ee17", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "c5734c8744c7e13b2bf91a2b1342a7554031c2010d39657176964888b2ba36e0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "c984327ae523c7ace001a0e396f9e0f4ed49f4ce231e18fb5eb875b4f1debf7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "b3faa3f310b4593f9022719a2df6acb31be7b77993d87d58aea248f0db865840", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._token_bucket
//@ throws false
//@ modifies nothing
type_9a670752c4250841 contract_ca874409b3377f381d1e(const type_d6be7c58298dc523& self) noexcept;

//@ target seastar::io_queue::~io_queue()
//@ bind {"canonical_signature": "void ()", "id": "clang:f0c4469c9f44f0096f2f9ab49cf701bce8d56545cb68608382f273358b19bd89", "owner": {"column": 5, "file": "include/seastar/core/io_queue.hh", "line": 160, "offset": 6281}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "0eef8c3bc75634636503372e924328bbd6eff0ddaba61ae9f17f50b7fd4cc747", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-dev": {"dependency_fingerprint": "c1fceb9ce9453e4e13ca459a0ecf8f4876be4d318f2567031f1bc10420d95f4d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++23-release": {"dependency_fingerprint": "9d62a47d200a6c058c52f8bb9a8deb5937bd97abfbbb45b881d891601cf5ad3c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-debug": {"dependency_fingerprint": "a4b5338ac3d988f7048a5f2d3181865da306fba558634fa9cdf96f51a2db47fb", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-dev": {"dependency_fingerprint": "34fe9c7703b2233da27b33a7f66e99a83a6dab2be57ff39db445ac326690ac7e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}, "c++26-release": {"dependency_fingerprint": "57ed2ee2258b6e1832278d03f21dec54ad02f39253acedc708c7fc1aa4e3d3e7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdcec2e37d49c184d529b91799a7f7a5d3b35e749de77960d53370262bf94197"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_queue_budget_valid(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires io_queue_budget_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_f0c4469c9f44f0096f2f(type_54b34762911e343c& self);
}
