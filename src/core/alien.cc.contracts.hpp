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
//@ bind {"canonical_signature": "void (seastar::reactor *)", "id": "clang:16d603ee7b875190b7cec9bd7cc0a39d24634a47470064b47371294e22b6102e", "owner": {"column": 16, "file": "src/core/alien.cc", "line": 37, "offset": 1116}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt alien_mpsc_queue_empty(self) -> bool
//@ requires true
//@ ensures alien_mpsc_queue_empty(self)
//@ throws true
//@ modifies self
//@ modifies to
//@ ensures self == to
void contract_16d603ee7b875190b7ce(type_bfab6d0f70a11728& self, type_0402da0d5edd1dbe to);

//@ target seastar::alien::message_queue::process_queue(seastar::alien::message_queue::lf_queue &, type-parameter-0-0)
//@ bind {"canonical_signature": "unsigned long (seastar::alien::message_queue::lf_queue &, type-parameter-0-0)", "id": "clang:29fe4a17929572a9cdc3be339996deac20ef2f8491802cb04ab3911f7524d386", "owner": {"column": 23, "file": "src/core/alien.cc", "line": 66, "offset": 1758}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "src/core/alien.cc", "line": 65, "offset": 1721}, "end": {"column": 23, "file": "src/core/alien.cc", "line": 65, "offset": 1734}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt callback_contract_217(process) -> bool
//@ antt alien_rx_batch_count(self) -> integer
//@ requires cpu_memory_ordering_219()
//@ requires scheduler_fair_dispatch_216()
//@ requires callback_contract_217(process)
//@ ensures result == alien_rx_batch_count(self)
//@ ensures result >= 0
//@ throws true
//@ modifies self
//@ modifies q
//@ modifies process
type_1ccd4ff48d738a8a contract_29fe4a17929572a9cdc3(type_bfab6d0f70a11728& self, type_44bdbfedfd142eb5 q, type_ebf8a72359821bd9 process);

//@ target seastar::alien::message_queue::pure_poll_rx() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:3d68fc9e720d08952fbbee70d9225fc8d571b8de7a6e2cad69e0653c4bf57aa7", "owner": {"column": 21, "file": "src/core/alien.cc", "line": 61, "offset": 1656}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_rx_work_pending(self) -> bool
//@ requires cpu_memory_ordering_219()
//@ requires scheduler_fair_dispatch_216()
//@ ensures result == alien_rx_work_pending(self)
//@ throws true
//@ modifies nothing
bool contract_3d68fc9e720d08952fbb(const type_bfab6d0f70a11728& self);

//@ target seastar::alien::instance::create_qs(const std::vector<seastar::reactor *> &)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::alien::message_queue[], seastar::alien::internal::qs_deleter> (const std::vector<seastar::reactor *> &)", "id": "clang:50a2fa500a9c3c8a3fea33553aa05140aad914b12f6e080f33ce852db0113a3e", "owner": {"column": 24, "file": "src/core/alien.cc", "line": 129, "offset": 3916}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt alien_instance_consistent(result) -> bool
//@ requires true
//@ ensures alien_instance_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_0f2e8f5fa4bbd253 contract_50a2fa500a9c3c8a3fea(type_3e9329eaf71568af reactors);

//@ target seastar::alien::message_queue::process_incoming()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:59196e3e1d0e95ba5124ba8ebfc7c54b6355f930d14829f4a3be7f4a11f646a7", "owner": {"column": 23, "file": "src/core/alien.cc", "line": 92, "offset": 2601}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_rx_batch_count(self) -> integer
//@ requires cpu_memory_ordering_219()
//@ requires scheduler_fair_dispatch_216()
//@ ensures result == alien_rx_batch_count(self)
//@ ensures result >= 0
//@ throws true
//@ modifies self
type_1ccd4ff48d738a8a contract_59196e3e1d0e95ba5124(type_bfab6d0f70a11728& self);

