// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: reactor *
struct type_0402da0d5edd1dbe;
// symbolic C++ type: instance::qs
struct type_0f2e8f5fa4bbd253;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::alien::instance
struct type_21ae8fc219550397;
// symbolic C++ type: const std::vector<reactor *> &
struct type_3e9329eaf71568af;
// symbolic C++ type: std::unique_ptr<message_queue::work_item>
struct type_3fec3ad5dd73abb3;
// symbolic C++ type: lf_queue &
struct type_44bdbfedfd142eb5;
// symbolic C++ type: seastar::alien::message_queue::process_incoming()::(lambda at src/core/alien.cc:96:39)
struct type_4744364cff86a225;
// symbolic C++ type: seastar::alien::message_queue::lf_queue
struct type_639de694a8d24b7b;
// symbolic C++ type: seastar::alien::internal::qs_deleter
struct type_ae9e188369e736a4;
// symbolic C++ type: work_item *
struct type_b4ff98db07f34c4d;
// symbolic C++ type: seastar::alien::message_queue
struct type_bfab6d0f70a11728;
// symbolic C++ type: __int_type
struct type_d905254de8fab63e;
// symbolic C++ type: alien::message_queue *
struct type_e1bdcd3ed2f211cf;
// symbolic C++ type: seastar::alien::message_queue::start()::(lambda at src/core/alien.cc:115:49)
struct type_ea4ef69c02b3940f;
// symbolic C++ type: Func
struct type_ebf8a72359821bd9;

//@ type {"cpp": "(lambda at src/core/alien.cc:115:49)", "id": "850f6dc7f1f161609b04ef1201b8ffcba761000d5b43f46fe1fa4d7477e692f6", "location": {"column": 49, "file": "src/core/alien.cc", "line": 115, "offset": 3490}}
struct record_850f6dc7f1f161609b04;

//@ type {"cpp": "(lambda at src/core/alien.cc:96:39)", "id": "29b8360f413f90960edbc1014cb7371a367a5fc1d32e2233d424f79377f46d0f", "location": {"column": 39, "file": "src/core/alien.cc", "line": 96, "offset": 2712}}
struct record_29b8360f413f90960edb;

//@ target seastar::alien::message_queue::message_queue(seastar::reactor *)
//@ bind {"canonical_signature": "void (seastar::reactor *)", "id": "clang:16d603ee7b875190b7cec9bd7cc0a39d24634a47470064b47371294e22b6102e", "owner": {"column": 16, "file": "src/core/alien.cc", "line": 37, "offset": 1116}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d66f4f353e4f9aa3ca1656500d9716c8047b1bc667c5fc4f9b3dd45eb7ae388c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt message_queue_mpsc_ring_empty(self, to) -> bool
//@ requires true
//@ ensures message_queue_mpsc_ring_empty(self, to)
//@ throws true
//@ modifies self
//@ modifies to
void contract_16d603ee7b875190b7ce(type_bfab6d0f70a11728& self, type_0402da0d5edd1dbe to);

//@ target seastar::alien::message_queue::process_queue(seastar::alien::message_queue::lf_queue &, type-parameter-0-0)
//@ bind {"canonical_signature": "unsigned long (seastar::alien::message_queue::lf_queue &, type-parameter-0-0)", "id": "clang:29fe4a17929572a9cdc3be339996deac20ef2f8491802cb04ab3911f7524d386", "owner": {"column": 23, "file": "src/core/alien.cc", "line": 66, "offset": 1758}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d66f4f353e4f9aa3ca1656500d9716c8047b1bc667c5fc4f9b3dd45eb7ae388c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "src/core/alien.cc", "line": 65, "offset": 1721}, "end": {"column": 23, "file": "src/core/alien.cc", "line": 65, "offset": 1734}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt callback_contract_217(process) -> bool
//@ antt message_queue_process_queue_processed(self, q, process) -> integer
//@ requires cpu_memory_ordering_219()
//@ requires scheduler_fair_dispatch_216()
//@ requires callback_contract_217(process)
//@ ensures result == message_queue_process_queue_processed(self, q, process)
//@ ensures result >= 0
//@ throws true
//@ modifies self
//@ modifies q
//@ modifies process
type_1ccd4ff48d738a8a contract_29fe4a17929572a9cdc3(type_bfab6d0f70a11728& self, type_44bdbfedfd142eb5 q, type_ebf8a72359821bd9 process);

