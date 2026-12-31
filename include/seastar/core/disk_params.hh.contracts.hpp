// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::internal::disk_config_params
struct type_1730cecf000bfc6b;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: const reactor_options &
struct type_9f1cdfe96f4126af;
// symbolic C++ type: elements_view<all_t<std::unordered_map<unsigned int, seastar::internal::disk_params, std::hash<unsigned int>, std::equal_to<unsigned int>, std::allocator<std::pair<const unsigned int, seastar::internal::disk_params>>> &>, 0UL>
struct type_b424ac8aefdfef11;
// symbolic C++ type: const std::vector<dev_t> &
struct type_d4d87df31dfdf8b8;
// symbolic C++ type: std::chrono::milliseconds
struct type_d8562f91ac663e8e;
// symbolic C++ type: std::chrono::duration<double>
struct type_ee4b0443cc17cd54;

//@ type {"cpp": "seastar::internal::disk_config_params", "id": "80d185fca06d1b83c74a3751e2657988596f411298ff72d27ec2517aabce08d5", "location": {"column": 7, "file": "include/seastar/core/disk_params.hh", "line": 51, "offset": 1680}}
//@ antt disk_params_positive(self) -> bool
//@ invariant disk_params_positive(self)
//@ ghost owns(self)
struct record_80d185fca06d1b83c74a;

//@ type {"cpp": "seastar::internal::disk_params", "id": "30af5e2b1cc96c6e3ea86a5049fb0b706200ae5a2b53e9cfa79568f5d407441c", "location": {"column": 8, "file": "include/seastar/core/disk_params.hh", "line": 37, "offset": 989}}
//@ antt disk_params_positive(self) -> bool
//@ invariant disk_params_positive(self)
//@ ghost owns(self)
struct record_30af5e2b1cc96c6e3ea8;

//@ target seastar::internal::disk_config_params::latency_goal_opt(const seastar::reactor_options &) const
//@ bind {"canonical_signature": "double (const seastar::reactor_options &) const", "id": "clang:0a9aed92564d095f0990a22367c4e956110b3c0cae6f2de2675b46674faaf94f", "owner": {"column": 12, "file": "include/seastar/core/disk_params.hh", "line": 83, "offset": 2865}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3382ba53e28599e75936a1a2e3f967f03b5c86920abf367b18b107fd85b4c663", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-dev": {"dependency_fingerprint": "f78842240e7c0f4e455a3d8bf368ebcbb9c35a82c56ca00e7111365819d3199c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-release": {"dependency_fingerprint": "2a856a7f6e300395e9564daf2f19fd9b86a2775c276343976a9b2519455c1537", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-debug": {"dependency_fingerprint": "34439a2ea816fa971be65c375f2cdbc1d1a05761267ceede8fd863eec5abc8f6", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-dev": {"dependency_fingerprint": "6ae834db5cbb163abe2ecd655db2db980e3cd97c04d649121432200233b86a81", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-release": {"dependency_fingerprint": "1d67f9bf9e15e80d19d536358d8b3e782f5240988178d1c78fa7cebff4c3531e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt disk_params_config_consistent(self, result) -> bool
//@ requires disk_params_positive(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures disk_params_positive(self) && disk_params_config_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
double contract_0a9aed92564d095f0990(const type_1730cecf000bfc6b& self, type_9f1cdfe96f4126af opts);

//@ target seastar::internal::disk_config_params::latency_goal() const
//@ bind {"canonical_signature": "std::chrono::duration<double> () const", "id": "clang:1bb6974cef52b51395145c0265a3667cfb88d736869ccbe838d74779188341fd", "owner": {"column": 35, "file": "include/seastar/core/disk_params.hh", "line": 75, "offset": 2698}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3382ba53e28599e75936a1a2e3f967f03b5c86920abf367b18b107fd85b4c663", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-dev": {"dependency_fingerprint": "f78842240e7c0f4e455a3d8bf368ebcbb9c35a82c56ca00e7111365819d3199c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-release": {"dependency_fingerprint": "2a856a7f6e300395e9564daf2f19fd9b86a2775c276343976a9b2519455c1537", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-debug": {"dependency_fingerprint": "34439a2ea816fa971be65c375f2cdbc1d1a05761267ceede8fd863eec5abc8f6", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-dev": {"dependency_fingerprint": "6ae834db5cbb163abe2ecd655db2db980e3cd97c04d649121432200233b86a81", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-release": {"dependency_fingerprint": "1d67f9bf9e15e80d19d536358d8b3e782f5240988178d1c78fa7cebff4c3531e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt disk_params_config_consistent(self, result) -> bool
//@ requires disk_params_positive(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures disk_params_positive(self) && disk_params_config_consistent(self, result)
//@ ensures result == self._latency_goal
//@ throws true
//@ modifies nothing
type_ee4b0443cc17cd54 contract_1bb6974cef52b5139514(const type_1730cecf000bfc6b& self);

