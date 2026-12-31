// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: program_options::option_group *
struct type_6e6af13624f410bb;
// symbolic C++ type: seastar::net::dpdk_options
struct type_cce87773c4039af8;

//@ target seastar::net::dpdk_options::dpdk_options(seastar::program_options::option_group *)
//@ bind {"canonical_signature": "void (seastar::program_options::option_group *)", "id": "clang:b187da2ebcbaf0e8ba6f2d95092636e56395be6b04777ee4f70278e06d6a9ee5", "owner": {"column": 15, "file": "src/net/dpdk.cc", "line": 2297, "offset": 80227}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5bee67c8cb65bf9c60dfc4bf26a003b59d3838dce64404e0a9cbcbad2e1d8d0a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1fb8771e9c4a1805d53489380a6b5888b81b7ceb2f7924c6b6f1e76012593d38"}, "c++23-dev": {"dependency_fingerprint": "602f377973c5bf73e7f5bc82791bfe1b5f34ed35ed18dcae7cbda91dc2245d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1fb8771e9c4a1805d53489380a6b5888b81b7ceb2f7924c6b6f1e76012593d38"}, "c++23-release": {"dependency_fingerprint": "a571b539ecb8e7d54d5398de114a7d6b10acd557894f72fb0d41beabac7b6b9a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1fb8771e9c4a1805d53489380a6b5888b81b7ceb2f7924c6b6f1e76012593d38"}, "c++26-debug": {"dependency_fingerprint": "c06e9503262ed068e9d163151a38b19aec6c5d2a467224653f017328dcef928c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1fb8771e9c4a1805d53489380a6b5888b81b7ceb2f7924c6b6f1e76012593d38"}, "c++26-dev": {"dependency_fingerprint": "cbd12530c8207bc9fc9e36d3b706d4e2b88738290d79d5294e02fb48f317913d", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1fb8771e9c4a1805d53489380a6b5888b81b7ceb2f7924c6b6f1e76012593d38"}, "c++26-release": {"dependency_fingerprint": "cb078bbde9e1a1d3fe1da94d6468929884f840c2342a863ec4caeafe8fdbb6fe", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1fb8771e9c4a1805d53489380a6b5888b81b7ceb2f7924c6b6f1e76012593d38"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dpdk_pmd_dma_219() -> bool
//@ antt dpdk_options_registered(self, parent_group) -> bool
//@ requires dpdk_pmd_dma_219()
//@ ensures dpdk_options_registered(self, parent_group)
//@ throws true
//@ modifies self
//@ modifies parent_group
//@ ensures self == parent_group
void contract_b187da2ebcbaf0e8ba6f(type_cce87773c4039af8& self, type_6e6af13624f410bb parent_group);
}
