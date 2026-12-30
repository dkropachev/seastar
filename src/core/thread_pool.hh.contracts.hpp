// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: thread_pool_submit_reason
struct type_88a68c9c9678aacc;
// symbolic C++ type: internal::thread_pool_submit_reason
struct type_96cb8650cb13744c;
// symbolic C++ type: future<T>
struct type_a7666b1bde793549;
// symbolic C++ type: seastar::internal::submit_metrics
struct type_af46e2d4cec0aa60;
// symbolic C++ type: seastar::thread_pool
struct type_d62fb16eacaf6928;
// symbolic C++ type: Func
struct type_ebf8a72359821bd9;

//@ type {"cpp": "seastar::thread_pool", "id": "f9b5218a36b387560d20cb5721c14eb8683cfe5e295db1afded77d27085db041", "location": {"column": 7, "file": "src/core/thread_pool.hh", "line": 55, "offset": 1691}}
//@ antt syscall_thread_pool_valid(self) -> bool
//@ invariant syscall_thread_pool_valid(self)
//@ ghost owns(self)
struct record_f9b5218a36b387560d20;

//@ type {"cpp": "seastar::internal::submit_metrics", "id": "d403b31dd035e678eba1c4511b1e1006b542366b160045531a6d919c9f4a51cc", "location": {"column": 7, "file": "src/core/thread_pool.hh", "line": 41, "offset": 1292}}
//@ antt syscall_thread_pool_valid(self) -> bool
//@ invariant syscall_thread_pool_valid(self)
//@ ghost owns(self)
struct record_d403b31dd035e678eba1;

//@ target seastar::thread_pool::exit_interrupt_mode()
//@ bind {"canonical_signature": "void ()", "id": "clang:16df07a0e28e6cb06af9b405e3b4c113570d6252b36afe186b5e1cd82ed632a6", "owner": {"column": 10, "file": "src/core/thread_pool.hh", "line": 83, "offset": 3214}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d2ed23b50ffb498b924a039077441a177450e9a081f034a4c832915ff0ae4728", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-release": {"dependency_fingerprint": "41a69c587a9f6a8ca755e2d71bc1273506842bcfcad8b09674ebbc9424f60781", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-debug": {"dependency_fingerprint": "4bac4067971f22beee3cbc75a4e2cd769735d6caf39dbccd99bec543a6712b44", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-dev": {"dependency_fingerprint": "2cabf547148136a1782e5d05f216ec3a226528425092c6a976f5a12114698117", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-release": {"dependency_fingerprint": "f0bb5576077e812985e32598ee0468dbb3c106540a4d50565ad5e7ac07197433", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_pool_work_progress_216(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ requires syscall_thread_pool_valid(self)
//@ requires thread_pool_work_progress_216(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_thread_pool_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self._main_thread_idle == &old(self._main_thread_idle)
void contract_16df07a0e28e6cb06af9(type_d62fb16eacaf6928& self);

//@ target seastar::thread_pool::~thread_pool()
//@ bind {"canonical_signature": "void ()", "id": "clang:1f082fe7bc304e134f7079dbcdd5c20925489883fe286fb716ed9a181f64be63", "owner": {"column": 5, "file": "src/core/thread_pool.hh", "line": 64, "offset": 2023}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "567da15acc6e771d488edbbcec6defd68aee212a417364f20c0372e5001880b6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-dev": {"dependency_fingerprint": "d00135fab61a687f46bd241024d9b1eb128c0760100931dc5aeaf5846941f2a2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-release": {"dependency_fingerprint": "2055b16f3fea82283e6230199af56099ad8c515f1c63b8ed37874d594ea50432", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-debug": {"dependency_fingerprint": "19b468cc6fa91814ccf0eeb28e8fd84721c5791154e1a3e722e30c97384145d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-dev": {"dependency_fingerprint": "280fc7a994c701945624f682b93dcff47d35e2052a4ad5a8bfaf97bcb3f82b75", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-release": {"dependency_fingerprint": "1a958ad72de466b7fd6e0230b870235e395dc12d9447862aaffd22eec3a3b5e5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires syscall_thread_pool_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_1f082fe7bc304e134f70(type_d62fb16eacaf6928& self);

