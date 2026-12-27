// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: scoped_large_allocation_warning_disable &&
struct type_1f4184861da3fd1a;
// symbolic C++ type: seastar::memory::disable_abort_on_alloc_failure_temporarily
struct type_38850bd2cd9c2cfa;
// symbolic C++ type: seastar::memory::scoped_heap_profiling
struct type_39c04e089d9ed77e;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: seastar::memory::reclaimer
struct type_5dbde2e3be880d49;
// symbolic C++ type: const scoped_large_allocation_warning_threshold &
struct type_60a064bc5ce309b5;
// symbolic C++ type: const allocation_site &
struct type_6ea6110532926e6b;
// symbolic C++ type: reclaimer_scope
struct type_7068adf488d8bf84;
// symbolic C++ type: const seastar::memory::allocation_site &
struct type_9c1e8293d5e13195;
// symbolic C++ type: seastar::memory::scoped_large_allocation_warning_threshold
struct type_9c44d73b6fda416f;
// symbolic C++ type: reclaiming_result
struct type_9d9b730479592114;
// symbolic C++ type: seastar::memory::statistics
struct type_a77395ac4e82c542;
// symbolic C++ type: scoped_large_allocation_warning_threshold &&
struct type_c074f6ffea1009cc;
// symbolic C++ type: seastar::memory::scoped_large_allocation_warning_disable
struct type_c70aa0a6ec176344;
// symbolic C++ type: seastar::memory::allocation_site
struct type_da5c9f75ff334c76;
// symbolic C++ type: std::hash<seastar::memory::allocation_site>
struct type_e43b9900cc15691e;
// symbolic C++ type: const scoped_large_allocation_warning_disable &
struct type_ede40fbcbca54f9c;

//@ type {"cpp": "std::hash<seastar::memory::allocation_site>", "id": "5939dbb63b3fa9bf33787fd0461b601b5ff7d5cf4eefd9c567a4753b64755538", "location": {"column": 8, "file": "include/seastar/core/memory.hh", "line": 518, "offset": 20141}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_5939dbb63b3fa9bf3378;

//@ type {"cpp": "seastar::memory::scoped_heap_profiling", "id": "bd5add5f2d517cc8a94e9d9f6901bbbf818c6981cb5dbc02bf1a504587060243", "location": {"column": 7, "file": "include/seastar/core/memory.hh", "line": 505, "offset": 19990}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_bd5add5f2d517cc8a94e;

//@ type {"cpp": "seastar::memory::allocation_site", "id": "5df2dfaa43cfd8d7943dade9d9c5538e8d2ef732d6dad8ced16027eaa60b3176", "location": {"column": 8, "file": "include/seastar/core/memory.hh", "line": 430, "offset": 16503}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_5df2dfaa43cfd8d7943d;

//@ type {"cpp": "seastar::memory::scoped_large_allocation_warning_disable", "id": "674d1a778f786d9f11ab6b08028d5d7a8de95e11ef93be0450b23464377480e2", "location": {"column": 7, "file": "include/seastar/core/memory.hh", "line": 404, "offset": 15265}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_674d1a778f786d9f11ab;

//@ type {"cpp": "seastar::memory::scoped_large_allocation_warning_threshold", "id": "98fd1b1dd6ddb6eaf61c4458a2a32f61b170d92312cdf51d26c52ef5fff7c6ba", "location": {"column": 7, "file": "include/seastar/core/memory.hh", "line": 385, "offset": 14381}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_98fd1b1dd6ddb6eaf61c;

//@ type {"cpp": "seastar::memory::memory_layout", "id": "ec63c54dea340fbe2077e3fd7e52524dc2e4a80a9e9b027bf8a9cb9ce4da277a", "location": {"column": 8, "file": "include/seastar/core/memory.hh", "line": 352, "offset": 13256}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_ec63c54dea340fbe2077;

//@ type {"cpp": "seastar::memory::statistics", "id": "8f40f23d29307ab37fef824729627aa634ec31446fc056505fbca4ae644e8df1", "location": {"column": 7, "file": "include/seastar/core/memory.hh", "line": 294, "offset": 10289}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_8f40f23d29307ab37fef;

