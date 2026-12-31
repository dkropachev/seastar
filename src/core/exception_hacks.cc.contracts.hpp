// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: dl_iterate_fn
struct type_2a505fe0349bf5ac;
// symbolic C++ type: seastar::log_level
struct type_356f5d9bba090286;
// symbolic C++ type: int (*)(struct dl_phdr_info *, size_t, void *)
struct type_43e6387d33a71f0e;
// symbolic C++ type: seastar::init_phdr_cache()::(lambda at src/core/exception_hacks.cc:115:27)
struct type_8bbda488b681a2a4;
// symbolic C++ type: struct dl_phdr_info *
struct type_90150a22ac1da1d0;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: struct ::_Unwind_Exception *
struct type_c738f7b77b6e4b95;

//@ type {"cpp": "(lambda at src/core/exception_hacks.cc:115:27)", "id": "c1d9caa530e083beaaaf609d88d5eb92403acc895a5857222f40840ace1a0716", "location": {"column": 27, "file": "src/core/exception_hacks.cc", "line": 115, "offset": 5210}}
struct record_c1d9caa530e083beaaaf;

//@ target seastar::init_phdr_cache()
//@ bind {"canonical_signature": "void ()", "id": "clang:21168f0fda88e5d88bad46168e4e61710856b8c55f6870eccc86638cb534c3b4", "owner": {"column": 6, "file": "src/core/exception_hacks.cc", "line": 107, "offset": 4864}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ab787252895f26c560b31a56cb9b1a8384bdb5315399e6a33c30289aad77b411", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "23c7fe74cd716db920b42852ced6a67c6a75b9f3c3097ecc474d8fa2bbdace55"}, "c++23-dev": {"dependency_fingerprint": "a6446ed8fdb6d3d8b0bfc8f9b6e19ed02eb1acfd1ea66120be14f691a5fd64ec", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "23c7fe74cd716db920b42852ced6a67c6a75b9f3c3097ecc474d8fa2bbdace55"}, "c++23-release": {"dependency_fingerprint": "8836b22f50e07d8f2aa3ae7397fa275174ad0d7ff6756a418b7ae0c9af25e818", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "23c7fe74cd716db920b42852ced6a67c6a75b9f3c3097ecc474d8fa2bbdace55"}, "c++26-debug": {"dependency_fingerprint": "740c8ab294ae58f7fadfd4daf17f980431345c05b6a3450804bf50117e5481a0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "23c7fe74cd716db920b42852ced6a67c6a75b9f3c3097ecc474d8fa2bbdace55"}, "c++26-dev": {"dependency_fingerprint": "e174e403a885b988cbdeb6983b90896450bee48aa08e2878ce93b29b9b400468", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "23c7fe74cd716db920b42852ced6a67c6a75b9f3c3097ecc474d8fa2bbdace55"}, "c++26-release": {"dependency_fingerprint": "b574a0cf18de9a87efad2b79ec838d83186debb101b554eeb36f1d75c8428489", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "23c7fe74cd716db920b42852ced6a67c6a75b9f3c3097ecc474d8fa2bbdace55"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent() -> bool
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_consistent()
//@ throws true
//@ modifies nothing
//@ ensures phdr_unwinder_consistent() && 1 > 0
void contract_21168f0fda88e5d88bad();

//@ target seastar::log_exception_trace(seastar::log_level) noexcept
//@ bind {"canonical_signature": "void (seastar::log_level) noexcept", "id": "clang:43902f32d80e7967bb00c1e2c0e6a3329fd8acc5f460a20de446dcab3830881f", "owner": {"column": 6, "file": "src/core/exception_hacks.cc", "line": 128, "offset": 5536}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "32725ee144c5756d350529e9621977e848677929d1ff491d591ae449b9c06a70"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "32725ee144c5756d350529e9621977e848677929d1ff491d591ae449b9c06a70"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "32725ee144c5756d350529e9621977e848677929d1ff491d591ae449b9c06a70"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "32725ee144c5756d350529e9621977e848677929d1ff491d591ae449b9c06a70"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "32725ee144c5756d350529e9621977e848677929d1ff491d591ae449b9c06a70"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "32725ee144c5756d350529e9621977e848677929d1ff491d591ae449b9c06a70"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent(level) -> bool
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_consistent(level)
//@ throws false
//@ modifies nothing
//@ ensures &level == &old(level)
void contract_43902f32d80e7967bb00(type_356f5d9bba090286 level) noexcept;

