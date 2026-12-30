// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::execution_stage::flush()::(lambda at src/core/execution_stage.cc:157:29)
struct type_0aaa296fe7283fb4;
// symbolic C++ type: execution_stage &&
struct type_12b556badc5ba585;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: execution_stage *
struct type_618cd764de2ba9ef;
// symbolic C++ type: seastar::execution_stage::update_metric_group()::(lambda at src/core/execution_stage.cc:128:35)
struct type_8af094b7e9c10b62;
// symbolic C++ type: seastar::execution_stage::update_metric_group()::(lambda at src/core/execution_stage.cc:140:35)
struct type_9a6eacc09f3eaea7;
// symbolic C++ type: execution_stage_manager &
struct type_a6dcfe64b828402d;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: execution_stage &
struct type_bb552691163c2365;
// symbolic C++ type: seastar::execution_stage::execution_stage(const sstring &, scheduling_group)::(lambda at src/core/execution_stage.cc:117:23)
struct type_c6b1c92d2c430b35;
// symbolic C++ type: seastar::internal::execution_stage_manager
struct type_d0c1e60f733bfe33;
// symbolic C++ type: scheduling_group
struct type_d4ff23ae7cf91a39;
// symbolic C++ type: seastar::execution_stage::update_metric_group()::(lambda at src/core/execution_stage.cc:146:35)
struct type_e6bd0687be7c7759;
// symbolic C++ type: seastar::execution_stage::update_metric_group()::(lambda at src/core/execution_stage.cc:134:35)
struct type_e875a291008e14ea;
// symbolic C++ type: seastar::execution_stage
struct type_f4e8bc7735a60a5d;

//@ type {"cpp": "(lambda at src/core/execution_stage.cc:157:29)", "id": "44d322e0eba4262b0c3f4e19b2daa33d8c99f82ecaf0eeb66fc77a59697e8534", "location": {"column": 29, "file": "src/core/execution_stage.cc", "line": 157, "offset": 6182}}
struct record_44d322e0eba4262b0c3f;

//@ type {"cpp": "(lambda at src/core/execution_stage.cc:146:35)", "id": "68e1106cfd960c587ce788245d15c1d8368e14972755f4e598466172ffbd4459", "location": {"column": 35, "file": "src/core/execution_stage.cc", "line": 146, "offset": 5792}}
struct record_68e1106cfd960c587ce7;

//@ type {"cpp": "(lambda at src/core/execution_stage.cc:140:35)", "id": "8b8757051c7cbce7dee8bfc926bdbba9514c85c6508f9cd2ad7085adb90f1468", "location": {"column": 35, "file": "src/core/execution_stage.cc", "line": 140, "offset": 5289}}
struct record_8b8757051c7cbce7dee8;

//@ type {"cpp": "(lambda at src/core/execution_stage.cc:134:35)", "id": "7095bcf751d1846cd82a377bd5128e67e63cfd2b00595a3a860baaa1734a9577", "location": {"column": 35, "file": "src/core/execution_stage.cc", "line": 134, "offset": 4790}}
struct record_7095bcf751d1846cd82a;

//@ type {"cpp": "(lambda at src/core/execution_stage.cc:128:35)", "id": "e579c7a10cbd5985377b7fd97d5810d1efc5756683322c53f79ec11416c1dc12", "location": {"column": 35, "file": "src/core/execution_stage.cc", "line": 128, "offset": 4281}}
struct record_e579c7a10cbd5985377b;

//@ type {"cpp": "(lambda at src/core/execution_stage.cc:117:23)", "id": "30ec90905636f02d0c66d689b59e95e54f7bbb7c7288c549d40718011b3784e4", "location": {"column": 23, "file": "src/core/execution_stage.cc", "line": 117, "offset": 3717}}
struct record_30ec90905636f02d0c66;

