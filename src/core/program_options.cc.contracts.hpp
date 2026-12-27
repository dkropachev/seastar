// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: log_level
struct type_05dceb512be29311;
// symbolic C++ type: logger_timestamp_style &
struct type_0e910230143e46f2;
// symbolic C++ type: const options_description_building_visitor::value_metadata &
struct type_1ae2f0f79ea51370;
// symbolic C++ type: logger_timestamp_style
struct type_1f2b782e0f4ef142;
// symbolic C++ type: const logger_ostream_type *
struct type_210a39e31cbd7334;
// symbolic C++ type: boost::type<logger_ostream_type>
struct type_21a8b1b9e162c42e;
// symbolic C++ type: const log_level *
struct type_2c678d485e47d600;
// symbolic C++ type: log_level &
struct type_2d51dd45f1167819;
// symbolic C++ type: const std::size_t *
struct type_3018d90651242199;
// symbolic C++ type: memory::alloc_failure_kind &
struct type_361476c62b957687;
// symbolic C++ type: bpo::options_description &
struct type_37ee9c0a99800cd5;
// symbolic C++ type: std::unordered_map<sstring, log_level> &
struct type_383584e61f0d4cf7;
// symbolic C++ type: const bpo::variables_map &
struct type_3849e1317b38cbae;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: const std::vector<std::string> &
struct type_3a69ee37a3f9745a;
// symbolic C++ type: seastar::program_options::variables_map_extracting_visitor::visit_value(std::unordered_map<sstring, log_level> &)::(lambda at src/core/program_options.cc:360:44)
struct type_3b257204bce96c51;
// symbolic C++ type: std::string &
struct type_3c067184272766ec;
// symbolic C++ type: const Type &
struct type_405d792ea69a93d4;
// symbolic C++ type: const float *
struct type_45f203612fdde82e;
// symbolic C++ type: const bool *
struct type_499a844a66afb62a;
// symbolic C++ type: const double *
struct type_4b7a0b3fc47bf35c;
// symbolic C++ type: const unsigned int *
struct type_4c4159ac6b67866d;
// symbolic C++ type: boost::type<memory::alloc_failure_kind>
struct type_5839c204427689b7;
// symbolic C++ type: boost::type<logger_timestamp_style>
struct type_598679430ba4b570;
// symbolic C++ type: const memory::alloc_failure_kind *
struct type_5ede174429814a27;
// symbolic C++ type: std::string
struct type_71fc1fac5cd5e6f9;
// symbolic C++ type: const std::string *
struct type_7834b38b574fbdf8;
// symbolic C++ type: float &
struct type_7dc413be0d521885;
// symbolic C++ type: double &
struct type_7e78a31f9507293b;
// symbolic C++ type: logger_ostream_type &
struct type_85be694cb1255e9e;
// symbolic C++ type: bool &
struct type_862449af40b15120;
// symbolic C++ type: std::set<unsigned int> &
struct type_98aa038064332359;
// symbolic C++ type: logger_ostream_type
struct type_a4ae22c699c025e4;
// symbolic C++ type: std::size_t &
struct type_b55649842c9a4ddd;
// symbolic C++ type: const std::set<unsigned int> *
struct type_b56401d630aa2ba9;
// symbolic C++ type: const Type *
struct type_bb98f2c22fd03248;
// symbolic C++ type: const Enum *
struct type_c37baddd342dacdb;
// symbolic C++ type: const logger_timestamp_style *
struct type_c58e302d5727c0c7;
// symbolic C++ type: int &
struct type_d88a715a88c074ea;
// symbolic C++ type: const std::unordered_map<sstring, log_level> *
struct type_db1929ff718f1a7b;
// symbolic C++ type: const std::string &
struct type_ddaeb94057014449;
// symbolic C++ type: const int *
struct type_ded373eabf872c73;
// symbolic C++ type: seastar::program_options::variables_map_extracting_visitor
struct type_dfe93d222c4d3212;
// symbolic C++ type: unsigned int &
struct type_e32f21f7a9879140;
// symbolic C++ type: seastar::program_options::options_description_building_visitor
struct type_f10f139adb06ccb8;
// symbolic C++ type: boost::type<log_level>
struct type_f4e5b92907b0c3d5;
// symbolic C++ type: T &
struct type_f6921085750cc129;
// symbolic C++ type: memory::alloc_failure_kind
struct type_fa6d15c39d14d5e2;

