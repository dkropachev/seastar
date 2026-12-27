// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: noncopyable_function<void ()>
struct type_835175d8e5ed1dc0;
// symbolic C++ type: seastar::memory::alloc_failure_injector::run_with_callback(noncopyable_function<void ()>, noncopyable_function<void ()>)::(lambda at src/util/alloc_failure_injector.cc:44:26)
struct type_f49fdbad51b57e32;
// symbolic C++ type: seastar::memory::alloc_failure_injector
struct type_fa6c7b31471748ba;

//@ type {"cpp": "(lambda at src/util/alloc_failure_injector.cc:44:26)", "id": "fad8efb2742fe6d4bdd4f4ee660302dc65c66cd2d61c455cd3b693c093284686", "location": {"column": 26, "file": "src/util/alloc_failure_injector.cc", "line": 44, "offset": 1424}}
struct record_fad8efb2742fe6d4bdd4;

//@ target seastar::memory::alloc_failure_injector::run_with_callback::(lambda at src/util/alloc_failure_injector.cc:44:26)::operator()() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:08c0e1634717c50a5de07e819569fdc8f84a15380e52098d8f1885ccc189202d", "owner": {"column": 26, "file": "src/util/alloc_failure_injector.cc", "line": 44, "offset": 1424}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0f815270f9fa3baaf07e8c6b3678f60bbe4e772652fdbe380dd3261de7cd8c16", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ce35a65de54c3b632416ef911d12b196410d84baab6e8ba73d7a637f8e74b12"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt previous_callback_restored(self) -> bool
//@ requires true
//@ ensures previous_callback_restored(self)
//@ throws false
//@ modifies self
void contract_08c0e1634717c50a5de0(type_f49fdbad51b57e32& self) noexcept;

//@ target seastar::memory::alloc_failure_injector::run_with_callback(seastar::noncopyable_function<void ()>, seastar::noncopyable_function<void ()>)
//@ bind {"canonical_signature": "void (seastar::noncopyable_function<void ()>, seastar::noncopyable_function<void ()>)", "id": "clang:3c9511aa1894d335cb147d6addc5081e3184a7eb41ac71dec0b39525d5d1cbb8", "owner": {"column": 30, "file": "src/util/alloc_failure_injector.cc", "line": 43, "offset": 1303}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf0b6701dc7e7cedcbd4bc59253933489326acf73e271f63080c7c5cc951ebb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6aa793a06b10ac8a7bd0f6064aa9c6cda18fb61e8d1e6553a2cace125bdfa925"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(callback) -> bool
//@ antt runner_contract_217(to_run) -> bool
//@ antt callback_restored_on_exit(self) -> bool
//@ requires callback_contract_217(callback)
//@ requires runner_contract_217(to_run)
//@ ensures callback_restored_on_exit(self)
//@ throws true
//@ modifies self._on_alloc_failure
//@ modifies self._alloc_count
//@ modifies self._fail_at
//@ modifies self._failed
//@ modifies callback
//@ modifies to_run
void contract_3c9511aa1894d335cb14(type_fa6c7b31471748ba& self, type_835175d8e5ed1dc0 callback, type_835175d8e5ed1dc0 to_run);

//@ target seastar::memory::alloc_failure_injector::fail()
//@ bind {"canonical_signature": "void ()", "id": "clang:9d1c962a42f3da70af8c633362622acbf233b93d051ed264c7513ab6ec4dab8e", "owner": {"column": 30, "file": "src/util/alloc_failure_injector.cc", "line": 34, "offset": 1096}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf0b6701dc7e7cedcbd4bc59253933489326acf73e271f63080c7c5cc951ebb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6aa793a06b10ac8a7bd0f6064aa9c6cda18fb61e8d1e6553a2cace125bdfa925"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ requires callback_contract_217(self)
//@ ensures self._failed == true
//@ ensures self._fail_at == 18446744073709551615
//@ throws true
//@ modifies self._failed
//@ modifies self._fail_at
void contract_9d1c962a42f3da70af8c(type_fa6c7b31471748ba& self);

//@ target seastar::memory::with_allocation_failures(seastar::noncopyable_function<void ()>)
//@ bind {"canonical_signature": "void (seastar::noncopyable_function<void ()>)", "id": "clang:eb2b86e221ab436c381d5db788165453ee8e557caaff88b0f58c017e6ac3b4c8", "owner": {"column": 6, "file": "src/util/alloc_failure_injector.cc", "line": 50, "offset": 1590}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf0b6701dc7e7cedcbd4bc59253933489326acf73e271f63080c7c5cc951ebb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6aa793a06b10ac8a7bd0f6064aa9c6cda18fb61e8d1e6553a2cace125bdfa925"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt bounded_alloc_points_218(func) -> bool
//@ requires callback_contract_217(func)
//@ requires bounded_alloc_points_218(func)
//@ ensures bounded_alloc_points_218(func)
//@ throws true
//@ modifies func
void contract_eb2b86e221ab436c381d(type_835175d8e5ed1dc0 func);
}
