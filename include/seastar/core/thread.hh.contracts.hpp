// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: thread_attributes
struct type_00c94ad98d7da80c;
// symbolic C++ type: seastar::internal::run_async(std::unique_ptr<async_work_base<ReturnType>>)::(lambda at include/seastar/core/thread.hh:280:40)
struct type_383996fdf5e0b50f;
// symbolic C++ type: std::unique_ptr<async_work_base<ReturnType>>
struct type_3b77a8d1c2e72130;
// symbolic C++ type: seastar::thread_context
struct type_40a8a68044c0a73f;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: task *
struct type_554dd0f36047a30b;
// symbolic C++ type: seastar::thread
struct type_5c0fe490f8ff95b1;
// symbolic C++ type: Args &&...
struct type_7d8e6edaa97ceb7e;
// symbolic C++ type: thread &
struct type_8e525b585d0b07e0;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::internal::async_work<ReturnType, Func, Args>
struct type_b9c50a68c529158a;
// symbolic C++ type: futurize_t<std::invoke_result_t<Func, Args...>>
struct type_bf1534475613e133;
// symbolic C++ type: thread &&
struct type_c5010c72818c16b8;
// symbolic C++ type: futurize_t<ReturnType>
struct type_cc80d53e49cb788d;
// symbolic C++ type: seastar::internal::async_work_base<ReturnType>
struct type_d25a5de5ea2f8029;
// symbolic C++ type: seastar::internal::run_async(std::unique_ptr<async_work_base<ReturnType>>)::(lambda at include/seastar/core/thread.hh:285:16)
struct type_e00aab0169ce2472;
// symbolic C++ type: seastar::internal::run_async(std::unique_ptr<async_work_base<ReturnType>>)::(lambda at include/seastar/core/thread.hh:283:30)
struct type_e3c21b5d1f35f7aa;
// symbolic C++ type: Func
struct type_ebf8a72359821bd9;

//@ type {"cpp": "(lambda at include/seastar/core/thread.hh:285:16)", "id": "4aee1da77b2931e66100770f44c42e8756f5370ab465b28909ea5a21533fdb62", "location": {"column": 16, "file": "include/seastar/core/thread.hh", "line": 285, "offset": 10490}}
struct record_4aee1da77b2931e66100;

//@ type {"cpp": "(lambda at include/seastar/core/thread.hh:283:30)", "id": "7dc15a6b2d8e6c62d662da543fbde40bf5a3fe8f045434f964f801628c85ab38", "location": {"column": 30, "file": "include/seastar/core/thread.hh", "line": 283, "offset": 10408}}
struct record_7dc15a6b2d8e6c62d662;

//@ type {"cpp": "(lambda at include/seastar/core/thread.hh:280:40)", "id": "4130cf1549f532de59373327223dddf42b0ccc8469e4e01123733dfc3488678b", "location": {"column": 40, "file": "include/seastar/core/thread.hh", "line": 280, "offset": 10347}}
struct record_4130cf1549f532de5937;

//@ type {"cpp": "seastar::thread", "id": "a701ecc80cfd17cf338fd8b6d7246c89f53c02e8f69390f5e2a252aa6eebe515", "location": {"column": 7, "file": "include/seastar/core/thread.hh", "line": 135, "offset": 4785}}
struct record_a701ecc80cfd17cf338f;

//@ type {"cpp": "seastar::thread_context::stack_deleter", "id": "f0decb5d6c0373a847d9a832eac6a76c7b79e220f64742665471c968fd4bf0a5", "location": {"column": 12, "file": "include/seastar/core/thread.hh", "line": 88, "offset": 3101}}
struct record_f0decb5d6c0373a847d9;

//@ type {"cpp": "seastar::thread_attributes", "id": "628886a4435c574f4aefbce12efe817e5cc009f2e3fba333d64c79a6dec17a1c", "location": {"column": 7, "file": "include/seastar/core/thread.hh", "line": 74, "offset": 2598}}
struct record_628886a4435c574f4aef;

//@ target seastar::thread::should_yield()
//@ bind {"canonical_signature": "bool ()", "id": "clang:0419e71a3d6812967e433fd1a3ad2210a45936e9369c4ae2ccb6924f7751ef4c", "owner": {"column": 17, "file": "include/seastar/core/thread.hh", "line": 207, "offset": 8060}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt running_in_thread() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt preemption_flag_pending() -> bool
//@ requires running_in_thread()
//@ requires cooperative_reactor_deadline_212()
//@ ensures result == preemption_flag_pending()
//@ throws true
//@ modifies nothing
bool contract_0419e71a3d6812967e43();

