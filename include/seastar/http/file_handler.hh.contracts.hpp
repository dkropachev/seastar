// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: output_stream<char>
struct type_203259f2566547e0;
// symbolic C++ type: seastar::httpd::file_interaction_handler
struct type_2260cdf843f71755;
// symbolic C++ type: seastar::httpd::file_handler
struct type_344c71eeefc80a8b;
// symbolic C++ type: file_transformer &&
struct type_3b34548827274615;
// symbolic C++ type: seastar::httpd::file_transformer
struct type_8438238c593474f6;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: file_transformer *
struct type_b0ebf2679e34f5d1;
// symbolic C++ type: std::unique_ptr<http::request>
struct type_c67d62215151c4ac;
// symbolic C++ type: output_stream<char> &&
struct type_cb7be0da9468a035;
// symbolic C++ type: file_interaction_handler *
struct type_f4f0ed8951756b4c;

//@ type {"cpp": "seastar::httpd::file_handler", "id": "00ae9624f4448d5b14686888d97f913bb6253624e8534dae8346f16fc726b95c", "location": {"column": 7, "file": "include/seastar/http/file_handler.hh", "line": 148, "offset": 4769}}
//@ ghost owns(self)
struct record_00ae9624f4448d5b1468;

//@ type {"cpp": "seastar::httpd::directory_handler", "id": "677150341082c227f70f1ab9d43ebb104f218bc94b18371d8e945cbbc8c4b7ef", "location": {"column": 7, "file": "include/seastar/http/file_handler.hh", "line": 123, "offset": 3888}}
//@ ghost owns(self)
struct record_677150341082c227f70f;

//@ type {"cpp": "seastar::httpd::file_interaction_handler", "id": "712aba99424cad98d3532b0cf81952a7076a15b84f02b39d9cf9ec2a79cb57cd", "location": {"column": 7, "file": "include/seastar/http/file_handler.hh", "line": 64, "offset": 2143}}
//@ ghost owns(self)
struct record_712aba99424cad98d353;

//@ type {"cpp": "seastar::httpd::file_transformer", "id": "7018d399c7acb7cca0cd41227b6279df7721854f5b3fed3f764f32f6595fbff4", "location": {"column": 7, "file": "include/seastar/http/file_handler.hh", "line": 42, "offset": 1296}}
//@ ghost owns(self)
struct record_7018d399c7acb7cca0cd;

//@ target seastar::httpd::file_transformer::~file_transformer()
//@ bind {"canonical_signature": "void ()", "id": "clang:21fb58592eaf63f4e2735fffce4841f735142324d1316951cbdf04928e734dca", "owner": {"column": 13, "file": "include/seastar/http/file_handler.hh", "line": 54, "offset": 1819}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "141b0a645b4da455c4f1a99db7fe1062087c0e81ce2f3f86b19c958a395bd287", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "071c6c940928df837b0e4361bc29e8ea4ce890e7177ca495bb7d7de94e01a6a3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_transformer_destroyed(self) -> bool
//@ requires true
//@ ensures file_transformer_destroyed(self)
//@ throws false
//@ modifies self
void contract_21fb58592eaf63f4e273(type_8438238c593474f6& self);

//@ target seastar::httpd::file_transformer::file_transformer(seastar::httpd::file_transformer &&)
//@ bind {"canonical_signature": "void (seastar::httpd::file_transformer &&)", "id": "clang:28ce393c86f5b58cd20ccb3280929ac49c101e4cd09dae6437f7f46e17451157", "owner": {"column": 5, "file": "include/seastar/http/file_handler.hh", "line": 53, "offset": 1759}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "141b0a645b4da455c4f1a99db7fe1062087c0e81ce2f3f86b19c958a395bd287", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "071c6c940928df837b0e4361bc29e8ea4ce890e7177ca495bb7d7de94e01a6a3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_transformer_initialized(self) -> bool
//@ requires true
//@ ensures file_transformer_initialized(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_28ce393c86f5b58cd20c(type_8438238c593474f6& self, type_3b34548827274615 arg0);

//@ target seastar::httpd::file_transformer::file_transformer()
//@ bind {"canonical_signature": "void ()", "id": "clang:5b6489fe8c7d3e0c63be85cbf773faadd264a81d52459ebba635f874c183bf76", "owner": {"column": 5, "file": "include/seastar/http/file_handler.hh", "line": 52, "offset": 1725}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "141b0a645b4da455c4f1a99db7fe1062087c0e81ce2f3f86b19c958a395bd287", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "071c6c940928df837b0e4361bc29e8ea4ce890e7177ca495bb7d7de94e01a6a3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_transformer_initialized(self) -> bool
//@ requires true
//@ ensures file_transformer_initialized(self)
//@ throws false
//@ modifies self
void contract_5b6489fe8c7d3e0c63be(type_8438238c593474f6& self);

