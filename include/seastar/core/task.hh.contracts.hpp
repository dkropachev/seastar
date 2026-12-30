// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: shared_backtrace
struct type_3e3e95fa51130c8c;
// symbolic C++ type: task *
struct type_554dd0f36047a30b;
// symbolic C++ type: std::source_location
struct type_60ce8a633809b33c;
// symbolic C++ type: seastar::task
struct type_ced7918b8278458d;
// symbolic C++ type: scheduling_group
struct type_d4ff23ae7cf91a39;

//@ type {"cpp": "seastar::task", "id": "af7ad299e77cb261a5087fa2f400b91ffc5d8e14b30ce944d7167eb689aecf5b", "location": {"column": 7, "file": "include/seastar/core/task.hh", "line": 32, "offset": 952}}
struct record_af7ad299e77cb261a508;

//@ target seastar::task::make_backtrace() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:0a3311b23db739515f8924b43781d1b4091e69f6e63df2999ce76b853d2a804b", "owner": {"column": 10, "file": "include/seastar/core/task.hh", "line": 64, "offset": 2170}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a656af3e6b43e057b8e3ac0dd6193afa6658c616c9fa1a6fdad443c9e6a6483", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-dev": {"dependency_fingerprint": "edfe04d974e939cfbd1ff8c425074dc36a5722e7420385c6ca25bdea606e8564", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-release": {"dependency_fingerprint": "e0137bfa1c6c1cf2a3da799aa653caf01319373efcd175cfc73bcd2de2ac62b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-debug": {"dependency_fingerprint": "927a812bdc558ee2d4b5b05fa219707e066fbef71c9f56e4d6991adb7fb0b087", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-dev": {"dependency_fingerprint": "71204b65c7b81a703972331251df66e6365aaf8768ff16efc0610ed4f2c3ad23", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-release": {"dependency_fingerprint": "e2843e514085cb67e22f91e8927b2deddd40682bf725b1abdf9ab6b62d2c52ab", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt task_scheduling_invariant(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures task_scheduling_invariant(self)
//@ ensures self._sg == old(self._sg)
//@ throws false
//@ modifies self
void contract_0a3311b23db739515f89(type_ced7918b8278458d& self) noexcept;

//@ target seastar::task::get_resume_point() const
//@ bind {"canonical_signature": "std::source_location () const", "id": "clang:0f951d0f03c292d61bee0747d5f9b9f1011105f62400f9b426e5c0db75adb075", "owner": {"column": 10, "file": "include/seastar/core/task.hh", "line": 58, "offset": 1928}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a656af3e6b43e057b8e3ac0dd6193afa6658c616c9fa1a6fdad443c9e6a6483", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-dev": {"dependency_fingerprint": "edfe04d974e939cfbd1ff8c425074dc36a5722e7420385c6ca25bdea606e8564", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-release": {"dependency_fingerprint": "e0137bfa1c6c1cf2a3da799aa653caf01319373efcd175cfc73bcd2de2ac62b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-debug": {"dependency_fingerprint": "927a812bdc558ee2d4b5b05fa219707e066fbef71c9f56e4d6991adb7fb0b087", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-dev": {"dependency_fingerprint": "71204b65c7b81a703972331251df66e6365aaf8768ff16efc0610ed4f2c3ad23", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-release": {"dependency_fingerprint": "e2843e514085cb67e22f91e8927b2deddd40682bf725b1abdf9ab6b62d2c52ab", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt task_context_consistent(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures task_context_consistent(self, result)
//@ ensures result == self._resume_point
//@ throws true
//@ modifies nothing
type_60ce8a633809b33c contract_0f951d0f03c292d61bee(const type_ced7918b8278458d& self);

//@ target seastar::task::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:348ed9802199d554c6377de33e70090495d79f1be6bd62bc179b2a960695a1f8", "owner": {"column": 18, "file": "include/seastar/core/task.hh", "line": 54, "offset": 1666}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a656af3e6b43e057b8e3ac0dd6193afa6658c616c9fa1a6fdad443c9e6a6483", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-dev": {"dependency_fingerprint": "edfe04d974e939cfbd1ff8c425074dc36a5722e7420385c6ca25bdea606e8564", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-release": {"dependency_fingerprint": "e0137bfa1c6c1cf2a3da799aa653caf01319373efcd175cfc73bcd2de2ac62b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-debug": {"dependency_fingerprint": "927a812bdc558ee2d4b5b05fa219707e066fbef71c9f56e4d6991adb7fb0b087", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-dev": {"dependency_fingerprint": "71204b65c7b81a703972331251df66e6365aaf8768ff16efc0610ed4f2c3ad23", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-release": {"dependency_fingerprint": "e2843e514085cb67e22f91e8927b2deddd40682bf725b1abdf9ab6b62d2c52ab", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt callback_contract_217(self) -> bool
//@ antt task_disposed_after_run(self) -> bool
//@ requires on_owner_shard(self)
//@ requires callback_contract_217(self)
//@ ensures task_disposed_after_run(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_348ed9802199d554c637(type_ced7918b8278458d& self) noexcept;