//@ target seastar::thread_pool::count(seastar::internal::thread_pool_submit_reason) const
//@ bind {"canonical_signature": "unsigned long (seastar::internal::thread_pool_submit_reason) const", "id": "clang:273f840bfda94d3dffac87f463d25f6c526f6307d92675c0c3e8698be258af3e", "owner": {"column": 14, "file": "src/core/thread_pool.hh", "line": 70, "offset": 2284}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d2ed23b50ffb498b924a039077441a177450e9a081f034a4c832915ff0ae4728", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-release": {"dependency_fingerprint": "41a69c587a9f6a8ca755e2d71bc1273506842bcfcad8b09674ebbc9424f60781", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-debug": {"dependency_fingerprint": "4bac4067971f22beee3cbc75a4e2cd769735d6caf39dbccd99bec543a6712b44", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-dev": {"dependency_fingerprint": "2cabf547148136a1782e5d05f216ec3a226528425092c6a976f5a12114698117", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-release": {"dependency_fingerprint": "f0bb5576077e812985e32598ee0468dbb3c106540a4d50565ad5e7ac07197433", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_pool_work_progress_216(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_thread_pool_consistent(self, result) -> bool
//@ requires syscall_thread_pool_valid(self)
//@ requires thread_pool_work_progress_216(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_thread_pool_valid(self) && syscall_thread_pool_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_433ad827b46c52dd contract_273f840bfda94d3dffac(const type_d62fb16eacaf6928& self, type_96cb8650cb13744c r);

//@ target seastar::internal::submit_metrics::record_reason(seastar::internal::thread_pool_submit_reason)
//@ bind {"canonical_signature": "void (seastar::internal::thread_pool_submit_reason)", "id": "clang:326d369a3191c1ecde322bec1e1b2ab4db166a49dfff6c850cc2289229fe379a", "owner": {"column": 10, "file": "src/core/thread_pool.hh", "line": 45, "offset": 1424}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d2ed23b50ffb498b924a039077441a177450e9a081f034a4c832915ff0ae4728", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-release": {"dependency_fingerprint": "41a69c587a9f6a8ca755e2d71bc1273506842bcfcad8b09674ebbc9424f60781", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-debug": {"dependency_fingerprint": "4bac4067971f22beee3cbc75a4e2cd769735d6caf39dbccd99bec543a6712b44", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-dev": {"dependency_fingerprint": "2cabf547148136a1782e5d05f216ec3a226528425092c6a976f5a12114698117", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-release": {"dependency_fingerprint": "f0bb5576077e812985e32598ee0468dbb3c106540a4d50565ad5e7ac07197433", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_pool_work_progress_216(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ requires syscall_thread_pool_valid(self)
//@ requires thread_pool_work_progress_216(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_thread_pool_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self._counters == &old(self._counters)
void contract_326d369a3191c1ecde32(type_af46e2d4cec0aa60& self, type_88a68c9c9678aacc reason);

//@ target seastar::thread_pool::submit(seastar::internal::thread_pool_submit_reason, type-parameter-0-1) noexcept
//@ bind {"canonical_signature": "seastar::future<type-parameter-0-0> (seastar::internal::thread_pool_submit_reason, type-parameter-0-1) noexcept", "id": "clang:54cd76d5f12bcb88bcc4e9d2e76c322b2e47abd573b214105220be32a3377660", "owner": {"column": 15, "file": "src/core/thread_pool.hh", "line": 66, "offset": 2094}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d2ed23b50ffb498b924a039077441a177450e9a081f034a4c832915ff0ae4728", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-release": {"dependency_fingerprint": "41a69c587a9f6a8ca755e2d71bc1273506842bcfcad8b09674ebbc9424f60781", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-debug": {"dependency_fingerprint": "4bac4067971f22beee3cbc75a4e2cd769735d6caf39dbccd99bec543a6712b44", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-dev": {"dependency_fingerprint": "2cabf547148136a1782e5d05f216ec3a226528425092c6a976f5a12114698117", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-release": {"dependency_fingerprint": "f0bb5576077e812985e32598ee0468dbb3c106540a4d50565ad5e7ac07197433", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "src/core/thread_pool.hh", "line": 65, "offset": 2053}, "end": {"column": 25, "file": "src/core/thread_pool.hh", "line": 65, "offset": 2063}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 27, "file": "src/core/thread_pool.hh", "line": 65, "offset": 2065}, "end": {"column": 40, "file": "src/core/thread_pool.hh", "line": 65, "offset": 2078}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt thread_pool_work_progress_216(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_thread_pool_consistent(self, result) -> bool
//@ requires syscall_thread_pool_valid(self)
//@ requires callback_contract_217(func)
//@ requires thread_pool_work_progress_216(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_thread_pool_valid(self) && syscall_thread_pool_consistent(self, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr
type_a7666b1bde793549 contract_54cd76d5f12bcb88bcc4(type_d62fb16eacaf6928& self, type_96cb8650cb13744c reason, type_ebf8a72359821bd9 func) noexcept;

