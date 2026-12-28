// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::memory::scoped_critical_alloc_section
struct type_3d3e2532d1d7a965;

//@ type {"cpp": "seastar::memory::scoped_critical_alloc_section", "id": "be5b2bd3594d7cf6cd583fd614e1df4707fd0199c36f55640f98d4b7751b4db1", "location": {"column": 7, "file": "include/seastar/util/critical_alloc_section.hh", "line": 57, "offset": 2212}, "profiles": ["c++23-dev", "c++26-dev"]}
struct record_be5b2bd3594d7cf6cd58;

//@ type {"cpp": "seastar::memory::scoped_critical_alloc_section", "id": "be5b2bd3594d7cf6cd583fd614e1df4707fd0199c36f55640f98d4b7751b4db1", "location": {"column": 25, "file": "include/seastar/util/critical_alloc_section.hh", "line": 80, "offset": 3089}, "profiles": ["c++23-debug", "c++23-release", "c++26-debug", "c++26-release"]}
struct record_be5b2bd3594d7cf6cd58;

//@ target seastar::memory::scoped_critical_alloc_section::~scoped_critical_alloc_section() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:4f7b18dd96f0c0b9f722261ca0b135c236e4231de9649c8e3c32811c2ac7e626", "owner": {"column": 5, "file": "include/seastar/util/critical_alloc_section.hh", "line": 65, "offset": 2564}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d1bb321be4acabdd1ddc943097a0e0d55be3fcfb2d4b2e5959999649cefdf2e4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}, "c++26-dev": {"dependency_fingerprint": "7398f434b10cc85ed77528246bb725495da6858742c4b901b970d8656cebb515", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt critical_alloc_depth() -> integer
//@ requires critical_alloc_depth() > 0
//@ ensures critical_alloc_depth() == old(critical_alloc_depth()) - 1
//@ throws false
//@ modifies self
void contract_4f7b18dd96f0c0b9f722(type_3d3e2532d1d7a965& self) noexcept;

//@ target seastar::memory::is_critical_alloc_section()
//@ bind {"canonical_signature": "bool ()", "id": "clang:b92436e6a66c44017221e7c2e28c18e8a3f6a8f0b3c0430724dab4e72fd30691", "owner": {"column": 13, "file": "include/seastar/util/critical_alloc_section.hh", "line": 74, "offset": 2930}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d1bb321be4acabdd1ddc943097a0e0d55be3fcfb2d4b2e5959999649cefdf2e4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}, "c++26-dev": {"dependency_fingerprint": "7398f434b10cc85ed77528246bb725495da6858742c4b901b970d8656cebb515", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt critical_alloc_depth() -> integer
//@ requires critical_alloc_depth() >= 0
//@ ensures result == (critical_alloc_depth() > 0)
//@ throws false
//@ modifies nothing
bool contract_b92436e6a66c44017221();

//@ target seastar::memory::scoped_critical_alloc_section::scoped_critical_alloc_section()
//@ bind {"canonical_signature": "void ()", "id": "clang:daa48cb68202946c1d81b0eef84c3de80fffecc9966de2e9ef9960d2fabe2e3e", "owner": {"column": 5, "file": "include/seastar/util/critical_alloc_section.hh", "line": 59, "offset": 2256}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d1bb321be4acabdd1ddc943097a0e0d55be3fcfb2d4b2e5959999649cefdf2e4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}, "c++26-dev": {"dependency_fingerprint": "7398f434b10cc85ed77528246bb725495da6858742c4b901b970d8656cebb515", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt critical_alloc_depth() -> integer
//@ requires 0 <= critical_alloc_depth() && critical_alloc_depth() < 2147483647
//@ ensures critical_alloc_depth() == old(critical_alloc_depth()) + 1
//@ throws false
//@ modifies self
void contract_daa48cb68202946c1d81(type_3d3e2532d1d7a965& self);

//@ target seastar::memory::is_critical_alloc_section()
//@ bind {"canonical_signature": "bool ()", "id": "clang:b92436e6a66c44017221e7c2e28c18e8a3f6a8f0b3c0430724dab4e72fd30691", "owner": {"column": 13, "file": "include/seastar/util/critical_alloc_section.hh", "line": 82, "offset": 3136}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c69eb62872aa93b68ea7944f20e92ad9ef041de5a4d3c98bb6e7dc837bd53685", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}, "c++23-release": {"dependency_fingerprint": "900be2f0584987ccd926b8dfff9d7101cbdbe2936bcc94c16a44c447dfe224ef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}, "c++26-debug": {"dependency_fingerprint": "75c31d2672b293554816f0228caa779a988997e30ed32e359d13adfd5ebb3e04", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}, "c++26-release": {"dependency_fingerprint": "9b6d814b67e29eefbce760bc613e276454db4a56764daac2d2314c1bc09867d7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "78667d60203ef22b6e9c516431409b099be2d67fc65700864bf0cf839c946fe5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result == false
//@ throws false
//@ modifies nothing
bool contract_b92436e6a66c44017221();
}