//@ type {"cpp": "seastar::memory::reclaimer::request", "id": "a75a07b2a37518c881b534376158f8e7f3cc2c7831335786d32b0e5093cd37ef", "location": {"column": 12, "file": "include/seastar/core/memory.hh", "line": 223, "offset": 7405}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_a75a07b2a37518c881b5;

//@ type {"cpp": "seastar::memory::reclaimer", "id": "bdb37c20e3b9c41b79d685a495833f28562db8935376bb7669806b778b767d6d", "location": {"column": 7, "file": "include/seastar/core/memory.hh", "line": 221, "offset": 7374}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_bdb37c20e3b9c41b79d6;

//@ type {"cpp": "seastar::memory::disable_backtrace_temporarily", "id": "87ed46fde250d0fc73907d755fbfd8aa8dced7808770d6e6a084915220ac575b", "location": {"column": 7, "file": "include/seastar/core/memory.hh", "line": 191, "offset": 6561}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_87ed46fde250d0fc7390;

//@ type {"cpp": "seastar::memory::disable_abort_on_alloc_failure_temporarily", "id": "ef41943688cea9a8f69e97d8383b7360a4ee7b8aea94410a3fc576194a6427ad", "location": {"column": 7, "file": "include/seastar/core/memory.hh", "line": 178, "offset": 6103}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_ef41943688cea9a8f69e;

//@ type {"cpp": "seastar::memory::internal::numa_layout", "id": "1dac0873f97b3f202f7374d75d4dac8a4a858d0b221e05b9de42aa93e69f8e6a", "location": {"column": 8, "file": "include/seastar/core/memory.hh", "line": 154, "offset": 5584}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_1dac0873f97b3f202f73;

//@ type {"cpp": "seastar::memory::internal::memory_range", "id": "bc9fe08b8f077797aa82de7410292ab1526bb5cb5f26051f1c2468b7f099cca5", "location": {"column": 8, "file": "include/seastar/core/memory.hh", "line": 148, "offset": 5499}}
//@ antt allocator_shard_state_valid(self) -> bool
//@ invariant allocator_shard_state_valid(self)
//@ ghost owns(self)
struct record_bc9fe08b8f077797aa82;

//@ target seastar::memory::statistics::frees() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:029e712e1c1f42d98d37e682ab77313ccdb2335d741113a8ef22158ee2644053", "owner": {"column": 14, "file": "include/seastar/core/memory.hh", "line": 322, "offset": 11626}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_029e712e1c1f42d98d37(const type_a77395ac4e82c542& self);

//@ target seastar::memory::disable_abort_on_alloc_failure_temporarily::disable_abort_on_alloc_failure_temporarily()
//@ bind {"canonical_signature": "void ()", "id": "clang:03a12367509bd0b1ed024286b95d68522b2b6b0360404e35853f116fdbfde0ff", "owner": {"column": 5, "file": "include/seastar/core/memory.hh", "line": 180, "offset": 6160}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures allocator_shard_state_valid(self)
//@ throws true
//@ modifies self
void contract_03a12367509bd0b1ed02(type_38850bd2cd9c2cfa& self);

//@ target seastar::memory::statistics::reclaims() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:0ae665c81e694ac0fc000b08f1adc30e868b14dfef94bfe7b1df04f91de1af58", "owner": {"column": 14, "file": "include/seastar/core/memory.hh", "line": 337, "offset": 12505}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_0ae665c81e694ac0fc00(const type_a77395ac4e82c542& self);

//@ target seastar::memory::scoped_large_allocation_warning_threshold::scoped_large_allocation_warning_threshold(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:11fb34ba7d561cc9ae882055cc2ab55b69d04dfe9fe8e4e29551d7456c4095f1", "owner": {"column": 14, "file": "include/seastar/core/memory.hh", "line": 388, "offset": 14473}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures allocator_shard_state_valid(self)
//@ throws true
//@ modifies self
void contract_11fb34ba7d561cc9ae88(type_9c44d73b6fda416f& self, type_1ccd4ff48d738a8a threshold);

//@ target seastar::memory::scoped_heap_profiling::~scoped_heap_profiling()
//@ bind {"canonical_signature": "void ()", "id": "clang:133b75abcd0d7b5a7663ec9a2bbad670636d93f6d848896e5ad9b2605e69e5e4", "owner": {"column": 5, "file": "include/seastar/core/memory.hh", "line": 508, "offset": 20070}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "71bb79e2b789204c65f206d553aa98844b126385d0e4d1e2bd9b3be7bebbd2f0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_133b75abcd0d7b5a7663(type_39c04e089d9ed77e& self);

