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
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:13cfa636c150e926061c328b11cd5effcc41effc304c4ebc5a0021d4d431c19c", "owner": {"column": 9, "file": "include/seastar/net/config.hh", "line": 60, "offset": 1669}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "97bb74123f7590d706fbe10971252cbfc6c94ac1106f66c14592d80bb913d417", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "793a69992c70084f2bd9c6000011dec1f85bd1b99f0119d81cd5c74ccd5a0a53"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_config_exception_ctor_established(self, msg) -> bool
//@ requires true
//@ ensures net_config_exception_ctor_established(self, msg)
//@ throws true
//@ modifies self
void contract_13cfa636c150e926061c(type_1f6ad64020489285& self, type_ddaeb94057014449 msg);
}