//@ target seastar::internal::execution_stage_manager::unregister_execution_stage(seastar::execution_stage &) noexcept
//@ bind {"canonical_signature": "void (seastar::execution_stage &) noexcept", "id": "clang:00319c6580dbd38dbcf8a9752c01c10e7e7f4986c8cf7bd3f321fce6f402e982", "owner": {"column": 31, "file": "src/core/execution_stage.cc", "line": 44, "offset": 1412}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "126f20de3593226722e1b9a280e57836a044e01d7410b6c3b0992c442fa32257", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "7b943f1729ba7f54e03678b76af8edd349719877d56a4990182de5340a2a6186", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "dbec9fd1538befae6117504bc957b67353f097354b91a6ae394f0acfe910a0f8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "a5dbfca4a755aee9e64bf917b96ee74b9c04ed9c3d837a3c4534cee8e34a1e58", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "8e80ff5a03c6843566ab6434b21a01a3248432e7215f5e21e624503a3e7a3487", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "94e01aa0828d6b7125c18f63a787f11e069bef5fc0fae9ab086d42b0f2496693", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt stage_batch_queue_invariant(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures stage_batch_queue_invariant(self)
//@ throws false
//@ modifies self
//@ modifies stage
//@ ensures &self._execution_stages == &old(self._execution_stages)
void contract_00319c6580dbd38dbcf8(type_d0c1e60f733bfe33& self, type_bb552691163c2365 stage) noexcept;

//@ target seastar::internal::execution_stage_manager::poll() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:013c7fbbbaf1bda34adbc4be3c05f98983605bf33928c63fadaed0ef45d09f87", "owner": {"column": 31, "file": "src/core/execution_stage.cc", "line": 82, "offset": 2780}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "126f20de3593226722e1b9a280e57836a044e01d7410b6c3b0992c442fa32257", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "7b943f1729ba7f54e03678b76af8edd349719877d56a4990182de5340a2a6186", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "dbec9fd1538befae6117504bc957b67353f097354b91a6ae394f0acfe910a0f8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "a5dbfca4a755aee9e64bf917b96ee74b9c04ed9c3d837a3c4534cee8e34a1e58", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "8e80ff5a03c6843566ab6434b21a01a3248432e7215f5e21e624503a3e7a3487", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "94e01aa0828d6b7125c18f63a787f11e069bef5fc0fae9ab086d42b0f2496693", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt stage_work_pending(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures result == stage_work_pending(self)
//@ throws false
//@ modifies nothing
bool contract_013c7fbbbaf1bda34adb(const type_d0c1e60f733bfe33& self) noexcept;

//@ target seastar::internal::execution_stage_manager::update_execution_stage_registration(seastar::execution_stage &, seastar::execution_stage &) noexcept
//@ bind {"canonical_signature": "void (seastar::execution_stage &, seastar::execution_stage &) noexcept", "id": "clang:2229fc9eba997b0e10be7e6c0d8b78f859cf731621e7e039a6b28226601b7e35", "owner": {"column": 31, "file": "src/core/execution_stage.cc", "line": 53, "offset": 1783}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "126f20de3593226722e1b9a280e57836a044e01d7410b6c3b0992c442fa32257", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "7b943f1729ba7f54e03678b76af8edd349719877d56a4990182de5340a2a6186", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "dbec9fd1538befae6117504bc957b67353f097354b91a6ae394f0acfe910a0f8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "a5dbfca4a755aee9e64bf917b96ee74b9c04ed9c3d837a3c4534cee8e34a1e58", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "8e80ff5a03c6843566ab6434b21a01a3248432e7215f5e21e624503a3e7a3487", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "94e01aa0828d6b7125c18f63a787f11e069bef5fc0fae9ab086d42b0f2496693", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt stage_batch_queue_invariant(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures stage_batch_queue_invariant(self)
//@ throws false
//@ modifies self
//@ modifies old_es
//@ modifies new_es
//@ ensures &self._execution_stages == &old(self._execution_stages)
void contract_2229fc9eba997b0e10be(type_d0c1e60f733bfe33& self, type_bb552691163c2365 old_es, type_bb552691163c2365 new_es) noexcept;