//@ target seastar::thread::thread(seastar::thread &&) noexcept
//@ bind {"canonical_signature": "void (seastar::thread &&) noexcept", "id": "clang:10f2fc0a920bd3ca419204ee7185bae0d09b7039bfc66e2cb0e5f9765c9bf11a", "owner": {"column": 5, "file": "include/seastar/core/thread.hh", "line": 156, "offset": 5654}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_has_context(self) -> bool
//@ antt thread_has_context_other(x) -> bool
//@ requires true
//@ ensures thread_has_context(self) == old(thread_has_context_other(x))
//@ ensures !thread_has_context_other(x)
//@ throws false
//@ modifies self
//@ modifies x
void contract_10f2fc0a920bd3ca4192(type_5c0fe490f8ff95b1& self, type_c5010c72818c16b8 x) noexcept;

//@ target seastar::internal::run_async::(lambda at include/seastar/core/thread.hh:285:16)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:25d0e2ecce428172ebae84fb98a4bed3bce316b40c1b7bdf6053da8deac023a5", "owner": {"column": 16, "file": "include/seastar/core/thread.hh", "line": 285, "offset": 10490}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "run_async(std::unique_ptr<async_work_base<ReturnType>>)", "kind": "FunctionTemplate", "name": "run_async", "usr": "c:@N@seastar@N@internal@FT@>1#Trun_async#>@N@std@ST>2#T#T@unique_ptr2>@N@seastar@N@internal@ST>1#T@async_work_base1t0.0>@N@std@ST>1#T@default_delete1S1_#^seastar::futurize<type-parameter-0-0>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_stack_consistent(self, result) -> bool
//@ requires true
//@ ensures fiber_stack_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_25d0e2ecce428172ebae(const type_e00aab0169ce2472& self);

//@ target seastar::internal::async_work::run()
//@ bind {"canonical_signature": "void ()", "id": "clang:2b43db1c91b53bf60d8f34f004b5876e2252237b508c738b0544848348ea5f1f", "owner": {"column": 10, "file": "include/seastar/core/thread.hh", "line": 269, "offset": 9945}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work<ReturnType, Func, Args>", "kind": "ClassTemplate", "name": "async_work", "usr": "c:@N@seastar@N@internal@ST>3#T#T#pT@async_work"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_context_valid(self) -> bool
//@ requires true
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self.pr == &old(self.pr)
void contract_2b43db1c91b53bf60d8f(type_b9c50a68c529158a& self);

//@ target seastar::thread::maybe_yield()
//@ bind {"canonical_signature": "void ()", "id": "clang:2cc168df1b82bf5f53e2e45cc1d99d0449f0628415408e83d47b1ebd8490f02b", "owner": {"column": 17, "file": "include/seastar/core/thread.hh", "line": 215, "offset": 8321}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt running_in_thread() -> bool
//@ antt cooperative_yield_fairness_216() -> bool
//@ antt fiber_yielded_if_preempt_requested() -> bool
//@ requires running_in_thread()
//@ requires cooperative_yield_fairness_216()
//@ ensures fiber_yielded_if_preempt_requested()
//@ throws true
//@ modifies nothing
//@ ensures fiber_yielded_if_preempt_requested() && 1 > 0
void contract_2cc168df1b82bf5f53e2();

//@ target seastar::internal::run_async::(lambda at include/seastar/core/thread.hh:280:40)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:489bc9c76dcfcb875443d113624866a931f979a1e1b63759926c7e1699d0a1de", "owner": {"column": 40, "file": "include/seastar/core/thread.hh", "line": 280, "offset": 10347}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "run_async(std::unique_ptr<async_work_base<ReturnType>>)", "kind": "FunctionTemplate", "name": "run_async", "usr": "c:@N@seastar@N@internal@FT@>1#Trun_async#>@N@std@ST>2#T#T@unique_ptr2>@N@seastar@N@internal@ST>1#T@async_work_base1t0.0>@N@std@ST>1#T@default_delete1S1_#^seastar::futurize<type-parameter-0-0>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_stack_consistent(self, result) -> bool
//@ requires true
//@ ensures fiber_stack_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_489bc9c76dcfcb875443(const type_383996fdf5e0b50f& self);

//@ target seastar::internal::async_work_base::async_work_base<ReturnType>(seastar::thread_attributes)
//@ bind {"canonical_signature": "void (seastar::thread_attributes)", "id": "clang:550877da77a6f5d0e0e02f1b9fb3a0f9079a563a0145ce241858372f3d000fd2", "owner": {"column": 14, "file": "include/seastar/core/thread.hh", "line": 257, "offset": 9386}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_base<ReturnType>", "kind": "ClassTemplate", "name": "async_work_base", "usr": "c:@N@seastar@N@internal@ST>1#T@async_work_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_context_valid(self) -> bool
//@ requires true
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures self == a
void contract_550877da77a6f5d0e0e0(type_d25a5de5ea2f8029& self, type_00c94ad98d7da80c a);

