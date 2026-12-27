// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::memory::scoped_critical_alloc_section
struct type_3d3e2532d1d7a965;

//@ type {"cpp": "seastar::memory::scoped_critical_alloc_section", "id": "be5b2bd3594d7cf6cd583fd614e1df4707fd0199c36f55640f98d4b7751b4db1", "location": {"column": 7, "file": "include/seastar/util/critical_alloc_section.hh", "line": 57, "offset": 2212}}
struct record_be5b2bd3594d7cf6cd58;

//@ target seastar::memory::scoped_critical_alloc_section::~scoped_critical_alloc_section() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:4f7b18dd96f0c0b9f722261ca0b135c236e4231de9649c8e3c32811c2ac7e626", "owner": {"column": 5, "file": "include/seastar/util/critical_alloc_section.hh", "line": 65, "offset": 2564}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "07a8149f3b35559ebe09b3dc547dfb2b268fc51acc46346ccf252c4fec5ef702", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt critical_alloc_depth() -> integer
//@ requires critical_alloc_depth() > 0
//@ ensures critical_alloc_depth() == old(critical_alloc_depth()) - 1
//@ throws false
//@ modifies self
void contract_4f7b18dd96f0c0b9f722(type_3d3e2532d1d7a965& self) noexcept;

//@ target seastar::memory::is_critical_alloc_section()
//@ bind {"canonical_signature": "bool ()", "id": "clang:b92436e6a66c44017221e7c2e28c18e8a3f6a8f0b3c0430724dab4e72fd30691", "owner": {"column": 13, "file": "include/seastar/util/critical_alloc_section.hh", "line": 74, "offset": 2930}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "07a8149f3b35559ebe09b3dc547dfb2b268fc51acc46346ccf252c4fec5ef702", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt critical_alloc_depth() -> integer
//@ requires critical_alloc_depth() >= 0
//@ ensures result == (critical_alloc_depth() > 0)
//@ throws false
//@ modifies nothing
bool contract_b92436e6a66c44017221();

//@ target seastar::memory::scoped_critical_alloc_section::scoped_critical_alloc_section()
//@ bind {"canonical_signature": "void ()", "id": "clang:daa48cb68202946c1d81b0eef84c3de80fffecc9966de2e9ef9960d2fabe2e3e", "owner": {"column": 5, "file": "include/seastar/util/critical_alloc_section.hh", "line": 59, "offset": 2256}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "07a8149f3b35559ebe09b3dc547dfb2b268fc51acc46346ccf252c4fec5ef702", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt critical_alloc_depth() -> integer
//@ requires 0 <= critical_alloc_depth() && critical_alloc_depth() < 2147483647
//@ ensures critical_alloc_depth() == old(critical_alloc_depth()) + 1
//@ throws false
//@ modifies self
void contract_daa48cb68202946c1d81(type_3d3e2532d1d7a965& self);
}
