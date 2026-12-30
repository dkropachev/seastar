// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::internal::aligned_flag
struct type_0e023464f8d75807;
// symbolic C++ type: seastar::internal::systemwide_memory_barrier()::(lambda at src/core/systemwide_memory_barrier.cc:85:37)
struct type_18b06e02d7bb92a0;
// symbolic C++ type: seastar::internal::(lambda at src/core/systemwide_memory_barrier.cc:48:37)
struct type_370ff33789329c41;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;

//@ type {"cpp": "(lambda at src/core/systemwide_memory_barrier.cc:85:37)", "id": "33f4da4adaa511f3fd50d6bd6ef3dab8bd9d657763d391abafd3511055f00459", "location": {"column": 37, "file": "src/core/systemwide_memory_barrier.cc", "line": 85, "offset": 2132}}
struct record_33f4da4adaa511f3fd50;

//@ type {"cpp": "seastar::internal::(lambda at src/core/systemwide_memory_barrier.cc:48:37)", "id": "218c8d7caa00ae80c718fc905eab3c414610c8f15cc5855a859fc1516fb89a25", "location": {"column": 37, "file": "src/core/systemwide_memory_barrier.cc", "line": 48, "offset": 1267}}
struct record_218c8d7caa00ae80c718;

//@ type {"cpp": "seastar::internal::aligned_flag", "id": "aa6a556d9449e5957531b60e2f1fe84aa6318147b9c69989f57c9e1ea7634dfc", "location": {"column": 33, "file": "src/core/systemwide_memory_barrier.cc", "line": 111, "offset": 3173}}
struct record_aa6a556d9449e5957531;

//@ target seastar::internal::systemwide_memory_barrier::(lambda at src/core/systemwide_memory_barrier.cc:85:37)::operator()() const
//@ bind {"canonical_signature": "char *() const", "id": "clang:28db25ade3051af9ffe8f0fa538cda6ba203a33858bccbe267b6a3ea7ff36cf7", "owner": {"column": 37, "file": "src/core/systemwide_memory_barrier.cc", "line": 85, "offset": 2132}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fbfdc2904feeb806fbb72fc1c58cdb1b00ff902f824f0ee35db4c04ba4a658f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++23-dev": {"dependency_fingerprint": "d574854b1e464bbdbccff79cd79744f11069686978d2700919ef381b2068a01d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++23-release": {"dependency_fingerprint": "b61e89814d677c1f90570a812df8ad14bb87c1b39d6a8ec548fea22f6756aa21", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-debug": {"dependency_fingerprint": "f0865bee50bca4227b881471d4ca260d31a22a3baa42b9d5c8dc29c7749a08a0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-dev": {"dependency_fingerprint": "e27288dc9f436dfbc96583904d00fbefca204482b38523d31c187fc100dc6ecc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-release": {"dependency_fingerprint": "27abdc812e40eeded789256ee33985694a4de4c4668f071affcc8f94994add75", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_posix_io_syscall_219() -> bool
//@ antt membarrier_page_bound(self, result) -> bool
//@ requires kernel_posix_io_syscall_219()
//@ ensures membarrier_page_bound(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_95b6dac1fe486b61 contract_28db25ade3051af9ffe8(const type_18b06e02d7bb92a0& self);

//@ target seastar::internal::(lambda at src/core/systemwide_memory_barrier.cc:48:37)::operator()() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:462bee5f5792699d96845310fee36814f696f94e0b67dfd35db72e49a3bdbe6d", "owner": {"column": 37, "file": "src/core/systemwide_memory_barrier.cc", "line": 48, "offset": 1267}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fbfdc2904feeb806fbb72fc1c58cdb1b00ff902f824f0ee35db4c04ba4a658f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++23-dev": {"dependency_fingerprint": "d574854b1e464bbdbccff79cd79744f11069686978d2700919ef381b2068a01d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++23-release": {"dependency_fingerprint": "b61e89814d677c1f90570a812df8ad14bb87c1b39d6a8ec548fea22f6756aa21", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-debug": {"dependency_fingerprint": "f0865bee50bca4227b881471d4ca260d31a22a3baa42b9d5c8dc29c7749a08a0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-dev": {"dependency_fingerprint": "e27288dc9f436dfbc96583904d00fbefca204482b38523d31c187fc100dc6ecc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-release": {"dependency_fingerprint": "27abdc812e40eeded789256ee33985694a4de4c4668f071affcc8f94994add75", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_membarrier_syscall_219() -> bool
//@ antt native_membarrier_issued(self) -> bool
//@ requires kernel_membarrier_syscall_219()
//@ ensures result == native_membarrier_issued(self)
//@ throws true
//@ modifies nothing
bool contract_462bee5f5792699d9684(const type_370ff33789329c41& self);