//@ type {"cpp": "(lambda at src/core/program_options.cc:360:44)", "id": "d33c9ca90327d8b9b18394ab9bfcbc61b8c047fb993eee2ee4ec7efe82e36276", "location": {"column": 44, "file": "src/core/program_options.cc", "line": 360, "offset": 13319}}
struct record_d33c9ca90327d8b9b183;

//@ target seastar::program_options::options_description_building_visitor::visit_value(const seastar::memory::alloc_failure_kind *)
//@ bind {"canonical_signature": "void (const seastar::memory::alloc_failure_kind *)", "id": "clang:0406bc4aee76c787aaee222bc397ce537969b6ce3d0895a24b7f095be790a7ad", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 250, "offset": 9272}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_0406bc4aee76c787aaee(type_f10f139adb06ccb8& self, type_5ede174429814a27 default_value);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value_metadata(const std::basic_string<char> &, bool)
//@ bind {"canonical_signature": "bool (const std::basic_string<char> &, bool)", "id": "clang:0840a9fc295b28ebd8c04c4035cf94733bcb6697306b5720958ba6a95a6fbb47", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 288, "offset": 10931}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
bool contract_0840a9fc295b28ebd8c0(type_dfe93d222c4d3212& self, type_ddaeb94057014449 name, bool used);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value(std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::log_level> &)
//@ bind {"canonical_signature": "bool (std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::log_level> &)", "id": "clang:0d5eec8d24ed26845dadce1773263a80497a0d77de217fb0db02bef396d46f39", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 354, "offset": 13055}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies val
bool contract_0d5eec8d24ed26845dad(type_dfe93d222c4d3212& self, type_383584e61f0d4cf7 val);

//@ target seastar::program_options::options_description_building_visitor::visit_value(const unsigned int *)
//@ bind {"canonical_signature": "void (const unsigned int *)", "id": "clang:23e3146ff8a019231d088c0476deb5764c54fa0cd5df48afa73d2435ec69033b", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 222, "offset": 8087}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_23e3146ff8a019231d08(type_f10f139adb06ccb8& self, type_4c4159ac6b67866d default_value);

//@ target seastar::program_options::options_description_building_visitor::visit_value(const seastar::logger_timestamp_style *)
//@ bind {"canonical_signature": "void (const seastar::logger_timestamp_style *)", "id": "clang:32f62d659e8a48d5775bdeefb21a214bff4f8ad674568ace5e40a5618103da2c", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 258, "offset": 9647}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_32f62d659e8a48d5775b(type_f10f139adb06ccb8& self, type_c58e302d5727c0c7 default_value);

//@ target seastar::program_options::(anonymous)::to_string(seastar::log_level)
//@ bind {"canonical_signature": "const char *(seastar::log_level)", "id": "clang:3396770c20b12b9551f005bd636db278efabab928773952db2d4f1e728773f17", "owner": {"column": 13, "file": "src/core/program_options.cc", "line": 44, "offset": 1368}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(val, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(val, result)
//@ throws true
//@ modifies nothing
type_387c7058f6e8c669 contract_3396770c20b12b9551f0(type_05dceb512be29311 val);

//@ target seastar::program_options::(anonymous)::to_string(seastar::logger_timestamp_style)
//@ bind {"canonical_signature": "const char *(seastar::logger_timestamp_style)", "id": "clang:353e7ee996914fec843525b7c776623fc8bd23b42e2012731ce334f5b09cdb36", "owner": {"column": 13, "file": "src/core/program_options.cc", "line": 55, "offset": 1684}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(val, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(val, result)
//@ throws true
//@ modifies nothing
type_387c7058f6e8c669 contract_353e7ee996914fec8435(type_1f2b782e0f4ef142 val);

//@ target seastar::program_options::options_description_building_visitor::visit_value(const int *)
//@ bind {"canonical_signature": "void (const int *)", "id": "clang:39298ed00d128c8949abb0773fd880cc79d8e0b8d32a915cd026ec2add359643", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 218, "offset": 7905}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_39298ed00d128c8949ab(type_f10f139adb06ccb8& self, type_ded373eabf872c73 default_value);

