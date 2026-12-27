// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;

//@ target seastar::maybe_yield() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:d31a2ce43b90aff9f306ff6318702e59f9631bd3dddbe23f5e0236a034acabb3", "owner": {"column": 10, "file": "include/seastar/util/later.hh", "line": 57, "offset": 1769}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a820bba0bed94c8c67616fdf896f3ad721ea3d8d114b621d01c46c2971fffb7b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reactor_yield_future_scheduled(result) -> bool
//@ requires true
//@ ensures reactor_yield_future_scheduled(result)
//@ throws false
//@ modifies nothing
type_985ccee9f848aaa0 contract_d31a2ce43b90aff9f306() noexcept;

//@ target seastar::now()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:fc06a8439e3360750ae7e3d2cd282096c27120562f61ff25731a1dbef6d9cb4b", "owner": {"column": 10, "file": "include/seastar/util/later.hh", "line": 35, "offset": 934}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a820bba0bed94c8c67616fdf896f3ad721ea3d8d114b621d01c46c2971fffb7b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fd246fc3f0b0481b171e2ddaedc58a870c599a1e19e08239a96805e365fa8eb8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reactor_yield_future_scheduled(result) -> bool
//@ requires true
//@ ensures reactor_yield_future_scheduled(result)
//@ throws true
//@ modifies nothing
type_985ccee9f848aaa0 contract_fc06a8439e3360750ae7();
}