//@ target seastar::internal::execution_stage_manager::get_stage(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::execution_stage *(const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:4c6f646356ddb502d8c0bc62eb9b4f95c799b5ceb9a12f54da416ae6a7926f44", "owner": {"column": 43, "file": "src/core/execution_stage.cc", "line": 59, "offset": 2089}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "126f20de3593226722e1b9a280e57836a044e01d7410b6c3b0992c442fa32257", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "7b943f1729ba7f54e03678b76af8edd349719877d56a4990182de5340a2a6186", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "dbec9fd1538befae6117504bc957b67353f097354b91a6ae394f0acfe910a0f8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "a5dbfca4a755aee9e64bf917b96ee74b9c04ed9c3d837a3c4534cee8e34a1e58", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "8e80ff5a03c6843566ab6434b21a01a3248432e7215f5e21e624503a3e7a3487", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "94e01aa0828d6b7125c18f63a787f11e069bef5fc0fae9ab086d42b0f2496693", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt stage_registration_bound(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures stage_registration_bound(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._stages_by_name != nullptr
type_618cd764de2ba9ef contract_4c6f646356ddb502d8c0(type_d0c1e60f733bfe33& self, type_ab24cb8636b93760 name);

//@ target seastar::execution_stage::~execution_stage() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:5792228bf4eb4c259cde1b4097d3a6d1c82e38239b887d27c718844fd6be5b11", "owner": {"column": 18, "file": "src/core/execution_stage.cc", "line": 98, "offset": 3109}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "771ad23e1deb60ad4209ca71f25eeb7a642c8247bdd62b37786d54c7662fcac6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "79f1fe2b3bbf345a579969dab4de6b92c97c71b9ff645d5f108fd4b2b001dbe5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "fdfeadb77b7f5810af42b58ac19c9833c761a87e50c7407bd618ca4652292129", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "211c3bd0d191b6b7d017570738239d77c46879ef66c1b1c1875a5275b9f91afc", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "2792d15b345673972d7f39949607ee2638df86e0a3f25e82fa0eddb0b292e170", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "df3e1d0507b6c9890abb12895cdde4666351499d8e3d58ea3456ffe44c9b2406", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stage_unregistered_and_empty(self) -> bool
//@ requires true
//@ ensures stage_unregistered_and_empty(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_5792228bf4eb4c259cde(type_f4e8bc7735a60a5d& self) noexcept;

//@ target seastar::execution_stage::flush::(lambda at src/core/execution_stage.cc:157:29)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:5a6a372b5ead3295d70ff003b94e597ca0c849241e205f486def3048dfc3455c", "owner": {"column": 29, "file": "src/core/execution_stage.cc", "line": 157, "offset": 6182}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "771ad23e1deb60ad4209ca71f25eeb7a642c8247bdd62b37786d54c7662fcac6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++23-dev": {"dependency_fingerprint": "79f1fe2b3bbf345a579969dab4de6b92c97c71b9ff645d5f108fd4b2b001dbe5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++23-release": {"dependency_fingerprint": "fdfeadb77b7f5810af42b58ac19c9833c761a87e50c7407bd618ca4652292129", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-debug": {"dependency_fingerprint": "211c3bd0d191b6b7d017570738239d77c46879ef66c1b1c1875a5275b9f91afc", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-dev": {"dependency_fingerprint": "2792d15b345673972d7f39949607ee2638df86e0a3f25e82fa0eddb0b292e170", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-release": {"dependency_fingerprint": "df3e1d0507b6c9890abb12895cdde4666351499d8e3d58ea3456ffe44c9b2406", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt stage_batch_queue_invariant(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures stage_batch_queue_invariant(self)
//@ throws true
//@ modifies nothing
//@ ensures self._flush_scheduled == false
void contract_5a6a372b5ead3295d70f(const type_0aaa296fe7283fb4& self);

//@ target seastar::execution_stage::update_metric_group()
//@ bind {"canonical_signature": "void ()", "id": "clang:69b60ab64d41b3b044f67a88af8bfeb625587cb5810910b1f3aa099acd7317ae", "owner": {"column": 23, "file": "src/core/execution_stage.cc", "line": 122, "offset": 3886}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "126f20de3593226722e1b9a280e57836a044e01d7410b6c3b0992c442fa32257", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "7b943f1729ba7f54e03678b76af8edd349719877d56a4990182de5340a2a6186", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "dbec9fd1538befae6117504bc957b67353f097354b91a6ae394f0acfe910a0f8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "a5dbfca4a755aee9e64bf917b96ee74b9c04ed9c3d837a3c4534cee8e34a1e58", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "8e80ff5a03c6843566ab6434b21a01a3248432e7215f5e21e624503a3e7a3487", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "94e01aa0828d6b7125c18f63a787f11e069bef5fc0fae9ab086d42b0f2496693", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt stage_batch_queue_invariant(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures stage_batch_queue_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self._metric_group == &old(self._metric_group)
void contract_69b60ab64d41b3b044f6(type_f4e8bc7735a60a5d& self);

