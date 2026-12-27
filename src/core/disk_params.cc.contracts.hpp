// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::internal::disk_config_params
struct type_1730cecf000bfc6b;
// symbolic C++ type: struct io_queue::config
struct type_60dc8133a40877b8;
// symbolic C++ type: const smp_options &
struct type_63e882ae023f3d1d;
// symbolic C++ type: const reactor_options &
struct type_9f1cdfe96f4126af;
// symbolic C++ type: const disk_params &
struct type_c66ff9473a4261bd;
// symbolic C++ type: seastar::internal::disk_params &
struct type_dc579bbc0618f2de;
// symbolic C++ type: const Node &
struct type_f38e157b05601357;

//@ type {"cpp": "YAML::convert<seastar::internal::disk_params>", "id": "3d5418ec270df8452ce802ba78f26661aef8a6afb36bd8e6082a45c6c212a627", "location": {"column": 8, "file": "src/core/disk_params.cc", "line": 41, "offset": 1164}}
//@ antt disk_params_positive(self) -> bool
//@ invariant disk_params_positive(self)
//@ ghost owns(self)
struct record_3d5418ec270df8452ce8;

//@ target seastar::internal::disk_config_params::generate_config(const seastar::internal::disk_params &, unsigned int, unsigned int) const
//@ bind {"canonical_signature": "seastar::io_queue::config (const seastar::internal::disk_params &, unsigned int, unsigned int) const", "id": "clang:0404e863a4d05171d6c309ebad1754e7e992aebb0f8ba3052bc4a4b29c673e8f", "owner": {"column": 45, "file": "src/core/disk_params.cc", "line": 172, "offset": 7121}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc8e3cb41e1b21c9203f01b4807b70f65edd0b407bd27f6d98f38f9298878148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ca44add4065bcfdb110c402fdb60b5f9f74de3be45ef0ddd44619b6779d76f47"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt disk_params_config_consistent(self, result) -> bool
//@ requires disk_params_positive(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures disk_params_positive(self) && disk_params_config_consistent(self, result)
//@ throws true
//@ modifies nothing
type_60dc8133a40877b8 contract_0404e863a4d05171d6c3(const type_1730cecf000bfc6b& self, type_c66ff9473a4261bd p, unsigned int q, unsigned int nr_groups);

//@ target seastar::internal::disk_config_params::parse_config(const seastar::smp_options &, const seastar::reactor_options &)
//@ bind {"canonical_signature": "void (const seastar::smp_options &, const seastar::reactor_options &)", "id": "clang:75a77d61d4ddc410eb6aabaff6afd6180dd2e1f1ee3dd978771a4c4ed7e41c80", "owner": {"column": 26, "file": "src/core/disk_params.cc", "line": 79, "offset": 2706}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc8e3cb41e1b21c9203f01b4807b70f65edd0b407bd27f6d98f38f9298878148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ca44add4065bcfdb110c402fdb60b5f9f74de3be45ef0ddd44619b6779d76f47"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ requires disk_params_positive(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures disk_params_positive(self)
//@ throws true
//@ modifies self
void contract_75a77d61d4ddc410eb6a(type_1730cecf000bfc6b& self, type_63e882ae023f3d1d smp_opts, type_9f1cdfe96f4126af reactor_opts);

//@ target seastar::internal::disk_config_params::generate_config(unsigned int, unsigned int) const
//@ bind {"canonical_signature": "seastar::io_queue::config (unsigned int, unsigned int) const", "id": "clang:f1809e564d8982254aa94a0834635ea07772afb98714199ea0e15c0023e616dd", "owner": {"column": 45, "file": "src/core/disk_params.cc", "line": 164, "offset": 6807}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc8e3cb41e1b21c9203f01b4807b70f65edd0b407bd27f6d98f38f9298878148", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ca44add4065bcfdb110c402fdb60b5f9f74de3be45ef0ddd44619b6779d76f47"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt disk_params_config_consistent(self, result) -> bool
//@ requires disk_params_positive(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures disk_params_positive(self) && disk_params_config_consistent(self, result)
//@ throws true
//@ modifies nothing
type_60dc8133a40877b8 contract_f1809e564d8982254aa9(const type_1730cecf000bfc6b& self, unsigned int q, unsigned int nr_groups);

//@ target YAML::convert::decode(const YAML::Node &, seastar::internal::disk_params &)
//@ bind {"canonical_signature": "bool (const YAML::Node &, seastar::internal::disk_params &)", "id": "clang:f4c49e3a19e58e76ff3b172bd828bda5b700a9ea15fc46360374eeeb28d58bdb", "owner": {"column": 17, "file": "src/core/disk_params.cc", "line": 42, "offset": 1222}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "61310146634657eff6b843f9d45f35afffab27343a5bdb83a478e6bd9c973bdd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b4dc9496bb75bf7b449ead627ef4978c56d266a333559d073f2bec8d8306789e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt disk_params_config_consistent(node, result) -> bool
//@ requires yaml_cpp_ffi_219()
//@ ensures disk_params_config_consistent(node, result)
//@ throws true
//@ modifies mp
bool contract_f4c49e3a19e58e76ff3b(type_f38e157b05601357 node, type_dc579bbc0618f2de mp);
}
