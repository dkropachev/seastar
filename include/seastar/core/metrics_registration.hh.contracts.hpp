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
//@ bind {"canonical_signature": "void ()", "id": "clang:1ff4c3aa8a5107f60ce2b8be130cbd78febe9884484169cd515b5a50c882a7ff", "owner": {"column": 5, "file": "include/seastar/core/metrics_registration.hh", "line": 68, "offset": 1910}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "59463ac65bede5ec16292eb05cfc36f452bef3189c40ae1a4ddcf72fd2f455b3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires metric_group_registration_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_1ff4c3aa8a5107f60ce2(type_e65af7a8ef648bed& self);

//@ target seastar::metrics::metric_groups::operator=(seastar::metrics::metric_groups &&)
//@ bind {"canonical_signature": "seastar::metrics::metric_groups &(seastar::metrics::metric_groups &&)", "id": "clang:47e37016c9036516c9defbf2fee927f652aadf04d307dc5e9d6bb3d92341ea78", "owner": {"column": 20, "file": "include/seastar/core/metrics_registration.hh", "line": 96, "offset": 2774}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf4f4d8a53e43b8556050f6fc8de4730edc77fd0765c1df0799504d40fb7b6aa", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "void (const seastar::metrics::metric_group_definition &)", "id": "clang:65b01a728e7898c974aa572643245da01692932538a89c1459ef4ce1de4c196b", "owner": {"column": 5, "file": "include/seastar/core/metrics_registration.hh", "line": 78, "offset": 2225}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf4f4d8a53e43b8556050f6fc8de4730edc77fd0765c1df0799504d40fb7b6aa", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_group_registration_valid(arg0) -> bool
//@ requires source_metric_group_registration_valid(arg0)
//@ ensures metric_group_registration_valid(self)
//@ throws false
//@ modifies self
void contract_65b01a728e7898c974aa(type_91027cd62d6055c4& self, type_91bc3090114cebef arg0);

//@ target seastar::metrics::metric_groups::metric_groups(seastar::metrics::metric_groups &&)
//@ bind {"canonical_signature": "void (seastar::metrics::metric_groups &&)", "id": "clang:8725446e8882bc4837052d1d44374fffc40ee548d97f32f84549f94c7892ff7e", "owner": {"column": 5, "file": "include/seastar/core/metrics_registration.hh", "line": 94, "offset": 2683}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf4f4d8a53e43b8556050f6fc8de4730edc77fd0765c1df0799504d40fb7b6aa", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "void (const seastar::metrics::metric_group &)", "id": "clang:abb477e2fd44b25f1d2d5adb94c9e5d96757c88e787fcd72b2711da0c600d388", "owner": {"column": 5, "file": "include/seastar/core/metrics_registration.hh", "line": 159, "offset": 5165}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf4f4d8a53e43b8556050f6fc8de4730edc77fd0765c1df0799504d40fb7b6aa", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_group_registration_valid(arg0) -> bool
//@ requires source_metric_group_registration_valid(arg0)
//@ ensures metric_group_registration_valid(self)
//@ throws false
//@ modifies self
void contract_abb477e2fd44b25f1d2d(type_20a68b8a4226856a& self, type_e02ef3779bfe332e arg0);

//@ target seastar::metrics::metric_group::operator=(seastar::metrics::metric_group &&)
//@ bind {"canonical_signature": "seastar::metrics::metric_group &(seastar::metrics::metric_group &&)", "id": "clang:c1e0cd805787267982f5972e0235d2eef7377bcdadbcb54492bd648fda067f71", "owner": {"column": 19, "file": "include/seastar/core/metrics_registration.hh", "line": 162, "offset": 5300}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf4f4d8a53e43b8556050f6fc8de4730edc77fd0765c1df0799504d40fb7b6aa", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "void ()", "id": "clang:eabca98edb33bf22574538f198cc0ed319b00b67573035f5f8673771e329e70d", "owner": {"column": 5, "file": "include/seastar/core/metrics_registration.hh", "line": 79, "offset": 2295}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "7af430fc1364167dd03f2ca88fabd570905cf414b7f47999e4b2f54549144303", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires metric_group_registration_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_eabca98edb33bf225745(type_91027cd62d6055c4& self);

//@ target seastar::metrics::metric_group::metric_group(seastar::metrics::metric_group &&)
//@ bind {"canonical_signature": "void (seastar::metrics::metric_group &&)", "id": "clang:f4229290fec67c7a1a6c8ffc45d3093b7a7a3290c44401aa9bfd319390da9cbf", "owner": {"column": 5, "file": "include/seastar/core/metrics_registration.hh", "line": 160, "offset": 5213}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "bf4f4d8a53e43b8556050f6fc8de4730edc77fd0765c1df0799504d40fb7b6aa", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ac5dcd6df0644ad28f33634b8cba5e6e14ae9151dfd2332a307582ec998f2a8d"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