//@ target seastar::internal::disk_config_params::disk_config_params(unsigned int) noexcept
//@ bind {"canonical_signature": "void (unsigned int) noexcept", "id": "clang:1ddfd8553d6c555b3836702fe98376a01d81b7575cf39c677036f1ed5200c138", "owner": {"column": 14, "file": "include/seastar/core/disk_params.hh", "line": 65, "offset": 2366}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3382ba53e28599e75936a1a2e3f967f03b5c86920abf367b18b107fd85b4c663", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-dev": {"dependency_fingerprint": "f78842240e7c0f4e455a3d8bf368ebcbb9c35a82c56ca00e7111365819d3199c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-release": {"dependency_fingerprint": "2a856a7f6e300395e9564daf2f19fd9b86a2775c276343976a9b2519455c1537", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-debug": {"dependency_fingerprint": "34439a2ea816fa971be65c375f2cdbc1d1a05761267ceede8fd863eec5abc8f6", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-dev": {"dependency_fingerprint": "6ae834db5cbb163abe2ecd655db2db980e3cd97c04d649121432200233b86a81", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-release": {"dependency_fingerprint": "1d67f9bf9e15e80d19d536358d8b3e782f5240988178d1c78fa7cebff4c3531e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ requires yaml_cpp_ffi_219()
//@ ensures disk_params_positive(self)
//@ ensures self._max_queues == max_queues
//@ throws false
//@ modifies self
void contract_1ddfd8553d6c555b3836(type_1730cecf000bfc6b& self, unsigned int max_queues) noexcept;

//@ target seastar::internal::disk_config_params::stall_threshold() const
//@ bind {"canonical_signature": "std::chrono::duration<long, std::ratio<1, 1000>> () const", "id": "clang:496cca3dc3b8d027cd707c9c1dd80d5c50907a120124e32ef92c007acf574ba5", "owner": {"column": 31, "file": "include/seastar/core/disk_params.hh", "line": 79, "offset": 2788}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3382ba53e28599e75936a1a2e3f967f03b5c86920abf367b18b107fd85b4c663", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-dev": {"dependency_fingerprint": "f78842240e7c0f4e455a3d8bf368ebcbb9c35a82c56ca00e7111365819d3199c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-release": {"dependency_fingerprint": "2a856a7f6e300395e9564daf2f19fd9b86a2775c276343976a9b2519455c1537", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-debug": {"dependency_fingerprint": "34439a2ea816fa971be65c375f2cdbc1d1a05761267ceede8fd863eec5abc8f6", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-dev": {"dependency_fingerprint": "6ae834db5cbb163abe2ecd655db2db980e3cd97c04d649121432200233b86a81", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-release": {"dependency_fingerprint": "1d67f9bf9e15e80d19d536358d8b3e782f5240988178d1c78fa7cebff4c3531e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt disk_params_config_consistent(self, result) -> bool
//@ requires disk_params_positive(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures disk_params_positive(self) && disk_params_config_consistent(self, result)
//@ ensures result == self._stall_threshold
//@ throws true
//@ modifies nothing
type_d8562f91ac663e8e contract_496cca3dc3b8d027cd70(const type_1730cecf000bfc6b& self);

//@ target seastar::internal::disk_config_params::num_io_groups() const noexcept
//@ bind {"canonical_signature": "unsigned int () const noexcept", "id": "clang:a3b8ca07ba7ca3535dabd6683b1e3a1df5ca8350deef1cbf245cd4e6994a9e02", "owner": {"column": 14, "file": "include/seastar/core/disk_params.hh", "line": 73, "offset": 2605}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3382ba53e28599e75936a1a2e3f967f03b5c86920abf367b18b107fd85b4c663", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-dev": {"dependency_fingerprint": "f78842240e7c0f4e455a3d8bf368ebcbb9c35a82c56ca00e7111365819d3199c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-release": {"dependency_fingerprint": "2a856a7f6e300395e9564daf2f19fd9b86a2775c276343976a9b2519455c1537", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-debug": {"dependency_fingerprint": "34439a2ea816fa971be65c375f2cdbc1d1a05761267ceede8fd863eec5abc8f6", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-dev": {"dependency_fingerprint": "6ae834db5cbb163abe2ecd655db2db980e3cd97c04d649121432200233b86a81", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-release": {"dependency_fingerprint": "1d67f9bf9e15e80d19d536358d8b3e782f5240988178d1c78fa7cebff4c3531e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt disk_params_config_consistent(self, result) -> bool
//@ requires disk_params_positive(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures disk_params_positive(self) && disk_params_config_consistent(self, result)
//@ ensures result == self._num_io_groups
//@ throws false
//@ modifies nothing
unsigned int contract_a3b8ca07ba7ca3535dab(const type_1730cecf000bfc6b& self) noexcept;