//@ target seastar::task::get_backtrace() const
//@ bind {"canonical_signature": "seastar::lw_shared_ptr<seastar::simple_backtrace> () const", "id": "clang:394beb9d14c0616567be41ef88b0ba13452f86a0d228f33b7161c4af64291725", "owner": {"column": 22, "file": "include/seastar/core/task.hh", "line": 65, "offset": 2220}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a656af3e6b43e057b8e3ac0dd6193afa6658c616c9fa1a6fdad443c9e6a6483", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-dev": {"dependency_fingerprint": "edfe04d974e939cfbd1ff8c425074dc36a5722e7420385c6ca25bdea606e8564", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-release": {"dependency_fingerprint": "e0137bfa1c6c1cf2a3da799aa653caf01319373efcd175cfc73bcd2de2ac62b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-debug": {"dependency_fingerprint": "927a812bdc558ee2d4b5b05fa219707e066fbef71c9f56e4d6991adb7fb0b087", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-dev": {"dependency_fingerprint": "71204b65c7b81a703972331251df66e6365aaf8768ff16efc0610ed4f2c3ad23", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-release": {"dependency_fingerprint": "e2843e514085cb67e22f91e8927b2deddd40682bf725b1abdf9ab6b62d2c52ab", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt task_context_consistent(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures task_context_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_3e3e95fa51130c8c contract_394beb9d14c0616567be(const type_ced7918b8278458d& self);

//@ target seastar::task::task(seastar::scheduling_group) noexcept
//@ bind {"canonical_signature": "void (seastar::scheduling_group) noexcept", "id": "clang:4108d9577c32850a51e18d75bda59a69a75e139bc610c85725ba409538150ab1", "owner": {"column": 14, "file": "include/seastar/core/task.hh", "line": 53, "offset": 1572}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a656af3e6b43e057b8e3ac0dd6193afa6658c616c9fa1a6fdad443c9e6a6483", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-dev": {"dependency_fingerprint": "edfe04d974e939cfbd1ff8c425074dc36a5722e7420385c6ca25bdea606e8564", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-release": {"dependency_fingerprint": "e0137bfa1c6c1cf2a3da799aa653caf01319373efcd175cfc73bcd2de2ac62b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-debug": {"dependency_fingerprint": "927a812bdc558ee2d4b5b05fa219707e066fbef71c9f56e4d6991adb7fb0b087", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-dev": {"dependency_fingerprint": "71204b65c7b81a703972331251df66e6365aaf8768ff16efc0610ed4f2c3ad23", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-release": {"dependency_fingerprint": "e2843e514085cb67e22f91e8927b2deddd40682bf725b1abdf9ab6b62d2c52ab", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt task_sg_bound(self) -> bool
//@ requires true
//@ ensures task_sg_bound(self)
//@ ensures self._sg == sg
//@ throws false
//@ modifies self
void contract_4108d9577c32850a51e1(type_ced7918b8278458d& self, type_d4ff23ae7cf91a39 sg) noexcept;

//@ target seastar::task::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:4baad8314746471a7b16e682155a48c1e77de6b676a83c6d4d82d2547fdf0a6b", "owner": {"column": 19, "file": "include/seastar/core/task.hh", "line": 56, "offset": 1812}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a656af3e6b43e057b8e3ac0dd6193afa6658c616c9fa1a6fdad443c9e6a6483", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-dev": {"dependency_fingerprint": "edfe04d974e939cfbd1ff8c425074dc36a5722e7420385c6ca25bdea606e8564", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-release": {"dependency_fingerprint": "e0137bfa1c6c1cf2a3da799aa653caf01319373efcd175cfc73bcd2de2ac62b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-debug": {"dependency_fingerprint": "927a812bdc558ee2d4b5b05fa219707e066fbef71c9f56e4d6991adb7fb0b087", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-dev": {"dependency_fingerprint": "71204b65c7b81a703972331251df66e6365aaf8768ff16efc0610ed4f2c3ad23", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-release": {"dependency_fingerprint": "e2843e514085cb67e22f91e8927b2deddd40682bf725b1abdf9ab6b62d2c52ab", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt task_handle_bound(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures task_handle_bound(self, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr
type_554dd0f36047a30b contract_4baad8314746471a7b16(type_ced7918b8278458d& self) noexcept;

//@ target seastar::task::set_scheduling_group(seastar::scheduling_group) noexcept
//@ bind {"canonical_signature": "seastar::scheduling_group (seastar::scheduling_group) noexcept", "id": "clang:56841590ff224c1fc4e7ee326afefec4656ba7925de28712659667e40bb98a97", "owner": {"column": 22, "file": "include/seastar/core/task.hh", "line": 49, "offset": 1446}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a656af3e6b43e057b8e3ac0dd6193afa6658c616c9fa1a6fdad443c9e6a6483", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-dev": {"dependency_fingerprint": "edfe04d974e939cfbd1ff8c425074dc36a5722e7420385c6ca25bdea606e8564", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-release": {"dependency_fingerprint": "e0137bfa1c6c1cf2a3da799aa653caf01319373efcd175cfc73bcd2de2ac62b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-debug": {"dependency_fingerprint": "927a812bdc558ee2d4b5b05fa219707e066fbef71c9f56e4d6991adb7fb0b087", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-dev": {"dependency_fingerprint": "71204b65c7b81a703972331251df66e6365aaf8768ff16efc0610ed4f2c3ad23", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-release": {"dependency_fingerprint": "e2843e514085cb67e22f91e8927b2deddd40682bf725b1abdf9ab6b62d2c52ab", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt task_context_consistent(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures task_context_consistent(self, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr && &self._sg != nullptr
type_d4ff23ae7cf91a39 contract_56841590ff224c1fc4e7(type_ced7918b8278458d& self, type_d4ff23ae7cf91a39 new_sg) noexcept;

