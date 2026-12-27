// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::httpd::param_matcher
struct type_28e86060873681e2;
// symbolic C++ type: parameters &
struct type_300d756dcabd4daf;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::httpd::str_matcher
struct type_d50fd9da2b02e7ea;
// symbolic C++ type: seastar::httpd::matcher
struct type_f507269e47217367;

//@ type {"cpp": "seastar::httpd::str_matcher", "id": "deb8af760f5595e9d5de4ef75d3d9b1ef8bb4b51797dfdf6f062d80b11cb0998", "location": {"column": 7, "file": "include/seastar/http/matcher.hh", "line": 92, "offset": 2786}}
//@ ghost owns(self)
struct record_deb8af760f5595e9d5de;

//@ type {"cpp": "seastar::httpd::param_matcher", "id": "c0250070ea6363859cf37bc13017d8f827b2494710d3d318e2304efeae417499", "location": {"column": 7, "file": "include/seastar/http/matcher.hh", "line": 65, "offset": 1960}}
//@ ghost owns(self)
struct record_c0250070ea6363859cf3;

//@ type {"cpp": "seastar::httpd::matcher", "id": "82b78470911855bc0a680017165eac96c4bdec4221afce917fab174787179119", "location": {"column": 7, "file": "include/seastar/http/matcher.hh", "line": 36, "offset": 1020}}
//@ ghost owns(self)
struct record_82b78470911855bc0a68;

//@ target seastar::httpd::str_matcher::str_matcher(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:2f7ee1e60c4ae7ab6b49f8a227a4200b5e9610320c95104ad8c2da23376e2ec8", "owner": {"column": 14, "file": "include/seastar/http/matcher.hh", "line": 98, "offset": 2911}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "80878b615fea34738552a74a3fa15e9b34a21aa0c93bc4eb275f923197497b4d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3ba00fb51f163119a0a3206d9197c87ad5020dcae7630458057105adf0fd08c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt str_matcher_prefix_stored(self, cmp) -> bool
//@ requires true
//@ ensures str_matcher_prefix_stored(self, cmp)
//@ throws true
//@ modifies self
void contract_2f7ee1e60c4ae7ab6b49(type_d50fd9da2b02e7ea& self, type_ab24cb8636b93760 cmp);

//@ target seastar::httpd::param_matcher::param_matcher(const seastar::basic_sstring<char, unsigned int, 15> &, bool)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &, bool)", "id": "clang:7d9876c73d5d23c1da054ee325051357a06178acb236c920f361796da1c91fa0", "owner": {"column": 14, "file": "include/seastar/http/matcher.hh", "line": 75, "offset": 2349}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "80878b615fea34738552a74a3fa15e9b34a21aa0c93bc4eb275f923197497b4d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3ba00fb51f163119a0a3206d9197c87ad5020dcae7630458057105adf0fd08c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt param_matcher_name_stored(self, name) -> bool
//@ requires true
//@ ensures self._entire_path == entire_path && param_matcher_name_stored(self, name)
//@ throws true
//@ modifies self
void contract_7d9876c73d5d23c1da05(type_28e86060873681e2& self, type_ab24cb8636b93760 name, bool entire_path);

//@ target seastar::httpd::matcher::match(const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, seastar::httpd::parameters &)
//@ bind {"canonical_signature": "unsigned long (const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, seastar::httpd::parameters &)", "id": "clang:8745550dbb648a5625325104c19e415d9e65bbcae7a05e40e4a0f2374479b6ac", "owner": {"column": 20, "file": "include/seastar/http/matcher.hh", "line": 48, "offset": 1360}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "80878b615fea34738552a74a3fa15e9b34a21aa0c93bc4eb275f923197497b4d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3ba00fb51f163119a0a3206d9197c87ad5020dcae7630458057105adf0fd08c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt url_match_index_or_npos(self, url, ind, param, result) -> bool
//@ requires true
//@ ensures url_match_index_or_npos(self, url, ind, param, result)
//@ throws true
//@ modifies self
//@ modifies param
type_1ccd4ff48d738a8a contract_8745550dbb648a562532(type_f507269e47217367& self, type_ab24cb8636b93760 url, type_1ccd4ff48d738a8a ind, type_300d756dcabd4daf param);

//@ target seastar::httpd::matcher::~matcher()
//@ bind {"canonical_signature": "void ()", "id": "clang:94b5bba92f15f35da5975816771faff9492e298a7878c6176ea7cd900851e89a", "owner": {"column": 13, "file": "include/seastar/http/matcher.hh", "line": 39, "offset": 1051}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "80878b615fea34738552a74a3fa15e9b34a21aa0c93bc4eb275f923197497b4d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3ba00fb51f163119a0a3206d9197c87ad5020dcae7630458057105adf0fd08c6"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt matcher_destroyed(self) -> bool
//@ requires true
//@ ensures matcher_destroyed(self)
//@ throws false
//@ modifies self
void contract_94b5bba92f15f35da597(type_f507269e47217367& self);
}
