// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::json::json_base::write(output_stream<char> &)::(lambda at src/json/json_elements.cc:172:44)
struct type_186f48c5cd03cb6b;
// symbolic C++ type: seastar::json::json_stream_builder::add(const string &, const json_base_element &)::(lambda at src/json/json_elements.cc:119:76)
struct type_219d250438277aa7;
// symbolic C++ type: seastar::json::json_base::write(output_stream<char> &)::(lambda at src/json/json_elements.cc:172:44)::operator()(json_stream_builder &)::(lambda at src/json/json_elements.cc:173:39)
struct type_22b26052c1ea57b9;
// symbolic C++ type: seastar::future<>
struct type_359703216daf0222;
// symbolic C++ type: string
struct type_473287f8298dba71;
// symbolic C++ type: json_base_element *
struct type_489775644728b9e0;
// symbolic C++ type: seastar::json::json_builder
struct type_4f09d0e0f08ba069;
// symbolic C++ type: seastar::json::json_base
struct type_540e23bb37241f63;
// symbolic C++ type: seastar::json::json_stream_builder::add(const string &, const json_base_element &)::(lambda at src/json/json_elements.cc:115:54)
struct type_77716ab103174267;
// symbolic C++ type: json_stream_builder &
struct type_7c15e6ffa9cea01a;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: output_stream<char> &
struct type_9920d12308d4f88d;
// symbolic C++ type: seastar::json::json_base::write(output_stream<char> &)::(lambda at src/json/json_elements.cc:172:44)::operator()(json_stream_builder &)::(lambda at src/json/json_elements.cc:175:17)
struct type_9ab1ae03593ec327;
// symbolic C++ type: seastar::json::json_stream_builder
struct type_9c0ed6d07d102952;
// symbolic C++ type: const json_base_element &
struct type_c47f618c06d838fe;
// symbolic C++ type: const string &
struct type_f0b3b60b9d1cbe9e;

//@ type {"cpp": "(lambda at src/json/json_elements.cc:175:17)", "id": "ae4eb74969778fc469df9ab2ba90a3f374357ac887466412001adad3e8dc50cb", "location": {"column": 17, "file": "src/json/json_elements.cc", "line": 175, "offset": 4461}}
struct record_ae4eb74969778fc469df;

//@ type {"cpp": "(lambda at src/json/json_elements.cc:173:39)", "id": "d86cf1115e49d9679c893248ca53cb6901a75c6ea0b61105786ccf64c3122d49", "location": {"column": 39, "file": "src/json/json_elements.cc", "line": 173, "offset": 4388}}
struct record_d86cf1115e49d9679c89;

//@ type {"cpp": "(lambda at src/json/json_elements.cc:172:44)", "id": "95f0a62515f0a065119d7985ab9cb5a53da450555b56df2c0e8e29f1c3905ae0", "location": {"column": 44, "file": "src/json/json_elements.cc", "line": 172, "offset": 4310}}
struct record_95f0a62515f0a065119d;

//@ type {"cpp": "(lambda at src/json/json_elements.cc:119:76)", "id": "7fab8aa8ff29cae89795c2206644155e3d845e0c4c6ea343a30705f778b1c755", "location": {"column": 76, "file": "src/json/json_elements.cc", "line": 119, "offset": 3046}}
struct record_7fab8aa8ff29cae89795;

//@ type {"cpp": "(lambda at src/json/json_elements.cc:115:54)", "id": "761b2d2986862bfd6a9236c32ed83ed1ccd562c111bf9e23465aa407ba94aa95", "location": {"column": 54, "file": "src/json/json_elements.cc", "line": 115, "offset": 2876}}
struct record_761b2d2986862bfd6a92;

//@ type {"cpp": "seastar::json::json_stream_builder", "id": "e992d1d474522404639fb7081363915107f0d5cd4473d11f95a632829c7ccb48", "location": {"column": 7, "file": "src/json/json_elements.cc", "line": 101, "offset": 2430}}
//@ antt json_stream_builder_state_valid(self) -> bool
//@ invariant json_stream_builder_state_valid(self)
//@ ghost owns(self)
struct record_e992d1d474522404639f;

