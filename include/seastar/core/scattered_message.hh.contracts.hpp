// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const std::string_view &
struct type_181cd2cea60575ca;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: Callback
struct type_32e8d276eeb97960;
// symbolic C++ type: temporary_buffer<CharType>
struct type_3ce8dd1774901e0a;
// symbolic C++ type: scattered_message<CharType> &&
struct type_3f571cb2168d077e;
// symbolic C++ type: const char_type (&)[N]
struct type_52730e590a7afb31;
// symbolic C++ type: const basic_sstring<char_type, size_type, max_size> &
struct type_5459d089bcffce9c;
// symbolic C++ type: const char_type *
struct type_6435c7636c9889c4;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: const scattered_message<CharType> &
struct type_aae97a2394dc28fe;
// symbolic C++ type: seastar::scattered_message<CharType>
struct type_aeb74d266c0468e2;
// symbolic C++ type: basic_sstring<char_type, size_type, max_size>
struct type_e5046f8a53b56c08;

//@ target seastar::scattered_message::append(seastar::basic_sstring<type-parameter-0-0, type-parameter-1-0, value-parameter-1-1, true>)
//@ bind {"canonical_signature": "void (seastar::basic_sstring<type-parameter-0-0, type-parameter-1-0, value-parameter-1-1, true>)", "id": "clang:0859724d3b2348a027bd6d67b2e94fad6560d320608638c628a864a0550253ee", "owner": {"column": 10, "file": "include/seastar/core/scattered_message.hh", "line": 83, "offset": 2446}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/scattered_message.hh", "line": 82, "offset": 2397}, "end": {"column": 33, "file": "include/seastar/core/scattered_message.hh", "line": 82, "offset": 2415}}, "kind": "TemplateTypeParameter", "name": "size_type"}, {"extent": {"begin": {"column": 35, "file": "include/seastar/core/scattered_message.hh", "line": 82, "offset": 2417}, "end": {"column": 53, "file": "include/seastar/core/scattered_message.hh", "line": 82, "offset": 2435}}, "kind": "NonTypeTemplateParameter", "name": "max_size"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ requires scattered_packet_length_valid(self)
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
void contract_0859724d3b2348a027bd(type_aeb74d266c0468e2& self, type_e5046f8a53b56c08 s);

//@ target seastar::scattered_message::append(seastar::temporary_buffer<type-parameter-0-0>)
//@ bind {"canonical_signature": "void (seastar::temporary_buffer<type-parameter-0-0>)", "id": "clang:48e11638dbf901153fc2aaa2f5ffd85c6da174205e88e08af2779db403ecbcc1", "owner": {"column": 10, "file": "include/seastar/core/scattered_message.hh", "line": 76, "offset": 2240}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ requires scattered_packet_length_valid(self)
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
void contract_48e11638dbf901153fc2(type_aeb74d266c0468e2& self, type_3ce8dd1774901e0a buff);

//@ target seastar::scattered_message::operator bool() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:4e8b79786ff101cc295682697e63e41d07010b9b83aaac03a43a3fef0586f49a", "owner": {"column": 5, "file": "include/seastar/core/scattered_message.hh", "line": 109, "offset": 3208}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ antt scattered_message_consistent(self, result) -> bool
//@ requires scattered_packet_length_valid(self)
//@ ensures scattered_packet_length_valid(self) && scattered_message_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_4e8b79786ff101cc2956(const type_aeb74d266c0468e2& self);

//@ target seastar::scattered_message::scattered_message<CharType>(const seastar::scattered_message<CharType> &)
//@ bind {"canonical_signature": "void (const seastar::scattered_message<CharType> &)", "id": "clang:52cb129dd88ea0cc64585bb6b2059e1d066e2be9f8ff23480e1c81eac2630e27", "owner": {"column": 5, "file": "include/seastar/core/scattered_message.hh", "line": 44, "offset": 1350}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_scattered_packet_length_valid(arg0) -> bool
//@ antt scattered_packet_length_valid(self) -> bool
//@ requires source_scattered_packet_length_valid(arg0)
//@ ensures scattered_packet_length_valid(self)
//@ throws false
//@ modifies self
void contract_52cb129dd88ea0cc6458(type_aeb74d266c0468e2& self, type_aae97a2394dc28fe arg0);