//@ target seastar::execution_stage::flush() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:7f28edfffe436e2c85f6d0d1b96e75fae45fe123afbe24f6bbe1810954f705d7", "owner": {"column": 23, "file": "src/core/execution_stage.cc", "line": 152, "offset": 6039}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "126f20de3593226722e1b9a280e57836a044e01d7410b6c3b0992c442fa32257", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "7b943f1729ba7f54e03678b76af8edd349719877d56a4990182de5340a2a6186", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "dbec9fd1538befae6117504bc957b67353f097354b91a6ae394f0acfe910a0f8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "a5dbfca4a755aee9e64bf917b96ee74b9c04ed9c3d837a3c4534cee8e34a1e58", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "8e80ff5a03c6843566ab6434b21a01a3248432e7215f5e21e624503a3e7a3487", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "94e01aa0828d6b7125c18f63a787f11e069bef5fc0fae9ab086d42b0f2496693", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt stage_work_pending(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures result == stage_work_pending(self)
//@ throws false
//@ modifies self
bool contract_7f28edfffe436e2c85f6(type_f4e8bc7735a60a5d& self) noexcept;

//@ target seastar::execution_stage::execution_stage::(lambda at src/core/execution_stage.cc:117:23)::operator()() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:8b96d22b84a1042464b810ed9d9fc291941cfc67dfc3e652a2818b4c8d428422", "owner": {"column": 23, "file": "src/core/execution_stage.cc", "line": 117, "offset": 3717}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "771ad23e1deb60ad4209ca71f25eeb7a642c8247bdd62b37786d54c7662fcac6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++23-dev": {"dependency_fingerprint": "79f1fe2b3bbf345a579969dab4de6b92c97c71b9ff645d5f108fd4b2b001dbe5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++23-release": {"dependency_fingerprint": "fdfeadb77b7f5810af42b58ac19c9833c761a87e50c7407bd618ca4652292129", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-debug": {"dependency_fingerprint": "211c3bd0d191b6b7d017570738239d77c46879ef66c1b1c1875a5275b9f91afc", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-dev": {"dependency_fingerprint": "2792d15b345673972d7f39949607ee2638df86e0a3f25e82fa0eddb0b292e170", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-release": {"dependency_fingerprint": "df3e1d0507b6c9890abb12895cdde4666351499d8e3d58ea3456ffe44c9b2406", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stage_batch_queue_invariant(self) -> bool
//@ requires true
//@ ensures stage_batch_queue_invariant(self)
//@ throws false
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_8b96d22b84a1042464b8(const type_c6b1c92d2c430b35& self) noexcept;

//@ target seastar::execution_stage::execution_stage(seastar::execution_stage &&)
//@ bind {"canonical_signature": "void (seastar::execution_stage &&)", "id": "clang:9047da105dcf6ac86ac802144bf18ef3985b1a9e3f3a218f8f1f5787d10f3fd5", "owner": {"column": 18, "file": "src/core/execution_stage.cc", "line": 103, "offset": 3230}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "126f20de3593226722e1b9a280e57836a044e01d7410b6c3b0992c442fa32257", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "7b943f1729ba7f54e03678b76af8edd349719877d56a4990182de5340a2a6186", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "dbec9fd1538befae6117504bc957b67353f097354b91a6ae394f0acfe910a0f8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "a5dbfca4a755aee9e64bf917b96ee74b9c04ed9c3d837a3c4534cee8e34a1e58", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "8e80ff5a03c6843566ab6434b21a01a3248432e7215f5e21e624503a3e7a3487", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "94e01aa0828d6b7125c18f63a787f11e069bef5fc0fae9ab086d42b0f2496693", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stage_batch_queue_empty(self) -> bool
//@ requires true
//@ ensures stage_batch_queue_empty(self)
//@ throws true
//@ modifies self
//@ modifies other
//@ ensures self == old(other)
void contract_9047da105dcf6ac86ac8(type_f4e8bc7735a60a5d& self, type_12b556badc5ba585 other);