//@ type {"cpp": "seastar::json::json_builder", "id": "431f6808621caf024b8edce4979bbde8d581d7bdd44c8eba8a9d38bc7f822e46", "location": {"column": 7, "file": "src/json/json_elements.cc", "line": 42, "offset": 1089}}
//@ antt json_builder_object_open(self) -> bool
//@ invariant json_builder_object_open(self)
//@ ghost owns(self)
struct record_431f6808621caf024b8e;

//@ target seastar::json::json_stream_builder::add(seastar::json::json_base_element *)
//@ bind {"canonical_signature": "seastar::future<> (seastar::json::json_base_element *)", "id": "clang:05191e002394c7d08a4238973a92c9a6ad737ee28e8db3da563b9a7a958bf081", "owner": {"column": 14, "file": "src/json/json_elements.cc", "line": 129, "offset": 3243}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_stream_element_conditionally_written(self, element, result) -> bool
//@ requires true
//@ ensures json_stream_element_conditionally_written(self, element, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_05191e002394c7d08a42(type_9c0ed6d07d102952& self, type_489775644728b9e0 element);

//@ target seastar::json::json_builder::json_builder()
//@ bind {"canonical_signature": "void ()", "id": "clang:1b1cde4128f12c5bbcdb004e32a27c543bb00fbe163c815d4742a3938b159dd0", "owner": {"column": 5, "file": "src/json/json_elements.cc", "line": 44, "offset": 1116}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self.first == true
//@ ensures json_builder_object_open(self)
//@ throws true
//@ modifies self
void contract_1b1cde4128f12c5bbcdb(type_4f09d0e0f08ba069& self);

//@ target seastar::json::json_base::write::(lambda at src/json/json_elements.cc:172:44)::operator()::(lambda at src/json/json_elements.cc:173:39)::operator()(type-parameter-0-0) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0) const", "id": "clang:2127427f3f78ed2827d7e92f6ed20599c15f5fcaead8d60d6323b540d4ff55f7", "owner": {"column": 39, "file": "src/json/json_elements.cc", "line": 173, "offset": 4388}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_stream_builder_continuation(self, m, result) -> bool
//@ requires true
//@ ensures json_stream_builder_continuation(self, m, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_2127427f3f78ed2827d7(const type_22b26052c1ea57b9& self, type_929260ad9b9ea9fe m);

//@ target seastar::json::json_base::write::(lambda at src/json/json_elements.cc:172:44)::operator()::(lambda at src/json/json_elements.cc:175:17)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:28d1578b4b0aa004c021848d86aae54c28c399b3f43351a2a34162160a716d9a", "owner": {"column": 17, "file": "src/json/json_elements.cc", "line": 175, "offset": 4461}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_stream_builder_continuation(self, result) -> bool
//@ requires true
//@ ensures json_stream_builder_continuation(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_28d1578b4b0aa004c021(const type_9ab1ae03593ec327& self);

//@ target seastar::json::json_builder::add(const std::basic_string<char> &, const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &, const std::basic_string<char> &)", "id": "clang:36629e04dc430788290fbe2b817a4f32ea13b39eeb8116b6270e09b80474e958", "owner": {"column": 10, "file": "src/json/json_elements.cc", "line": 54, "offset": 1340}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_field_appended(self, name, str) -> bool
//@ requires json_builder_object_open(self)
//@ ensures self.first == false
//@ ensures json_field_appended(self, name, str)
//@ throws true
//@ modifies self
void contract_36629e04dc430788290f(type_4f09d0e0f08ba069& self, type_f0b3b60b9d1cbe9e name, type_f0b3b60b9d1cbe9e str);