//@ target seastar::scattered_message::append_static(const seastar::basic_sstring<type-parameter-0-0, type-parameter-1-0, value-parameter-1-1, true> &)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<type-parameter-0-0, type-parameter-1-0, value-parameter-1-1, true> &)", "id": "clang:56bfe56d1768e1529d78b00a46fd563b31efe54fb8f810d072eaf5cd91e613f1", "owner": {"column": 10, "file": "include/seastar/core/scattered_message.hh", "line": 62, "offset": 1851}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/scattered_message.hh", "line": 61, "offset": 1802}, "end": {"column": 33, "file": "include/seastar/core/scattered_message.hh", "line": 61, "offset": 1820}}, "kind": "TemplateTypeParameter", "name": "size_type"}, {"extent": {"begin": {"column": 35, "file": "include/seastar/core/scattered_message.hh", "line": 61, "offset": 1822}, "end": {"column": 53, "file": "include/seastar/core/scattered_message.hh", "line": 61, "offset": 1840}}, "kind": "NonTypeTemplateParameter", "name": "max_size"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ requires scattered_packet_length_valid(self)
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
void contract_56bfe56d1768e1529d78(type_aeb74d266c0468e2& self, type_5459d089bcffce9c s);

//@ target seastar::scattered_message::append_static(const type-parameter-0-0 (&)[N])
//@ bind {"canonical_signature": "void (const type-parameter-0-0 (&)[N])", "id": "clang:5dfc708622f36914afce0ffd56f27f37e73f17b6d83c0d98d095eb8b9b1aabe0", "owner": {"column": 10, "file": "include/seastar/core/scattered_message.hh", "line": 53, "offset": 1619}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f43842d411db74445fe1a5915e0380c5e13e6262132fb973979930cc748ad7aa", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/scattered_message.hh", "line": 52, "offset": 1600}, "end": {"column": 23, "file": "include/seastar/core/scattered_message.hh", "line": 52, "offset": 1608}}, "kind": "NonTypeTemplateParameter", "name": "N"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ requires scattered_packet_length_valid(self)
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
void contract_5dfc708622f36914afce(type_aeb74d266c0468e2& self, type_52730e590a7afb31 s);

//@ target seastar::scattered_message::append_static(const std::basic_string_view<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string_view<char> &)", "id": "clang:72e3ae0676115229a5de0033c3a5036ddffc26e9ea86ba0ed375f68a7c69fec6", "owner": {"column": 10, "file": "include/seastar/core/scattered_message.hh", "line": 66, "offset": 1983}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ requires scattered_packet_length_valid(self)
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
void contract_72e3ae0676115229a5de(type_aeb74d266c0468e2& self, type_181cd2cea60575ca s);

//@ target seastar::scattered_message::reserve(int)
//@ bind {"canonical_signature": "void (int)", "id": "clang:7365c6278519294ab1eeba95bf788dbe176d777c1e616507ff24028b4c3302b0", "owner": {"column": 10, "file": "include/seastar/core/scattered_message.hh", "line": 96, "offset": 2931}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires scattered_packet_length_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
void contract_7365c6278519294ab1ee(type_aeb74d266c0468e2& self, int n_frags);

//@ target seastar::scattered_message::append(std::basic_string_view<char>)
//@ bind {"canonical_signature": "void (std::basic_string_view<char>)", "id": "clang:7f52ab58a9b409f3e84ca6c15e4885ea419b3941d39cd6fd563c2372b6704863", "owner": {"column": 10, "file": "include/seastar/core/scattered_message.hh", "line": 70, "offset": 2085}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ requires scattered_packet_length_valid(self)
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
void contract_7f52ab58a9b409f3e84c(type_aeb74d266c0468e2& self, type_944a8c1d9b091ec2 v);