//@ target seastar::internal::run_async::(lambda at include/seastar/core/thread.hh:283:30)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:55ab357298c968ba7ceea2632fd1757f0fb9947c64ca7a638bc7e11abaddfd24", "owner": {"column": 30, "file": "include/seastar/core/thread.hh", "line": 283, "offset": 10408}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "run_async(std::unique_ptr<async_work_base<ReturnType>>)", "kind": "FunctionTemplate", "name": "run_async", "usr": "c:@N@seastar@N@internal@FT@>1#Trun_async#>@N@std@ST>2#T#T@unique_ptr2>@N@seastar@N@internal@ST>1#T@async_work_base1t0.0>@N@std@ST>1#T@default_delete1S1_#^seastar::futurize<type-parameter-0-0>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_stack_consistent(self, result) -> bool
//@ requires true
//@ ensures fiber_stack_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_55ab357298c968ba7cee(type_e3c21b5d1f35f7aa& self);

//@ target seastar::thread::thread(seastar::thread_attributes, type-parameter-0-0)
//@ bind {"canonical_signature": "void (seastar::thread_attributes, type-parameter-0-0)", "id": "clang:5600fa9977151807776f27e9174f60962d8269354e336e857f56074577207e5a", "owner": {"column": 9, "file": "include/seastar/core/thread.hh", "line": 228, "offset": 8552}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/thread.hh", "line": 226, "offset": 8522}, "end": {"column": 24, "file": "include/seastar/core/thread.hh", "line": 226, "offset": 8535}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_has_context(self) -> bool
//@ antt thread_joined(self) -> bool
//@ antt callback_contract_217(func) -> bool
//@ requires callback_contract_217(func)
//@ ensures thread_has_context(self)
//@ ensures !thread_joined(self)
//@ throws true
//@ modifies self
//@ modifies func
//@ ensures &self != nullptr
void contract_5600fa9977151807776f(type_5c0fe490f8ff95b1& self, type_00c94ad98d7da80c attr, type_ebf8a72359821bd9 func);

//@ target seastar::thread::thread(type-parameter-0-0)
//@ bind {"canonical_signature": "void (type-parameter-0-0)", "id": "clang:87d96b65cb0fa19c6d2f0516130fbe58faffe8f368833c520a0c6a130893a0ac", "owner": {"column": 9, "file": "include/seastar/core/thread.hh", "line": 234, "offset": 8726}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/thread.hh", "line": 232, "offset": 8696}, "end": {"column": 24, "file": "include/seastar/core/thread.hh", "line": 232, "offset": 8709}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_has_context(self) -> bool
//@ antt thread_joined(self) -> bool
//@ antt callback_contract_217(func) -> bool
//@ requires callback_contract_217(func)
//@ ensures thread_has_context(self)
//@ ensures !thread_joined(self)
//@ throws true
//@ modifies self
//@ modifies func
//@ ensures self == func
void contract_87d96b65cb0fa19c6d2f(type_5c0fe490f8ff95b1& self, type_ebf8a72359821bd9 func);

//@ target seastar::internal::async_work_base::run()
//@ bind {"canonical_signature": "void ()", "id": "clang:908d85dcb5a867a56546690d0c490954287c0f1d64c05000e9560e102f05d888", "owner": {"column": 18, "file": "include/seastar/core/thread.hh", "line": 260, "offset": 9579}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_base<ReturnType>", "kind": "ClassTemplate", "name": "async_work_base", "usr": "c:@N@seastar@N@internal@ST>1#T@async_work_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_context_valid(self) -> bool
//@ requires true
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_908d85dcb5a867a56546(type_d25a5de5ea2f8029& self);