//@ target seastar::dl_iterate_phdr_org()
//@ bind {"canonical_signature": "int (*())(int (*)(dl_phdr_info *, unsigned long, void *), void *)", "id": "clang:4c3cfbaaac310743d2fbee999a53d5c42b9949430ed182be68dac8739b29d03d", "owner": {"column": 22, "file": "src/core/exception_hacks.cc", "line": 71, "offset": 3195}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7e2ba1e5cfec90e1bded5411ed4c3fba9999f83821c2420a304dda38c24f0f28", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++23-dev": {"dependency_fingerprint": "0780df4842ce2d6058ebe47068b814f371d9be062abb9c646ae06c89735eba67", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++23-release": {"dependency_fingerprint": "82f7947df0ad347b5a69cf1277fbfe0aff2d63bb9b95f3e604bf664eb0994523", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++26-debug": {"dependency_fingerprint": "d440349f8aa63e1c023ad6e048ac1e04fe740043ee872eeb8ab15633c2d92fdb", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++26-dev": {"dependency_fingerprint": "cc5d3b06b4569aa035f8ce967017a10b7fc6d1d3f4915b77f63bc16a80a0c1ac", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++26-release": {"dependency_fingerprint": "765901da67e33642518b3a3b51cf45dacc193030d146232876bbc545eaeecbd9", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent(result) -> bool
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_2a505fe0349bf5ac contract_4c3cfbaaac310743d2fb();

//@ target (anonymous)::_Unwind_RaiseException(_Unwind_Exception *)
//@ bind {"canonical_signature": "int (_Unwind_Exception *)", "id": "clang:83d263677d29fb78e36536ab87d8407a1cba6a20029155afe3bc0f4308beae8d", "owner": {"column": 5, "file": "src/core/exception_hacks.cc", "line": 172, "offset": 7116}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0780df4842ce2d6058ebe47068b814f371d9be062abb9c646ae06c89735eba67", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++23-release": {"dependency_fingerprint": "82f7947df0ad347b5a69cf1277fbfe0aff2d63bb9b95f3e604bf664eb0994523", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++26-dev": {"dependency_fingerprint": "cc5d3b06b4569aa035f8ce967017a10b7fc6d1d3f4915b77f63bc16a80a0c1ac", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++26-release": {"dependency_fingerprint": "765901da67e33642518b3a3b51cf45dacc193030d146232876bbc545eaeecbd9", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent(h, result) -> bool
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_consistent(h, result)
//@ throws true
//@ modifies h
//@ ensures &result != nullptr
int contract_83d263677d29fb78e365(type_c738f7b77b6e4b95 h);

//@ target seastar::init_phdr_cache::(lambda at src/core/exception_hacks.cc:115:27)::operator()(dl_phdr_info *, unsigned long, void *) const
//@ bind {"canonical_signature": "int (dl_phdr_info *, unsigned long, void *) const", "id": "clang:84ce7bf26f7fc0bcfae03366c254aa9b6a05e67801ad02baaddc20b88cb5dde6", "owner": {"column": 27, "file": "src/core/exception_hacks.cc", "line": 115, "offset": 5210}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7e2ba1e5cfec90e1bded5411ed4c3fba9999f83821c2420a304dda38c24f0f28", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++23-dev": {"dependency_fingerprint": "0780df4842ce2d6058ebe47068b814f371d9be062abb9c646ae06c89735eba67", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++23-release": {"dependency_fingerprint": "82f7947df0ad347b5a69cf1277fbfe0aff2d63bb9b95f3e604bf664eb0994523", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++26-debug": {"dependency_fingerprint": "d440349f8aa63e1c023ad6e048ac1e04fe740043ee872eeb8ab15633c2d92fdb", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++26-dev": {"dependency_fingerprint": "cc5d3b06b4569aa035f8ce967017a10b7fc6d1d3f4915b77f63bc16a80a0c1ac", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++26-release": {"dependency_fingerprint": "765901da67e33642518b3a3b51cf45dacc193030d146232876bbc545eaeecbd9", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt phdr_unwinder_cache_valid(self) -> bool
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent(self, result) -> bool
//@ requires phdr_unwinder_cache_valid(self)
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_cache_valid(self) && phdr_unwinder_consistent(self, result)
//@ throws true
//@ modifies info
//@ modifies data
//@ ensures result == (0)
int contract_84ce7bf26f7fc0bcfae0(const type_8bbda488b681a2a4& self, type_90150a22ac1da1d0 info, type_1ccd4ff48d738a8a size, type_bbccd59c2eb9b737 data);