//@ target seastar::alien::message_queue::pure_poll_rx() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:3d68fc9e720d08952fbbee70d9225fc8d571b8de7a6e2cad69e0653c4bf57aa7", "owner": {"column": 21, "file": "src/core/alien.cc", "line": 61, "offset": 1656}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d66f4f353e4f9aa3ca1656500d9716c8047b1bc667c5fc4f9b3dd45eb7ae388c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt message_queue_pure_poll_rx_progressed(self) -> bool
//@ requires cpu_memory_ordering_219()
//@ requires scheduler_fair_dispatch_216()
//@ ensures result == message_queue_pure_poll_rx_progressed(self)
//@ throws true
//@ modifies nothing
bool contract_3d68fc9e720d08952fbb(const type_bfab6d0f70a11728& self);

//@ target seastar::alien::instance::create_qs(const std::vector<seastar::reactor *> &)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::alien::message_queue[], seastar::alien::internal::qs_deleter> (const std::vector<seastar::reactor *> &)", "id": "clang:50a2fa500a9c3c8a3fea33553aa05140aad914b12f6e080f33ce852db0113a3e", "owner": {"column": 24, "file": "src/core/alien.cc", "line": 129, "offset": 3916}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d66f4f353e4f9aa3ca1656500d9716c8047b1bc667c5fc4f9b3dd45eb7ae388c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt instance_create_qs_constructed(reactors, result) -> bool
//@ requires true
//@ ensures instance_create_qs_constructed(reactors, result)
//@ throws true
//@ modifies nothing
type_0f2e8f5fa4bbd253 contract_50a2fa500a9c3c8a3fea(type_3e9329eaf71568af reactors);

//@ target seastar::alien::message_queue::process_incoming()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:59196e3e1d0e95ba5124ba8ebfc7c54b6355f930d14829f4a3be7f4a11f646a7", "owner": {"column": 23, "file": "src/core/alien.cc", "line": 92, "offset": 2601}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d66f4f353e4f9aa3ca1656500d9716c8047b1bc667c5fc4f9b3dd45eb7ae388c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt message_queue_process_incoming_processed(self) -> integer
//@ requires cpu_memory_ordering_219()
//@ requires scheduler_fair_dispatch_216()
//@ ensures result == message_queue_process_incoming_processed(self)
//@ ensures result >= 0
//@ throws true
//@ modifies self
type_1ccd4ff48d738a8a contract_59196e3e1d0e95ba5124(type_bfab6d0f70a11728& self);

//@ target seastar::alien::message_queue::submit_item(std::unique_ptr<seastar::alien::message_queue::work_item>)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::alien::message_queue::work_item>)", "id": "clang:67e7a4e21ae2e19cfc50bdfd2f3adf921ce6d193808681b347a47e3755d3c94c", "owner": {"column": 21, "file": "src/core/alien.cc", "line": 52, "offset": 1427}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d66f4f353e4f9aa3ca1656500d9716c8047b1bc667c5fc4f9b3dd45eb7ae388c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt message_queue_submit_item_dispatched(self, item) -> bool
//@ requires cpu_memory_ordering_219()
//@ requires kernel_signal_timer_syscall_219()
//@ requires scheduler_fair_dispatch_216()
//@ ensures message_queue_submit_item_dispatched(self, item)
//@ throws true
//@ modifies self
//@ modifies item
void contract_67e7a4e21ae2e19cfc50(type_bfab6d0f70a11728& self, type_3fec3ad5dd73abb3 item);

//@ target seastar::alien::instance::pure_poll_queues()
//@ bind {"canonical_signature": "bool ()", "id": "clang:788aac6a96147258411bf17116f131389e97dffbb0907843b2704ae31a2aa41e", "owner": {"column": 16, "file": "src/core/alien.cc", "line": 144, "offset": 4493}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d66f4f353e4f9aa3ca1656500d9716c8047b1bc667c5fc4f9b3dd45eb7ae388c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt instance_pure_poll_queues_progressed(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures result == instance_pure_poll_queues_progressed(self)
//@ throws true
//@ modifies self
bool contract_788aac6a96147258411b(type_21ae8fc219550397& self);

//@ target seastar::alien::internal::qs_deleter::operator()(seastar::alien::message_queue *) const
//@ bind {"canonical_signature": "void (seastar::alien::message_queue *) const", "id": "clang:9b19f7a0fe6dd2a1780dea6e4bb8350dd8cbf4401640954743d47695c99db52a", "owner": {"column": 28, "file": "src/core/alien.cc", "line": 122, "offset": 3710}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d66f4f353e4f9aa3ca1656500d9716c8047b1bc667c5fc4f9b3dd45eb7ae388c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt qs_deleter_operator_effected(self, qs) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures qs_deleter_operator_effected(self, qs)
//@ throws true
//@ modifies qs
void contract_9b19f7a0fe6dd2a1780d(const type_ae9e188369e736a4& self, type_e1bdcd3ed2f211cf qs);

