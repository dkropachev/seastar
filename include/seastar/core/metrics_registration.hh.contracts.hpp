// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::metrics::metric_groups
struct type_02700c1176e7a36d;
// symbolic C++ type: seastar::metrics::metric_group
struct type_20a68b8a4226856a;
// symbolic C++ type: metric_group &&
struct type_59e0ef05bf495aab;
// symbolic C++ type: metric_groups &&
struct type_8d123e7cac0b3e79;
// symbolic C++ type: seastar::metrics::metric_group_definition
struct type_91027cd62d6055c4;
// symbolic C++ type: const metric_group_definition &
struct type_91bc3090114cebef;
// symbolic C++ type: metric_groups &
struct type_b6585a1b9418c5e1;
// symbolic C++ type: const metric_group &
struct type_e02ef3779bfe332e;
// symbolic C++ type: metric_group &
struct type_e4c3a40e4a2cc29e;
// symbolic C++ type: seastar::metrics::metric_definition
struct type_e65af7a8ef648bed;

//@ type {"cpp": "seastar::metrics::metric_group", "id": "59ee0da6b52ab74ef25bed094ab8fab1fd608be49a466c84d15f3c351d1b6514", "location": {"column": 7, "file": "include/seastar/core/metrics_registration.hh", "line": 156, "offset": 5086}}
//@ antt metric_group_registration_valid(self) -> bool
//@ invariant metric_group_registration_valid(self)
//@ ghost owns(self)
struct record_59ee0da6b52ab74ef25b;

//@ type {"cpp": "seastar::metrics::metric_groups", "id": "cb39a4689246b014b2213246c65f050f3665822ccf0228d4cee36195850e5b03", "location": {"column": 7, "file": "include/seastar/core/metrics_registration.hh", "line": 90, "offset": 2573}}
//@ antt metric_group_registration_valid(self) -> bool
//@ invariant metric_group_registration_valid(self)
//@ ghost owns(self)
struct record_cb39a4689246b014b221;

//@ type {"cpp": "seastar::metrics::metric_group_definition", "id": "ac5e3d90be4c15188b8106acfc1479d22dc1d83117374693473a518341c4d33a", "location": {"column": 7, "file": "include/seastar/core/metrics_registration.hh", "line": 73, "offset": 2005}}
//@ antt metric_group_registration_valid(self) -> bool
//@ invariant metric_group_registration_valid(self)
//@ ghost owns(self)
struct record_ac5e3d90be4c15188b81;

//@ type {"cpp": "seastar::metrics::metric_definition", "id": "c24f4e9ae6c51ac276f1481414c9f79c62270d7a09ce94fa73f788c48d25dd52", "location": {"column": 7, "file": "include/seastar/core/metrics_registration.hh", "line": 63, "offset": 1692}}
//@ antt metric_group_registration_valid(self) -> bool
//@ invariant metric_group_registration_valid(self)
//@ ghost owns(self)
struct record_c24f4e9ae6c51ac276f1;

//@ target seastar::metrics::metric_definition::~metric_definition()
//@ bind {"canonical_signature": "void ()", "id": "clang:1ff4c3aa8a5107f60ce2b8be130cbd78febe9884484169cd515b5a50c882a7ff", "owner": {"column": 5, "file": "include/seastar/core/metrics_registration.hh", "line": 68, "offset": 1910}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "d94ac2ada7e5a1a20691b23125a1ff621e0f45749c2a29f8cb4643fc1cc3ff61", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-dev": {"dependency_fingerprint": "4bdefc84a73bd888777aebdb5bd6c70bfda59cf9cc8a4b42c935d7f0ce57af50", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-release": {"dependency_fingerprint": "ea589ba80e90a7709c7061a1f724741fea34e66b4ebe8ac868b7f48d34611f38", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-debug": {"dependency_fingerprint": "4b77935d68f1e45bcf32774c78919af37605e6c63ddcecf5f98cc44c8248e0ae", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-dev": {"dependency_fingerprint": "526a49ed62ef44a9fbfd00b8400e7e0e39e990a43fc5e16d0f2f8328962a8889", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-release": {"dependency_fingerprint": "86f6ed7b9288947d14ac54ed2c1f419b8159e5d4c3e76e8e100a6149f50816f9", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires metric_group_registration_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_1ff4c3aa8a5107f60ce2(type_e65af7a8ef648bed& self);

