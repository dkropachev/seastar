// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: program_options::option_group *
struct type_6e6af13624f410bb;
// symbolic C++ type: seastar::net::dpdk_options
struct type_cce87773c4039af8;

//@ target seastar::net::dpdk_options::dpdk_options(seastar::program_options::option_group *)
//@ bind {"canonical_signature": "void (seastar::program_options::option_group *)", "id": "clang:b187da2ebcbaf0e8ba6f2d95092636e56395be6b04777ee4f70278e06d6a9ee5", "owner": {"column": 15, "file": "src/net/dpdk.cc", "line": 2297, "offset": 80227}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "708a91fdc531ba8107d49882f0695cb60d759aecf97efb2713ae031723bddbfb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1fb8771e9c4a1805d53489380a6b5888b81b7ceb2f7924c6b6f1e76012593d38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dpdk_pmd_dma_219() -> bool
//@ antt dpdk_options_registered(self, parent_group) -> bool
//@ requires dpdk_pmd_dma_219()
//@ ensures dpdk_options_registered(self, parent_group)
//@ throws true
//@ modifies self
//@ modifies parent_group
void contract_b187da2ebcbaf0e8ba6f(type_cce87773c4039af8& self, type_6e6af13624f410bb parent_group);
}