//@ target seastar::json::json_base::to_json() const
//@ bind {"canonical_signature": "std::basic_string<char> () const", "id": "clang:3d340dc04cf57c0aa79ca47df2c015e592c7a0d5615048e573177045793b9d3f", "owner": {"column": 19, "file": "src/json/json_elements.cc", "line": 163, "offset": 4083}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d97ce14f1463368a7de17319cc2429eaee65b3d1e5161c288f7198abb01a6929", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++23-dev": {"dependency_fingerprint": "fbb63aa685a23148b1f1892aa371fb94cd290572d054739a2238615303fdb81a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++23-release": {"dependency_fingerprint": "79a245e6119df422d82f94854f6133ef2ee325258ce8e2c37892c2f6f4a9df86", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++26-debug": {"dependency_fingerprint": "e120fcbb7be84c1891cccc525d8efc404cf1835e617101855fa02c9afea56295", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++26-dev": {"dependency_fingerprint": "83321683c579c6ab492c66e42ecd8ca8e8af63c05d42912ed4806fdeb55c0bbc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++26-release": {"dependency_fingerprint": "f7a00ef550120d24f0efc6efe8697f0211b761f7e9d0acf80e2df63465c07ba5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_base_serialized_object(self, result) -> bool
//@ requires json_object_elements_valid(self)
//@ ensures json_base_serialized_object(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self._elements == old(self._elements) && &result != nullptr
type_473287f8298dba71 contract_3d340dc04cf57c0aa79c(const type_540e23bb37241f63& self);

//@ target seastar::json::json_base::add(seastar::json::json_base_element *, std::basic_string<char>, bool)
//@ bind {"canonical_signature": "void (seastar::json::json_base_element *, std::basic_string<char>, bool)", "id": "clang:3db7ef34f16c63662fd7182b60c5662a1bbf3150931ba1edd05bf5bce733ceb6", "owner": {"column": 17, "file": "src/json/json_elements.cc", "line": 157, "offset": 3901}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d97ce14f1463368a7de17319cc2429eaee65b3d1e5161c288f7198abb01a6929", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++23-dev": {"dependency_fingerprint": "fbb63aa685a23148b1f1892aa371fb94cd290572d054739a2238615303fdb81a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++23-release": {"dependency_fingerprint": "79a245e6119df422d82f94854f6133ef2ee325258ce8e2c37892c2f6f4a9df86", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++26-debug": {"dependency_fingerprint": "e120fcbb7be84c1891cccc525d8efc404cf1835e617101855fa02c9afea56295", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++26-dev": {"dependency_fingerprint": "83321683c579c6ab492c66e42ecd8ca8e8af63c05d42912ed4806fdeb55c0bbc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++26-release": {"dependency_fingerprint": "f7a00ef550120d24f0efc6efe8697f0211b761f7e9d0acf80e2df63465c07ba5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_element(element) -> bool
//@ antt json_element_registered(self, element) -> bool
//@ requires non_null_element(element)
//@ ensures element->_mandatory == mandatory
//@ ensures json_element_registered(self, element)
//@ throws true
//@ modifies self
//@ modifies element->_mandatory
//@ modifies element->_name
void contract_3db7ef34f16c63662fd7(type_540e23bb37241f63& self, type_489775644728b9e0 element, type_473287f8298dba71 name, bool mandatory);

//@ target seastar::json::json_base::is_verify() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:529ae47c24930475c22694965df989b406fe4ceb75fb189d343f4daf03d47e73", "owner": {"column": 17, "file": "src/json/json_elements.cc", "line": 181, "offset": 4548}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d97ce14f1463368a7de17319cc2429eaee65b3d1e5161c288f7198abb01a6929", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++23-dev": {"dependency_fingerprint": "fbb63aa685a23148b1f1892aa371fb94cd290572d054739a2238615303fdb81a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++23-release": {"dependency_fingerprint": "79a245e6119df422d82f94854f6133ef2ee325258ce8e2c37892c2f6f4a9df86", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++26-debug": {"dependency_fingerprint": "e120fcbb7be84c1891cccc525d8efc404cf1835e617101855fa02c9afea56295", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++26-dev": {"dependency_fingerprint": "83321683c579c6ab492c66e42ecd8ca8e8af63c05d42912ed4806fdeb55c0bbc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++26-release": {"dependency_fingerprint": "f7a00ef550120d24f0efc6efe8697f0211b761f7e9d0acf80e2df63465c07ba5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt all_mandatory_elements_set(self) -> bool
//@ requires json_object_elements_valid(self)
//@ ensures result == all_mandatory_elements_set(self)
//@ throws false
//@ modifies nothing
bool contract_529ae47c24930475c226(const type_540e23bb37241f63& self);

