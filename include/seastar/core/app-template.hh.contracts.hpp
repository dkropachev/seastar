// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::app_template
struct type_b316c9f76cf77e1b;
// symbolic C++ type: seastar::app_template::config
struct type_bd57048fde35bbb9;
// symbolic C++ type: alien::instance &
struct type_f2e474fff92e1168;

//@ type {"cpp": "seastar::app_template::positional_option", "id": "f999e93aa5f70780b74dbc3f7e3ab7d178b6dcdacebef59728a8c339ea7804d1", "location": {"column": 12, "file": "include/seastar/core/app-template.hh", "line": 142, "offset": 6107}}
//@ antt app_template_options_valid(self) -> bool
//@ invariant app_template_options_valid(self)
//@ ghost owns(self)
struct record_f999e93aa5f70780b74d;

//@ type {"cpp": "seastar::app_template::config", "id": "12cfe998efc06ecc357f6202b1096a811c106bf0a2e0fac621781d20f89789d8", "location": {"column": 12, "file": "include/seastar/core/app-template.hh", "line": 53, "offset": 1633}}
//@ antt app_template_options_valid(self) -> bool
//@ invariant app_template_options_valid(self)
//@ ghost owns(self)
struct record_12cfe998efc06ecc357f;

//@ type {"cpp": "seastar::app_template::seastar_options", "id": "8b3ec79cdfc9be970466c6a5648d23cbc2ccd798654093102ea9e360a1b6a017", "location": {"column": 12, "file": "include/seastar/core/app-template.hh", "line": 90, "offset": 3676}}
//@ antt app_template_options_valid(self) -> bool
//@ invariant app_template_options_valid(self)
//@ ghost owns(self)
struct record_8b3ec79cdfc9be970466;

//@ type {"cpp": "seastar::app_template", "id": "50b46a4273da4a6fc372d592bc52e48973df23ae26e75a39d96e2250678784ff", "location": {"column": 7, "file": "include/seastar/core/app-template.hh", "line": 51, "offset": 1599}}
//@ antt app_template_options_valid(self) -> bool
//@ invariant app_template_options_valid(self)
//@ ghost owns(self)
struct record_50b46a4273da4a6fc372;

//@ target seastar::app_template::~app_template()
//@ bind {"canonical_signature": "void ()", "id": "clang:6e329fa664b8d4cc70272fd119ee246ae1f55867aca227d6aff89cf8ea0a7e10", "owner": {"column": 5, "file": "include/seastar/core/app-template.hh", "line": 151, "offset": 6390}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "ddd558ba211e11c2d6140010d500a218baeb14ad834a36d344b427e656f8579f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++23-dev": {"dependency_fingerprint": "1a52e8bc8a7cebce631d118c7618f8c45055999884500b345ef57988d4e16afd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++23-release": {"dependency_fingerprint": "5373077ef63ed1a9339d2d89d7680b3259a9f09c158b581e381668533dfbd2ba", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++26-debug": {"dependency_fingerprint": "077c34f6b7d2aa63b503871dc11f9743d5ba147599a79feda2fb3ec149bf9970", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++26-dev": {"dependency_fingerprint": "2ed95084da836fe5551e448041d9e98b0f287752f9ae054192a1757224472c24", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++26-release": {"dependency_fingerprint": "6e4cd22e0d4cea04c96a7f727348cd60a24bc3aa80b364082e7bd71eb4f159f5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires app_template_options_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_6e329fa664b8d4cc7027(type_b316c9f76cf77e1b& self);

//@ target seastar::app_template::config::config()
//@ bind {"canonical_signature": "void ()", "id": "clang:af1bd3675511d5f24ff03e654b45a5be9cbb171fac9423134e2beadee09ca71d", "owner": {"column": 9, "file": "include/seastar/core/app-template.hh", "line": 86, "offset": 3607}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "43aa825cce2f70654186bde53dc99b89c4ea59beca31b28eef9989ed74e57c3a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++23-dev": {"dependency_fingerprint": "0a7cd90ab43cf9c0bac142eb4e7120622bd7875cbe955e032d50cca9f62778c1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++23-release": {"dependency_fingerprint": "34f6ccbfeb4726cb20a7b6468c8d48f22e2f7f43cba75ff0fed48ea3733e3452", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++26-debug": {"dependency_fingerprint": "28806bf7783b192c60d88893912efe75390bd242fa695b16be5d1e77f51e6f53", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++26-dev": {"dependency_fingerprint": "376b04fbf37be4767bba9fd4b523084825a8f31288f8b2b67d220e7c35372b5e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++26-release": {"dependency_fingerprint": "b1f34db8d6f929a69c2b6830de206a804b3ff55f6bb957ee8656d7b4f068b70d", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures app_template_options_valid(self)
//@ throws false
//@ modifies self
//@ ensures &self != nullptr
void contract_af1bd3675511d5f24ff0(type_bd57048fde35bbb9& self);

//@ target seastar::app_template::alien()
//@ bind {"canonical_signature": "seastar::alien::instance &()", "id": "clang:b8c1f1e73a97fbb72cd1d2114317be5989541f31bd13a5f0e98ece0dd0a0730d", "owner": {"column": 22, "file": "include/seastar/core/app-template.hh", "line": 166, "offset": 7135}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "43aa825cce2f70654186bde53dc99b89c4ea59beca31b28eef9989ed74e57c3a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++23-dev": {"dependency_fingerprint": "0a7cd90ab43cf9c0bac142eb4e7120622bd7875cbe955e032d50cca9f62778c1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++23-release": {"dependency_fingerprint": "34f6ccbfeb4726cb20a7b6468c8d48f22e2f7f43cba75ff0fed48ea3733e3452", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++26-debug": {"dependency_fingerprint": "28806bf7783b192c60d88893912efe75390bd242fa695b16be5d1e77f51e6f53", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++26-dev": {"dependency_fingerprint": "376b04fbf37be4767bba9fd4b523084825a8f31288f8b2b67d220e7c35372b5e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}, "c++26-release": {"dependency_fingerprint": "b1f34db8d6f929a69c2b6830de206a804b3ff55f6bb957ee8656d7b4f068b70d", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt app_template_runtime_consistent(self, result) -> bool
//@ requires app_template_options_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures app_template_options_valid(self) && app_template_runtime_consistent(self, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr
type_f2e474fff92e1168 contract_b8c1f1e73a97fbb72cd1(type_b316c9f76cf77e1b& self);
}