//@ target seastar::program_options::(anonymous)::describe_enum_value(boost::program_options::options_description &, const seastar::program_options::options_description_building_visitor::value_metadata &, const type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (boost::program_options::options_description &, const seastar::program_options::options_description_building_visitor::value_metadata &, const type-parameter-0-0 *)", "id": "clang:3e727b71aef3d6599d8cb4cc60501571c10288b554cfaceb8e020ad53a00705d", "owner": {"column": 6, "file": "src/core/program_options.cc", "line": 156, "offset": 5613}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/program_options.cc", "line": 155, "offset": 5593}, "end": {"column": 24, "file": "src/core/program_options.cc", "line": 155, "offset": 5606}}, "kind": "TemplateTypeParameter", "name": "Enum"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(opts) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(opts)
//@ throws true
//@ modifies opts
void contract_3e727b71aef3d6599d8c(type_37ee9c0a99800cd5 opts, type_1ae2f0f79ea51370 d, type_c37baddd342dacdb default_value);

//@ target seastar::program_options::(anonymous)::extract_enum_value(const boost::program_options::variables_map &, const std::basic_string<char> &, type-parameter-0-0 &)
//@ bind {"canonical_signature": "bool (const boost::program_options::variables_map &, const std::basic_string<char> &, type-parameter-0-0 &)", "id": "clang:41c9bdf4efc6bd1e310b2e62b76c4cef38accd3b0b00502c6e52a691c5e9b6ae", "owner": {"column": 6, "file": "src/core/program_options.cc", "line": 175, "offset": 6392}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/program_options.cc", "line": 174, "offset": 6375}, "end": {"column": 21, "file": "src/core/program_options.cc", "line": 174, "offset": 6385}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(values, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(values, result)
//@ throws true
//@ modifies val
bool contract_41c9bdf4efc6bd1e310b(type_3849e1317b38cbae values, type_ddaeb94057014449 current_name, type_f6921085750cc129 val);

//@ target seastar::program_options::(anonymous)::from_string(const std::basic_string<char> &, boost::type<seastar::logger_ostream_type>)
//@ bind {"canonical_signature": "seastar::logger_ostream_type (const std::basic_string<char> &, boost::type<seastar::logger_ostream_type>)", "id": "clang:44b23b18892ad2023b23e787a7b655d786c90fade84705d6cca5064ca98f9bd1", "owner": {"column": 21, "file": "src/core/program_options.cc", "line": 110, "offset": 3610}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(val, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(val, result)
//@ throws true
//@ modifies nothing
type_a4ae22c699c025e4 contract_44b23b18892ad2023b23(type_ddaeb94057014449 val, type_21a8b1b9e162c42e arg1);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value(unsigned int &)
//@ bind {"canonical_signature": "bool (unsigned int &)", "id": "clang:45b6a6bd00497b44e3922515ee7e58492831d78cff2e2982bca82a5c83e8d720", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 310, "offset": 11519}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies val
bool contract_45b6a6bd00497b44e392(type_dfe93d222c4d3212& self, type_e32f21f7a9879140 val);

//@ target seastar::program_options::(anonymous)::describe_value(boost::program_options::options_description &, const std::basic_string<char> &, const std::basic_string<char> &, const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (boost::program_options::options_description &, const std::basic_string<char> &, const std::basic_string<char> &, const type-parameter-0-0 &)", "id": "clang:46a31762fe62ea9c832146b5ef5a48bb320f9e99b50b342228619ccc42359d3a", "owner": {"column": 6, "file": "src/core/program_options.cc", "line": 122, "offset": 4038}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/program_options.cc", "line": 121, "offset": 4018}, "end": {"column": 24, "file": "src/core/program_options.cc", "line": 121, "offset": 4031}}, "kind": "TemplateTypeParameter", "name": "Type"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(opts) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(opts)
//@ throws true
//@ modifies opts
void contract_46a31762fe62ea9c8321(type_37ee9c0a99800cd5 opts, type_ddaeb94057014449 name, type_ddaeb94057014449 description, type_405d792ea69a93d4 default_value);

//@ target seastar::program_options::(anonymous)::describe_value_maybe_default(boost::program_options::options_description &, const seastar::program_options::options_description_building_visitor::value_metadata &, const type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (boost::program_options::options_description &, const seastar::program_options::options_description_building_visitor::value_metadata &, const type-parameter-0-0 *)", "id": "clang:4a804d80496a565e34158af8ded39c3b50928ac83e0011ad9cc4e542fbf60942", "owner": {"column": 6, "file": "src/core/program_options.cc", "line": 151, "offset": 5349}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/program_options.cc", "line": 150, "offset": 5329}, "end": {"column": 24, "file": "src/core/program_options.cc", "line": 150, "offset": 5342}}, "kind": "TemplateTypeParameter", "name": "Type"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(opts) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(opts)
//@ throws true
//@ modifies opts
void contract_4a804d80496a565e3415(type_37ee9c0a99800cd5 opts, type_1ae2f0f79ea51370 d, type_bb98f2c22fd03248 default_value);