//@ target seastar::execution_stage::update_metric_group::(lambda at src/core/execution_stage.cc:128:35)::operator()() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:91a1288122b4b4d053cd1f3ffd92aa05dcb86084d9c7cdb175f6db7e40a9c70f", "owner": {"column": 35, "file": "src/core/execution_stage.cc", "line": 128, "offset": 4281}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "771ad23e1deb60ad4209ca71f25eeb7a642c8247bdd62b37786d54c7662fcac6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++23-dev": {"dependency_fingerprint": "79f1fe2b3bbf345a579969dab4de6b92c97c71b9ff645d5f108fd4b2b001dbe5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++23-release": {"dependency_fingerprint": "fdfeadb77b7f5810af42b58ac19c9833c761a87e50c7407bd618ca4652292129", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-debug": {"dependency_fingerprint": "211c3bd0d191b6b7d017570738239d77c46879ef66c1b1c1875a5275b9f91afc", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-dev": {"dependency_fingerprint": "2792d15b345673972d7f39949607ee2638df86e0a3f25e82fa0eddb0b292e170", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-release": {"dependency_fingerprint": "df3e1d0507b6c9890abb12895cdde4666351499d8e3d58ea3456ffe44c9b2406", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stage_queued_count(self) -> integer
//@ requires true
//@ ensures result == stage_queued_count(self)
//@ ensures result >= 0
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_91a1288122b4b4d053cd(const type_8af094b7e9c10b62& self);

//@ target seastar::execution_stage::update_metric_group::(lambda at src/core/execution_stage.cc:146:35)::operator()() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:93a1cb5ad15f23d7bd5c4934be4d44f27b7a44176f959d03151bcae48bde355b", "owner": {"column": 35, "file": "src/core/execution_stage.cc", "line": 146, "offset": 5792}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "771ad23e1deb60ad4209ca71f25eeb7a642c8247bdd62b37786d54c7662fcac6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++23-dev": {"dependency_fingerprint": "79f1fe2b3bbf345a579969dab4de6b92c97c71b9ff645d5f108fd4b2b001dbe5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++23-release": {"dependency_fingerprint": "fdfeadb77b7f5810af42b58ac19c9833c761a87e50c7407bd618ca4652292129", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-debug": {"dependency_fingerprint": "211c3bd0d191b6b7d017570738239d77c46879ef66c1b1c1875a5275b9f91afc", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-dev": {"dependency_fingerprint": "2792d15b345673972d7f39949607ee2638df86e0a3f25e82fa0eddb0b292e170", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-release": {"dependency_fingerprint": "df3e1d0507b6c9890abb12895cdde4666351499d8e3d58ea3456ffe44c9b2406", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stage_queued_count(self) -> integer
//@ requires true
//@ ensures result == stage_queued_count(self)
//@ ensures result >= 0
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_93a1cb5ad15f23d7bd5c(const type_e6bd0687be7c7759& self);

//@ target seastar::execution_stage::update_metric_group::(lambda at src/core/execution_stage.cc:140:35)::operator()() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:9b9ddfebba12a006c0e56da9a210ed1a70ed9fda8acab98f3164f4126f682f4c", "owner": {"column": 35, "file": "src/core/execution_stage.cc", "line": 140, "offset": 5289}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "771ad23e1deb60ad4209ca71f25eeb7a642c8247bdd62b37786d54c7662fcac6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++23-dev": {"dependency_fingerprint": "79f1fe2b3bbf345a579969dab4de6b92c97c71b9ff645d5f108fd4b2b001dbe5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++23-release": {"dependency_fingerprint": "fdfeadb77b7f5810af42b58ac19c9833c761a87e50c7407bd618ca4652292129", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-debug": {"dependency_fingerprint": "211c3bd0d191b6b7d017570738239d77c46879ef66c1b1c1875a5275b9f91afc", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-dev": {"dependency_fingerprint": "2792d15b345673972d7f39949607ee2638df86e0a3f25e82fa0eddb0b292e170", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-release": {"dependency_fingerprint": "df3e1d0507b6c9890abb12895cdde4666351499d8e3d58ea3456ffe44c9b2406", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stage_queued_count(self) -> integer
//@ requires true
//@ ensures result == stage_queued_count(self)
//@ ensures result >= 0
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_9b9ddfebba12a006c0e5(const type_9a6eacc09f3eaea7& self);