//@ target seastar::alien::message_queue::submit_item(std::unique_ptr<seastar::alien::message_queue::work_item>)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::alien::message_queue::work_item>)", "id": "clang:67e7a4e21ae2e19cfc50bdfd2f3adf921ce6d193808681b347a47e3755d3c94c", "owner": {"column": 21, "file": "src/core/alien.cc", "line": 52, "offset": 1427}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_mpsc_queue_invariant(self) -> bool
//@ requires cpu_memory_ordering_219()
//@ requires kernel_signal_timer_syscall_219()
//@ requires scheduler_fair_dispatch_216()
//@ ensures alien_mpsc_queue_invariant(self)
//@ throws true
//@ modifies self
//@ modifies item
//@ ensures &self._pending == &old(self._pending)
void contract_67e7a4e21ae2e19cfc50(type_bfab6d0f70a11728& self, type_3fec3ad5dd73abb3 item);

//@ target seastar::alien::instance::pure_poll_queues()
//@ bind {"canonical_signature": "bool ()", "id": "clang:788aac6a96147258411bf17116f131389e97dffbb0907843b2704ae31a2aa41e", "owner": {"column": 16, "file": "src/core/alien.cc", "line": 144, "offset": 4493}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_rx_work_pending(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures result == alien_rx_work_pending(self)
//@ throws true
//@ modifies self
bool contract_788aac6a96147258411b(type_21ae8fc219550397& self);

//@ target seastar::alien::internal::qs_deleter::operator()(seastar::alien::message_queue *) const
//@ bind {"canonical_signature": "void (seastar::alien::message_queue *) const", "id": "clang:9b19f7a0fe6dd2a1780dea6e4bb8350dd8cbf4401640954743d47695c99db52a", "owner": {"column": 28, "file": "src/core/alien.cc", "line": 122, "offset": 3710}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_mpsc_queue_invariant(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures alien_mpsc_queue_invariant(self)
//@ throws true
//@ modifies qs
//@ ensures &self == &old(self)
void contract_9b19f7a0fe6dd2a1780d(const type_ae9e188369e736a4& self, type_e1bdcd3ed2f211cf qs);

//@ target seastar::alien::message_queue::start::(lambda at src/core/alien.cc:115:49)::operator()() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:9b6d5a8ee1fa21a84f190097d8a2185bc49a60c6c47004bae9ee034e5d52081b", "owner": {"column": 49, "file": "src/core/alien.cc", "line": 115, "offset": 3490}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "703e3800c42a51a52b98ecd4cd32d13f99a8d85e4dc9c0e2121f428bd57c26c7", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}, "c++23-dev": {"dependency_fingerprint": "0cec63abf7c58fae0966ab8f5eee7325af2b44b8f6d9ae5f6c574d3cfd0787cb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}, "c++23-release": {"dependency_fingerprint": "61dc37b163d72280384a843adfc8961ca8bced48b3c8137a3f322cf8203cb5eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}, "c++26-debug": {"dependency_fingerprint": "4458fdf6cb7f411843a762bcf7ac2eaa984bf69aff01201fe9e555edbc8f8a4b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}, "c++26-dev": {"dependency_fingerprint": "07a227a329331d6c179f3eebd6cc27417a00780b39d1c72766b86355fa3bb3cd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}, "c++26-release": {"dependency_fingerprint": "921b0f95bb714745696322589dffc2bfa4713f44e1a1abeccd188b96d9f20ef6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_instance_consistent(self, result) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures alien_instance_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_d905254de8fab63e contract_9b6d5a8ee1fa21a84f19(const type_ea4ef69c02b3940f& self);

//@ target seastar::alien::instance::poll_queues()
//@ bind {"canonical_signature": "bool ()", "id": "clang:a371bda0d8f183498ff002b471e7fba68244293708b258521a1051c0ad4b0078", "owner": {"column": 16, "file": "src/core/alien.cc", "line": 139, "offset": 4377}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_rx_work_pending(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures result == alien_rx_work_pending(self)
//@ throws true
//@ modifies self
bool contract_a371bda0d8f183498ff0(type_21ae8fc219550397& self);

