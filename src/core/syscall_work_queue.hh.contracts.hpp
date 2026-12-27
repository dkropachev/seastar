// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::syscall_work_queue::work_item_returning<T>
struct type_324108028faeb34b;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: future<T>
struct type_a7666b1bde793549;
// symbolic C++ type: noncopyable_function<T ()>
struct type_b19ab0ffcf2f4335;
// symbolic C++ type: seastar::syscall_work_queue::work_item
struct type_cf95aacd471f29aa;
// symbolic C++ type: seastar::syscall_work_queue
struct type_ecdd2cfd2f97f96c;

//@ type {"cpp": "seastar::syscall_work_queue::work_item", "id": "32b612be9ab5618fc738e97eb465ea4785097af7f7b6a6d1d860fb0b5042b441", "location": {"column": 12, "file": "src/core/syscall_work_queue.hh", "line": 41, "offset": 1389}}
struct record_32b612be9ab5618fc738;

//@ type {"cpp": "seastar::syscall_work_queue", "id": "7bb5ac0506d88ae4c104ea49cf8bfa5ab3c6dbd58d72f70171b3698e168a1de4", "location": {"column": 7, "file": "src/core/syscall_work_queue.hh", "line": 32, "offset": 1020}}
struct record_7bb5ac0506d88ae4c104;

//@ target seastar::syscall_work_queue::work_item_returning::complete()
//@ bind {"canonical_signature": "void ()", "id": "clang:1b296076b1b30ecca6faf2c6c0a827321b88a3ebc78f028fa415a81cb0da01b4", "owner": {"column": 22, "file": "src/core/syscall_work_queue.hh", "line": 54, "offset": 1929}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b2fb99d97e3cf36d3e5c3cbb384c5d1c1f47e4f0c9736def10b49e9e8781a288"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "work_item_returning<T>", "kind": "ClassTemplate", "name": "work_item_returning", "usr": "c:@N@seastar@S@syscall_work_queue@ST>1#T@work_item_returning"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt work_item_returning_complete_dispatched(self) -> bool
//@ requires true
//@ ensures work_item_returning_complete_dispatched(self)
//@ throws true
//@ modifies self
void contract_1b296076b1b30ecca6fa(type_324108028faeb34b& self);

//@ target seastar::syscall_work_queue::work()
//@ bind {"canonical_signature": "void ()", "id": "clang:3cac72098ca8c5bb5b80393b174ad38c857b219e713fa0d396d357d2f4a3d254", "owner": {"column": 10, "file": "src/core/syscall_work_queue.hh", "line": 72, "offset": 2580}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b2fb99d97e3cf36d3e5c3cbb384c5d1c1f47e4f0c9736def10b49e9e8781a288"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt syscall_work_queue_work_effected(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures syscall_work_queue_work_effected(self)
//@ throws true
//@ modifies self
void contract_3cac72098ca8c5bb5b80(type_ecdd2cfd2f97f96c& self);

//@ target seastar::syscall_work_queue::work_item_returning::process()
//@ bind {"canonical_signature": "void ()", "id": "clang:3fa8909bd2442c72c2cfccc96f1f35c1cdcb9d8614f5eba9c9aa9cbd0ec758b0", "owner": {"column": 22, "file": "src/core/syscall_work_queue.hh", "line": 53, "offset": 1860}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b2fb99d97e3cf36d3e5c3cbb384c5d1c1f47e4f0c9736def10b49e9e8781a288"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "work_item_returning<T>", "kind": "ClassTemplate", "name": "work_item_returning", "usr": "c:@N@seastar@S@syscall_work_queue@ST>1#T@work_item_returning"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt work_item_returning_process_dispatched(self) -> bool
//@ requires true
//@ ensures work_item_returning_process_dispatched(self)
//@ throws true
//@ modifies self
void contract_3fa8909bd2442c72c2cf(type_324108028faeb34b& self);

//@ target seastar::syscall_work_queue::work_item_returning::get_future()
//@ bind {"canonical_signature": "seastar::future<type-parameter-0-0> ()", "id": "clang:4ae382e92b4aabdd0082fb4185ef4201fdd3b2c4409bf201211ecb99803687e8", "owner": {"column": 19, "file": "src/core/syscall_work_queue.hh", "line": 56, "offset": 2116}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b2fb99d97e3cf36d3e5c3cbb384c5d1c1f47e4f0c9736def10b49e9e8781a288"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "work_item_returning<T>", "kind": "ClassTemplate", "name": "work_item_returning", "usr": "c:@N@seastar@S@syscall_work_queue@ST>1#T@work_item_returning"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt work_item_returning_get_future_async_future(self, result) -> bool
//@ requires true
//@ ensures work_item_returning_get_future_async_future(self, result)
//@ throws true
//@ modifies self
type_a7666b1bde793549 contract_4ae382e92b4aabdd0082(type_324108028faeb34b& self);

//@ target seastar::syscall_work_queue::work_item::~work_item() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:4c78a68a98c040e1a6d731d809aeb58c3e85f34637858afdf02ffcf93dd384dc", "owner": {"column": 17, "file": "src/core/syscall_work_queue.hh", "line": 42, "offset": 1417}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b2fb99d97e3cf36d3e5c3cbb384c5d1c1f47e4f0c9736def10b49e9e8781a288"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt work_item_work_queue_drained(self) -> bool
//@ requires kernel_signal_timer_syscall_219()
//@ ensures work_item_work_queue_drained(self)
//@ throws false
//@ modifies self
void contract_4c78a68a98c040e1a6d7(type_cf95aacd471f29aa& self) noexcept;