//@ target seastar::metrics::metric_groups::operator=(seastar::metrics::metric_groups &&)
//@ bind {"canonical_signature": "seastar::metrics::metric_groups &(seastar::metrics::metric_groups &&)", "id": "clang:47e37016c9036516c9defbf2fee927f652aadf04d307dc5e9d6bb3d92341ea78", "owner": {"column": 20, "file": "include/seastar/core/metrics_registration.hh", "line": 96, "offset": 2774}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "73f72a9394da6640b593d4228800c83228863fca9b3cb130a517b26e5f9ec624", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-dev": {"dependency_fingerprint": "05acfe6e2de8ca198ab9eb427145237bca9f0ef970b1583417700ecea20a2261", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-release": {"dependency_fingerprint": "9aa9e3f515741d4f311a46d9a6a938ece43812fb3afddd60d879642013641dd4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-debug": {"dependency_fingerprint": "42a3ab60465e5abe58eee618f2560d0e8dc057a2403fb4939fd7091f918dc072", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-dev": {"dependency_fingerprint": "40d4c8843e0644c3156df7b194bb05a7777d015ca66be999722680019d9ce655", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-release": {"dependency_fingerprint": "ebc55666aed5d166ea2ceb8b1ccd191300bb188d52e7ec36547a0e8bfae2796a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt metric_group_lifecycle_consistent(self, result) -> bool
//@ requires metric_group_registration_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures metric_group_registration_valid(self) && metric_group_lifecycle_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg0
type_b6585a1b9418c5e1 contract_47e37016c9036516c9de(type_02700c1176e7a36d& self, type_8d123e7cac0b3e79 arg0);

//@ target seastar::metrics::metric_group_definition::metric_group_definition(const seastar::metrics::metric_group_definition &)
//@ bind {"canonical_signature": "void (const seastar::metrics::metric_group_definition &)", "id": "clang:65b01a728e7898c974aa572643245da01692932538a89c1459ef4ce1de4c196b", "owner": {"column": 5, "file": "include/seastar/core/metrics_registration.hh", "line": 78, "offset": 2225}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "73f72a9394da6640b593d4228800c83228863fca9b3cb130a517b26e5f9ec624", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-dev": {"dependency_fingerprint": "05acfe6e2de8ca198ab9eb427145237bca9f0ef970b1583417700ecea20a2261", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-release": {"dependency_fingerprint": "9aa9e3f515741d4f311a46d9a6a938ece43812fb3afddd60d879642013641dd4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-debug": {"dependency_fingerprint": "42a3ab60465e5abe58eee618f2560d0e8dc057a2403fb4939fd7091f918dc072", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-dev": {"dependency_fingerprint": "40d4c8843e0644c3156df7b194bb05a7777d015ca66be999722680019d9ce655", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-release": {"dependency_fingerprint": "ebc55666aed5d166ea2ceb8b1ccd191300bb188d52e7ec36547a0e8bfae2796a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_group_registration_valid(arg0) -> bool
//@ requires source_metric_group_registration_valid(arg0)
//@ ensures metric_group_registration_valid(self)
//@ throws false
//@ modifies self
void contract_65b01a728e7898c974aa(type_91027cd62d6055c4& self, type_91bc3090114cebef arg0);

//@ target seastar::metrics::metric_groups::metric_groups(seastar::metrics::metric_groups &&)
//@ bind {"canonical_signature": "void (seastar::metrics::metric_groups &&)", "id": "clang:8725446e8882bc4837052d1d44374fffc40ee548d97f32f84549f94c7892ff7e", "owner": {"column": 5, "file": "include/seastar/core/metrics_registration.hh", "line": 94, "offset": 2683}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "73f72a9394da6640b593d4228800c83228863fca9b3cb130a517b26e5f9ec624", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-dev": {"dependency_fingerprint": "05acfe6e2de8ca198ab9eb427145237bca9f0ef970b1583417700ecea20a2261", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-release": {"dependency_fingerprint": "9aa9e3f515741d4f311a46d9a6a938ece43812fb3afddd60d879642013641dd4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-debug": {"dependency_fingerprint": "42a3ab60465e5abe58eee618f2560d0e8dc057a2403fb4939fd7091f918dc072", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-dev": {"dependency_fingerprint": "40d4c8843e0644c3156df7b194bb05a7777d015ca66be999722680019d9ce655", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-release": {"dependency_fingerprint": "ebc55666aed5d166ea2ceb8b1ccd191300bb188d52e7ec36547a0e8bfae2796a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_group_registration_valid(arg0) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires source_metric_group_registration_valid(arg0)
//@ requires oom_allocation_boundary_218()
//@ ensures metric_group_registration_valid(self)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_8725446e8882bc483705(type_02700c1176e7a36d& self, type_8d123e7cac0b3e79 arg0);

//@ target seastar::metrics::metric_group::metric_group(const seastar::metrics::metric_group &)
//@ bind {"canonical_signature": "void (const seastar::metrics::metric_group &)", "id": "clang:abb477e2fd44b25f1d2d5adb94c9e5d96757c88e787fcd72b2711da0c600d388", "owner": {"column": 5, "file": "include/seastar/core/metrics_registration.hh", "line": 159, "offset": 5165}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "73f72a9394da6640b593d4228800c83228863fca9b3cb130a517b26e5f9ec624", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-dev": {"dependency_fingerprint": "05acfe6e2de8ca198ab9eb427145237bca9f0ef970b1583417700ecea20a2261", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-release": {"dependency_fingerprint": "9aa9e3f515741d4f311a46d9a6a938ece43812fb3afddd60d879642013641dd4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-debug": {"dependency_fingerprint": "42a3ab60465e5abe58eee618f2560d0e8dc057a2403fb4939fd7091f918dc072", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-dev": {"dependency_fingerprint": "40d4c8843e0644c3156df7b194bb05a7777d015ca66be999722680019d9ce655", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-release": {"dependency_fingerprint": "ebc55666aed5d166ea2ceb8b1ccd191300bb188d52e7ec36547a0e8bfae2796a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_group_registration_valid(arg0) -> bool
//@ requires source_metric_group_registration_valid(arg0)
//@ ensures metric_group_registration_valid(self)
//@ throws false
//@ modifies self
void contract_abb477e2fd44b25f1d2d(type_20a68b8a4226856a& self, type_e02ef3779bfe332e arg0);