//@ target seastar::program_options::options_description_building_visitor::visit_group_start(const std::basic_string<char> &, bool)
//@ bind {"canonical_signature": "bool (const std::basic_string<char> &, bool)", "id": "clang:4c01f5f500dbe37d36855f5797323cb26154109351c99ec5d3a34d44d01e9c84", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 186, "offset": 6773}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
bool contract_4c01f5f500dbe37d3685(type_f10f139adb06ccb8& self, type_ddaeb94057014449 name, bool used);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_group_start(const std::basic_string<char> &, bool)
//@ bind {"canonical_signature": "bool (const std::basic_string<char> &, bool)", "id": "clang:4dcb5bf8151a2304ed545a417f74f6686fd50f6f25312067c44bcad1f46776e2", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 281, "offset": 10754}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws false
//@ modifies self
bool contract_4dcb5bf8151a2304ed54(type_dfe93d222c4d3212& self, type_ddaeb94057014449 name, bool used);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_selection_value(const std::vector<std::basic_string<char>> &, unsigned long &)
//@ bind {"canonical_signature": "bool (const std::vector<std::basic_string<char>> &, unsigned long &)", "id": "clang:55fe1b46bf9c401813047ee3289838e21eb397df9ca15d8d87a24ad619e9f016", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 365, "offset": 13485}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies selected_candidate
bool contract_55fe1b46bf9c40181304(type_dfe93d222c4d3212& self, type_3a69ee37a3f9745a candidates, type_b55649842c9a4ddd selected_candidate);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value()
//@ bind {"canonical_signature": "bool ()", "id": "clang:5e1e53890505948952b9d92d252177899b7e258d8b2830b0b4407c69237ac5f1", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 298, "offset": 11174}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
bool contract_5e1e53890505948952b9(type_dfe93d222c4d3212& self);

//@ target seastar::program_options::(anonymous)::from_string(const std::basic_string<char> &, boost::type<seastar::logger_timestamp_style>)
//@ bind {"canonical_signature": "seastar::logger_timestamp_style (const std::basic_string<char> &, boost::type<seastar::logger_timestamp_style>)", "id": "clang:630d5b093f51c2ff04c702afe264272ceac8157813ea5eeb745181230662294e", "owner": {"column": 24, "file": "src/core/program_options.cc", "line": 99, "offset": 3181}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(val, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(val, result)
//@ throws true
//@ modifies nothing
type_1f2b782e0f4ef142 contract_630d5b093f51c2ff04c7(type_ddaeb94057014449 val, type_598679430ba4b570 arg1);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value(std::basic_string<char> &)
//@ bind {"canonical_signature": "bool (std::basic_string<char> &)", "id": "clang:632a508a55b2ef18dd8539f36a9e08af3735a4988b0d0ee4e4fa6c461375752c", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 322, "offset": 11895}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies val
bool contract_632a508a55b2ef18dd85(type_dfe93d222c4d3212& self, type_3c067184272766ec val);

//@ target seastar::program_options::(anonymous)::describe_value(boost::program_options::options_description &, const seastar::program_options::options_description_building_visitor::value_metadata &)
//@ bind {"canonical_signature": "void (boost::program_options::options_description &, const seastar::program_options::options_description_building_visitor::value_metadata &)", "id": "clang:6d9a0322ca4380f079a281f97034faf725fe9b725ae9cbf149de3f878ae5ffeb", "owner": {"column": 6, "file": "src/core/program_options.cc", "line": 137, "offset": 4805}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/program_options.cc", "line": 136, "offset": 4785}, "end": {"column": 24, "file": "src/core/program_options.cc", "line": 136, "offset": 4798}}, "kind": "TemplateTypeParameter", "name": "Type"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(opts) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(opts)
//@ throws true
//@ modifies opts
void contract_6d9a0322ca4380f079a2(type_37ee9c0a99800cd5 opts, type_1ae2f0f79ea51370 d);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value(bool &)
//@ bind {"canonical_signature": "bool (bool &)", "id": "clang:705e0def91b1ee7f8f5471aa4a6438bfc49503f0ee012a82240d620fc5f38757", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 302, "offset": 11274}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies val
bool contract_705e0def91b1ee7f8f54(type_dfe93d222c4d3212& self, type_862449af40b15120 val);