//@ target seastar::execution_stage::execution_stage(const seastar::basic_sstring<char, unsigned int, 15> &, seastar::scheduling_group)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &, seastar::scheduling_group)", "id": "clang:a888e02458e4a5eca0beb18cecc512d1dd3a9dabbb854f212e07737e881587ab", "owner": {"column": 18, "file": "src/core/execution_stage.cc", "line": 112, "offset": 3525}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "126f20de3593226722e1b9a280e57836a044e01d7410b6c3b0992c442fa32257", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "7b943f1729ba7f54e03678b76af8edd349719877d56a4990182de5340a2a6186", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "dbec9fd1538befae6117504bc957b67353f097354b91a6ae394f0acfe910a0f8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "a5dbfca4a755aee9e64bf917b96ee74b9c04ed9c3d837a3c4534cee8e34a1e58", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "8e80ff5a03c6843566ab6434b21a01a3248432e7215f5e21e624503a3e7a3487", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "94e01aa0828d6b7125c18f63a787f11e069bef5fc0fae9ab086d42b0f2496693", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stage_batch_queue_empty(self) -> bool
//@ requires true
//@ ensures stage_batch_queue_empty(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_a888e02458e4a5eca0be(type_f4e8bc7735a60a5d& self, type_ab24cb8636b93760 name, type_d4ff23ae7cf91a39 sg);

//@ target seastar::internal::execution_stage_manager::flush() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:aa7dbc663ea05397f69193a103e00cfcac01c695a154895d11cc00f434a41825", "owner": {"column": 31, "file": "src/core/execution_stage.cc", "line": 74, "offset": 2593}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "126f20de3593226722e1b9a280e57836a044e01d7410b6c3b0992c442fa32257", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "7b943f1729ba7f54e03678b76af8edd349719877d56a4990182de5340a2a6186", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "dbec9fd1538befae6117504bc957b67353f097354b91a6ae394f0acfe910a0f8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "a5dbfca4a755aee9e64bf917b96ee74b9c04ed9c3d837a3c4534cee8e34a1e58", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "8e80ff5a03c6843566ab6434b21a01a3248432e7215f5e21e624503a3e7a3487", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "94e01aa0828d6b7125c18f63a787f11e069bef5fc0fae9ab086d42b0f2496693", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt stage_work_pending(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures result == stage_work_pending(self)
//@ throws false
//@ modifies self
bool contract_aa7dbc663ea05397f691(type_d0c1e60f733bfe33& self) noexcept;

//@ target seastar::internal::execution_stage_manager::update_scheduling_group_name(seastar::scheduling_group) noexcept
//@ bind {"canonical_signature": "void (seastar::scheduling_group) noexcept", "id": "clang:acb3172f11fc40e4bdf1487015924adbbf1b0c346ce67fac6f2cedf64e3fa191", "owner": {"column": 31, "file": "src/core/execution_stage.cc", "line": 63, "offset": 2189}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "126f20de3593226722e1b9a280e57836a044e01d7410b6c3b0992c442fa32257", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "7b943f1729ba7f54e03678b76af8edd349719877d56a4990182de5340a2a6186", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "dbec9fd1538befae6117504bc957b67353f097354b91a6ae394f0acfe910a0f8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "a5dbfca4a755aee9e64bf917b96ee74b9c04ed9c3d837a3c4534cee8e34a1e58", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "8e80ff5a03c6843566ab6434b21a01a3248432e7215f5e21e624503a3e7a3487", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "94e01aa0828d6b7125c18f63a787f11e069bef5fc0fae9ab086d42b0f2496693", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt stage_batch_queue_invariant(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures stage_batch_queue_invariant(self)
//@ throws false
//@ modifies self
//@ ensures &self._execution_stages == &old(self._execution_stages)
void contract_acb3172f11fc40e4bdf1(type_d0c1e60f733bfe33& self, type_d4ff23ae7cf91a39 sg) noexcept;