//@ target seastar::json::json_stream_builder::add::(lambda at src/json/json_elements.cc:119:76)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:68aa5c2b092fc09ca295b3c1d42ddd7f74906bc7b52071bf593d9f1cec7c172e", "owner": {"column": 76, "file": "src/json/json_elements.cc", "line": 119, "offset": 3046}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_stream_builder_continuation(self, result) -> bool
//@ requires true
//@ ensures json_stream_builder_continuation(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._s != nullptr
type_985ccee9f848aaa0 contract_68aa5c2b092fc09ca295(const type_219d250438277aa7& self);

//@ target seastar::json::json_stream_builder::add::(lambda at src/json/json_elements.cc:115:54)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:75ff7e622ce1fd34c5350b87daec9e7f42a8fe3452a5a6fa33ec5eb5ed799c58", "owner": {"column": 54, "file": "src/json/json_elements.cc", "line": 115, "offset": 2876}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_stream_builder_continuation(self, result) -> bool
//@ requires true
//@ ensures json_stream_builder_continuation(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_75ff7e622ce1fd34c535(const type_77716ab103174267& self);

//@ target seastar::json::json_builder::add(seastar::json::json_base_element *)
//@ bind {"canonical_signature": "void (seastar::json::json_base_element *)", "id": "clang:778fb4001fae63af33132f7faefc142c99c09d1f42e3be6dd8d4a0d4b45278e4", "owner": {"column": 10, "file": "src/json/json_elements.cc", "line": 67, "offset": 1633}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_element_conditionally_appended(self, element) -> bool
//@ requires json_builder_object_open(self)
//@ ensures json_element_conditionally_appended(self, element)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_778fb4001fae63af3313(type_4f09d0e0f08ba069& self, type_489775644728b9e0 element);

//@ target seastar::json::json_stream_builder::add(const std::basic_string<char> &, const seastar::json::json_base_element &)
//@ bind {"canonical_signature": "seastar::future<> (const std::basic_string<char> &, const seastar::json::json_base_element &)", "id": "clang:79513ecbbfb143bc565df5376dea1ba4a75ccb3e90f1ba91aab19084c97eb385", "owner": {"column": 14, "file": "src/json/json_elements.cc", "line": 112, "offset": 2717}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_stream_field_written(self, name, element, result) -> bool
//@ requires true
//@ ensures json_stream_field_written(self, name, element, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._s != nullptr
type_985ccee9f848aaa0 contract_79513ecbbfb143bc565d(type_9c0ed6d07d102952& self, type_f0b3b60b9d1cbe9e name, type_c47f618c06d838fe element);

//@ target seastar::json::json_stream_builder::json_stream_builder(seastar::output_stream<char> &)
//@ bind {"canonical_signature": "void (seastar::output_stream<char> &)", "id": "clang:936d9c92aaf86a61ba0b4dc1d233034caa8a6154367dc3127d6aa2ca0c2b1857", "owner": {"column": 5, "file": "src/json/json_elements.cc", "line": 103, "offset": 2464}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self.first == true && self.open == false
//@ throws false
//@ modifies self
void contract_936d9c92aaf86a61ba0b(type_9c0ed6d07d102952& self, type_9920d12308d4f88d s);

//@ target seastar::json::json_stream_builder::done()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:b449a00e7f53052283779ced7dfd64857479f1f605769c7ba4a93578e116c240", "owner": {"column": 14, "file": "src/json/json_elements.cc", "line": 140, "offset": 3569}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_stream_object_closed(self, result) -> bool
//@ requires true
//@ ensures json_stream_object_closed(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._s != nullptr
type_985ccee9f848aaa0 contract_b449a00e7f5305228377(type_9c0ed6d07d102952& self);