//@ target seastar::alien::message_queue::process_incoming::(lambda at src/core/alien.cc:96:39)::operator()(seastar::alien::message_queue::work_item *) const
//@ bind {"canonical_signature": "void (seastar::alien::message_queue::work_item *) const", "id": "clang:a460f1906c2248a5cc206b52fc8faca63224d97c345cd3c5ebcac05b784abd77", "owner": {"column": 39, "file": "src/core/alien.cc", "line": 96, "offset": 2712}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "703e3800c42a51a52b98ecd4cd32d13f99a8d85e4dc9c0e2121f428bd57c26c7", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}, "c++23-dev": {"dependency_fingerprint": "0cec63abf7c58fae0966ab8f5eee7325af2b44b8f6d9ae5f6c574d3cfd0787cb", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}, "c++23-release": {"dependency_fingerprint": "61dc37b163d72280384a843adfc8961ca8bced48b3c8137a3f322cf8203cb5eb", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}, "c++26-debug": {"dependency_fingerprint": "4458fdf6cb7f411843a762bcf7ac2eaa984bf69aff01201fe9e555edbc8f8a4b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}, "c++26-dev": {"dependency_fingerprint": "07a227a329331d6c179f3eebd6cc27417a00780b39d1c72766b86355fa3bb3cd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}, "c++26-release": {"dependency_fingerprint": "921b0f95bb714745696322589dffc2bfa4713f44e1a1abeccd188b96d9f20ef6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "542bf03e7be6ea800037ce696d6ed27cc269bc7ca26b14851f6a80d567d6769b"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_mpsc_queue_invariant(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures alien_mpsc_queue_invariant(self)
//@ throws true
//@ modifies wi
//@ ensures &self == &old(self)
void contract_a460f1906c2248a5cc20(const type_4744364cff86a225& self, type_b4ff98db07f34c4d wi);

//@ target seastar::alien::message_queue::stop()
//@ bind {"canonical_signature": "void ()", "id": "clang:bd56ad448e214abee7e81094b51829a67bc8416ff9774610ce39723e780d0b64", "owner": {"column": 21, "file": "src/core/alien.cc", "line": 41, "offset": 1184}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_mpsc_queue_invariant(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures alien_mpsc_queue_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self._metrics == &old(self._metrics)
void contract_bd56ad448e214abee7e8(type_bfab6d0f70a11728& self);

//@ target seastar::alien::message_queue::lf_queue::maybe_wakeup()
//@ bind {"canonical_signature": "void ()", "id": "clang:e04f95d213aaee15304b1e2d8c1dc0a5d43001a5d4ad3db817dbc5f817449b32", "owner": {"column": 26, "file": "src/core/alien.cc", "line": 46, "offset": 1248}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_mpsc_queue_invariant(self) -> bool
//@ requires cpu_memory_ordering_219()
//@ requires kernel_signal_timer_syscall_219()
//@ requires scheduler_fair_dispatch_216()
//@ ensures alien_mpsc_queue_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_e04f95d213aaee15304b(type_639de694a8d24b7b& self);

//@ target seastar::alien::message_queue::start()
//@ bind {"canonical_signature": "void ()", "id": "clang:f0440d019e96505e86afe0484c8204d2c7c8cd7f01b521ec8220a772957ec1f4", "owner": {"column": 21, "file": "src/core/alien.cc", "line": 105, "offset": 2868}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f77f6936c11bd0e4ba901ccbe6fa1b773ba0e66f01b8e518498848b972934ac7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_mpsc_queue_invariant(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures alien_mpsc_queue_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self._metrics == &old(self._metrics)
void contract_f0440d019e96505e86af(type_bfab6d0f70a11728& self);
}
