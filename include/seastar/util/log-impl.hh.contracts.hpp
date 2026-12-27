// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: inserter_iterator
struct type_0ea6c303391db741;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: inserter_iterator &
struct type_1f165c371559c9da;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: seastar::internal::log_buf::inserter_iterator
struct type_46cc697001eeefe9;
// symbolic C++ type: log_buf &
struct type_70708283ca241664;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: seastar::internal::log_buf
struct type_c53acbdc24ce0301;

//@ type {"cpp": "seastar::internal::log_buf::inserter_iterator", "id": "de804fda46d5ca0a2e4908aa22efde3582b8946ada0e6c16b0195937836aad79", "location": {"column": 11, "file": "include/seastar/util/log-impl.hh", "line": 61, "offset": 2020}}
struct record_de804fda46d5ca0a2e49;

//@ type {"cpp": "seastar::internal::log_buf", "id": "3d56449e7ee3e21edc10b6bf0330c3afdd04eafe32a02f87ca7a3a4d3d2801db", "location": {"column": 7, "file": "include/seastar/util/log-impl.hh", "line": 42, "offset": 1370}}
struct record_3d56449e7ee3e21edc10;

//@ target seastar::internal::log_buf::capacity() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:0ec5e3fb1ba1afb745155bf72d4e69680da0c018e73123ad00d9cab08beb63f9", "owner": {"column": 12, "file": "include/seastar/util/log-impl.hh", "line": 113, "offset": 3857}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ad910bcce6cfb1765245dda72835bd4092bf3e820c3c63be617e2dd01c57dc7"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_buffer_capacity_returned(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_buffer_capacity_returned(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_0ec5e3fb1ba1afb74515(const type_c53acbdc24ce0301& self) noexcept;

//@ target seastar::internal::log_buf::data() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:113756ed20c5613d312f59746608b2675093d80d11784ec92bb1bbef20d0ad49", "owner": {"column": 17, "file": "include/seastar/util/log-impl.hh", "line": 117, "offset": 4094}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ad910bcce6cfb1765245dda72835bd4092bf3e820c3c63be617e2dd01c57dc7"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_buffer_data_returned(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_buffer_data_returned(self, result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_113756ed20c5613d312f(const type_c53acbdc24ce0301& self) noexcept;

//@ target seastar::internal::log_buf::~log_buf()
//@ bind {"canonical_signature": "void ()", "id": "clang:185700d21bf7555e3f15e8e1d287df6981ade4b04e622afbb1d5b4aec24adefe", "owner": {"column": 5, "file": "include/seastar/util/log-impl.hh", "line": 103, "offset": 3286}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "f5b4f495e569f8a4ab52e7774543d311b5c9264c04cd3457b41d58cb8074f84c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ad910bcce6cfb1765245dda72835bd4092bf3e820c3c63be617e2dd01c57dc7"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_buffer_released(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_buffer_released(self)
//@ throws false
//@ modifies self
void contract_185700d21bf7555e3f15(type_c53acbdc24ce0301& self);

//@ target seastar::internal::log_buf::inserter_iterator::inserter_iterator(seastar::internal::log_buf &) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::log_buf &) noexcept", "id": "clang:41640777837b68d8cbe8e003b77821fca6fcf6fcf39d8b702875c92e6faa7f2b", "owner": {"column": 18, "file": "include/seastar/util/log-impl.hh", "line": 73, "offset": 2322}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ad910bcce6cfb1765245dda72835bd4092bf3e820c3c63be617e2dd01c57dc7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt log_buffer_initialized(self) -> bool
//@ requires os_logging_ffi_219()
//@ ensures log_buffer_initialized(self)
//@ throws false
//@ modifies self
//@ modifies buf
void contract_41640777837b68d8cbe8(type_46cc697001eeefe9& self, type_70708283ca241664 buf) noexcept;

//@ target seastar::internal::log_buf::inserter_iterator::operator++() noexcept
//@ bind {"canonical_signature": "seastar::internal::log_buf::inserter_iterator &() noexcept", "id": "clang:4baaaaa511c1a83f2e3700e20deff698f8f24e8cd9cda6f7643f637af8cff0e3", "owner": {"column": 28, "file": "include/seastar/util/log-impl.hh", "line": 86, "offset": 2790}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ad910bcce6cfb1765245dda72835bd4092bf3e820c3c63be617e2dd01c57dc7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_inserter_advanced(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_inserter_advanced(self, result)
//@ throws false
//@ modifies self
type_1f165c371559c9da contract_4baaaaa511c1a83f2e37(type_46cc697001eeefe9& self) noexcept;