//@ target seastar::internal::aligned_flag::unlock() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:53358ea600ecdd28409332ffa2fd5ff7a1c54f10890f6251c5a174f842595be4", "owner": {"column": 10, "file": "src/core/systemwide_memory_barrier.cc", "line": 116, "offset": 3326}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fbfdc2904feeb806fbb72fc1c58cdb1b00ff902f824f0ee35db4c04ba4a658f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++23-dev": {"dependency_fingerprint": "d574854b1e464bbdbccff79cd79744f11069686978d2700919ef381b2068a01d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++23-release": {"dependency_fingerprint": "b61e89814d677c1f90570a812df8ad14bb87c1b39d6a8ec548fea22f6756aa21", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-debug": {"dependency_fingerprint": "f0865bee50bca4227b881471d4ca260d31a22a3baa42b9d5c8dc29c7749a08a0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-dev": {"dependency_fingerprint": "e27288dc9f436dfbc96583904d00fbefca204482b38523d31c187fc100dc6ecc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-release": {"dependency_fingerprint": "27abdc812e40eeded789256ee33985694a4de4c4668f071affcc8f94994add75", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt flag_locked(self) -> bool
//@ requires cpu_memory_ordering_219()
//@ requires flag_locked(self)
//@ ensures flag_locked(self) == false
//@ throws false
//@ modifies self
void contract_53358ea600ecdd284093(type_0e023464f8d75807& self) noexcept;

//@ target seastar::internal::try_native_membarrier()
//@ bind {"canonical_signature": "bool ()", "id": "clang:9cafab417dd76bb4ea88bafc4e31136893065c2e7e2ffc9dd1d913305ad2a5de", "owner": {"column": 13, "file": "src/core/systemwide_memory_barrier.cc", "line": 61, "offset": 1649}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fbfdc2904feeb806fbb72fc1c58cdb1b00ff902f824f0ee35db4c04ba4a658f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++23-dev": {"dependency_fingerprint": "d574854b1e464bbdbccff79cd79744f11069686978d2700919ef381b2068a01d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++23-release": {"dependency_fingerprint": "b61e89814d677c1f90570a812df8ad14bb87c1b39d6a8ec548fea22f6756aa21", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-debug": {"dependency_fingerprint": "f0865bee50bca4227b881471d4ca260d31a22a3baa42b9d5c8dc29c7749a08a0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-dev": {"dependency_fingerprint": "e27288dc9f436dfbc96583904d00fbefca204482b38523d31c187fc100dc6ecc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-release": {"dependency_fingerprint": "27abdc812e40eeded789256ee33985694a4de4c4668f071affcc8f94994add75", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_membarrier_syscall_219() -> bool
//@ antt native_membarrier_issued() -> bool
//@ requires kernel_membarrier_syscall_219()
//@ ensures result == native_membarrier_issued()
//@ throws true
//@ modifies nothing
bool contract_9cafab417dd76bb4ea88();

//@ target seastar::internal::aligned_flag::try_lock() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:ce8fa241dc4a567fc8e0834032cbf5148b79e6581476c7815d0320a7442a1c8a", "owner": {"column": 10, "file": "src/core/systemwide_memory_barrier.cc", "line": 113, "offset": 3225}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "fbfdc2904feeb806fbb72fc1c58cdb1b00ff902f824f0ee35db4c04ba4a658f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++23-dev": {"dependency_fingerprint": "d574854b1e464bbdbccff79cd79744f11069686978d2700919ef381b2068a01d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++23-release": {"dependency_fingerprint": "b61e89814d677c1f90570a812df8ad14bb87c1b39d6a8ec548fea22f6756aa21", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-debug": {"dependency_fingerprint": "f0865bee50bca4227b881471d4ca260d31a22a3baa42b9d5c8dc29c7749a08a0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-dev": {"dependency_fingerprint": "e27288dc9f436dfbc96583904d00fbefca204482b38523d31c187fc100dc6ecc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}, "c++26-release": {"dependency_fingerprint": "27abdc812e40eeded789256ee33985694a4de4c4668f071affcc8f94994add75", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt flag_locked(self) -> bool
//@ requires cpu_memory_ordering_219()
//@ ensures result == !old(flag_locked(self))
//@ ensures flag_locked(self) == true
//@ throws false
//@ modifies self
bool contract_ce8fa241dc4a567fc8e0(type_0e023464f8d75807& self) noexcept;

