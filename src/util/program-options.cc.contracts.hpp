// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: option_group &
struct type_08a9c780344f99fc;
// symbolic C++ type: std::istream &
struct type_101b8d8b8c5cd37d;
// symbolic C++ type: boost::any &
struct type_1363a5976f40e4c0;
// symbolic C++ type: basic_value &&
struct type_31772d1903ebb46a;
// symbolic C++ type: const std::vector<std::string> &
struct type_3a69ee37a3f9745a;
// symbolic C++ type: seastar::program_options::validate(boost::any &, const std::vector<std::string> &, string_map *, int)::(lambda at src/util/program-options.cc:54:44)
struct type_433ddbdbcc3f6768;
// symbolic C++ type: seastar::program_options::operator>>(std::istream &, string_map &)::(lambda at src/util/program-options.cc:77:42)
struct type_44e18d667608a4a9;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: seastar::program_options::basic_value
struct type_503cf96d1e0e6748;
// symbolic C++ type: options_mutator &
struct type_5bd0a3ef5c26a1a8;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: std::string
struct type_71fc1fac5cd5e6f9;
// symbolic C++ type: option_group &&
struct type_7ebdde478cea8c28;
// symbolic C++ type: string_map *
struct type_8baf06cacc58a69b;
// symbolic C++ type: string_map &
struct type_8d3a1920ebaf7394;
// symbolic C++ type: const string_map &
struct type_8e5c6ed4899c3770;
// symbolic C++ type: seastar::program_options::option_group
struct type_a7cb5b214c3dd74d;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: option_group *
struct type_c3ae540b3b5904f1;
// symbolic C++ type: options_descriptor &
struct type_e51830403edac4e6;
// symbolic C++ type: unused
struct type_febe1d741b49e5a9;

//@ type {"cpp": "(lambda at src/util/program-options.cc:77:42)", "id": "cb5dd965a3e040cc86931cf670c3d839e98e3d302c8e0f1518bb7e0148c61629", "location": {"column": 42, "file": "src/util/program-options.cc", "line": 77, "offset": 2212}}
struct record_cb5dd965a3e040cc8693;

//@ type {"cpp": "(lambda at src/util/program-options.cc:54:44)", "id": "e3699e429a892fe022b1dbe6fba97a216491cbd80e975279443af9c520c34e13", "location": {"column": 44, "file": "src/util/program-options.cc", "line": 54, "offset": 1736}}
struct record_e3699e429a892fe022b1;

//@ target seastar::program_options::validate(boost::any &, const std::vector<std::basic_string<char>> &, seastar::program_options::string_map *, int)
//@ bind {"canonical_signature": "void (boost::any &, const std::vector<std::basic_string<char>> &, seastar::program_options::string_map *, int)", "id": "clang:102936f4aecb9432967a9b73c3a4e41c30b3889da7ad440ae39ed72c269e2d13", "owner": {"column": 6, "file": "src/util/program-options.cc", "line": 46, "offset": 1459}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt string_map_option_validated(out) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures string_map_option_validated(out)
//@ throws true
//@ modifies out
//@ ensures &out == &old(out)
void contract_102936f4aecb9432967a(type_1363a5976f40e4c0 out, type_3a69ee37a3f9745a in, type_8baf06cacc58a69b arg2, int arg3);

//@ target seastar::program_options::validate::(lambda at src/util/program-options.cc:54:44)::operator()(std::basic_string<char>, std::basic_string<char>) const
//@ bind {"canonical_signature": "void (std::basic_string<char>, std::basic_string<char>) const", "id": "clang:2ac5dd39d2a5dce243419ac91069a0a2a297951a8da776d2f9eb8834d730623d", "owner": {"column": 44, "file": "src/util/program-options.cc", "line": 54, "offset": 1736}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "745cbd647b335f795f29a286ec3eaaf07e83a6f4fc535f99aca03651944de14a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "edfaa7c0158301b3115183299657d7aaca32610f2baadcc5acc470f345bd1f5a"}, "c++23-dev": {"dependency_fingerprint": "f41149a4571401e5e5f47bd06af43901c1804d0870162b44d898e30d32b64003", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "edfaa7c0158301b3115183299657d7aaca32610f2baadcc5acc470f345bd1f5a"}, "c++23-release": {"dependency_fingerprint": "e3b3be2c034434314b39c8cb32de72e563639864ac428b3a9475843130faf45e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "edfaa7c0158301b3115183299657d7aaca32610f2baadcc5acc470f345bd1f5a"}, "c++26-debug": {"dependency_fingerprint": "196208356e9c8cae09a1f88150467e99a2833a7e9c8bf8345fb64ee1ebe69184", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "edfaa7c0158301b3115183299657d7aaca32610f2baadcc5acc470f345bd1f5a"}, "c++26-dev": {"dependency_fingerprint": "7b7f2b3f6fb6f960abfcf53f554309afd8d557b567b5b246e6a6fc3260ef62a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "edfaa7c0158301b3115183299657d7aaca32610f2baadcc5acc470f345bd1f5a"}, "c++26-release": {"dependency_fingerprint": "55a142b61303e77ff8cb1b47fc0dfbe5717036edaa4ea9f62c598b273d63d9e9", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "edfaa7c0158301b3115183299657d7aaca32610f2baadcc5acc470f345bd1f5a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219(self) -> bool
//@ antt option_entry_matched_or_inserted(self) -> bool
//@ requires boost_program_options_ffi_219(self)
//@ ensures option_entry_matched_or_inserted(self)
//@ throws true
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_2ac5dd39d2a5dce24341(const type_433ddbdbcc3f6768& self, type_71fc1fac5cd5e6f9 k, type_71fc1fac5cd5e6f9 v);