//@ target seastar::httpd::file_handler::file_handler(const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::file_transformer *, bool)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::file_transformer *, bool)", "id": "clang:81d1afa52658729974ed7ea171e0645664c2217dc3b54c7d3396cd00e12d8fe2", "owner": {"column": 14, "file": "include/seastar/http/file_handler.hh", "line": 157, "offset": 5079}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "141b0a645b4da455c4f1a99db7fe1062087c0e81ce2f3f86b19c958a395bd287", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "071c6c940928df837b0e4361bc29e8ea4ce890e7177ca495bb7d7de94e01a6a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt transformer_contract_217(transformer) -> bool
//@ antt file_handler_path_stored(self, file) -> bool
//@ requires transformer_contract_217(transformer)
//@ ensures self.force_path == force_path && file_handler_path_stored(self, file)
//@ throws true
//@ modifies self
void contract_81d1afa52658729974ed(type_344c71eeefc80a8b& self, type_ab24cb8636b93760 file, type_b0ebf2679e34f5d1 transformer, bool force_path);

//@ target seastar::httpd::file_transformer::transform(std::unique_ptr<seastar::http::request>, const seastar::basic_sstring<char, unsigned int, 15> &, seastar::output_stream<char> &&)
//@ bind {"canonical_signature": "seastar::output_stream<char> (std::unique_ptr<seastar::http::request>, const seastar::basic_sstring<char, unsigned int, 15> &, seastar::output_stream<char> &&)", "id": "clang:f510ae7a1b24ca39dea31bbe706ce3727d9a8af4d9808cfc6a902267766e9aa2", "owner": {"column": 33, "file": "include/seastar/http/file_handler.hh", "line": 50, "offset": 1607}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "141b0a645b4da455c4f1a99db7fe1062087c0e81ce2f3f86b19c958a395bd287", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "071c6c940928df837b0e4361bc29e8ea4ce890e7177ca495bb7d7de94e01a6a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt transformer_contract_217(self) -> bool
//@ antt transformed_output_stream_returned(self, extension, result) -> bool
//@ requires transformer_contract_217(self)
//@ ensures transformed_output_stream_returned(self, extension, result)
//@ throws true
//@ modifies self
//@ modifies s
type_203259f2566547e0 contract_f510ae7a1b24ca39dea3(type_8438238c593474f6& self, type_c67d62215151c4ac req, type_ab24cb8636b93760 extension, type_cb7be0da9468a035 s);

//@ target seastar::httpd::file_interaction_handler::file_interaction_handler(seastar::httpd::file_transformer *)
//@ bind {"canonical_signature": "void (seastar::httpd::file_transformer *)", "id": "clang:fa9bdb7541b61399d7bb072ed13d8d42053f02c209d914ddf65a13021788bf53", "owner": {"column": 5, "file": "include/seastar/http/file_handler.hh", "line": 66, "offset": 2204}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "141b0a645b4da455c4f1a99db7fe1062087c0e81ce2f3f86b19c958a395bd287", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "071c6c940928df837b0e4361bc29e8ea4ce890e7177ca495bb7d7de94e01a6a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt transformer_contract_217(p) -> bool
//@ requires transformer_contract_217(p)
//@ ensures self.transformer == p
//@ throws false
//@ modifies self
void contract_fa9bdb7541b61399d7bb(type_2260cdf843f71755& self, type_b0ebf2679e34f5d1 p);

//@ target seastar::httpd::file_interaction_handler::set_transformer(seastar::httpd::file_transformer *)
//@ bind {"canonical_signature": "seastar::httpd::file_interaction_handler *(seastar::httpd::file_transformer *)", "id": "clang:fde3703d667f1f645e24a502b22019894dd2e04305110bd11406e1a125e48cae", "owner": {"column": 31, "file": "include/seastar/http/file_handler.hh", "line": 78, "offset": 2515}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "141b0a645b4da455c4f1a99db7fe1062087c0e81ce2f3f86b19c958a395bd287", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "071c6c940928df837b0e4361bc29e8ea4ce890e7177ca495bb7d7de94e01a6a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt transformer_contract_217(t) -> bool
//@ antt returns_this_handler(self, result) -> bool
//@ requires transformer_contract_217(t)
//@ ensures self.transformer == t && returns_this_handler(self, result)
//@ throws false
//@ modifies self.transformer
type_f4f0ed8951756b4c contract_fde3703d667f1f645e24(type_2260cdf843f71755& self, type_b0ebf2679e34f5d1 t);
}