//@ target seastar::program_options::(anonymous)::extract_value(const boost::program_options::variables_map &, const std::basic_string<char> &, type-parameter-0-0 &)
//@ bind {"canonical_signature": "bool (const boost::program_options::variables_map &, const std::basic_string<char> &, type-parameter-0-0 &)", "id": "clang:715f9830af6e100fde8b75f1de7cd2bac91a77ad0df74e7d4c361bbe432800f5", "owner": {"column": 6, "file": "src/core/program_options.cc", "line": 165, "offset": 6099}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/program_options.cc", "line": 164, "offset": 6082}, "end": {"column": 21, "file": "src/core/program_options.cc", "line": 164, "offset": 6092}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(values, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(values, result)
//@ throws true
//@ modifies val
bool contract_715f9830af6e100fde8b(type_3849e1317b38cbae values, type_ddaeb94057014449 current_name, type_f6921085750cc129 val);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_group_end()
//@ bind {"canonical_signature": "void ()", "id": "clang:71778dc65e6199452dddad6bfe6cea1e84c05a62ec3a34aae88b08b8c9cb2912", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 285, "offset": 10869}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws false
//@ modifies self
void contract_71778dc65e6199452ddd(type_dfe93d222c4d3212& self);

//@ target seastar::program_options::options_description_building_visitor::visit_selection_value(const std::vector<std::basic_string<char>> &, const unsigned long *)
//@ bind {"canonical_signature": "void (const std::vector<std::basic_string<char>> &, const unsigned long *)", "id": "clang:7691e0957e3ca2b99b79236c8c6cf4d4e6780b4a7bf197d249c19d39416731df", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 270, "offset": 10228}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_7691e0957e3ca2b99b79(type_f10f139adb06ccb8& self, type_3a69ee37a3f9745a candidates, type_3018d90651242199 selected_candidate);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value(seastar::memory::alloc_failure_kind &)
//@ bind {"canonical_signature": "bool (seastar::memory::alloc_failure_kind &)", "id": "clang:77516993cef060a11c6e1b37c929f28be150d8a89467e4458a25ada1f8642bcc", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 350, "offset": 12905}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies val
bool contract_77516993cef060a11c6e(type_dfe93d222c4d3212& self, type_361476c62b957687 val);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value(std::set<unsigned int> &)
//@ bind {"canonical_signature": "bool (std::set<unsigned int> &)", "id": "clang:77e48fbc12d60df805ea0f534c1d07115d74e7178f81c3935d393d4f2cd4ecda", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 326, "offset": 12025}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies val
bool contract_77e48fbc12d60df805ea(type_dfe93d222c4d3212& self, type_98aa038064332359 val);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value(seastar::logger_timestamp_style &)
//@ bind {"canonical_signature": "bool (seastar::logger_timestamp_style &)", "id": "clang:77f18737c1b73d35d5380e4afee27dd5de4ab84a0b40ac6e70a6917559f53969", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 342, "offset": 12616}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies val
bool contract_77f18737c1b73d35d538(type_dfe93d222c4d3212& self, type_0e910230143e46f2 val);

//@ target seastar::program_options::(anonymous)::describe_value_maybe_default(boost::program_options::options_description &, const std::basic_string<char> &, const std::basic_string<char> &, const type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (boost::program_options::options_description &, const std::basic_string<char> &, const std::basic_string<char> &, const type-parameter-0-0 *)", "id": "clang:81e9dc627d6900e8c22d25c7792f3353b5b4c99f7a42aeec970ed397f35a819c", "owner": {"column": 6, "file": "src/core/program_options.cc", "line": 142, "offset": 5005}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/program_options.cc", "line": 141, "offset": 4985}, "end": {"column": 24, "file": "src/core/program_options.cc", "line": 141, "offset": 4998}}, "kind": "TemplateTypeParameter", "name": "Type"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(opts) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(opts)
//@ throws true
//@ modifies opts
void contract_81e9dc627d6900e8c22d(type_37ee9c0a99800cd5 opts, type_ddaeb94057014449 name, type_ddaeb94057014449 description, type_bb98f2c22fd03248 default_value);

