// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::istream &
struct type_101b8d8b8c5cd37d;
// symbolic C++ type: YAML::convert<seastar::net::device_config>::decode(const Node &, seastar::net::device_config &)::(lambda at src/net/config.cc:99:65)
struct type_105ad718cdc323a9;
// symbolic C++ type: std::unordered_map<std::string, device_config>
struct type_6cd56ad6d7c94404;
// symbolic C++ type: std::string
struct type_71fc1fac5cd5e6f9;
// symbolic C++ type: seastar::net::parse_config(std::istream &)::(lambda at src/net/config.cc:68:49)
struct type_86f77e2d84cbd489;
// symbolic C++ type: seastar::net::parse_config(std::istream &)::(lambda at src/net/config.cc:78:49)
struct type_9fe782586afb493e;
// symbolic C++ type: seastar::net::device_config &
struct type_aead238b97a45482;
// symbolic C++ type: std::pair<std::string, device_config>
struct type_cf8b254aeb062870;
// symbolic C++ type: const Node &
struct type_f38e157b05601357;

//@ type {"cpp": "(lambda at src/net/config.cc:99:65)", "id": "7b887f736d1da1c826869e1df495537df25fda94f20d17c42290d0f1edf2b6aa", "location": {"column": 65, "file": "src/net/config.cc", "line": 99, "offset": 3485}}
struct record_7b887f736d1da1c82686;

//@ type {"cpp": "(lambda at src/net/config.cc:78:49)", "id": "1529ee91e914e39d7d28337eb138234044992ce4c2d57ec31f23e258ee3f8b27", "location": {"column": 49, "file": "src/net/config.cc", "line": 78, "offset": 2774}}
struct record_1529ee91e914e39d7d28;

//@ type {"cpp": "(lambda at src/net/config.cc:68:49)", "id": "b7213028d83b01b85470a00712dce673ed696a358fa050e688ea49da81c50252", "location": {"column": 49, "file": "src/net/config.cc", "line": 68, "offset": 2250}}
struct record_b7213028d83b01b85470;

//@ type {"cpp": "YAML::convert<seastar::net::device_config>", "id": "a23047b101f831b8b830f2fe9cccf48e14b2c63a96f3743088725abf84d42f82", "location": {"column": 8, "file": "src/net/config.cc", "line": 93, "offset": 3225}}
struct record_a23047b101f831b8b830;

//@ target YAML::convert::decode::(lambda at src/net/config.cc:99:65)::operator()(std::basic_string<char>) const
//@ bind {"canonical_signature": "bool (std::basic_string<char>) const", "id": "clang:243a9f3972d6e74ffe46e8a4bfcb3ba4b59ef5c6e2d21c2f0963280d73ab28cb", "owner": {"column": 65, "file": "src/net/config.cc", "line": 99, "offset": 3485}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5eb74ffd56902e8d12a67270eaca11989545a9df367df96c61f90c904fa5c650", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++23-dev": {"dependency_fingerprint": "a2e5ec18e934e7d33f3da3d82af2d4c84890896e4be566524b0895d9e4b208f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++23-release": {"dependency_fingerprint": "ace45fbeec6fff7f01f4686c3a509ec50e1ef30471b687e03bae9927dc0b5d83", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++26-debug": {"dependency_fingerprint": "eafba4d3202d9b5b72fbc77871aa409929ad7434f1e1dafd0260984226d3fb46", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++26-dev": {"dependency_fingerprint": "f3b622d413db1f47032b243577965545b56d815f0b8d64f2c4695608ca70bde6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++26-release": {"dependency_fingerprint": "537147022257601506b09761c92fc3efccefccd1b934667accb48c995a08da33", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219(self) -> bool
//@ antt device_config_consistent(self, result) -> bool
//@ requires yaml_cpp_ffi_219(self)
//@ ensures device_config_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_243a9f3972d6e74ffe46(const type_105ad718cdc323a9& self, type_71fc1fac5cd5e6f9 s);

//@ target seastar::net::parse_config(std::basic_istream<char> &)
//@ bind {"canonical_signature": "std::unordered_map<std::basic_string<char>, seastar::net::device_config> (std::basic_istream<char> &)", "id": "clang:64f1d9da7c2544743eb1cf58898774c8bf9a934cb014e09ace93cdcb86e79f89", "owner": {"column": 5, "file": "src/net/config.cc", "line": 41, "offset": 1312}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7e25eb5669195371ca624908629141ee78525d731f2c53dd795bfb50f931ea74", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ad97bdabebe322916a123c58b0ba1ed607b98ce86fe531ff5a496e6e9fd103ea"}, "c++23-dev": {"dependency_fingerprint": "2c07e371d8efa3c982611d0066fcb6e2dd8e469338ffbb2f694290dc995e2d9f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ad97bdabebe322916a123c58b0ba1ed607b98ce86fe531ff5a496e6e9fd103ea"}, "c++23-release": {"dependency_fingerprint": "e1997596a97face5db8966b0f5f6215d9fa4876bd00644fd049035716bdc8ac2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ad97bdabebe322916a123c58b0ba1ed607b98ce86fe531ff5a496e6e9fd103ea"}, "c++26-debug": {"dependency_fingerprint": "71f5f1f129f7e70517c5cfa4f07e0fc59b3f94d81f89a62d908c962e659291c2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ad97bdabebe322916a123c58b0ba1ed607b98ce86fe531ff5a496e6e9fd103ea"}, "c++26-dev": {"dependency_fingerprint": "5ea7190280ba81f3233cd948fab6a2cce4db49b6f4021ae5f94e9d8edf73c393", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ad97bdabebe322916a123c58b0ba1ed607b98ce86fe531ff5a496e6e9fd103ea"}, "c++26-release": {"dependency_fingerprint": "c6cfb82aacae4d3640437f7ac2f254bb5e128147cedde7d094d6b51332164c25", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ad97bdabebe322916a123c58b0ba1ed607b98ce86fe531ff5a496e6e9fd103ea"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt device_config_consistent(result) -> bool
//@ requires yaml_cpp_ffi_219()
//@ ensures device_config_consistent(result)
//@ throws true
//@ modifies input
//@ ensures &result != nullptr
type_6cd56ad6d7c94404 contract_64f1d9da7c2544743eb1(type_101b8d8b8c5cd37d input);