//@ target seastar::syscall_work_queue::work_item::set_exception(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr)", "id": "clang:601d585ea3d287fb09db2b378258b754c32d57194f965991da43099e192801d0", "owner": {"column": 22, "file": "src/core/syscall_work_queue.hh", "line": 45, "offset": 1527}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b2fb99d97e3cf36d3e5c3cbb384c5d1c1f47e4f0c9736def10b49e9e8781a288"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt work_item_set_exception_applied(self, arg0) -> bool
//@ requires true
//@ ensures work_item_set_exception_applied(self, arg0)
//@ throws true
//@ modifies self
void contract_601d585ea3d287fb09db(type_cf95aacd471f29aa& self, type_57beb24ed10e6c79 arg0);

//@ target seastar::syscall_work_queue::submit(seastar::noncopyable_function<type-parameter-0-0 ()>) noexcept
//@ bind {"canonical_signature": "seastar::future<type-parameter-0-0> (seastar::noncopyable_function<type-parameter-0-0 ()>) noexcept", "id": "clang:695b7f939790e61e4e7162715d3951d3a15ada588a0988b90cb39067b1ee65fe", "owner": {"column": 15, "file": "src/core/syscall_work_queue.hh", "line": 61, "offset": 2244}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b2fb99d97e3cf36d3e5c3cbb384c5d1c1f47e4f0c9736def10b49e9e8781a288"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "src/core/syscall_work_queue.hh", "line": 60, "offset": 2218}, "end": {"column": 25, "file": "src/core/syscall_work_queue.hh", "line": 60, "offset": 2228}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt syscall_work_queue_submit_dispatched_future(self, func, result) -> bool
//@ requires callback_contract_217(func)
//@ requires on_owner_shard(self)
//@ ensures syscall_work_queue_submit_dispatched_future(self, func, result)
//@ throws false
//@ modifies self
//@ modifies func
type_a7666b1bde793549 contract_695b7f939790e61e4e71(type_ecdd2cfd2f97f96c& self, type_b19ab0ffcf2f4335 func) noexcept;

//@ target seastar::syscall_work_queue::work_item_returning::work_item_returning<T>(seastar::noncopyable_function<type-parameter-0-0 ()>)
//@ bind {"canonical_signature": "void (seastar::noncopyable_function<type-parameter-0-0 ()>)", "id": "clang:6db19b7f59055100c07b78b2a004fbac34eec4c56127969a43a04b875f458c20", "owner": {"column": 9, "file": "src/core/syscall_work_queue.hh", "line": 52, "offset": 1758}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b2fb99d97e3cf36d3e5c3cbb384c5d1c1f47e4f0c9736def10b49e9e8781a288"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "work_item_returning<T>", "kind": "ClassTemplate", "name": "work_item_returning", "usr": "c:@N@seastar@S@syscall_work_queue@ST>1#T@work_item_returning"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt work_item_returning_spsc_ring_empty(self, func) -> bool
//@ requires callback_contract_217(func)
//@ ensures work_item_returning_spsc_ring_empty(self, func)
//@ throws true
//@ modifies self
//@ modifies func
void contract_6db19b7f59055100c07b(type_324108028faeb34b& self, type_b19ab0ffcf2f4335 func);

//@ target seastar::syscall_work_queue::work_item::process()
//@ bind {"canonical_signature": "void ()", "id": "clang:743b3d2fde5acb799c7ac3a0195925cf1f6e330972fdab176d23425e01111796", "owner": {"column": 22, "file": "src/core/syscall_work_queue.hh", "line": 43, "offset": 1454}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b2fb99d97e3cf36d3e5c3cbb384c5d1c1f47e4f0c9736def10b49e9e8781a288"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt work_item_process_dispatched(self) -> bool
//@ requires true
//@ ensures work_item_process_dispatched(self)
//@ throws true
//@ modifies self
void contract_743b3d2fde5acb799c7a(type_cf95aacd471f29aa& self);

//@ target seastar::syscall_work_queue::work_item_returning::set_exception(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr)", "id": "clang:7e8f81870e99f238d227b97357a17fc87b469944d421c13da792553fc234a09c", "owner": {"column": 22, "file": "src/core/syscall_work_queue.hh", "line": 55, "offset": 2015}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b2fb99d97e3cf36d3e5c3cbb384c5d1c1f47e4f0c9736def10b49e9e8781a288"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "work_item_returning<T>", "kind": "ClassTemplate", "name": "work_item_returning", "usr": "c:@N@seastar@S@syscall_work_queue@ST>1#T@work_item_returning"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt work_item_returning_set_exception_applied(self, eptr) -> bool
//@ requires true
//@ ensures work_item_returning_set_exception_applied(self, eptr)
//@ throws true
//@ modifies self
void contract_7e8f81870e99f238d227(type_324108028faeb34b& self, type_57beb24ed10e6c79 eptr);

//@ target seastar::syscall_work_queue::work_item::complete()
//@ bind {"canonical_signature": "void ()", "id": "clang:8e1e9b805b3dc7e8e6414158dd2e5863888d83667c82de508edc11f1bb58c2db", "owner": {"column": 22, "file": "src/core/syscall_work_queue.hh", "line": 44, "offset": 1490}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b2fb99d97e3cf36d3e5c3cbb384c5d1c1f47e4f0c9736def10b49e9e8781a288"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt work_item_complete_dispatched(self) -> bool
//@ requires true
//@ ensures work_item_complete_dispatched(self)
//@ throws true
//@ modifies self
void contract_8e1e9b805b3dc7e8e641(type_cf95aacd471f29aa& self);
}
