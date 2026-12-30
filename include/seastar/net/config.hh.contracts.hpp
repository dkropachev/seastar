// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::net::config_exception
struct type_1f6ad64020489285;
// symbolic C++ type: const std::string &
struct type_ddaeb94057014449;

//@ type {"cpp": "seastar::net::config_exception", "id": "ceccbf00af2cb9c88d808e79a7cc90789f9fe78bcf72626df94eb066c794b3fb", "location": {"column": 11, "file": "include/seastar/net/config.hh", "line": 58, "offset": 1602}}
struct record_ceccbf00af2cb9c88d80;

//@ type {"cpp": "seastar::net::device_config", "id": "bbcdfc0f338d483bce167e404b2c3f522a0cc3d8bd3350c33fc70219a3712495", "location": {"column": 12, "file": "include/seastar/net/config.hh", "line": 51, "offset": 1427}}
struct record_bbcdfc0f338d483bce16;

//@ type {"cpp": "seastar::net::hw_config", "id": "6d63744ebd8fb86576838b977aa3f72aa8c78452ab07a5f1f734a59c3b42d301", "location": {"column": 12, "file": "include/seastar/net/config.hh", "line": 39, "offset": 1101}}
struct record_6d63744ebd8fb8657683;

//@ type {"cpp": "seastar::net::ipv4_config", "id": "eddb072cdc20496cd1d774f71f90b4dfca0aa83ba82910a363c9ba558437f1ad", "location": {"column": 12, "file": "include/seastar/net/config.hh", "line": 32, "offset": 958}}
struct record_eddb072cdc20496cd1d7;

//@ target seastar::net::config_exception::config_exception(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:13cfa636c150e926061c328b11cd5effcc41effc304c4ebc5a0021d4d431c19c", "owner": {"column": 9, "file": "include/seastar/net/config.hh", "line": 60, "offset": 1669}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7e25eb5669195371ca624908629141ee78525d731f2c53dd795bfb50f931ea74", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "793a69992c70084f2bd9c6000011dec1f85bd1b99f0119d81cd5c74ccd5a0a53"}, "c++23-dev": {"dependency_fingerprint": "2c07e371d8efa3c982611d0066fcb6e2dd8e469338ffbb2f694290dc995e2d9f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "793a69992c70084f2bd9c6000011dec1f85bd1b99f0119d81cd5c74ccd5a0a53"}, "c++23-release": {"dependency_fingerprint": "e1997596a97face5db8966b0f5f6215d9fa4876bd00644fd049035716bdc8ac2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "793a69992c70084f2bd9c6000011dec1f85bd1b99f0119d81cd5c74ccd5a0a53"}, "c++26-debug": {"dependency_fingerprint": "71f5f1f129f7e70517c5cfa4f07e0fc59b3f94d81f89a62d908c962e659291c2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "793a69992c70084f2bd9c6000011dec1f85bd1b99f0119d81cd5c74ccd5a0a53"}, "c++26-dev": {"dependency_fingerprint": "5ea7190280ba81f3233cd948fab6a2cce4db49b6f4021ae5f94e9d8edf73c393", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "793a69992c70084f2bd9c6000011dec1f85bd1b99f0119d81cd5c74ccd5a0a53"}, "c++26-release": {"dependency_fingerprint": "c6cfb82aacae4d3640437f7ac2f254bb5e128147cedde7d094d6b51332164c25", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "793a69992c70084f2bd9c6000011dec1f85bd1b99f0119d81cd5c74ccd5a0a53"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_config_error_valid(self) -> bool
//@ requires true
//@ ensures net_config_error_valid(self)
//@ throws true
//@ modifies self
//@ ensures self == msg
void contract_13cfa636c150e926061c(type_1f6ad64020489285& self, type_ddaeb94057014449 msg);
}