//@ target seastar::memory::statistics::foreign_frees() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:18e2b063a54f3cc005ebfbf2149caad9d3fcbdb0a629c2588bdcc2deca8531f0", "owner": {"column": 14, "file": "include/seastar/core/memory.hh", "line": 346, "offset": 13040}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_18e2b063a54f3cc005eb(const type_a77395ac4e82c542& self);

//@ target seastar::memory::statistics::allocated_memory() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:1b96173c9dfa264680bc74cdd104420ab8494bc7d7873d1d8c558405cf32358a", "owner": {"column": 12, "file": "include/seastar/core/memory.hh", "line": 331, "offset": 12133}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_1b96173c9dfa264680bc(const type_a77395ac4e82c542& self);

//@ target seastar::memory::statistics::failed_allocations() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:2c459f0cafcbd70ed3728050a9720a498d36ba817313a77d628755a571c41475", "owner": {"column": 14, "file": "include/seastar/core/memory.hh", "line": 342, "offset": 12837}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_2c459f0cafcbd70ed372(const type_a77395ac4e82c542& self);

//@ target seastar::memory::scoped_large_allocation_warning_disable::operator=(seastar::memory::scoped_large_allocation_warning_disable &&)
//@ bind {"canonical_signature": "void (seastar::memory::scoped_large_allocation_warning_disable &&)", "id": "clang:38650d0be9ccee4273f13c5d0c4cebba641279292b1d192868a7dc8d6fdf1843", "owner": {"column": 10, "file": "include/seastar/core/memory.hh", "line": 419, "offset": 15967}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_38650d0be9ccee4273f1(type_c70aa0a6ec176344& self, type_1f4184861da3fd1a arg0);

//@ target seastar::memory::scoped_large_allocation_warning_threshold::operator=(seastar::memory::scoped_large_allocation_warning_threshold &&)
//@ bind {"canonical_signature": "void (seastar::memory::scoped_large_allocation_warning_threshold &&)", "id": "clang:5429c6e3f69fb19e8ba92dc80b680dae5654df36351cc105a865f181ea4d3f5d", "owner": {"column": 10, "file": "include/seastar/core/memory.hh", "line": 400, "offset": 15139}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_5429c6e3f69fb19e8ba9(type_9c44d73b6fda416f& self, type_c074f6ffea1009cc arg0);

//@ target seastar::memory::statistics::foreign_cross_frees() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:54ca080ea3436f9345422bb7a87674ef92b0915b05c9ae88dfd84a1e709999d1", "owner": {"column": 14, "file": "include/seastar/core/memory.hh", "line": 348, "offset": 13153}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_54ca080ea3436f934542(const type_a77395ac4e82c542& self);

//@ target seastar::memory::scoped_large_allocation_warning_disable::scoped_large_allocation_warning_disable()
//@ bind {"canonical_signature": "void ()", "id": "clang:59574183379eb06d9f7079a1820f9c163021737a7ab34f37bc2b7f7eb6e858c4", "owner": {"column": 5, "file": "include/seastar/core/memory.hh", "line": 407, "offset": 15346}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures allocator_shard_state_valid(self)
//@ throws true
//@ modifies self
void contract_59574183379eb06d9f70(type_c70aa0a6ec176344& self);

//@ target seastar::memory::statistics::total_bytes_allocated() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:5c5fd85cfd5a51ddf583cfadf0407eb4c09cb25673a2edab8592726b4f8870ab", "owner": {"column": 14, "file": "include/seastar/core/memory.hh", "line": 335, "offset": 12372}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_5c5fd85cfd5a51ddf583(const type_a77395ac4e82c542& self);

//@ target std::hash::operator()(const seastar::memory::allocation_site &) const
//@ bind {"canonical_signature": "unsigned long (const seastar::memory::allocation_site &) const", "id": "clang:63b10666e81b5c1d5f0b8e51f05d6c9d059c8d4d5d21dea8c47e70e4c9810769", "owner": {"column": 12, "file": "include/seastar/core/memory.hh", "line": 519, "offset": 20193}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_63b10666e81b5c1d5f0b(const type_e43b9900cc15691e& self, type_9c1e8293d5e13195 bi);