//@ target YAML::convert::decode(const YAML::Node &, seastar::net::device_config &)
//@ bind {"canonical_signature": "bool (const YAML::Node &, seastar::net::device_config &)", "id": "clang:7bcc43d73a2e4f097432214cc486a25fc6bf89bbaf65bcc0c28e71a5012991eb", "owner": {"column": 5, "file": "src/net/config.cc", "line": 95, "offset": 3284}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5eb74ffd56902e8d12a67270eaca11989545a9df367df96c61f90c904fa5c650", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++23-dev": {"dependency_fingerprint": "a2e5ec18e934e7d33f3da3d82af2d4c84890896e4be566524b0895d9e4b208f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++23-release": {"dependency_fingerprint": "ace45fbeec6fff7f01f4686c3a509ec50e1ef30471b687e03bae9927dc0b5d83", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++26-debug": {"dependency_fingerprint": "eafba4d3202d9b5b72fbc77871aa409929ad7434f1e1dafd0260984226d3fb46", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++26-dev": {"dependency_fingerprint": "f3b622d413db1f47032b243577965545b56d815f0b8d64f2c4695608ca70bde6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++26-release": {"dependency_fingerprint": "537147022257601506b09761c92fc3efccefccd1b934667accb48c995a08da33", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt device_config_consistent(result) -> bool
//@ requires yaml_cpp_ffi_219()
//@ ensures device_config_consistent(result)
//@ throws true
//@ modifies dev_cfg
//@ ensures result == true || result == false
bool contract_7bcc43d73a2e4f097432(type_f38e157b05601357 node, type_aead238b97a45482 dev_cfg);

//@ target seastar::net::parse_config::(lambda at src/net/config.cc:68:49)::operator()(std::pair<std::basic_string<char>, seastar::net::device_config>) const
//@ bind {"canonical_signature": "bool (std::pair<std::basic_string<char>, seastar::net::device_config>) const", "id": "clang:80b65e47439e8af87d2106f01f226c172b0e181894f9b820a16b5b5baba7e63f", "owner": {"column": 49, "file": "src/net/config.cc", "line": 68, "offset": 2250}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5eb74ffd56902e8d12a67270eaca11989545a9df367df96c61f90c904fa5c650", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++23-dev": {"dependency_fingerprint": "a2e5ec18e934e7d33f3da3d82af2d4c84890896e4be566524b0895d9e4b208f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++23-release": {"dependency_fingerprint": "ace45fbeec6fff7f01f4686c3a509ec50e1ef30471b687e03bae9927dc0b5d83", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++26-debug": {"dependency_fingerprint": "eafba4d3202d9b5b72fbc77871aa409929ad7434f1e1dafd0260984226d3fb46", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++26-dev": {"dependency_fingerprint": "f3b622d413db1f47032b243577965545b56d815f0b8d64f2c4695608ca70bde6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++26-release": {"dependency_fingerprint": "537147022257601506b09761c92fc3efccefccd1b934667accb48c995a08da33", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt device_config_consistent(self, result) -> bool
//@ requires yaml_cpp_ffi_219(self)
//@ requires network_queue_fairness_216(self)
//@ ensures device_config_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_80b65e47439e8af87d21(const type_86f77e2d84cbd489& self, type_cf8b254aeb062870 p);

//@ target seastar::net::parse_config::(lambda at src/net/config.cc:78:49)::operator()(std::pair<std::basic_string<char>, seastar::net::device_config>) const
//@ bind {"canonical_signature": "bool (std::pair<std::basic_string<char>, seastar::net::device_config>) const", "id": "clang:ff5250715243f7e2a8cee929aa28c148673544d8e34c1788b4925413fc429fed", "owner": {"column": 49, "file": "src/net/config.cc", "line": 78, "offset": 2774}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5eb74ffd56902e8d12a67270eaca11989545a9df367df96c61f90c904fa5c650", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++23-dev": {"dependency_fingerprint": "a2e5ec18e934e7d33f3da3d82af2d4c84890896e4be566524b0895d9e4b208f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++23-release": {"dependency_fingerprint": "ace45fbeec6fff7f01f4686c3a509ec50e1ef30471b687e03bae9927dc0b5d83", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++26-debug": {"dependency_fingerprint": "eafba4d3202d9b5b72fbc77871aa409929ad7434f1e1dafd0260984226d3fb46", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++26-dev": {"dependency_fingerprint": "f3b622d413db1f47032b243577965545b56d815f0b8d64f2c4695608ca70bde6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}, "c++26-release": {"dependency_fingerprint": "537147022257601506b09761c92fc3efccefccd1b934667accb48c995a08da33", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "2eac48699f0d7fb493a0a6aa20a7828ca1d4b805d8806109012c7edd9c06c9c5"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt device_config_consistent(self, result) -> bool
//@ requires yaml_cpp_ffi_219(self)
//@ requires network_queue_fairness_216(self)
//@ ensures device_config_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_ff5250715243f7e2a8ce(const type_9fe782586afb493e& self, type_cf8b254aeb062870 p);
}