//@ target seastar::scattered_message::append_static(const type-parameter-0-0 (&)[size])
//@ bind {"canonical_signature": "void (const type-parameter-0-0 (&)[size])", "id": "clang:a5fa86d27c8139cbaa52454817eb7090d6396c9da5eb8664d4a64e541d56ae5f", "owner": {"column": 10, "file": "include/seastar/core/scattered_message.hh", "line": 53, "offset": 1619}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "122297bdaf81c82bd5ad7fab2e4753f1f2d896d09c3ca87f3759b752dc876758", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/scattered_message.hh", "line": 52, "offset": 1600}, "end": {"column": 23, "file": "include/seastar/core/scattered_message.hh", "line": 52, "offset": 1608}}, "kind": "NonTypeTemplateParameter", "name": "N"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ requires scattered_packet_length_valid(self)
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
void contract_a5fa86d27c8139cbaa52(type_aeb74d266c0468e2& self, type_52730e590a7afb31 s);

//@ target seastar::scattered_message::release() &&
//@ bind {"canonical_signature": "seastar::net::packet () &&", "id": "clang:b452567dc588ab75b3bf1cd5459db8b63388f479444fbb47a56b00f43197f7a0", "owner": {"column": 12, "file": "include/seastar/core/scattered_message.hh", "line": 100, "offset": 3001}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "&&", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ antt scattered_message_consistent(self, result) -> bool
//@ requires scattered_packet_length_valid(self)
//@ ensures scattered_packet_length_valid(self) && scattered_message_consistent(self, result)
//@ throws true
//@ modifies self
type_7426afc489d0eef9 contract_b452567dc588ab75b3bf(type_aeb74d266c0468e2& self);

//@ target seastar::scattered_message::scattered_message<CharType>()
//@ bind {"canonical_signature": "void ()", "id": "clang:b7439edac7261d0dea5c54666cceeea13a2ecf2fbdaa602f91eb9a6ee38e0267", "owner": {"column": 5, "file": "include/seastar/core/scattered_message.hh", "line": 42, "offset": 1269}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ requires true
//@ ensures scattered_packet_length_valid(self)
//@ throws false
//@ modifies self
void contract_b7439edac7261d0dea5c(type_aeb74d266c0468e2& self);

//@ target seastar::scattered_message::scattered_message<CharType>(seastar::scattered_message<CharType> &&)
//@ bind {"canonical_signature": "void (seastar::scattered_message<CharType> &&)", "id": "clang:c5e25755e9f213f0f91a09705796c6961af5377848b465c548c9948b5a45a9a9", "owner": {"column": 5, "file": "include/seastar/core/scattered_message.hh", "line": 43, "offset": 1296}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_scattered_packet_length_valid(arg0) -> bool
//@ antt scattered_packet_length_valid(self) -> bool
//@ requires source_scattered_packet_length_valid(arg0)
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_c5e25755e9f213f0f91a(type_aeb74d266c0468e2& self, type_3f571cb2168d077e arg0);