//@ target seastar::memory::scoped_large_allocation_warning_threshold::operator=(const seastar::memory::scoped_large_allocation_warning_threshold &) const
//@ bind {"canonical_signature": "void (const seastar::memory::scoped_large_allocation_warning_threshold &) const", "id": "clang:69c90e3581e5a24702bc2dd52cda49084eb36144df216008bd2107d2f3ea6d8b", "owner": {"column": 10, "file": "include/seastar/core/memory.hh", "line": 399, "offset": 15054}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self)
//@ throws false
//@ modifies nothing
void contract_69c90e3581e5a24702bc(const type_9c44d73b6fda416f& self, type_60a064bc5ce309b5 arg0);

//@ target seastar::memory::scoped_large_allocation_warning_disable::operator=(const seastar::memory::scoped_large_allocation_warning_disable &) const
//@ bind {"canonical_signature": "void (const seastar::memory::scoped_large_allocation_warning_disable &) const", "id": "clang:73ad8f3f3c7397ec96450f1aaa517bc2dca17026b4a210ad7a39579d15f0c907", "owner": {"column": 10, "file": "include/seastar/core/memory.hh", "line": 418, "offset": 15884}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self)
//@ throws false
//@ modifies nothing
void contract_73ad8f3f3c7397ec9645(const type_c70aa0a6ec176344& self, type_ede40fbcbca54f9c arg0);

//@ target seastar::memory::allocation_site::operator!=(const seastar::memory::allocation_site &) const
//@ bind {"canonical_signature": "bool (const seastar::memory::allocation_site &) const", "id": "clang:7679a9fa585c4817b1237468c59826ee01d972b3966b40a8c9483583dde376fc", "owner": {"column": 10, "file": "include/seastar/core/memory.hh", "line": 445, "offset": 17240}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_7679a9fa585c4817b123(const type_da5c9f75ff334c76& self, type_6ea6110532926e6b o);

//@ target seastar::memory::scoped_large_allocation_warning_threshold::scoped_large_allocation_warning_threshold(const seastar::memory::scoped_large_allocation_warning_threshold &)
//@ bind {"canonical_signature": "void (const seastar::memory::scoped_large_allocation_warning_threshold &)", "id": "clang:82636cc7a34374060b9009d1fac53c9da1208779d783d0e551323743244b91e5", "owner": {"column": 5, "file": "include/seastar/core/memory.hh", "line": 392, "offset": 14675}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_allocator_shard_state_valid(arg0) -> bool
//@ requires source_allocator_shard_state_valid(arg0)
//@ ensures allocator_shard_state_valid(self)
//@ throws false
//@ modifies self
void contract_82636cc7a34374060b90(type_9c44d73b6fda416f& self, type_60a064bc5ce309b5 arg0);

//@ target seastar::memory::reclaimer::~reclaimer()
//@ bind {"canonical_signature": "void ()", "id": "clang:8908d156de81f8c949e5ef21de2b3258bb74340fce71e028198e38b07efa5307", "owner": {"column": 5, "file": "include/seastar/core/memory.hh", "line": 238, "offset": 8184}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "44154918534733a1130918db40010a35edf8884e544a8b666123a30e50a836df", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_8908d156de81f8c949e5(type_5dbde2e3be880d49& self);

//@ target seastar::memory::statistics::mallocs() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:a53d3482c5eadbbc888a62c9bb3f9d930be615c551a96f2df9f0267dd8676cb3", "owner": {"column": 14, "file": "include/seastar/core/memory.hh", "line": 320, "offset": 11495}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_a53d3482c5eadbbc888a(const type_a77395ac4e82c542& self);

//@ target seastar::memory::statistics::large_allocations() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:af17380d2b29b3d271eaaac0fc6e6f91608cd267ad8b3380339667df63af5372", "owner": {"column": 14, "file": "include/seastar/core/memory.hh", "line": 339, "offset": 12633}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_af17380d2b29b3d271ea(const type_a77395ac4e82c542& self);