//@ target seastar::thread_pool::complete()
//@ bind {"canonical_signature": "unsigned int ()", "id": "clang:860bfc8cd81912a2e6e6af067ac281b5de713c4f3786131333bbc4f8da544062", "owner": {"column": 14, "file": "src/core/thread_pool.hh", "line": 72, "offset": 2382}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d2ed23b50ffb498b924a039077441a177450e9a081f034a4c832915ff0ae4728", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-release": {"dependency_fingerprint": "41a69c587a9f6a8ca755e2d71bc1273506842bcfcad8b09674ebbc9424f60781", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-debug": {"dependency_fingerprint": "4bac4067971f22beee3cbc75a4e2cd769735d6caf39dbccd99bec543a6712b44", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-dev": {"dependency_fingerprint": "2cabf547148136a1782e5d05f216ec3a226528425092c6a976f5a12114698117", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-release": {"dependency_fingerprint": "f0bb5576077e812985e32598ee0468dbb3c106540a4d50565ad5e7ac07197433", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_pool_work_progress_216(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_thread_pool_consistent(self, result) -> bool
//@ requires syscall_thread_pool_valid(self)
//@ requires thread_pool_work_progress_216(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_thread_pool_valid(self) && syscall_thread_pool_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
unsigned int contract_860bfc8cd81912a2e6e6(type_d62fb16eacaf6928& self);

//@ target seastar::internal::submit_metrics::count_for(seastar::internal::thread_pool_submit_reason) const
//@ bind {"canonical_signature": "unsigned long (seastar::internal::thread_pool_submit_reason) const", "id": "clang:a243cc6dd3b0e6014fa9e820160c905a18de0e22413360fa31ae453ea0f4a572", "owner": {"column": 14, "file": "src/core/thread_pool.hh", "line": 49, "offset": 1544}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d2ed23b50ffb498b924a039077441a177450e9a081f034a4c832915ff0ae4728", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-release": {"dependency_fingerprint": "41a69c587a9f6a8ca755e2d71bc1273506842bcfcad8b09674ebbc9424f60781", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-debug": {"dependency_fingerprint": "4bac4067971f22beee3cbc75a4e2cd769735d6caf39dbccd99bec543a6712b44", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-dev": {"dependency_fingerprint": "2cabf547148136a1782e5d05f216ec3a226528425092c6a976f5a12114698117", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-release": {"dependency_fingerprint": "f0bb5576077e812985e32598ee0468dbb3c106540a4d50565ad5e7ac07197433", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_pool_work_progress_216(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_thread_pool_consistent(self, result) -> bool
//@ requires syscall_thread_pool_valid(self)
//@ requires thread_pool_work_progress_216(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_thread_pool_valid(self) && syscall_thread_pool_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_433ad827b46c52dd contract_a243cc6dd3b0e6014fa9(const type_af46e2d4cec0aa60& self, type_88a68c9c9678aacc reason);

//@ target seastar::thread_pool::enter_interrupt_mode()
//@ bind {"canonical_signature": "void ()", "id": "clang:e5ba1bedcf531430ea765cbce554b83fe2b80496a91388346c6ce5f9a8d92ac8", "owner": {"column": 10, "file": "src/core/thread_pool.hh", "line": 79, "offset": 2907}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d2ed23b50ffb498b924a039077441a177450e9a081f034a4c832915ff0ae4728", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-dev": {"dependency_fingerprint": "83a488b6e31f2de0e20d27440e13a278c4a7cf2657633ca8f17f459d92588c1b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++23-release": {"dependency_fingerprint": "41a69c587a9f6a8ca755e2d71bc1273506842bcfcad8b09674ebbc9424f60781", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-debug": {"dependency_fingerprint": "4bac4067971f22beee3cbc75a4e2cd769735d6caf39dbccd99bec543a6712b44", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-dev": {"dependency_fingerprint": "2cabf547148136a1782e5d05f216ec3a226528425092c6a976f5a12114698117", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}, "c++26-release": {"dependency_fingerprint": "f0bb5576077e812985e32598ee0468dbb3c106540a4d50565ad5e7ac07197433", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9b97b3b4313d3cd25a94e1118ee729936d89475c0b2c4405dd29c6f4f43eed1d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt thread_pool_work_progress_216(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ requires syscall_thread_pool_valid(self)
//@ requires thread_pool_work_progress_216(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_thread_pool_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self._main_thread_idle == &old(self._main_thread_idle)
void contract_e5ba1bedcf531430ea76(type_d62fb16eacaf6928& self);
}