//@ target seastar::program_options::(anonymous)::describe_value(boost::program_options::options_description &, const seastar::program_options::options_description_building_visitor::value_metadata &, const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (boost::program_options::options_description &, const seastar::program_options::options_description_building_visitor::value_metadata &, const type-parameter-0-0 &)", "id": "clang:845315039ad8ebea170a5ec35b352e8c53a848662acdc155ac14b9dc2401ac38", "owner": {"column": 6, "file": "src/core/program_options.cc", "line": 127, "offset": 4332}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/program_options.cc", "line": 126, "offset": 4312}, "end": {"column": 24, "file": "src/core/program_options.cc", "line": 126, "offset": 4325}}, "kind": "TemplateTypeParameter", "name": "Type"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(opts) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(opts)
//@ throws true
//@ modifies opts
void contract_845315039ad8ebea170a(type_37ee9c0a99800cd5 opts, type_1ae2f0f79ea51370 d, type_405d792ea69a93d4 default_value);

//@ target seastar::program_options::options_description_building_visitor::visit_value(const std::basic_string<char> *)
//@ bind {"canonical_signature": "void (const std::basic_string<char> *)", "id": "clang:8e457eae2369ab4070e1ca210a92fdcff1c066a5adc4305d4ad0a357d60811bf", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 238, "offset": 8776}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_8e457eae2369ab4070e1(type_f10f139adb06ccb8& self, type_7834b38b574fbdf8 default_value);

//@ target seastar::program_options::options_description_building_visitor::visit_value(const std::set<unsigned int> *)
//@ bind {"canonical_signature": "void (const std::set<unsigned int> *)", "id": "clang:943dcb272013601c3f68e6e76a9ae9811d0b63db2803bf70756d764164f1fb78", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 246, "offset": 9105}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_943dcb272013601c3f68(type_f10f139adb06ccb8& self, type_b56401d630aa2ba9 arg0);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value(float &)
//@ bind {"canonical_signature": "bool (float &)", "id": "clang:9f60da33ff054c721321ff751ac23ee8000129b7f149cbe4b5272090cc0b9ee4", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 314, "offset": 11646}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies val
bool contract_9f60da33ff054c721321(type_dfe93d222c4d3212& self, type_7dc413be0d521885 val);

//@ target seastar::program_options::variables_map_extracting_visitor::variables_map_extracting_visitor(const boost::program_options::variables_map &)
//@ bind {"canonical_signature": "void (const boost::program_options::variables_map &)", "id": "clang:a02ed3d779b1f514440aee8d19481bea3f11ba8ef9f99ff6a2326e8e196c6ef8", "owner": {"column": 35, "file": "src/core/program_options.cc", "line": 278, "offset": 10625}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_a02ed3d779b1f514440a(type_dfe93d222c4d3212& self, type_3849e1317b38cbae values);

//@ target seastar::program_options::(anonymous)::to_string(seastar::logger_ostream_type)
//@ bind {"canonical_signature": "const char *(seastar::logger_ostream_type)", "id": "clang:aa3f5b3bc11811967870d941aaa2810e38548c4baa636ca8b0f20f0a58170d69", "owner": {"column": 13, "file": "src/core/program_options.cc", "line": 64, "offset": 1956}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(val, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(val, result)
//@ throws true
//@ modifies nothing
type_387c7058f6e8c669 contract_aa3f5b3bc11811967870(type_a4ae22c699c025e4 val);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value(seastar::logger_ostream_type &)
//@ bind {"canonical_signature": "bool (seastar::logger_ostream_type &)", "id": "clang:b76e202fada091b08fd1c81adb8248a2ca0e674a272b92309214dc3434b90c31", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 346, "offset": 12762}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies val
bool contract_b76e202fada091b08fd1(type_dfe93d222c4d3212& self, type_85be694cb1255e9e val);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value(int &)
//@ bind {"canonical_signature": "bool (int &)", "id": "clang:b80fea6be9414acbbdf4b6452faf0676d3b4ce870ecc2d4fbd1322f8b2906bf5", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 306, "offset": 11397}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies val
bool contract_b80fea6be9414acbbdf4(type_dfe93d222c4d3212& self, type_d88a715a88c074ea val);

//@ target seastar::program_options::(anonymous)::from_string(const std::basic_string<char> &, boost::type<seastar::log_level>)
//@ bind {"canonical_signature": "seastar::log_level (const std::basic_string<char> &, boost::type<seastar::log_level>)", "id": "clang:bbcf44166f21de7e31b93a9789fe4bbd267d73baa36258c3d82a58859c30ef09", "owner": {"column": 11, "file": "src/core/program_options.cc", "line": 84, "offset": 2680}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(val, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(val, result)
//@ throws true
//@ modifies nothing
type_05dceb512be29311 contract_bbcf44166f21de7e31b9(type_ddaeb94057014449 val, type_f4e5b92907b0c3d5 arg1);