//@ target seastar::program_options::basic_value::basic_value(seastar::program_options::basic_value &&)
//@ bind {"canonical_signature": "void (seastar::program_options::basic_value &&)", "id": "clang:3b5ee56ec1137cfc62124cbadec328369c02fcd6da2e18d8bd497cfedc3a9b12", "owner": {"column": 14, "file": "src/util/program-options.cc", "line": 140, "offset": 3962}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt option_value_registered(self) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures option_value_registered(self)
//@ throws true
//@ modifies self
//@ modifies o
//@ ensures self == old(o)
void contract_3b5ee56ec1137cfc6212(type_503cf96d1e0e6748& self, type_31772d1903ebb46a o);

//@ target seastar::program_options::basic_value::describe(seastar::program_options::options_descriptor &) const
//@ bind {"canonical_signature": "void (seastar::program_options::options_descriptor &) const", "id": "clang:46c79eb25c686c975bf9d35db6acf7e50a68f93cb572cec63025adadbd2881d2", "owner": {"column": 19, "file": "src/util/program-options.cc", "line": 147, "offset": 4173}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219(self) -> bool
//@ antt option_group_described(self) -> bool
//@ requires boost_program_options_ffi_219(self)
//@ ensures option_group_described(self)
//@ throws true
//@ modifies descriptor
//@ ensures self == old(self)
void contract_46c79eb25c686c975bf9(const type_503cf96d1e0e6748& self, type_e51830403edac4e6 descriptor);

//@ target seastar::program_options::basic_value::mutate(seastar::program_options::options_mutator &)
//@ bind {"canonical_signature": "void (seastar::program_options::options_mutator &)", "id": "clang:4cadc5f2526e2d3be8de6cc756188fb00dd67f2bae0ba13deb7e24e13fed6ea9", "owner": {"column": 19, "file": "src/util/program-options.cc", "line": 153, "offset": 4353}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219(self) -> bool
//@ antt option_group_mutated(self) -> bool
//@ requires boost_program_options_ffi_219(self)
//@ ensures option_group_mutated(self)
//@ throws true
//@ modifies self
//@ modifies mutator
//@ ensures &self._name == &old(self._name)
void contract_4cadc5f2526e2d3be8de(type_503cf96d1e0e6748& self, type_5bd0a3ef5c26a1a8 mutator);

//@ target seastar::program_options::operator>>::(lambda at src/util/program-options.cc:77:42)::operator()(std::basic_string<char>, std::basic_string<char>) const
//@ bind {"canonical_signature": "void (std::basic_string<char>, std::basic_string<char>) const", "id": "clang:5745a980f32b6fda04d1913c2a08659e72a36e623db010e379a381eb3fc43189", "owner": {"column": 42, "file": "src/util/program-options.cc", "line": 77, "offset": 2212}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "745cbd647b335f795f29a286ec3eaaf07e83a6f4fc535f99aca03651944de14a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "edfaa7c0158301b3115183299657d7aaca32610f2baadcc5acc470f345bd1f5a"}, "c++23-dev": {"dependency_fingerprint": "f41149a4571401e5e5f47bd06af43901c1804d0870162b44d898e30d32b64003", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "edfaa7c0158301b3115183299657d7aaca32610f2baadcc5acc470f345bd1f5a"}, "c++23-release": {"dependency_fingerprint": "e3b3be2c034434314b39c8cb32de72e563639864ac428b3a9475843130faf45e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "edfaa7c0158301b3115183299657d7aaca32610f2baadcc5acc470f345bd1f5a"}, "c++26-debug": {"dependency_fingerprint": "196208356e9c8cae09a1f88150467e99a2833a7e9c8bf8345fb64ee1ebe69184", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "edfaa7c0158301b3115183299657d7aaca32610f2baadcc5acc470f345bd1f5a"}, "c++26-dev": {"dependency_fingerprint": "7b7f2b3f6fb6f960abfcf53f554309afd8d557b567b5b246e6a6fc3260ef62a8", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "edfaa7c0158301b3115183299657d7aaca32610f2baadcc5acc470f345bd1f5a"}, "c++26-release": {"dependency_fingerprint": "55a142b61303e77ff8cb1b47fc0dfbe5717036edaa4ea9f62c598b273d63d9e9", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "edfaa7c0158301b3115183299657d7aaca32610f2baadcc5acc470f345bd1f5a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219(self) -> bool
//@ antt option_entry_matched_or_inserted(self) -> bool
//@ requires boost_program_options_ffi_219(self)
//@ ensures option_entry_matched_or_inserted(self)
//@ throws true
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_5745a980f32b6fda04d1(const type_44e18d667608a4a9& self, type_71fc1fac5cd5e6f9 k, type_71fc1fac5cd5e6f9 v);