//@ target seastar::internal::systemwide_memory_barrier()
//@ bind {"canonical_signature": "void ()", "id": "clang:d0ac84dcba8269cd61c2871a92526513f7db97ef61d3ee2a6eb968e658832cdd", "owner": {"column": 1, "file": "src/core/systemwide_memory_barrier.cc", "line": 79, "offset": 1958}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "87e56d2b1aa6eb40b349b6db905c462a40ca2ed6a257af628722385f8ed1ba84", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}, "c++23-dev": {"dependency_fingerprint": "6e93aa087782bcd200a322874d369f7d4ec5f35d01ce9218df2d9fbd35593f15", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}, "c++23-release": {"dependency_fingerprint": "02d183936a98771c42a5b35b2f02244e5d59c0435df5e2f554cf29fe5e6c34c8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}, "c++26-debug": {"dependency_fingerprint": "f53567b5601949770325ed29b60be16a86eff2beaaaec35f60420754d1828f15", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}, "c++26-dev": {"dependency_fingerprint": "0f2e475cb76270bd8689054e12b4c3e51eabbf8de489b108ffc26ce125d56e56", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}, "c++26-release": {"dependency_fingerprint": "b1ee36977efd6a77bc1e564c36e76f806ef833f6ad127466e66b8838feab5f0b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_membarrier_syscall_219() -> bool
//@ antt kernel_posix_io_syscall_219() -> bool
//@ antt all_threads_sequenced_after_barrier() -> bool
//@ requires kernel_membarrier_syscall_219()
//@ requires kernel_posix_io_syscall_219()
//@ ensures all_threads_sequenced_after_barrier()
//@ throws true
//@ modifies nothing
//@ ensures all_threads_sequenced_after_barrier() && 1 > 0
void contract_d0ac84dcba8269cd61c2();

//@ target seastar::internal::try_systemwide_memory_barrier()
//@ bind {"canonical_signature": "bool ()", "id": "clang:d546e3813013cede6eeaaf1a3a4a73a0a724897bbecc6dacb74b00e72abe1b33", "owner": {"column": 6, "file": "src/core/systemwide_memory_barrier.cc", "line": 122, "offset": 3452}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "87e56d2b1aa6eb40b349b6db905c462a40ca2ed6a257af628722385f8ed1ba84", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}, "c++23-dev": {"dependency_fingerprint": "6e93aa087782bcd200a322874d369f7d4ec5f35d01ce9218df2d9fbd35593f15", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}, "c++23-release": {"dependency_fingerprint": "02d183936a98771c42a5b35b2f02244e5d59c0435df5e2f554cf29fe5e6c34c8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}, "c++26-debug": {"dependency_fingerprint": "f53567b5601949770325ed29b60be16a86eff2beaaaec35f60420754d1828f15", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}, "c++26-dev": {"dependency_fingerprint": "0f2e475cb76270bd8689054e12b4c3e51eabbf8de489b108ffc26ce125d56e56", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}, "c++26-release": {"dependency_fingerprint": "b1ee36977efd6a77bc1e564c36e76f806ef833f6ad127466e66b8838feab5f0b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_membarrier_syscall_219() -> bool
//@ antt kernel_posix_io_syscall_219() -> bool
//@ antt cpu_memory_ordering_219() -> bool
//@ antt all_threads_sequenced_after_barrier() -> bool
//@ requires kernel_membarrier_syscall_219()
//@ requires kernel_posix_io_syscall_219()
//@ requires cpu_memory_ordering_219()
//@ ensures result ==> all_threads_sequenced_after_barrier()
//@ throws true
//@ modifies nothing
bool contract_d546e3813013cede6eea();
}