//@ target seastar::program_options::options_description_building_visitor::visit_value(const seastar::log_level *)
//@ bind {"canonical_signature": "void (const seastar::log_level *)", "id": "clang:bee624b0a668fc0198a42c4cf3c92e09a7d2f02d9b47b5bcba8744c6239b86d9", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 254, "offset": 9468}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_bee624b0a668fc0198a4(type_f10f139adb06ccb8& self, type_2c678d485e47d600 default_value);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value(seastar::log_level &)
//@ bind {"canonical_signature": "bool (seastar::log_level &)", "id": "clang:c4fa0707d9b2af4393f0a1d14d7fd72aff00b4c19471e32677bcee719cb2869c", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 338, "offset": 12483}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies val
bool contract_c4fa0707d9b2af4393f0(type_dfe93d222c4d3212& self, type_2d51dd45f1167819 val);

//@ target seastar::program_options::(anonymous)::to_string(seastar::memory::alloc_failure_kind)
//@ bind {"canonical_signature": "const char *(seastar::memory::alloc_failure_kind)", "id": "clang:ca578be0711c72ee1940111506db3911a3bdda982d79c2f60a5780aec8cdc516", "owner": {"column": 13, "file": "src/core/program_options.cc", "line": 35, "offset": 1074}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(val, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(val, result)
//@ throws true
//@ modifies nothing
type_387c7058f6e8c669 contract_ca578be0711c72ee1940(type_fa6d15c39d14d5e2 val);

//@ target seastar::program_options::options_description_building_visitor::visit_value(const seastar::logger_ostream_type *)
//@ bind {"canonical_signature": "void (const seastar::logger_ostream_type *)", "id": "clang:cb219f6cf9ac976a5523d7593249bb21d1ef2cef00d6e15f1dd9f404adad6b54", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 262, "offset": 9839}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_cb219f6cf9ac976a5523(type_f10f139adb06ccb8& self, type_210a39e31cbd7334 default_value);

//@ target seastar::program_options::(anonymous)::describe_value(boost::program_options::options_description &, const std::basic_string<char> &, const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (boost::program_options::options_description &, const std::basic_string<char> &, const std::basic_string<char> &)", "id": "clang:cec068cb6aaeaf1394b86ffc72034d8cac6424e80e4448975dbd053d9c540cef", "owner": {"column": 6, "file": "src/core/program_options.cc", "line": 132, "offset": 4568}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/program_options.cc", "line": 131, "offset": 4548}, "end": {"column": 24, "file": "src/core/program_options.cc", "line": 131, "offset": 4561}}, "kind": "TemplateTypeParameter", "name": "Type"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(opts) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(opts)
//@ throws true
//@ modifies opts
void contract_cec068cb6aaeaf1394b8(type_37ee9c0a99800cd5 opts, type_ddaeb94057014449 name, type_ddaeb94057014449 description);

//@ target seastar::program_options::options_description_building_visitor::visit_value()
//@ bind {"canonical_signature": "void ()", "id": "clang:ceff10b76d3cba9f9916c031eb3d04de1be9e503fef1d089d7f9f8ae7a9eb68f", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 210, "offset": 7542}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_ceff10b76d3cba9f9916(type_f10f139adb06ccb8& self);

//@ target seastar::program_options::options_description_building_visitor::visit_value(const float *)
//@ bind {"canonical_signature": "void (const float *)", "id": "clang:d8eeb24e130bcb72df1d12d01d4eb6557f2adcdc4f9b9795c162ecd8dd470b7b", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 230, "offset": 8407}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_d8eeb24e130bcb72df1d(type_f10f139adb06ccb8& self, type_45f203612fdde82e default_value);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value(double &)
//@ bind {"canonical_signature": "bool (double &)", "id": "clang:d90d644dc90eb92fcf0b6736f546991a7845df2e912c99f718f9b2da926e7ab0", "owner": {"column": 40, "file": "src/core/program_options.cc", "line": 318, "offset": 11770}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies val
bool contract_d90d644dc90eb92fcf0b(type_dfe93d222c4d3212& self, type_7e78a31f9507293b val);