//@ target seastar::json::json_base::write::(lambda at src/json/json_elements.cc:172:44)::operator()(seastar::json::json_stream_builder &) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::json::json_stream_builder &) const", "id": "clang:b9e40d5507d7ca1199dbd4978ba8695428617391b02557fa3a3e912203abd3ed", "owner": {"column": 44, "file": "src/json/json_elements.cc", "line": 172, "offset": 4310}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_stream_builder_continuation(self, builder, result) -> bool
//@ requires true
//@ ensures json_stream_builder_continuation(self, builder, result)
//@ throws true
//@ modifies builder
//@ ensures &result != nullptr && &self._elements != nullptr
type_359703216daf0222 contract_b9e40d5507d7ca1199db(const type_186f48c5cd03cb6b& self, type_7c15e6ffa9cea01a builder);

//@ target seastar::json::json_base::write(seastar::output_stream<char> &) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::output_stream<char> &) const", "id": "clang:d23ed418f3ee5e97e34bebfce325a2b3e9a9d30481d128f5673e0c8f2d8db400", "owner": {"column": 21, "file": "src/json/json_elements.cc", "line": 171, "offset": 4229}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d97ce14f1463368a7de17319cc2429eaee65b3d1e5161c288f7198abb01a6929", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++23-dev": {"dependency_fingerprint": "fbb63aa685a23148b1f1892aa371fb94cd290572d054739a2238615303fdb81a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++23-release": {"dependency_fingerprint": "79a245e6119df422d82f94854f6133ef2ee325258ce8e2c37892c2f6f4a9df86", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++26-debug": {"dependency_fingerprint": "e120fcbb7be84c1891cccc525d8efc404cf1835e617101855fa02c9afea56295", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++26-dev": {"dependency_fingerprint": "83321683c579c6ab492c66e42ecd8ca8e8af63c05d42912ed4806fdeb55c0bbc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}, "c++26-release": {"dependency_fingerprint": "f7a00ef550120d24f0efc6efe8697f0211b761f7e9d0acf80e2df63465c07ba5", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "935ae29d14487ace15b62430ddcc1ae7ca7f41604875a898580a286ded0a9c5a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_base_streamed_object(self, s, result) -> bool
//@ requires json_object_elements_valid(self)
//@ ensures json_base_streamed_object(self, s, result)
//@ throws true
//@ modifies s
//@ ensures self._elements == old(self._elements) && &result != nullptr
type_985ccee9f848aaa0 contract_d23ed418f3ee5e97e34b(const type_540e23bb37241f63& self, type_9920d12308d4f88d s);

//@ target seastar::json::json_builder::as_json()
//@ bind {"canonical_signature": "std::basic_string<char> ()", "id": "clang:dff2e0ae1d241b9af87dec8a0f1ed75ba6d5c37812939216d28394adc61b7c9f", "owner": {"column": 12, "file": "src/json/json_elements.cc", "line": 82, "offset": 2116}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "961968aded82028febc19be09af9fca8293f56bba10eae29a145378926183633", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-dev": {"dependency_fingerprint": "c604cae1a83368fcc31dfc12bca47525dc5bca73d859929ba99ee32c3eca6660", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++23-release": {"dependency_fingerprint": "34e97284be18d981e61f22bd899ef641b7a798df87b315033a0b36559da9e531", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-debug": {"dependency_fingerprint": "7d5e4b31c823c1f67788717db118edbcb0e078e4620b80ab3dca4a34820c01ab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-dev": {"dependency_fingerprint": "90273304dd8e93205970a5b930789c53486969d7f8bb2ee5455895a97b61fd06", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}, "c++26-release": {"dependency_fingerprint": "3f8d9a8e6e925f753cba85990a04798aa72445f2181810f0b97938782bd9b192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fdf09d09df0f0aca0a6dd4a6233695ac03ba8e7a9527445cf9cb58670cf3fb33"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt json_object_closed_string(self, result) -> bool
//@ requires json_builder_object_open(self)
//@ ensures json_object_closed_string(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_473287f8298dba71 contract_dff2e0ae1d241b9af87d(type_4f09d0e0f08ba069& self);
}