//@ target seastar::scattered_message::append(const seastar::basic_sstring<type-parameter-0-0, type-parameter-1-0, value-parameter-1-1, true> &, type-parameter-1-2)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<type-parameter-0-0, type-parameter-1-0, value-parameter-1-1, true> &, type-parameter-1-2)", "id": "clang:d174e869c42b906c4c07bc119240ecee50e9453d6e5b31b7283d0e0538a1ec00", "owner": {"column": 10, "file": "include/seastar/core/scattered_message.hh", "line": 90, "offset": 2691}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/scattered_message.hh", "line": 89, "offset": 2623}, "end": {"column": 33, "file": "include/seastar/core/scattered_message.hh", "line": 89, "offset": 2641}}, "kind": "TemplateTypeParameter", "name": "size_type"}, {"extent": {"begin": {"column": 35, "file": "include/seastar/core/scattered_message.hh", "line": 89, "offset": 2643}, "end": {"column": 53, "file": "include/seastar/core/scattered_message.hh", "line": 89, "offset": 2661}}, "kind": "NonTypeTemplateParameter", "name": "max_size"}, {"extent": {"begin": {"column": 55, "file": "include/seastar/core/scattered_message.hh", "line": 89, "offset": 2663}, "end": {"column": 72, "file": "include/seastar/core/scattered_message.hh", "line": 89, "offset": 2680}}, "kind": "TemplateTypeParameter", "name": "Callback"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ antt callback_contract_217(callback) -> bool
//@ requires scattered_packet_length_valid(self)
//@ requires callback_contract_217(callback)
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
void contract_d174e869c42b906c4c07(type_aeb74d266c0468e2& self, type_5459d089bcffce9c s, type_32e8d276eeb97960 callback);

//@ target seastar::scattered_message::append_static(const type-parameter-0-0 *, unsigned long)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 *, unsigned long)", "id": "clang:d29cf0cf8387ba1ce1191ff1aedb1007208de1ebcb31df708aaa95853b8c4fbf", "owner": {"column": 10, "file": "include/seastar/core/scattered_message.hh", "line": 46, "offset": 1414}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ requires scattered_packet_length_valid(self)
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
void contract_d29cf0cf8387ba1ce119(type_aeb74d266c0468e2& self, type_6435c7636c9889c4 buf, type_1ccd4ff48d738a8a size);

//@ target seastar::scattered_message::append_static(const type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 *)", "id": "clang:d5d36518f589b29d66b5bb69073eb6945a01320867c09b39a4fc363cab81d68a", "owner": {"column": 10, "file": "include/seastar/core/scattered_message.hh", "line": 57, "offset": 1708}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ requires scattered_packet_length_valid(self)
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
void contract_d5d36518f589b29d66b5(type_aeb74d266c0468e2& self, type_6435c7636c9889c4 s);

//@ target seastar::scattered_message::on_delete(type-parameter-1-0)
//@ bind {"canonical_signature": "void (type-parameter-1-0)", "id": "clang:f2b5c20da08d1f02f7367631b4be468753354b4e54d15a35777c421073fbd458", "owner": {"column": 10, "file": "include/seastar/core/scattered_message.hh", "line": 105, "offset": 3095}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/scattered_message.hh", "line": 104, "offset": 3067}, "end": {"column": 32, "file": "include/seastar/core/scattered_message.hh", "line": 104, "offset": 3084}}, "kind": "TemplateTypeParameter", "name": "Callback"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ antt callback_contract_217(callback) -> bool
//@ requires scattered_packet_length_valid(self)
//@ requires callback_contract_217(callback)
//@ ensures scattered_packet_length_valid(self)
//@ throws true
//@ modifies self
void contract_f2b5c20da08d1f02f736(type_aeb74d266c0468e2& self, type_32e8d276eeb97960 callback);

//@ target seastar::scattered_message::size()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:f49c2e61d2039f2b30fd9b81fc12e0466b35c13d3121ee69c13b929d47bb227c", "owner": {"column": 12, "file": "include/seastar/core/scattered_message.hh", "line": 113, "offset": 3275}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "91a409fbb85ebb4e0e4b2a7cf073a471701516fc7f366943f007d3ab644839bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9326feb1d567f4ebb0db767f9062ee4c0e42228c3003c8c9ae9a60858756996a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "scattered_message<CharType>", "kind": "ClassTemplate", "name": "scattered_message", "usr": "c:@N@seastar@ST>1#T@scattered_message"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scattered_packet_length_valid(self) -> bool
//@ antt scattered_message_consistent(self, result) -> bool
//@ requires scattered_packet_length_valid(self)
//@ ensures scattered_packet_length_valid(self) && scattered_message_consistent(self, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_f49c2e61d2039f2b30fd(type_aeb74d266c0468e2& self);
}