//@ target seastar::alien::message_queue::start::(lambda at src/core/alien.cc:115:49)::operator()() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:9b6d5a8ee1fa21a84f190097d8a2185bc49a60c6c47004bae9ee034e5d52081b", "owner": {"column": 49, "file": "src/core/alien.cc", "line": 115, "offset": 3490}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0cec63abf7c58fae0966ab8f5eee7325af2b44b8f6d9ae5f6c574d3cfd0787cb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt start_op_produced(self, result) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures start_op_produced(self, result)
//@ throws true
//@ modifies nothing
type_d905254de8fab63e contract_9b6d5a8ee1fa21a84f19(const type_ea4ef69c02b3940f& self);

//@ target seastar::alien::instance::poll_queues()
//@ bind {"canonical_signature": "bool ()", "id": "clang:a371bda0d8f183498ff002b471e7fba68244293708b258521a1051c0ad4b0078", "owner": {"column": 16, "file": "src/core/alien.cc", "line": 139, "offset": 4377}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d66f4f353e4f9aa3ca1656500d9716c8047b1bc667c5fc4f9b3dd45eb7ae388c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt instance_poll_queues_progressed(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures result == instance_poll_queues_progressed(self)
//@ throws true
//@ modifies self
bool contract_a371bda0d8f183498ff0(type_21ae8fc219550397& self);

//@ target seastar::alien::message_queue::process_incoming::(lambda at src/core/alien.cc:96:39)::operator()(seastar::alien::message_queue::work_item *) const
//@ bind {"canonical_signature": "void (seastar::alien::message_queue::work_item *) const", "id": "clang:a460f1906c2248a5cc206b52fc8faca63224d97c345cd3c5ebcac05b784abd77", "owner": {"column": 39, "file": "src/core/alien.cc", "line": 96, "offset": 2712}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0cec63abf7c58fae0966ab8f5eee7325af2b44b8f6d9ae5f6c574d3cfd0787cb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt process_incoming_op_effected(self, wi) -> bool
//@ requires cpu_memory_ordering_219()
//@ requires scheduler_fair_dispatch_216()
//@ ensures process_incoming_op_effected(self, wi)
//@ throws true
//@ modifies wi
void contract_a460f1906c2248a5cc20(const type_4744364cff86a225& self, type_b4ff98db07f34c4d wi);

//@ target seastar::alien::message_queue::stop()
//@ bind {"canonical_signature": "void ()", "id": "clang:bd56ad448e214abee7e81094b51829a67bc8416ff9774610ce39723e780d0b64", "owner": {"column": 21, "file": "src/core/alien.cc", "line": 41, "offset": 1184}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d66f4f353e4f9aa3ca1656500d9716c8047b1bc667c5fc4f9b3dd45eb7ae388c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt message_queue_stop_removed(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures message_queue_stop_removed(self)
//@ throws true
//@ modifies self
void contract_bd56ad448e214abee7e8(type_bfab6d0f70a11728& self);

//@ target seastar::alien::message_queue::lf_queue::maybe_wakeup()
//@ bind {"canonical_signature": "void ()", "id": "clang:e04f95d213aaee15304b1e2d8c1dc0a5d43001a5d4ad3db817dbc5f817449b32", "owner": {"column": 26, "file": "src/core/alien.cc", "line": 46, "offset": 1248}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d66f4f353e4f9aa3ca1656500d9716c8047b1bc667c5fc4f9b3dd45eb7ae388c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt lf_queue_maybe_wakeup_dispatched(self) -> bool
//@ requires cpu_memory_ordering_219()
//@ requires kernel_signal_timer_syscall_219()
//@ requires scheduler_fair_dispatch_216()
//@ ensures lf_queue_maybe_wakeup_dispatched(self)
//@ throws true
//@ modifies self
void contract_e04f95d213aaee15304b(type_639de694a8d24b7b& self);

//@ target seastar::alien::message_queue::start()
//@ bind {"canonical_signature": "void ()", "id": "clang:f0440d019e96505e86afe0484c8204d2c7c8cd7f01b521ec8220a772957ec1f4", "owner": {"column": 21, "file": "src/core/alien.cc", "line": 105, "offset": 2868}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d66f4f353e4f9aa3ca1656500d9716c8047b1bc667c5fc4f9b3dd45eb7ae388c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt message_queue_start_applied(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures message_queue_start_applied(self)
//@ throws true
//@ modifies self
void contract_f0440d019e96505e86af(type_bfab6d0f70a11728& self);
}