//@ target seastar::internal::execution_stage_manager::register_execution_stage(seastar::execution_stage &)
//@ bind {"canonical_signature": "void (seastar::execution_stage &)", "id": "clang:ce89fd436947764bfa03b416b7a0b5f664fb93445d67d972f3c59d109cc5b8d7", "owner": {"column": 31, "file": "src/core/execution_stage.cc", "line": 31, "offset": 999}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "126f20de3593226722e1b9a280e57836a044e01d7410b6c3b0992c442fa32257", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "7b943f1729ba7f54e03678b76af8edd349719877d56a4990182de5340a2a6186", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "dbec9fd1538befae6117504bc957b67353f097354b91a6ae394f0acfe910a0f8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "a5dbfca4a755aee9e64bf917b96ee74b9c04ed9c3d837a3c4534cee8e34a1e58", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "8e80ff5a03c6843566ab6434b21a01a3248432e7215f5e21e624503a3e7a3487", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "94e01aa0828d6b7125c18f63a787f11e069bef5fc0fae9ab086d42b0f2496693", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt stage_batch_queue_invariant(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures stage_batch_queue_invariant(self)
//@ throws true
//@ modifies self
//@ modifies stage
//@ ensures &self._stages_by_name == &old(self._stages_by_name)
void contract_ce89fd436947764bfa03(type_d0c1e60f733bfe33& self, type_bb552691163c2365 stage);

//@ target seastar::execution_stage::update_metric_group::(lambda at src/core/execution_stage.cc:134:35)::operator()() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:df84e6bd43b22c6a59ca0d97f82cd0932b45d5befb42e8de7f04895e63604180", "owner": {"column": 35, "file": "src/core/execution_stage.cc", "line": 134, "offset": 4790}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "771ad23e1deb60ad4209ca71f25eeb7a642c8247bdd62b37786d54c7662fcac6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++23-dev": {"dependency_fingerprint": "79f1fe2b3bbf345a579969dab4de6b92c97c71b9ff645d5f108fd4b2b001dbe5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++23-release": {"dependency_fingerprint": "fdfeadb77b7f5810af42b58ac19c9833c761a87e50c7407bd618ca4652292129", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-debug": {"dependency_fingerprint": "211c3bd0d191b6b7d017570738239d77c46879ef66c1b1c1875a5275b9f91afc", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-dev": {"dependency_fingerprint": "2792d15b345673972d7f39949607ee2638df86e0a3f25e82fa0eddb0b292e170", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}, "c++26-release": {"dependency_fingerprint": "df3e1d0507b6c9890abb12895cdde4666351499d8e3d58ea3456ffe44c9b2406", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a15e5132c85bcfa089c6fc1118b0a657859433a4d1e6af79ceb4af0c10f112b3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stage_queued_count(self) -> integer
//@ requires true
//@ ensures result == stage_queued_count(self)
//@ ensures result >= 0
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_df84e6bd43b22c6a59ca(const type_e875a291008e14ea& self);

//@ target seastar::internal::execution_stage_manager::get() noexcept
//@ bind {"canonical_signature": "seastar::internal::execution_stage_manager &() noexcept", "id": "clang:e21841e6db8fa77ed4eb12c2a06d626528daf5cd011ab98a763c2dbf1eab71ff", "owner": {"column": 51, "file": "src/core/execution_stage.cc", "line": 91, "offset": 2990}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "126f20de3593226722e1b9a280e57836a044e01d7410b6c3b0992c442fa32257", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-dev": {"dependency_fingerprint": "7b943f1729ba7f54e03678b76af8edd349719877d56a4990182de5340a2a6186", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++23-release": {"dependency_fingerprint": "dbec9fd1538befae6117504bc957b67353f097354b91a6ae394f0acfe910a0f8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-debug": {"dependency_fingerprint": "a5dbfca4a755aee9e64bf917b96ee74b9c04ed9c3d837a3c4534cee8e34a1e58", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-dev": {"dependency_fingerprint": "8e80ff5a03c6843566ab6434b21a01a3248432e7215f5e21e624503a3e7a3487", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}, "c++26-release": {"dependency_fingerprint": "94e01aa0828d6b7125c18f63a787f11e069bef5fc0fae9ab086d42b0f2496693", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "64099929fdf81fe6c072e168adf90bc43a1067035fa5fdc7961489122c3640c2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stage_registration_bound(result) -> bool
//@ requires true
//@ ensures stage_registration_bound(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_a6dcfe64b828402d contract_e21841e6db8fa77ed4eb() noexcept;
}