//@ target seastar::async(seastar::thread_attributes, type-parameter-0-0 &&, type-parameter-0-1 &&...) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-0, type-parameter-0-1...>::type>::type (seastar::thread_attributes, type-parameter-0-0 &&, type-parameter-0-1 &&...) noexcept", "id": "clang:9eee5a69cd32bc8f9674272eaee09826a2792debeb31f875a55c5cf755e737f6", "owner": {"column": 1, "file": "include/seastar/core/thread.hh", "line": 317, "offset": 11419}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/thread.hh", "line": 314, "offset": 11331}, "end": {"column": 24, "file": "include/seastar/core/thread.hh", "line": 314, "offset": 11344}}, "kind": "TemplateTypeParameter", "name": "Func"}, {"extent": {"begin": {"column": 26, "file": "include/seastar/core/thread.hh", "line": 314, "offset": 11346}, "end": {"column": 42, "file": "include/seastar/core/thread.hh", "line": 314, "offset": 11362}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt fiber_stack_consistent(result) -> bool
//@ requires callback_contract_217(func)
//@ ensures fiber_stack_consistent(result)
//@ throws false
//@ modifies func
//@ modifies args
//@ ensures &result != nullptr
type_bf1534475613e133 contract_9eee5a69cd32bc8f9674(type_00c94ad98d7da80c attr, type_4201cba68c0c3f34 func, type_7d8e6edaa97ceb7e args) noexcept;

//@ target seastar::thread::operator=(seastar::thread &&) noexcept
//@ bind {"canonical_signature": "seastar::thread &(seastar::thread &&) noexcept", "id": "clang:a26ead905906e65ebf0e7a0095fc12ed32dd90d35fe64a778faf0ef64a745d07", "owner": {"column": 13, "file": "include/seastar/core/thread.hh", "line": 158, "offset": 5750}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_bound(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures fiber_context_bound(self, result)
//@ throws false
//@ modifies self
//@ modifies x
//@ ensures &result == &self && self == old(x)
type_8e525b585d0b07e0 contract_a26ead905906e65ebf0e(type_5c0fe490f8ff95b1& self, type_c5010c72818c16b8 x) noexcept;

//@ target seastar::async(type-parameter-0-0 &&, type-parameter-0-1 &&...) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-0, type-parameter-0-1...>::type>::type (type-parameter-0-0 &&, type-parameter-0-1 &&...) noexcept", "id": "clang:a2794d892d5752b6802ffd949331761f747db3387e7310623f3812e550f2d34b", "owner": {"column": 1, "file": "include/seastar/core/thread.hh", "line": 339, "offset": 12391}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/thread.hh", "line": 336, "offset": 12303}, "end": {"column": 24, "file": "include/seastar/core/thread.hh", "line": 336, "offset": 12316}}, "kind": "TemplateTypeParameter", "name": "Func"}, {"extent": {"begin": {"column": 26, "file": "include/seastar/core/thread.hh", "line": 336, "offset": 12318}, "end": {"column": 42, "file": "include/seastar/core/thread.hh", "line": 336, "offset": 12334}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt fiber_stack_consistent(result) -> bool
//@ requires callback_contract_217(func)
//@ ensures fiber_stack_consistent(result)
//@ throws false
//@ modifies func
//@ modifies args
//@ ensures &result != nullptr
type_bf1534475613e133 contract_a2794d892d5752b6802f(type_4201cba68c0c3f34 func, type_7d8e6edaa97ceb7e args) noexcept;

//@ target seastar::thread_context::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:b0c0f3bb456a2ebec6c0de46d6167c97ea4335005e54f422dd9fe73acb31ddd4", "owner": {"column": 11, "file": "include/seastar/core/thread.hh", "line": 121, "offset": 4304}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_bound(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures fiber_context_bound(self, result)
//@ throws false
//@ modifies self
//@ ensures result == (self._done.waiting_task())
type_554dd0f36047a30b contract_b0c0f3bb456a2ebec6c0(type_40a8a68044c0a73f& self) noexcept;

//@ target seastar::thread::running_in_thread()
//@ bind {"canonical_signature": "bool ()", "id": "clang:b8511c8ae10f898b2037656d522f3bca14af7c045c28bc4477d621637995de98", "owner": {"column": 17, "file": "include/seastar/core/thread.hh", "line": 221, "offset": 8434}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_preempt_requested() -> bool
//@ requires true
//@ ensures result == fiber_preempt_requested()
//@ throws true
//@ modifies nothing
bool contract_b8511c8ae10f898b2037();

//@ target seastar::internal::async_work::async_work<ReturnType, Func, Args...>(seastar::thread_attributes, type-parameter-0-1 &&, type-parameter-0-2 &&...)
//@ bind {"canonical_signature": "void (seastar::thread_attributes, type-parameter-0-1 &&, type-parameter-0-2 &&...)", "id": "clang:c15d0e9d30d394e04730ca23d65381791cb739ceac59384b48ee1e8e96ff1b4d", "owner": {"column": 5, "file": "include/seastar/core/thread.hh", "line": 267, "offset": 9763}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work<ReturnType, Func, Args>", "kind": "ClassTemplate", "name": "async_work", "usr": "c:@N@seastar@N@internal@ST>3#T#T#pT@async_work"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires callback_contract_217(f)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ modifies f
//@ modifies as
//@ ensures &self != nullptr
void contract_c15d0e9d30d394e04730(type_b9c50a68c529158a& self, type_00c94ad98d7da80c a, type_4201cba68c0c3f34 f, type_7d8e6edaa97ceb7e as);