//@ target seastar::program_options::option_group::option_group(seastar::program_options::option_group &&)
//@ bind {"canonical_signature": "void (seastar::program_options::option_group &&)", "id": "clang:68298e912ce3ecd48a940ceb2ee5ca1661a2b07bc6cbecee7bd862e43fceec17", "owner": {"column": 15, "file": "src/util/program-options.cc", "line": 95, "offset": 2733}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt option_group_registered(self) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures option_group_registered(self)
//@ throws true
//@ modifies self
//@ modifies o
//@ ensures self == old(o)
void contract_68298e912ce3ecd48a94(type_a7cb5b214c3dd74d& self, type_7ebdde478cea8c28 o);

//@ target seastar::program_options::operator<<(std::basic_ostream<char> &, const seastar::program_options::string_map &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::program_options::string_map &)", "id": "clang:7f22a143f8c1d57ebf6d2ebb9bac47b582fddc9e22f0c50a7d2329cde3149be5", "owner": {"column": 15, "file": "src/util/program-options.cc", "line": 58, "offset": 1838}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt string_map_streamed(os, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures string_map_streamed(os, result)
//@ throws true
//@ modifies os
//@ ensures &result != nullptr
type_62ef9f4c47e26107 contract_7f22a143f8c1d57ebf6d(type_62ef9f4c47e26107 os, type_8e5c6ed4899c3770 ss);

//@ target seastar::program_options::basic_value::basic_value(seastar::program_options::option_group &, bool, std::basic_string<char>, std::basic_string<char>)
//@ bind {"canonical_signature": "void (seastar::program_options::option_group &, bool, std::basic_string<char>, std::basic_string<char>)", "id": "clang:8cf90302b6e721f91096d4fa6d76268b87f0331007d9bde22504129db13655e3", "owner": {"column": 14, "file": "src/util/program-options.cc", "line": 134, "offset": 3723}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt option_value_registered(self) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures option_value_registered(self)
//@ throws true
//@ modifies self
//@ modifies group
//@ ensures self._group == group
void contract_8cf90302b6e721f91096(type_503cf96d1e0e6748& self, type_08a9c780344f99fc group, bool used, type_71fc1fac5cd5e6f9 name, type_71fc1fac5cd5e6f9 description);

//@ target seastar::program_options::option_group::mutate(seastar::program_options::options_mutator &)
//@ bind {"canonical_signature": "void (seastar::program_options::options_mutator &)", "id": "clang:91b4e277d97894c6eca285c503a45e3a1879ea49e98aa201d0d9d32e277ff9cc", "owner": {"column": 20, "file": "src/util/program-options.cc", "line": 122, "offset": 3419}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219(self) -> bool
//@ antt option_group_mutated(self) -> bool
//@ requires boost_program_options_ffi_219(self)
//@ ensures option_group_mutated(self)
//@ throws true
//@ modifies self
//@ modifies mutator
//@ ensures &self._name == &old(self._name)
void contract_91b4e277d97894c6eca2(type_a7cb5b214c3dd74d& self, type_5bd0a3ef5c26a1a8 mutator);