//@ target seastar::memory::allocation_site::operator==(const seastar::memory::allocation_site &) const
//@ bind {"canonical_signature": "bool (const seastar::memory::allocation_site &) const", "id": "clang:b3b66a6ab3228d6a13e4d2ce993c6ebb6b6122b47627396aee0e3d4069dd5721", "owner": {"column": 10, "file": "include/seastar/core/memory.hh", "line": 441, "offset": 17138}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_b3b66a6ab3228d6a13e4(const type_da5c9f75ff334c76& self, type_6ea6110532926e6b o);

//@ target seastar::memory::statistics::statistics(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long)
//@ bind {"canonical_signature": "void (unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long)", "id": "clang:b736b4404ff1d7e336af05e8afdf1cfd12eebec5e06550bd969510cdb677fc47", "owner": {"column": 5, "file": "include/seastar/core/memory.hh", "line": 309, "offset": 10655}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures allocator_shard_state_valid(self)
//@ throws true
//@ modifies self
void contract_b736b4404ff1d7e336af(type_a77395ac4e82c542& self, type_433ad827b46c52dd mallocs, type_433ad827b46c52dd frees, type_433ad827b46c52dd cross_cpu_frees, type_433ad827b46c52dd total_memory, type_433ad827b46c52dd free_memory, type_433ad827b46c52dd total_bytes_allocated, type_433ad827b46c52dd reclaims, type_433ad827b46c52dd large_allocs, type_433ad827b46c52dd failed_allocs, type_433ad827b46c52dd foreign_mallocs, type_433ad827b46c52dd foreign_frees, type_433ad827b46c52dd foreign_cross_frees);

//@ target seastar::memory::statistics::live_objects() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:b9b97c0b1ec751a4106ea706905f8d4ca6affcb57e263996149e18061b482a95", "owner": {"column": 12, "file": "include/seastar/core/memory.hh", "line": 327, "offset": 11934}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_b9b97c0b1ec751a4106e(const type_a77395ac4e82c542& self);

//@ target seastar::memory::statistics::free_memory() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:bcd9fe990343668f472a6cc3131c5ff943190e751ad92a91ad9e7d52f43cd72a", "owner": {"column": 12, "file": "include/seastar/core/memory.hh", "line": 329, "offset": 12035}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_bcd9fe990343668f472a(const type_a77395ac4e82c542& self);

//@ target seastar::memory::scoped_large_allocation_warning_disable::~scoped_large_allocation_warning_disable() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:c1e58ea9c4e682d5743e27ac34cb336957b5d3a71bd308753d2dedfb55414636", "owner": {"column": 5, "file": "include/seastar/core/memory.hh", "line": 413, "offset": 15716}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_c1e58ea9c4e682d5743e(type_c70aa0a6ec176344& self) noexcept;

//@ target seastar::memory::statistics::foreign_mallocs() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:c581af514adaaba7104c87f6cac62ed9ea04dc64aece82a698d63bf5bdd52040", "owner": {"column": 14, "file": "include/seastar/core/memory.hh", "line": 344, "offset": 12942}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_c581af514adaaba7104c(const type_a77395ac4e82c542& self);

//@ target seastar::memory::statistics::cross_cpu_frees() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:d68be7864493b3ceb559c0706519dee3026c117f48a16886b03a59f8ddfcd0cb", "owner": {"column": 14, "file": "include/seastar/core/memory.hh", "line": 325, "offset": 11802}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_d68be7864493b3ceb559(const type_a77395ac4e82c542& self);

//@ target seastar::memory::scoped_large_allocation_warning_disable::scoped_large_allocation_warning_disable(seastar::memory::scoped_large_allocation_warning_disable &&)
//@ bind {"canonical_signature": "void (seastar::memory::scoped_large_allocation_warning_disable &&)", "id": "clang:d6cf18c3abd4b20ff8753c6f27e3d93d0fb3853108652eed981528bd89abbe3c", "owner": {"column": 5, "file": "include/seastar/core/memory.hh", "line": 412, "offset": 15617}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_allocator_shard_state_valid(x) -> bool
//@ requires source_allocator_shard_state_valid(x)
//@ ensures allocator_shard_state_valid(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_d6cf18c3abd4b20ff875(type_c70aa0a6ec176344& self, type_1f4184861da3fd1a x);