//@ target seastar::internal::async_work_base::~async_work_base<ReturnType>()
//@ bind {"canonical_signature": "void ()", "id": "clang:c3a5d0e49752fdfb7b2a85dfcf0c0e1d6c46886c41cd7864fbdeb55c6a092aa0", "owner": {"column": 13, "file": "include/seastar/core/thread.hh", "line": 258, "offset": 9459}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_base<ReturnType>", "kind": "ClassTemplate", "name": "async_work_base", "usr": "c:@N@seastar@N@internal@ST>1#T@async_work_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_stack_reclaimed(self) -> bool
//@ requires true
//@ ensures fiber_stack_reclaimed(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_c3a5d0e49752fdfb7b2a(type_d25a5de5ea2f8029& self);

//@ target seastar::thread::~thread() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:d62f0701b90f2613f944fa336f5930fbcecfc397ac29ee7bc57ca88258744f8f", "owner": {"column": 5, "file": "include/seastar/core/thread.hh", "line": 162, "offset": 5930}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_has_context(self) -> bool
//@ antt thread_joined(self) -> bool
//@ requires !thread_has_context(self) || thread_joined(self)
//@ ensures !thread_has_context(self)
//@ throws false
//@ modifies self
//@ ensures &self._context == &old(self._context)
void contract_d62f0701b90f2613f944(type_5c0fe490f8ff95b1& self) noexcept;

//@ target seastar::internal::run_async(std::unique_ptr<seastar::internal::async_work_base<type-parameter-0-0>, std::default_delete<seastar::internal::async_work_base<type-parameter-0-0>>>)
//@ bind {"canonical_signature": "seastar::futurize<type-parameter-0-0>::type (std::unique_ptr<seastar::internal::async_work_base<type-parameter-0-0>, std::default_delete<seastar::internal::async_work_base<type-parameter-0-0>>>)", "id": "clang:da64407bfc90f3d71b291922e47118551f1ccbc8a31712cbcb6f589ae34510ef", "owner": {"column": 1, "file": "include/seastar/core/thread.hh", "line": 277, "offset": 10188}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/thread.hh", "line": 275, "offset": 10144}, "end": {"column": 30, "file": "include/seastar/core/thread.hh", "line": 275, "offset": 10163}}, "kind": "TemplateTypeParameter", "name": "ReturnType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_yield_fairness_216() -> bool
//@ antt fiber_async_work_scheduled(wp, result) -> bool
//@ requires cooperative_yield_fairness_216()
//@ ensures fiber_async_work_scheduled(wp, result)
//@ throws true
//@ modifies wp
//@ ensures &result != nullptr
type_cc80d53e49cb788d contract_da64407bfc90f3d71b29(type_3b77a8d1c2e72130 wp);

//@ target seastar::thread::thread()
//@ bind {"canonical_signature": "void ()", "id": "clang:e2c622beb8e57911802dc25e3c29f33f35219a2c841396adde716b8710f780b1", "owner": {"column": 5, "file": "include/seastar/core/thread.hh", "line": 141, "offset": 4994}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_has_context(self) -> bool
//@ requires true
//@ ensures !thread_has_context(self)
//@ throws false
//@ modifies self
//@ ensures &self != nullptr
void contract_e2c622beb8e57911802d(type_5c0fe490f8ff95b1& self);

//@ target seastar::thread::join()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:f2698b5dd1819791fd3bcaf49a9597c225734e8a1e00e78aebe8c9b83a35c60f", "owner": {"column": 9, "file": "include/seastar/core/thread.hh", "line": 240, "offset": 8828}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac1253ab63f2d762193cdb3ee39c479dfc703b7a44b003d4e6198d028a69442f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt thread_has_context(self) -> bool
//@ antt thread_joined(self) -> bool
//@ antt cooperative_yield_fairness_216() -> bool
//@ antt thread_join_future_resolves_joined(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires thread_has_context(self)
//@ requires !thread_joined(self)
//@ requires cooperative_yield_fairness_216()
//@ ensures thread_join_future_resolves_joined(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._context != nullptr
type_985ccee9f848aaa0 contract_f2698b5dd1819791fd3b(type_5c0fe490f8ff95b1& self);
}