//@ target seastar::metrics::metric_group::operator=(seastar::metrics::metric_group &&)
//@ bind {"canonical_signature": "seastar::metrics::metric_group &(seastar::metrics::metric_group &&)", "id": "clang:c1e0cd805787267982f5972e0235d2eef7377bcdadbcb54492bd648fda067f71", "owner": {"column": 19, "file": "include/seastar/core/metrics_registration.hh", "line": 162, "offset": 5300}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "73f72a9394da6640b593d4228800c83228863fca9b3cb130a517b26e5f9ec624", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-dev": {"dependency_fingerprint": "05acfe6e2de8ca198ab9eb427145237bca9f0ef970b1583417700ecea20a2261", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-release": {"dependency_fingerprint": "9aa9e3f515741d4f311a46d9a6a938ece43812fb3afddd60d879642013641dd4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-debug": {"dependency_fingerprint": "42a3ab60465e5abe58eee618f2560d0e8dc057a2403fb4939fd7091f918dc072", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-dev": {"dependency_fingerprint": "40d4c8843e0644c3156df7b194bb05a7777d015ca66be999722680019d9ce655", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-release": {"dependency_fingerprint": "ebc55666aed5d166ea2ceb8b1ccd191300bb188d52e7ec36547a0e8bfae2796a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt metric_group_lifecycle_consistent(self, result) -> bool
//@ requires metric_group_registration_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures metric_group_registration_valid(self) && metric_group_lifecycle_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg0
type_e4c3a40e4a2cc29e contract_c1e0cd805787267982f5(type_20a68b8a4226856a& self, type_59e0ef05bf495aab arg0);

//@ target seastar::metrics::metric_group_definition::~metric_group_definition()
//@ bind {"canonical_signature": "void ()", "id": "clang:eabca98edb33bf22574538f198cc0ed319b00b67573035f5f8673771e329e70d", "owner": {"column": 5, "file": "include/seastar/core/metrics_registration.hh", "line": 79, "offset": 2295}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "3f9855265757521d6c2c74661515bea6c080e0c9d6d1b6b84f61821270f5bc70", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-dev": {"dependency_fingerprint": "16ae680e13cf7ce1dccb7da418e0754d81dea1d5cd6d3f31b999dd53181f6e83", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-release": {"dependency_fingerprint": "ea4bcc0c6f9d9b5a978844fbc2e2f6e4749882b77d235c3b017b7d0b605b820e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-debug": {"dependency_fingerprint": "8e0854a686276a574a5140d27d31266358891cb4542357684e6a9391f9369082", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-dev": {"dependency_fingerprint": "f0867cb47a28fa88a0412cf490736f73ad8be49d2d4e13a948679b591a0f61b3", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-release": {"dependency_fingerprint": "6f9c96805d83d69e4e25d328a147d5bd64984e987e14b942371b1a3bf13b464d", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires metric_group_registration_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_eabca98edb33bf225745(type_91027cd62d6055c4& self);

//@ target seastar::metrics::metric_group::metric_group(seastar::metrics::metric_group &&)
//@ bind {"canonical_signature": "void (seastar::metrics::metric_group &&)", "id": "clang:f4229290fec67c7a1a6c8ffc45d3093b7a7a3290c44401aa9bfd319390da9cbf", "owner": {"column": 5, "file": "include/seastar/core/metrics_registration.hh", "line": 160, "offset": 5213}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "73f72a9394da6640b593d4228800c83228863fca9b3cb130a517b26e5f9ec624", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-dev": {"dependency_fingerprint": "05acfe6e2de8ca198ab9eb427145237bca9f0ef970b1583417700ecea20a2261", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++23-release": {"dependency_fingerprint": "9aa9e3f515741d4f311a46d9a6a938ece43812fb3afddd60d879642013641dd4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-debug": {"dependency_fingerprint": "42a3ab60465e5abe58eee618f2560d0e8dc057a2403fb4939fd7091f918dc072", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-dev": {"dependency_fingerprint": "40d4c8843e0644c3156df7b194bb05a7777d015ca66be999722680019d9ce655", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}, "c++26-release": {"dependency_fingerprint": "ebc55666aed5d166ea2ceb8b1ccd191300bb188d52e7ec36547a0e8bfae2796a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_group_registration_valid(arg0) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires source_metric_group_registration_valid(arg0)
//@ requires oom_allocation_boundary_218()
//@ ensures metric_group_registration_valid(self)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_f4229290fec67c7a1a6c(type_20a68b8a4226856a& self, type_59e0ef05bf495aab arg0);
}