//@ target seastar::internal::disk_config_params::queue_ids()
//@ bind {"canonical_signature": "std::ranges::elements_view<std::ranges::ref_view<std::unordered_map<unsigned int, seastar::internal::disk_params>>, 0> ()", "id": "clang:cb5fa24b1bc917117e8b4b4a6a2eb7fa6b7fef3f508c42d0a75a97567d128193", "owner": {"column": 10, "file": "include/seastar/core/disk_params.hh", "line": 94, "offset": 3363}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3382ba53e28599e75936a1a2e3f967f03b5c86920abf367b18b107fd85b4c663", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-dev": {"dependency_fingerprint": "f78842240e7c0f4e455a3d8bf368ebcbb9c35a82c56ca00e7111365819d3199c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-release": {"dependency_fingerprint": "2a856a7f6e300395e9564daf2f19fd9b86a2775c276343976a9b2519455c1537", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-debug": {"dependency_fingerprint": "34439a2ea816fa971be65c375f2cdbc1d1a05761267ceede8fd863eec5abc8f6", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-dev": {"dependency_fingerprint": "6ae834db5cbb163abe2ecd655db2db980e3cd97c04d649121432200233b86a81", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-release": {"dependency_fingerprint": "1d67f9bf9e15e80d19d536358d8b3e782f5240988178d1c78fa7cebff4c3531e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt disk_params_config_consistent(self, result) -> bool
//@ requires disk_params_positive(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures disk_params_positive(self) && disk_params_config_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._disks != nullptr
type_b424ac8aefdfef11 contract_cb5fa24b1bc917117e8b(type_1730cecf000bfc6b& self);

//@ target seastar::internal::disk_config_params::queue_devices(unsigned int) const
//@ bind {"canonical_signature": "const std::vector<unsigned long> &(unsigned int) const", "id": "clang:e588c9a83a93bb818dcc728cfd4c35d8aae44720e2778cab42bbbbd49c094a20", "owner": {"column": 31, "file": "include/seastar/core/disk_params.hh", "line": 98, "offset": 3456}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3382ba53e28599e75936a1a2e3f967f03b5c86920abf367b18b107fd85b4c663", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-dev": {"dependency_fingerprint": "f78842240e7c0f4e455a3d8bf368ebcbb9c35a82c56ca00e7111365819d3199c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-release": {"dependency_fingerprint": "2a856a7f6e300395e9564daf2f19fd9b86a2775c276343976a9b2519455c1537", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-debug": {"dependency_fingerprint": "34439a2ea816fa971be65c375f2cdbc1d1a05761267ceede8fd863eec5abc8f6", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-dev": {"dependency_fingerprint": "6ae834db5cbb163abe2ecd655db2db980e3cd97c04d649121432200233b86a81", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-release": {"dependency_fingerprint": "1d67f9bf9e15e80d19d536358d8b3e782f5240988178d1c78fa7cebff4c3531e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt disk_params_config_consistent(self, result) -> bool
//@ requires disk_params_positive(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures disk_params_positive(self) && disk_params_config_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_d4d87df31dfdf8b8 contract_e588c9a83a93bb818dcc(const type_1730cecf000bfc6b& self, unsigned int q);

//@ target seastar::internal::disk_config_params::per_io_group(unsigned long, unsigned int) const noexcept
//@ bind {"canonical_signature": "unsigned long (unsigned long, unsigned int) const noexcept", "id": "clang:f1fe024ec69829a1fa16ec6fe005bf102b5a359d3c3aeace57caaa7adc3ec1a4", "owner": {"column": 14, "file": "include/seastar/core/disk_params.hh", "line": 69, "offset": 2474}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3382ba53e28599e75936a1a2e3f967f03b5c86920abf367b18b107fd85b4c663", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-dev": {"dependency_fingerprint": "f78842240e7c0f4e455a3d8bf368ebcbb9c35a82c56ca00e7111365819d3199c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++23-release": {"dependency_fingerprint": "2a856a7f6e300395e9564daf2f19fd9b86a2775c276343976a9b2519455c1537", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-debug": {"dependency_fingerprint": "34439a2ea816fa971be65c375f2cdbc1d1a05761267ceede8fd863eec5abc8f6", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-dev": {"dependency_fingerprint": "6ae834db5cbb163abe2ecd655db2db980e3cd97c04d649121432200233b86a81", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}, "c++26-release": {"dependency_fingerprint": "1d67f9bf9e15e80d19d536358d8b3e782f5240988178d1c78fa7cebff4c3531e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bcbddc0e9d587c9745daa038749806ddc714e37559cdf473b1521db89ef23ce5"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt disk_params_config_consistent(self, result) -> bool
//@ requires disk_params_positive(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures disk_params_positive(self) && disk_params_config_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_433ad827b46c52dd contract_f1fe024ec69829a1fa16(const type_1730cecf000bfc6b& self, type_433ad827b46c52dd qty, unsigned int nr_groups) noexcept;
}