//@ target (anonymous)::dl_iterate_phdr(int (*)(dl_phdr_info *, unsigned long, void *), void *)
//@ bind {"canonical_signature": "int (int (*)(dl_phdr_info *, unsigned long, void *), void *)", "id": "clang:8717de93c40f3f415b3dfb1c4df3e145ffd5c8c812377bf3f5bfb5d4fd542e89", "owner": {"column": 5, "file": "src/core/exception_hacks.cc", "line": 146, "offset": 5998}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7e2ba1e5cfec90e1bded5411ed4c3fba9999f83821c2420a304dda38c24f0f28", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++23-dev": {"dependency_fingerprint": "0780df4842ce2d6058ebe47068b814f371d9be062abb9c646ae06c89735eba67", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++23-release": {"dependency_fingerprint": "82f7947df0ad347b5a69cf1277fbfe0aff2d63bb9b95f3e604bf664eb0994523", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++26-debug": {"dependency_fingerprint": "d440349f8aa63e1c023ad6e048ac1e04fe740043ee872eeb8ab15633c2d92fdb", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++26-dev": {"dependency_fingerprint": "cc5d3b06b4569aa035f8ce967017a10b7fc6d1d3f4915b77f63bc16a80a0c1ac", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}, "c++26-release": {"dependency_fingerprint": "765901da67e33642518b3a3b51cf45dacc193030d146232876bbc545eaeecbd9", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(callback) -> bool
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent(callback, result) -> bool
//@ requires callback_contract_217(callback)
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_consistent(callback, result)
//@ throws true
//@ modifies data
//@ ensures &result != nullptr
int contract_8717de93c40f3f415b3d(type_43e6387d33a71f0e callback, type_bbccd59c2eb9b737 data);

//@ target seastar::internal::increase_thrown_exceptions_counter() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:f7ef0595b172a4285b3f2cfd7c24143bbad55c168d0b41e6842a55aa177c8369", "owner": {"column": 16, "file": "src/core/exception_hacks.cc", "line": 121, "offset": 5360}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "19b59d0dd98dc56ea10dd29a17edbf80938e3e4e3c25a18884093776cdf7f683", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1c8e7034b072f37e369aa0669867869c00b9d7366da18e7689569421587564af"}, "c++23-dev": {"dependency_fingerprint": "305f007fd7862ecd11ff6e99bc7aa6540b9bf5c6568213c07dd85c77cc76f1f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1c8e7034b072f37e369aa0669867869c00b9d7366da18e7689569421587564af"}, "c++23-release": {"dependency_fingerprint": "ae38a33143726551446d594e99952d7a33158c84604395caa4142967ccafc3a6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1c8e7034b072f37e369aa0669867869c00b9d7366da18e7689569421587564af"}, "c++26-debug": {"dependency_fingerprint": "9c040e029d78c8650be56d430abb7a51e0a73b978edbeb6bd7062805c7bb0584", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1c8e7034b072f37e369aa0669867869c00b9d7366da18e7689569421587564af"}, "c++26-dev": {"dependency_fingerprint": "9af36b2cf91e2124a6c1c53066de93e07b43a25d66c0a29e23b221f714555ec5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1c8e7034b072f37e369aa0669867869c00b9d7366da18e7689569421587564af"}, "c++26-release": {"dependency_fingerprint": "c364fbd58c2654eb334f7624b4e57a83b5a053f9d62899fb494f746af0bf9a3e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1c8e7034b072f37e369aa0669867869c00b9d7366da18e7689569421587564af"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent() -> bool
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_consistent()
//@ throws false
//@ modifies nothing
//@ ensures phdr_unwinder_consistent() && 1 > 0
void contract_f7ef0595b172a4285b3f() noexcept;
}