//@ target seastar::internal::log_buf::back_insert_begin() noexcept
//@ bind {"canonical_signature": "seastar::internal::log_buf::inserter_iterator () noexcept", "id": "clang:72716ef535be2fcc4a1aae891c6220877283ca6a2ca3f5662be72c2017f7f7df", "owner": {"column": 23, "file": "include/seastar/util/log-impl.hh", "line": 109, "offset": 3642}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ad910bcce6cfb1765245dda72835bd4092bf3e820c3c63be617e2dd01c57dc7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_inserter_created(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_inserter_created(self, result)
//@ throws false
//@ modifies self
type_0ea6c303391db741 contract_72716ef535be2fcc4a1a(type_c53acbdc24ce0301& self) noexcept;

//@ target seastar::internal::log_buf::inserter_iterator::operator*() noexcept
//@ bind {"canonical_signature": "seastar::internal::log_buf::inserter_iterator &() noexcept", "id": "clang:85276298b833d6603d2c74480d975039734fef54485e61c971313ae9723f0515", "owner": {"column": 28, "file": "include/seastar/util/log-impl.hh", "line": 83, "offset": 2704}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ad910bcce6cfb1765245dda72835bd4092bf3e820c3c63be617e2dd01c57dc7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_inserter_returned(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_inserter_returned(self, result)
//@ throws false
//@ modifies nothing
type_1f165c371559c9da contract_85276298b833d6603d2c(type_46cc697001eeefe9& self) noexcept;

//@ target seastar::internal::log_buf::size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:ae6bbcf850972857e346c05f221dfcc50ccd162059945e154e2f22dc6ffacf62", "owner": {"column": 12, "file": "include/seastar/util/log-impl.hh", "line": 111, "offset": 3762}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ad910bcce6cfb1765245dda72835bd4092bf3e820c3c63be617e2dd01c57dc7"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_buffer_size_returned(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_buffer_size_returned(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_ae6bbcf850972857e346(const type_c53acbdc24ce0301& self) noexcept;

//@ target seastar::internal::log_buf::clear()
//@ bind {"canonical_signature": "void ()", "id": "clang:afe641120b04ddc15b778a783920cf4da008cb6b4fdae0affd381ada46a6990f", "owner": {"column": 10, "file": "include/seastar/util/log-impl.hh", "line": 107, "offset": 3517}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ad910bcce6cfb1765245dda72835bd4092bf3e820c3c63be617e2dd01c57dc7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_buffer_cleared(self) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_buffer_cleared(self)
//@ throws true
//@ modifies self
void contract_afe641120b04ddc15b77(type_c53acbdc24ce0301& self);

//@ target seastar::internal::log_buf::view() const noexcept
//@ bind {"canonical_signature": "std::basic_string_view<char> () const noexcept", "id": "clang:b3a3a64ec23d1630645e8b3a40c36c49323591c830bfa30bca7f4abf955e201d", "owner": {"column": 22, "file": "include/seastar/util/log-impl.hh", "line": 119, "offset": 4194}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ad910bcce6cfb1765245dda72835bd4092bf3e820c3c63be617e2dd01c57dc7"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_buffer_view_returned(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_buffer_view_returned(self, result)
//@ throws false
//@ modifies nothing
type_944a8c1d9b091ec2 contract_b3a3a64ec23d1630645e(const type_c53acbdc24ce0301& self) noexcept;

//@ target seastar::internal::log_buf::inserter_iterator::operator++(int) noexcept
//@ bind {"canonical_signature": "seastar::internal::log_buf::inserter_iterator (int) noexcept", "id": "clang:bb11e3d175058b4caecb4923b257509844df028133be9d907f0c03955ac6a472", "owner": {"column": 27, "file": "include/seastar/util/log-impl.hh", "line": 89, "offset": 2876}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ad910bcce6cfb1765245dda72835bd4092bf3e820c3c63be617e2dd01c57dc7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_inserter_advanced(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_inserter_advanced(self, result)
//@ throws false
//@ modifies self
type_0ea6c303391db741 contract_bb11e3d175058b4caecb(type_46cc697001eeefe9& self, int arg0) noexcept;

//@ target seastar::internal::log_buf::inserter_iterator::operator=(char) noexcept
//@ bind {"canonical_signature": "seastar::internal::log_buf::inserter_iterator &(char) noexcept", "id": "clang:c6260338b560e3e80e6840fa9a16f08714ae80281803405447a3054cab9735b3", "owner": {"column": 28, "file": "include/seastar/util/log-impl.hh", "line": 75, "offset": 2408}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a2414c98dee5ba108d3c9b9df30afd878f3848af1e32aba91769afe5d3cdf8e6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ad910bcce6cfb1765245dda72835bd4092bf3e820c3c63be617e2dd01c57dc7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_char_appended(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_char_appended(self, result)
//@ throws false
//@ modifies self
type_1f165c371559c9da contract_c6260338b560e3e80e68(type_46cc697001eeefe9& self, char c) noexcept;
}