//@ target seastar::memory::disable_abort_on_alloc_failure_temporarily::~disable_abort_on_alloc_failure_temporarily() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:dd8d391ed5a14d3db2e9338b81210397d3fce833558d5904c6ea7902d7f4991a", "owner": {"column": 5, "file": "include/seastar/core/memory.hh", "line": 183, "offset": 6272}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_dd8d391ed5a14d3db2e9(type_38850bd2cd9c2cfa& self) noexcept;

//@ target seastar::memory::scoped_large_allocation_warning_threshold::scoped_large_allocation_warning_threshold(seastar::memory::scoped_large_allocation_warning_threshold &&)
//@ bind {"canonical_signature": "void (seastar::memory::scoped_large_allocation_warning_threshold &&)", "id": "clang:e707b02434886d30259c84f2e1ecd77df79cf58bfb7e49c5e628ccb08271b5a9", "owner": {"column": 5, "file": "include/seastar/core/memory.hh", "line": 393, "offset": 14781}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_allocator_shard_state_valid(x) -> bool
//@ requires source_allocator_shard_state_valid(x)
//@ ensures allocator_shard_state_valid(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_e707b02434886d30259c(type_9c44d73b6fda416f& self, type_c074f6ffea1009cc x);

//@ target seastar::memory::reclaimer::do_reclaim(unsigned long)
//@ bind {"canonical_signature": "seastar::memory::reclaiming_result (unsigned long)", "id": "clang:e91878ded52523508afcc650995258187df5c547bccb26b034ed2549f4c64806", "owner": {"column": 23, "file": "include/seastar/core/memory.hh", "line": 239, "offset": 8220}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ requires callback_contract_217(self)
//@ requires oom_allocation_boundary_218()
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws true
//@ modifies self
type_9d9b730479592114 contract_e91878ded52523508afc(type_5dbde2e3be880d49& self, type_1ccd4ff48d738a8a bytes_to_reclaim);

//@ target seastar::memory::scoped_large_allocation_warning_threshold::~scoped_large_allocation_warning_threshold() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:f4f4770dc9b42bdfb27d5bd02d07eb9884dffff42a7901294a320c85b2d23cbe", "owner": {"column": 5, "file": "include/seastar/core/memory.hh", "line": 394, "offset": 14884}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_f4f4770dc9b42bdfb27d(type_9c44d73b6fda416f& self) noexcept;

//@ target seastar::memory::reclaimer::scope() const
//@ bind {"canonical_signature": "seastar::memory::reclaimer_scope () const", "id": "clang:f5d946232f7b579ed20df011755ad893760d083962f74e14ff4072eb0dace551", "owner": {"column": 21, "file": "include/seastar/core/memory.hh", "line": 240, "offset": 8324}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws true
//@ modifies nothing
type_7068adf488d8bf84 contract_f5d946232f7b579ed20d(const type_5dbde2e3be880d49& self);

//@ target seastar::memory::scoped_large_allocation_warning_disable::scoped_large_allocation_warning_disable(const seastar::memory::scoped_large_allocation_warning_disable &)
//@ bind {"canonical_signature": "void (const seastar::memory::scoped_large_allocation_warning_disable &)", "id": "clang:f8a3f35f68f56a2882d43d7374428547ade53f5e1c275bd65347fa329ca8289d", "owner": {"column": 5, "file": "include/seastar/core/memory.hh", "line": 411, "offset": 15515}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_allocator_shard_state_valid(arg0) -> bool
//@ requires source_allocator_shard_state_valid(arg0)
//@ ensures allocator_shard_state_valid(self)
//@ throws false
//@ modifies self
void contract_f8a3f35f68f56a2882d4(type_c70aa0a6ec176344& self, type_ede40fbcbca54f9c arg0);

//@ target seastar::memory::statistics::total_memory() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:faa3a54ccd5179148650eb513ef356fd956eeb7a88a96eca557abb7fd7952d3a", "owner": {"column": 12, "file": "include/seastar/core/memory.hh", "line": 333, "offset": 12242}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ddb53ce553b746f2e8b113987019c38f601801bf60e80bd692bec9438d37f1d5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f9723b9756963daa54422bfaef91da5fd7bbac10f90725757bf7dfe6a97f043f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt allocator_memory_state_consistent(self, result) -> bool
//@ requires allocator_shard_state_valid(self)
//@ ensures allocator_shard_state_valid(self) && allocator_memory_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_faa3a54ccd5179148650(const type_a77395ac4e82c542& self);
}