//@ target seastar::program_options::option_group::option_group(seastar::program_options::option_group *, std::basic_string<char>)
//@ bind {"canonical_signature": "void (seastar::program_options::option_group *, std::basic_string<char>)", "id": "clang:c72fc2309375a3eea4f2cbc9f9ee14774af763197427ceb7c977a55ca876d608", "owner": {"column": 15, "file": "src/util/program-options.cc", "line": 81, "offset": 2320}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt option_group_registered(self) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures option_group_registered(self)
//@ throws true
//@ modifies self
//@ ensures self._parent == parent
void contract_c72fc2309375a3eea4f2(type_a7cb5b214c3dd74d& self, type_c3ae540b3b5904f1 parent, type_71fc1fac5cd5e6f9 name);

//@ target seastar::program_options::option_group::option_group(seastar::program_options::option_group *, std::basic_string<char>, seastar::program_options::unused)
//@ bind {"canonical_signature": "void (seastar::program_options::option_group *, std::basic_string<char>, seastar::program_options::unused)", "id": "clang:cae12bfdf75200acfbb5df572b089d422dbc57977c3cb0f88ee2580bcae59393", "owner": {"column": 15, "file": "src/util/program-options.cc", "line": 88, "offset": 2522}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt option_group_registered(self) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures option_group_registered(self)
//@ throws true
//@ modifies self
//@ ensures self._parent == parent
void contract_cae12bfdf75200acfbb5(type_a7cb5b214c3dd74d& self, type_c3ae540b3b5904f1 parent, type_71fc1fac5cd5e6f9 name, type_febe1d741b49e5a9 arg2);

//@ target seastar::program_options::option_group::describe(seastar::program_options::options_descriptor &) const
//@ bind {"canonical_signature": "void (seastar::program_options::options_descriptor &) const", "id": "clang:d34c18d94e64deff04173620577e213df75c912b8accf77ad0f4bf4b05736642", "owner": {"column": 20, "file": "src/util/program-options.cc", "line": 110, "offset": 3079}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219(self) -> bool
//@ antt option_group_described(self) -> bool
//@ requires boost_program_options_ffi_219(self)
//@ ensures option_group_described(self)
//@ throws true
//@ modifies descriptor
//@ ensures self == old(self)
void contract_d34c18d94e64deff0417(const type_a7cb5b214c3dd74d& self, type_e51830403edac4e6 descriptor);

//@ target seastar::program_options::get_or_default(const seastar::program_options::string_map &, const seastar::basic_sstring<char, unsigned int, 15> &, const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (const seastar::program_options::string_map &, const seastar::basic_sstring<char, unsigned int, 15> &, const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:e978f6a5b2028d6644edd0db34f2b5f68e77420d27d7857fa39d4e34816d84bf", "owner": {"column": 9, "file": "src/util/program-options.cc", "line": 37, "offset": 1256}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt map_value_or_default_returned(ss, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures map_value_or_default_returned(ss, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_4f168b953a30da5c contract_e978f6a5b2028d6644ed(type_8e5c6ed4899c3770 ss, type_ab24cb8636b93760 key, type_ab24cb8636b93760 def);

//@ target seastar::program_options::operator>>(std::basic_istream<char> &, seastar::program_options::string_map &)
//@ bind {"canonical_signature": "std::basic_istream<char> &(std::basic_istream<char> &, seastar::program_options::string_map &)", "id": "clang:ea0f011e835e0d38a4fa778b2b251108d91d42a59aa711a136b3abb92019f617", "owner": {"column": 15, "file": "src/util/program-options.cc", "line": 73, "offset": 2087}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "db21a15fccaf2e764029484216f7fa605434c5f21b656354ebd91b0b92f33b8c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-dev": {"dependency_fingerprint": "40bf982f9c12fb4a5acda3e55edc1ffc56b12a1e36b9a60fb86d0bfd8b9785cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++23-release": {"dependency_fingerprint": "f6ee1d813829dcb0453ef392b8dc9ca7b4b9396cd04cefa646ac1d61cd1c97e6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-debug": {"dependency_fingerprint": "cebd00dfadec9cfa0bb628cc7794331afd61ccb17c16729fc2b107d6a282ff96", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-dev": {"dependency_fingerprint": "fb8e67d47485db37ffafdddc3f412ab85dc807c8bb1ba861eb23142e87734ea7", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}, "c++26-release": {"dependency_fingerprint": "7c6d25e4f6ab87924177108d76d51dd297fa056eeeec1323d82d9851e135c4f3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ff990fd38d0595bdc89e7a62009c8af2d12d8abfe0b8881ca2405165e79141d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt string_map_parsed(is, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures string_map_parsed(is, result)
//@ throws true
//@ modifies is
//@ modifies ss
//@ ensures result == (is)
type_101b8d8b8c5cd37d contract_ea0f011e835e0d38a4fa(type_101b8d8b8c5cd37d is, type_8d3a1920ebaf7394 ss);
}