//@ target seastar::program_options::options_description_building_visitor::visit_value(const double *)
//@ bind {"canonical_signature": "void (const double *)", "id": "clang:dc6f50a3f9aec773bcab713abe071fe3b51c799f3b1c24aa9e6ff12f27e29d86", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 234, "offset": 8591}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_dc6f50a3f9aec773bcab(type_f10f139adb06ccb8& self, type_4b7a0b3fc47bf35c default_value);

//@ target seastar::program_options::options_description_building_visitor::visit_value(const std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::log_level> *)
//@ bind {"canonical_signature": "void (const std::unordered_map<seastar::basic_sstring<char, unsigned int, 15>, seastar::log_level> *)", "id": "clang:e154e8e9f3553ab5e0824ae6074c75b2086860e99c6c47c282301e0b760332bc", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 266, "offset": 10028}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_e154e8e9f3553ab5e082(type_f10f139adb06ccb8& self, type_db1929ff718f1a7b arg0);

//@ target seastar::program_options::options_description_building_visitor::visit_group_end()
//@ bind {"canonical_signature": "void ()", "id": "clang:e33e65bb17cfc10e4e32e5d3c776a12b70cd0390c41cf672c210dcfa389fd9db", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 190, "offset": 6963}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_e33e65bb17cfc10e4e32(type_f10f139adb06ccb8& self);

//@ target seastar::program_options::variables_map_extracting_visitor::visit_value::(lambda at src/core/program_options.cc:360:44)::operator()(std::basic_string<char>, std::basic_string<char>) const
//@ bind {"canonical_signature": "void (std::basic_string<char>, std::basic_string<char>) const", "id": "clang:e8a846966bdac6d710ad755e86d334e1825115319e56dfef004a6ba27f560e2a", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 360, "offset": 13319}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt program_options_visitor_valid(self) -> bool
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies nothing
void contract_e8a846966bdac6d710ad(const type_3b257204bce96c51& self, type_71fc1fac5cd5e6f9 k, type_71fc1fac5cd5e6f9 v);

//@ target seastar::program_options::options_description_building_visitor::visit_value(const bool *)
//@ bind {"canonical_signature": "void (const bool *)", "id": "clang:ea645ae06cc740efb8db829937d136f3032908e2d748d3f0f01f603c5f22c1b7", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 214, "offset": 7722}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self)
//@ throws true
//@ modifies self
void contract_ea645ae06cc740efb8db(type_f10f139adb06ccb8& self, type_499a844a66afb62a default_value);

//@ target seastar::program_options::options_description_building_visitor::visit_value_metadata(const std::basic_string<char> &, const std::basic_string<char> &, bool)
//@ bind {"canonical_signature": "bool (const std::basic_string<char> &, const std::basic_string<char> &, bool)", "id": "clang:ed8b115b5ebcb1fa24a8b2f2fcc8ac6b0c0c1acbd51427251da4b651544c1816", "owner": {"column": 44, "file": "src/core/program_options.cc", "line": 201, "offset": 7249}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "402269256f8cf556106f0a086a20ecff281a2d2d0f739606809c55554a0b04d2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "565dce69b51bb4f20636617d8ccfb18ce29be79124f9b26f68b24ecb03846d4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(self, result) -> bool
//@ requires program_options_visitor_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_visitor_valid(self) && program_options_parse_consistent(self, result)
//@ throws true
//@ modifies self
bool contract_ed8b115b5ebcb1fa24a8(type_f10f139adb06ccb8& self, type_ddaeb94057014449 name, type_ddaeb94057014449 description, bool used);

//@ target seastar::program_options::(anonymous)::from_string(const std::basic_string<char> &, boost::type<seastar::memory::alloc_failure_kind>)
//@ bind {"canonical_signature": "seastar::memory::alloc_failure_kind (const std::basic_string<char> &, boost::type<seastar::memory::alloc_failure_kind>)", "id": "clang:eeabf526bc1c8f466cae93777a9fbd8d426ae1c0ad9d4922a04031dd358282f3", "owner": {"column": 28, "file": "src/core/program_options.cc", "line": 73, "offset": 2235}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9336d32348167232eb4dc447b398604258373f70f1e7b99d383276b7b40f8984", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c62412874d9cf042413d83e68eb5080c0e899853affdfcf606ea0657189e9281"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt program_options_parse_consistent(val, result) -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures program_options_parse_consistent(val, result)
//@ throws true
//@ modifies nothing
type_fa6d15c39d14d5e2 contract_eeabf526bc1c8f466cae(type_ddaeb94057014449 val, type_5839c204427689b7 arg1);
}
