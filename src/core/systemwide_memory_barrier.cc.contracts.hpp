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
//@ bind {"canonical_signature": "char *() const", "id": "clang:28db25ade3051af9ffe8f0fa538cda6ba203a33858bccbe267b6a3ea7ff36cf7", "owner": {"column": 37, "file": "src/core/systemwide_memory_barrier.cc", "line": 85, "offset": 2132}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d574854b1e464bbdbccff79cd79744f11069686978d2700919ef381b2068a01d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_membarrier_syscall_219() -> bool
//@ antt kernel_posix_io_syscall_219() -> bool
//@ antt systemwide_memory_barrier_op__returns(self, result) -> bool
//@ requires kernel_membarrier_syscall_219()
//@ requires kernel_posix_io_syscall_219()
//@ ensures systemwide_memory_barrier_op__returns(self, result)
//@ throws true
//@ modifies nothing
type_95b6dac1fe486b61 contract_28db25ade3051af9ffe8(const type_18b06e02d7bb92a0& self);

//@ target seastar::internal::(lambda at src/core/systemwide_memory_barrier.cc:48:37)::operator()() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:462bee5f5792699d96845310fee36814f696f94e0b67dfd35db72e49a3bdbe6d", "owner": {"column": 37, "file": "src/core/systemwide_memory_barrier.cc", "line": 48, "offset": 1267}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d574854b1e464bbdbccff79cd79744f11069686978d2700919ef381b2068a01d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_membarrier_syscall_219() -> bool
//@ antt kernel_posix_io_syscall_219() -> bool
//@ antt membarrier_op__holds(self) -> bool
//@ requires kernel_membarrier_syscall_219()
//@ requires kernel_posix_io_syscall_219()
//@ ensures result == membarrier_op__holds(self)
//@ throws true
//@ modifies nothing
bool contract_462bee5f5792699d9684(const type_370ff33789329c41& self);

//@ target seastar::internal::aligned_flag::unlock() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:53358ea600ecdd28409332ffa2fd5ff7a1c54f10890f6251c5a174f842595be4", "owner": {"column": 10, "file": "src/core/systemwide_memory_barrier.cc", "line": 116, "offset": 3326}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d574854b1e464bbdbccff79cd79744f11069686978d2700919ef381b2068a01d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "bool ()", "id": "clang:9cafab417dd76bb4ea88bafc4e31136893065c2e7e2ffc9dd1d913305ad2a5de", "owner": {"column": 13, "file": "src/core/systemwide_memory_barrier.cc", "line": 61, "offset": 1649}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d574854b1e464bbdbccff79cd79744f11069686978d2700919ef381b2068a01d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_membarrier_syscall_219() -> bool
//@ antt kernel_posix_io_syscall_219() -> bool
//@ antt membarrier_try_native_membarrier_holds() -> bool
//@ requires kernel_membarrier_syscall_219()
//@ requires kernel_posix_io_syscall_219()
//@ ensures result == membarrier_try_native_membarrier_holds()
//@ throws true
//@ modifies nothing
bool contract_9cafab417dd76bb4ea88();

//@ target seastar::internal::aligned_flag::try_lock() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:ce8fa241dc4a567fc8e0834032cbf5148b79e6581476c7815d0320a7442a1c8a", "owner": {"column": 10, "file": "src/core/systemwide_memory_barrier.cc", "line": 113, "offset": 3225}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d574854b1e464bbdbccff79cd79744f11069686978d2700919ef381b2068a01d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3254cd525e1ee9d03f605fe7d4750ac3ef2ecdb85f07dffab7ab9eae2f467447"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "void ()", "id": "clang:d0ac84dcba8269cd61c2871a92526513f7db97ef61d3ee2a6eb968e658832cdd", "owner": {"column": 1, "file": "src/core/systemwide_memory_barrier.cc", "line": 79, "offset": 1958}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6e93aa087782bcd200a322874d369f7d4ec5f35d01ce9218df2d9fbd35593f15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_membarrier_syscall_219() -> bool
//@ antt all_threads_sequenced_after_barrier() -> bool
//@ requires kernel_membarrier_syscall_219()
//@ ensures all_threads_sequenced_after_barrier()
//@ throws true
//@ modifies nothing
void contract_d0ac84dcba8269cd61c2();

//@ target seastar::internal::try_systemwide_memory_barrier()
//@ bind {"canonical_signature": "bool ()", "id": "clang:d546e3813013cede6eeaaf1a3a4a73a0a724897bbecc6dacb74b00e72abe1b33", "owner": {"column": 6, "file": "src/core/systemwide_memory_barrier.cc", "line": 122, "offset": 3452}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6e93aa087782bcd200a322874d369f7d4ec5f35d01ce9218df2d9fbd35593f15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "060ff0e6bf069ab38e9fb2b7de0b24f550cbf53a2c2b006c64237f5eab0a8a26"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_membarrier_syscall_219() -> bool
//@ antt cpu_memory_ordering_219() -> bool
//@ antt all_threads_sequenced_after_barrier() -> bool
//@ requires kernel_membarrier_syscall_219()
//@ requires cpu_memory_ordering_219()
//@ ensures result ==> all_threads_sequenced_after_barrier()
//@ throws true
//@ modifies nothing
bool contract_d546e3813013cede6eea();
}