//@ target seastar::task::~task()
//@ bind {"canonical_signature": "void ()", "id": "clang:7944d800b167ff5119fd92b27936308226bd4fe43a97cb666ca799beb4d175eb", "owner": {"column": 5, "file": "include/seastar/core/task.hh", "line": 47, "offset": 1405}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a656af3e6b43e057b8e3ac0dd6193afa6658c616c9fa1a6fdad443c9e6a6483", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-dev": {"dependency_fingerprint": "edfe04d974e939cfbd1ff8c425074dc36a5722e7420385c6ca25bdea606e8564", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-release": {"dependency_fingerprint": "e0137bfa1c6c1cf2a3da799aa653caf01319373efcd175cfc73bcd2de2ac62b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-debug": {"dependency_fingerprint": "927a812bdc558ee2d4b5b05fa219707e066fbef71c9f56e4d6991adb7fb0b087", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-dev": {"dependency_fingerprint": "71204b65c7b81a703972331251df66e6365aaf8768ff16efc0610ed4f2c3ad23", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-release": {"dependency_fingerprint": "e2843e514085cb67e22f91e8927b2deddd40682bf725b1abdf9ab6b62d2c52ab", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt task_storage_reclaimed(self) -> bool
//@ requires true
//@ ensures task_storage_reclaimed(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_7944d800b167ff5119fd(type_ced7918b8278458d& self);

//@ target seastar::task::group() const
//@ bind {"canonical_signature": "seastar::scheduling_group () const", "id": "clang:a3008ca55ed0e4b750215cace1f46135c5fefd5fd9caadea4cc12c6ff92a2be6", "owner": {"column": 22, "file": "include/seastar/core/task.hh", "line": 59, "offset": 2000}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a656af3e6b43e057b8e3ac0dd6193afa6658c616c9fa1a6fdad443c9e6a6483", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-dev": {"dependency_fingerprint": "edfe04d974e939cfbd1ff8c425074dc36a5722e7420385c6ca25bdea606e8564", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-release": {"dependency_fingerprint": "e0137bfa1c6c1cf2a3da799aa653caf01319373efcd175cfc73bcd2de2ac62b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-debug": {"dependency_fingerprint": "927a812bdc558ee2d4b5b05fa219707e066fbef71c9f56e4d6991adb7fb0b087", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-dev": {"dependency_fingerprint": "71204b65c7b81a703972331251df66e6365aaf8768ff16efc0610ed4f2c3ad23", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-release": {"dependency_fingerprint": "e2843e514085cb67e22f91e8927b2deddd40682bf725b1abdf9ab6b62d2c52ab", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt task_context_consistent(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures task_context_consistent(self, result)
//@ ensures result == self._sg
//@ throws true
//@ modifies nothing
type_d4ff23ae7cf91a39 contract_a3008ca55ed0e4b75021(const type_ced7918b8278458d& self);

//@ target seastar::task::update_resume_point(std::source_location)
//@ bind {"canonical_signature": "void (std::source_location)", "id": "clang:e49583556061955c17c0ebe36cf4cbdd848ee74991f7367afedbbd1354d25148", "owner": {"column": 10, "file": "include/seastar/core/task.hh", "line": 57, "offset": 1850}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "8a656af3e6b43e057b8e3ac0dd6193afa6658c616c9fa1a6fdad443c9e6a6483", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-dev": {"dependency_fingerprint": "edfe04d974e939cfbd1ff8c425074dc36a5722e7420385c6ca25bdea606e8564", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++23-release": {"dependency_fingerprint": "e0137bfa1c6c1cf2a3da799aa653caf01319373efcd175cfc73bcd2de2ac62b4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-debug": {"dependency_fingerprint": "927a812bdc558ee2d4b5b05fa219707e066fbef71c9f56e4d6991adb7fb0b087", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-dev": {"dependency_fingerprint": "71204b65c7b81a703972331251df66e6365aaf8768ff16efc0610ed4f2c3ad23", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}, "c++26-release": {"dependency_fingerprint": "e2843e514085cb67e22f91e8927b2deddd40682bf725b1abdf9ab6b62d2c52ab", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "056270ac5799b13554981891a9ae94d4e4980c9cdcea1af3390d9e397940fa00"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt task_scheduling_invariant(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures task_scheduling_invariant(self)
//@ throws true
//@ modifies self
//@ ensures self._resume_point == sl
void contract_e49583556061955c17c0(type_ced7918b8278458d& self, type_60ce8a633809b33c sl);
}
