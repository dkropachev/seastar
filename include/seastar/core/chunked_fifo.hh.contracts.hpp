// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: const basic_iterator<OtherIsConst> &
struct type_3a93e652d6d247bc;
// symbolic C++ type: typename chunked_fifo<T, items_per_chunk, save_free_chunks>::template basic_iterator<IsConst>::pointer
struct type_50892c69470cb2ac;
// symbolic C++ type: typename chunked_fifo<T, items_per_chunk, save_free_chunks>::iterator
struct type_70d93fd84ea65dba;
// symbolic C++ type: typename chunked_fifo<T, items_per_chunk, save_free_chunks>::template basic_iterator<IsConst>
struct type_74a648055f1fd00b;
// symbolic C++ type: Args &&...
struct type_7d8e6edaa97ceb7e;
// symbolic C++ type: seastar::chunked_fifo<T, items_per_chunk, save_free_chunks>::chunk
struct type_850c4690b65d5c4c;
// symbolic C++ type: typename chunked_fifo<T, items_per_chunk, save_free_chunks>::template basic_iterator<IsConst>::reference
struct type_8aa3d9b834e5fd90;
// symbolic C++ type: seastar::chunked_fifo<T, items_per_chunk, save_free_chunks>
struct type_908eec9c8cc1fe4c;
// symbolic C++ type: chunked_fifo<T, items_per_chunk, save_free_chunks> &
struct type_a5eae20cefae36b6;
// symbolic C++ type: typename chunked_fifo<T, items_per_chunk, save_free_chunks>::template basic_iterator<IsConst> &
struct type_bc6f5aba89ad10a9;
// symbolic C++ type: chunk_t *
struct type_d66d420c8ce07205;
// symbolic C++ type: seastar::chunked_fifo<T, items_per_chunk, save_free_chunks>::basic_iterator<IsConst>
struct type_db493686c52fd80e;
// symbolic C++ type: T &&
struct type_dc1ed78c45d9add3;
// symbolic C++ type: typename chunked_fifo<T, items_per_chunk, save_free_chunks>::const_iterator
struct type_e22a93b8c27cd2d5;
// symbolic C++ type: seastar::chunked_fifo<T, items_per_chunk, save_free_chunks>::maybe_item
struct type_e6292ca004e737f4;
// symbolic C++ type: const chunked_fifo<T, items_per_chunk, save_free_chunks> &
struct type_e6cc95c5ba9e9b04;
// symbolic C++ type: const basic_iterator<IsConst> &
struct type_ec649ef3a7cd6ef8;
// symbolic C++ type: chunked_fifo<T, items_per_chunk, save_free_chunks> &&
struct type_f24b1656dd8f2d3d;
// symbolic C++ type: T &
struct type_f6921085750cc129;

//@ type {"cpp": "seastar::chunked_fifo::chunk", "id": "8889e3185fccaf6c140031d6744d5e59986a66c4b97e9d3cca788bef24861db6", "location": {"column": 12, "file": "include/seastar/core/chunked_fifo.hh", "line": 109, "offset": 5327}}
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ invariant chunked_fifo_chain_valid(self)
//@ ghost owns(self)
struct record_8889e3185fccaf6c1400;

//@ type {"cpp": "seastar::chunked_fifo::maybe_item", "id": "e3310b171ffefdd6496e9b78f7c17678b5bc9b6e8bfef3b548ecf424c91c6c7a", "location": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 104, "offset": 5222}}
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ invariant chunked_fifo_chain_valid(self)
//@ ghost owns(self)
struct record_e3310b171ffefdd6496e;

//@ type {"cpp": "seastar::chunked_fifo<seastar::shared_mutex::waiter>", "id": "828c4872d993c6659a2cf36b61c2da337971503553449faef6dfbda6314cfc71", "location": {"column": 7, "file": "include/seastar/core/chunked_fifo.hh", "line": 101, "offset": 5070}}
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ invariant chunked_fifo_chain_valid(self)
//@ ghost owns(self)
struct record_828c4872d993c6659a2c;

//@ type {"cpp": "seastar::chunked_fifo<seastar::internal::pending_io_request>", "id": "6502d5b243267b8c04c570bb89220de9719e6f391522ce91cdb5dd88f6997c5c", "location": {"column": 7, "file": "include/seastar/core/chunked_fifo.hh", "line": 101, "offset": 5070}}
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ invariant chunked_fifo_chain_valid(self)
//@ ghost owns(self)
struct record_6502d5b243267b8c04c5;

//@ target seastar::chunked_fifo::basic_iterator::operator*() const noexcept
//@ bind {"canonical_signature": "std::conditional<value-parameter-1-0, const type-parameter-0-0, type-parameter-0-0>::type &() const noexcept", "id": "clang:01baaed37d1e57f9564d08a91eb202f4bf5a66a304e24ebc024cab26d3e5aa05", "owner": {"column": 78, "file": "include/seastar/core/chunked_fifo.hh", "line": 273, "offset": 12268}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}, {"constraints": [], "display_name": "basic_iterator<IsConst>", "kind": "ClassTemplate", "name": "basic_iterator", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo@ST>1#Nb@basic_iterator"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 270, "offset": 11994}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 270, "offset": 12004}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 270, "offset": 12006}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 270, "offset": 12028}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 270, "offset": 12030}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 270, "offset": 12053}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 271, "offset": 12065}, "end": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 271, "offset": 12077}}, "kind": "NonTypeTemplateParameter", "name": "IsConst"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt iterator_dereferenceable(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ requires iterator_dereferenceable(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_8aa3d9b834e5fd90 contract_01baaed37d1e57f9564d(const type_db493686c52fd80e& self) noexcept;

//@ target seastar::chunked_fifo::pop_front() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:05ebdf0da58beb5ff8683d3327c5fe46aa08f0cc790ad66febb9554e75080a87", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 565, "offset": 21773}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 563, "offset": 21648}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 563, "offset": 21658}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 563, "offset": 21660}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 563, "offset": 21682}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 563, "offset": 21684}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 563, "offset": 21707}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ requires container_non_empty(self)
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
void contract_05ebdf0da58beb5ff868(type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::reserve(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:097ebbc1f6cb3382ae49bcb7728d4c8c4bb073683a282d3bd0bb54b7d87a383a", "owner": {"column": 58, "file": "include/seastar/core/chunked_fifo.hh", "line": 575, "offset": 22134}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 574, "offset": 22016}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 574, "offset": 22026}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 574, "offset": 22028}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 574, "offset": 22050}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 574, "offset": 22052}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 574, "offset": 22075}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures chunked_fifo_chain_valid(self)
//@ throws true
//@ modifies self
void contract_097ebbc1f6cb3382ae49(type_908eec9c8cc1fe4c& self, type_1ccd4ff48d738a8a n);

//@ target seastar::chunked_fifo::chunked_fifo<T, items_per_chunk, save_free_chunks>(seastar::chunked_fifo<T, items_per_chunk, save_free_chunks> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::chunked_fifo<T, items_per_chunk, save_free_chunks> &&) noexcept", "id": "clang:1ff5e5523a3a20a394b05b837c06037959f4557a3fa30a11783933c9ac6363fc", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 300, "offset": 13304}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 298, "offset": 13184}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 298, "offset": 13194}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 298, "offset": 13196}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 298, "offset": 13218}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 298, "offset": 13220}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 298, "offset": 13243}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_chunked_fifo_chain_valid(x) -> bool
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires source_chunked_fifo_chain_valid(x)
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_1ff5e5523a3a20a394b0(type_908eec9c8cc1fe4c& self, type_f24b1656dd8f2d3d x) noexcept;

//@ target seastar::chunked_fifo::emplace_back(type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "void (type-parameter-1-0 &&...)", "id": "clang:25986a9b4946ed7c3a65964ee38d02538600a4757174e24a03435de261ea6430", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 479, "offset": 19101}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 477, "offset": 19019}, "end": {"column": 27, "file": "include/seastar/core/chunked_fifo.hh", "line": 477, "offset": 19035}}, "kind": "TemplateTypeParameter", "name": "Args"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 476, "offset": 18948}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 476, "offset": 18958}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 476, "offset": 18960}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 476, "offset": 18982}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 476, "offset": 18984}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 476, "offset": 19007}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures chunked_fifo_chain_valid(self)
//@ throws true
//@ modifies self
void contract_25986a9b4946ed7c3a65(type_908eec9c8cc1fe4c& self, type_7d8e6edaa97ceb7e args);

//@ target seastar::chunked_fifo::basic_iterator::operator++(int) noexcept
//@ bind {"canonical_signature": "seastar::chunked_fifo::basic_iterator<IsConst> (int) noexcept", "id": "clang:2d44d04f82eca4fe36dff5066ff2d6f116d21fc8e0a4cb6bb9f04fd5bf43a8b1", "owner": {"column": 78, "file": "include/seastar/core/chunked_fifo.hh", "line": 280, "offset": 12637}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}, {"constraints": [], "display_name": "basic_iterator<IsConst>", "kind": "ClassTemplate", "name": "basic_iterator", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo@ST>1#Nb@basic_iterator"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 277, "offset": 12374}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 277, "offset": 12384}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 277, "offset": 12386}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 277, "offset": 12408}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 277, "offset": 12410}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 277, "offset": 12433}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 278, "offset": 12445}, "end": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 278, "offset": 12457}}, "kind": "NonTypeTemplateParameter", "name": "IsConst"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies self
type_74a648055f1fd00b contract_2d44d04f82eca4fe36df(type_db493686c52fd80e& self, int arg0) noexcept;

//@ target seastar::chunked_fifo::basic_iterator::basic_iterator<IsConst>(const seastar::chunked_fifo::basic_iterator<value-parameter-2-0> &) noexcept
//@ bind {"canonical_signature": "void (const seastar::chunked_fifo::basic_iterator<value-parameter-2-0> &) noexcept", "id": "clang:3318f98270d63982be947f5dec371b9ee9227537212b858938a1164ad519baab", "owner": {"column": 16, "file": "include/seastar/core/chunked_fifo.hh", "line": 173, "offset": 7760}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}, {"constraints": [], "display_name": "basic_iterator<IsConst>", "kind": "ClassTemplate", "name": "basic_iterator", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo@ST>1#Nb@basic_iterator"}], "template_parameters": [{"extent": {"begin": {"column": 18, "file": "include/seastar/core/chunked_fifo.hh", "line": 171, "offset": 7682}, "end": {"column": 35, "file": "include/seastar/core/chunked_fifo.hh", "line": 171, "offset": 7699}}, "kind": "NonTypeTemplateParameter", "name": "OtherIsConst"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_chunked_fifo_chain_valid(o) -> bool
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires source_chunked_fifo_chain_valid(o)
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
void contract_3318f98270d63982be94(type_db493686c52fd80e& self, type_3a93e652d6d247bc o) noexcept;

//@ target seastar::chunked_fifo::empty() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:35242c02d017fc7af27f6e94b7a3dc002c8dac53ebd3197a02150d3a6df30f48", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 351, "offset": 15013}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 349, "offset": 14888}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 349, "offset": 14898}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 349, "offset": 14900}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 349, "offset": 14922}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 349, "offset": 14924}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 349, "offset": 14947}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_35242c02d017fc7af27f(const type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::begin() const noexcept
//@ bind {"canonical_signature": "seastar::chunked_fifo::basic_iterator<true> () const noexcept", "id": "clang:37eb87fbbaba9e263684362bf02cfd06e792f9322af8f7b63da27503c10f482b", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 617, "offset": 23780}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 615, "offset": 23584}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 615, "offset": 23594}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 615, "offset": 23596}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 615, "offset": 23618}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 615, "offset": 23620}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 615, "offset": 23643}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_e22a93b8c27cd2d5 contract_37eb87fbbaba9e263684(const type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::clear() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:3eace9f91d3da4ddf07766c25f6ff7517bac23de662c35dcf5c3598c75ab6a77", "owner": {"column": 58, "file": "include/seastar/core/chunked_fifo.hh", "line": 371, "offset": 15729}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 370, "offset": 15611}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 370, "offset": 15621}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 370, "offset": 15623}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 370, "offset": 15645}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 370, "offset": 15647}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 370, "offset": 15670}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
void contract_3eace9f91d3da4ddf077(type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::~chunked_fifo<T, items_per_chunk, save_free_chunks>()
//@ bind {"canonical_signature": "void ()", "id": "clang:44ed304512857b49d07e30216a5d41de7aa77909cb8f005ca0b0d5bcebe83b14", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 409, "offset": 16842}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 408, "offset": 16729}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 408, "offset": 16739}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 408, "offset": 16741}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 408, "offset": 16763}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 408, "offset": 16765}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 408, "offset": 16788}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_44ed304512857b49d07e(type_908eec9c8cc1fe4c& self);

//@ target seastar::chunked_fifo::basic_iterator::basic_iterator<IsConst>(std::conditional<value-parameter-1-0, const seastar::chunked_fifo::chunk, seastar::chunked_fifo::chunk>::type *) noexcept
//@ bind {"canonical_signature": "void (std::conditional<value-parameter-1-0, const seastar::chunked_fifo::chunk, seastar::chunked_fifo::chunk>::type *) noexcept", "id": "clang:464f61c12222f943365952d08c76848af90622bd6395c84c08e0e5095e9bd5de", "owner": {"column": 78, "file": "include/seastar/core/chunked_fifo.hh", "line": 240, "offset": 10665}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}, {"constraints": [], "display_name": "basic_iterator<IsConst>", "kind": "ClassTemplate", "name": "basic_iterator", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo@ST>1#Nb@basic_iterator"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 237, "offset": 10496}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 237, "offset": 10506}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 237, "offset": 10508}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 237, "offset": 10530}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 237, "offset": 10532}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 237, "offset": 10555}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 238, "offset": 10567}, "end": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 238, "offset": 10579}}, "kind": "NonTypeTemplateParameter", "name": "IsConst"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires true
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
//@ modifies c
void contract_464f61c12222f9433659(type_db493686c52fd80e& self, type_d66d420c8ce07205 c) noexcept;

//@ target seastar::chunked_fifo::shrink_to_fit() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:500776a16d2914e36392a60df911ca5d1ae39a8720337ba722fa7fcd0083cfbf", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 399, "offset": 16535}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 398, "offset": 16417}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 398, "offset": 16427}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 398, "offset": 16429}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 398, "offset": 16451}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 398, "offset": 16453}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 398, "offset": 16476}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
void contract_500776a16d2914e36392(type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::end() const noexcept
//@ bind {"canonical_signature": "seastar::chunked_fifo::basic_iterator<true> () const noexcept", "id": "clang:5c8ffe1754c4692f703687472b9a0b55ae5d2b05f87d2e91bebe7167a948f4e3", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 623, "offset": 24055}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 621, "offset": 23859}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 621, "offset": 23869}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 621, "offset": 23871}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 621, "offset": 23893}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 621, "offset": 23895}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 621, "offset": 23918}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_e22a93b8c27cd2d5 contract_5c8ffe1754c4692f7036(const type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::basic_iterator::operator++() noexcept
//@ bind {"canonical_signature": "seastar::chunked_fifo::basic_iterator<IsConst> &() noexcept", "id": "clang:6299a565085027b25858c41f2d51134bb504c1f0ecefa0d091522514e34cac14", "owner": {"column": 78, "file": "include/seastar/core/chunked_fifo.hh", "line": 289, "offset": 12985}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}, {"constraints": [], "display_name": "basic_iterator<IsConst>", "kind": "ClassTemplate", "name": "basic_iterator", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo@ST>1#Nb@basic_iterator"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 286, "offset": 12728}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 286, "offset": 12738}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 286, "offset": 12740}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 286, "offset": 12762}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 286, "offset": 12764}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 286, "offset": 12787}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 287, "offset": 12799}, "end": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 287, "offset": 12811}}, "kind": "NonTypeTemplateParameter", "name": "IsConst"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies self
type_bc6f5aba89ad10a9 contract_6299a565085027b25858(type_db493686c52fd80e& self) noexcept;

//@ target seastar::chunked_fifo::mask(unsigned long) noexcept
//@ bind {"canonical_signature": "unsigned long (unsigned long) noexcept", "id": "clang:62cf347cbc067df5412cb502cff247d5805a3c197a042543b72bfb9ae0c60a71", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 345, "offset": 14807}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 343, "offset": 14680}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 343, "offset": 14690}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 343, "offset": 14692}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 343, "offset": 14714}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 343, "offset": 14716}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 343, "offset": 14739}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_order_consistent(idx, result) -> bool
//@ requires true
//@ ensures chunked_fifo_order_consistent(idx, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_62cf347cbc067df5412c(type_1ccd4ff48d738a8a idx) noexcept;

//@ target seastar::chunked_fifo::back() const noexcept
//@ bind {"canonical_signature": "const type-parameter-0-0 &() const noexcept", "id": "clang:64446b96738ced2967c5460daf085f6b665d69caeee8459fc27888cdd9dac394", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 534, "offset": 20742}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 531, "offset": 20613}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 531, "offset": 20623}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 531, "offset": 20625}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 531, "offset": 20647}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 531, "offset": 20649}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 531, "offset": 20672}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ requires container_non_empty(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1f48c1a6649c43dd contract_64446b96738ced2967c5(const type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::maybe_item::~maybe_item()
//@ bind {"canonical_signature": "void ()", "id": "clang:6d11b91ddd7e178c4f0ab3de63ac88ec7807c1b4cd579d1139d82f641bc0a0b8", "owner": {"column": 9, "file": "include/seastar/core/chunked_fifo.hh", "line": 106, "offset": 5276}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_6d11b91ddd7e178c4f0a(type_e6292ca004e737f4& self);

//@ target seastar::chunked_fifo::front_chunk_delete() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:6e5933874f34387e64d7916f8d18f3ed5dfdf3e132276deef1679dba25b0310c", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 546, "offset": 21193}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 544, "offset": 21068}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 544, "offset": 21078}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 544, "offset": 21080}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 544, "offset": 21102}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 544, "offset": 21104}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 544, "offset": 21127}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
void contract_6e5933874f34387e64d7(type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::ensure_room_back()
//@ bind {"canonical_signature": "void ()", "id": "clang:6f81e167fe70a87ded1cb9716bfc91d3cfc24845ca8f24ebbdb3512eeee9216f", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 440, "offset": 17627}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 438, "offset": 17502}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 438, "offset": 17512}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 438, "offset": 17514}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 438, "offset": 17536}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 438, "offset": 17538}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 438, "offset": 17561}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self)
//@ throws true
//@ modifies self
void contract_6f81e167fe70a87ded1c(type_908eec9c8cc1fe4c& self);

//@ target seastar::chunked_fifo::front() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &() const noexcept", "id": "clang:700226d77ada9ee8e6afb170a6f15e38c43c00f13e046a8902dd38c257bbab42", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 540, "offset": 20966}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 538, "offset": 20843}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 538, "offset": 20853}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 538, "offset": 20855}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 538, "offset": 20877}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 538, "offset": 20879}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 538, "offset": 20902}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ requires container_non_empty(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_700226d77ada9ee8e6af(const type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:8461caee9b071e94cb5ea265da7d0ba42d4a570bbf859b7d91c03cf8bdeab50a", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 357, "offset": 15214}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 355, "offset": 15087}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 355, "offset": 15097}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 355, "offset": 15099}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 355, "offset": 15121}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 355, "offset": 15123}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 355, "offset": 15146}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_8461caee9b071e94cb5e(const type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::chunked_fifo<T, items_per_chunk, save_free_chunks>(const seastar::chunked_fifo<T, items_per_chunk, save_free_chunks> &)
//@ bind {"canonical_signature": "void (const seastar::chunked_fifo<T, items_per_chunk, save_free_chunks> &)", "id": "clang:8d1b7c29a2473bbc6297476635b5cc59122b23c245193ec1849262d32d26ac5f", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 315, "offset": 13800}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 313, "offset": 13680}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 313, "offset": 13690}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 313, "offset": 13692}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 313, "offset": 13714}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 313, "offset": 13716}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 313, "offset": 13739}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_chunked_fifo_chain_valid(rhs) -> bool
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires source_chunked_fifo_chain_valid(rhs)
//@ ensures chunked_fifo_chain_valid(self)
//@ throws true
//@ modifies self
void contract_8d1b7c29a2473bbc6297(type_908eec9c8cc1fe4c& self, type_e6cc95c5ba9e9b04 rhs);

//@ target seastar::chunked_fifo::push_back(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &)", "id": "clang:930d190d3f275da81b02cae7f4ae33cb4562fca43f30bf61f830d55088735414", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 498, "offset": 19762}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 496, "offset": 19637}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 496, "offset": 19647}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 496, "offset": 19649}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 496, "offset": 19671}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 496, "offset": 19673}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 496, "offset": 19696}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures chunked_fifo_chain_valid(self)
//@ throws true
//@ modifies self
void contract_930d190d3f275da81b02(type_908eec9c8cc1fe4c& self, type_1f48c1a6649c43dd data);

//@ target seastar::chunked_fifo::back() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &() noexcept", "id": "clang:9416edf786952fbdcbf1be0c18eced531150d999d4e013f7489e629a3d8f0fb9", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 527, "offset": 20518}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 524, "offset": 20395}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 524, "offset": 20405}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 524, "offset": 20407}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 524, "offset": 20429}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 524, "offset": 20431}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 524, "offset": 20454}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ requires container_non_empty(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_9416edf786952fbdcbf1(type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::operator=(const seastar::chunked_fifo<T, items_per_chunk, save_free_chunks> &)
//@ bind {"canonical_signature": "seastar::chunked_fifo<T, items_per_chunk, save_free_chunks> &(const seastar::chunked_fifo<T, items_per_chunk, save_free_chunks> &)", "id": "clang:9871f80891df6a1256c31f78b68f29bf07c44fe0b8d1a3602c2524af90eb935f", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 323, "offset": 14119}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 320, "offset": 13947}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 320, "offset": 13957}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 320, "offset": 13959}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 320, "offset": 13981}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 320, "offset": 13983}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 320, "offset": 14006}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws true
//@ modifies self
type_a5eae20cefae36b6 contract_9871f80891df6a1256c3(type_908eec9c8cc1fe4c& self, type_e6cc95c5ba9e9b04 rhs);

//@ target seastar::chunked_fifo::basic_iterator::operator!=(const seastar::chunked_fifo::basic_iterator<IsConst> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::chunked_fifo::basic_iterator<IsConst> &) const noexcept", "id": "clang:9f48454a20097fd4e6140d188f9e5ef5d3793d4541d02f117701090ce760b9b8", "owner": {"column": 78, "file": "include/seastar/core/chunked_fifo.hh", "line": 259, "offset": 11522}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}, {"constraints": [], "display_name": "basic_iterator<IsConst>", "kind": "ClassTemplate", "name": "basic_iterator", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo@ST>1#Nb@basic_iterator"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 256, "offset": 11348}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 256, "offset": 11358}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 256, "offset": 11360}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 256, "offset": 11382}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 256, "offset": 11384}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 256, "offset": 11407}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 257, "offset": 11419}, "end": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 257, "offset": 11431}}, "kind": "NonTypeTemplateParameter", "name": "IsConst"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_9f48454a20097fd4e614(const type_db493686c52fd80e& self, type_ec649ef3a7cd6ef8 o) noexcept;

//@ target seastar::chunked_fifo::operator==(const seastar::chunked_fifo<T, items_per_chunk, save_free_chunks> &) const
//@ bind {"canonical_signature": "bool (const seastar::chunked_fifo<T, items_per_chunk, save_free_chunks> &) const", "id": "clang:b65eddda0a0e2afadf5778bdc00d22b2ad5ca7f5949c1be15e9b092699f732f5", "owner": {"column": 65, "file": "include/seastar/core/chunked_fifo.hh", "line": 492, "offset": 19504}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 491, "offset": 19379}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 491, "offset": 19389}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 491, "offset": 19391}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 491, "offset": 19413}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 491, "offset": 19415}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 491, "offset": 19438}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_b65eddda0a0e2afadf57(const type_908eec9c8cc1fe4c& self, type_e6cc95c5ba9e9b04 rhs);

//@ target seastar::chunked_fifo::chunk::size() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:ba4ccb648a58782efd002c85c65d784eaf2a5f18251c58430cf57826a939e34d", "owner": {"column": 16, "file": "include/seastar/core/chunked_fifo.hh", "line": 117, "offset": 5573}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_ba4ccb648a58782efd00(const type_850c4690b65d5c4c& self);

//@ target seastar::chunked_fifo::end() noexcept
//@ bind {"canonical_signature": "seastar::chunked_fifo::basic_iterator<false> () noexcept", "id": "clang:c35760c43cbb90cfba4f67d062cfab8d1838f2c384eed900dd688adf53493bc3", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 611, "offset": 23524}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 609, "offset": 23334}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 609, "offset": 23344}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 609, "offset": 23346}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 609, "offset": 23368}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 609, "offset": 23370}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 609, "offset": 23393}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_70d93fd84ea65dba contract_c35760c43cbb90cfba4f(type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::nfree_chunks() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:c9ad9581d7d484ddaca5bc146052ad253d1430ba917ebe9d1ba63d5ed32135e2", "owner": {"column": 12, "file": "include/seastar/core/chunked_fifo.hh", "line": 221, "offset": 9953}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_c9ad9581d7d484ddaca5(const type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::basic_iterator::basic_iterator<IsConst>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:cb993a59905da0a368f1ca785d97a6cec3a2887fc1581e1f3641c3e2543578d6", "owner": {"column": 9, "file": "include/seastar/core/chunked_fifo.hh", "line": 170, "offset": 7628}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}, {"constraints": [], "display_name": "basic_iterator<IsConst>", "kind": "ClassTemplate", "name": "basic_iterator", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo@ST>1#Nb@basic_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires true
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
void contract_cb993a59905da0a368f1(type_db493686c52fd80e& self) noexcept;

//@ target seastar::chunked_fifo::undo_room_back() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:cc95e223e6381ef21316c17236869558fadbb5da7a930c63873df3c502845a19", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 450, "offset": 17998}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 448, "offset": 17880}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 448, "offset": 17890}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 448, "offset": 17892}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 448, "offset": 17914}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 448, "offset": 17916}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 448, "offset": 17939}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
void contract_cc95e223e6381ef21316(type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::basic_iterator::basic_iterator<IsConst>(std::conditional<value-parameter-1-0, const seastar::chunked_fifo::chunk, seastar::chunked_fifo::chunk>::type *, unsigned long) noexcept
//@ bind {"canonical_signature": "void (std::conditional<value-parameter-1-0, const seastar::chunked_fifo::chunk, seastar::chunked_fifo::chunk>::type *, unsigned long) noexcept", "id": "clang:e681a0e5c5f417bc71698b67201da68f9a9d3508d4205d6f1595e5cd7eaa4f0e", "owner": {"column": 78, "file": "include/seastar/core/chunked_fifo.hh", "line": 246, "offset": 10938}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}, {"constraints": [], "display_name": "basic_iterator<IsConst>", "kind": "ClassTemplate", "name": "basic_iterator", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo@ST>1#Nb@basic_iterator"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 243, "offset": 10769}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 243, "offset": 10779}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 243, "offset": 10781}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 243, "offset": 10803}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 243, "offset": 10805}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 243, "offset": 10828}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 244, "offset": 10840}, "end": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 244, "offset": 10852}}, "kind": "NonTypeTemplateParameter", "name": "IsConst"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires true
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
//@ modifies c
void contract_e681a0e5c5f417bc7169(type_db493686c52fd80e& self, type_d66d420c8ce07205 c, type_1ccd4ff48d738a8a item_index) noexcept;

//@ target seastar::chunked_fifo::operator=(seastar::chunked_fifo<T, items_per_chunk, save_free_chunks> &&) noexcept
//@ bind {"canonical_signature": "seastar::chunked_fifo<T, items_per_chunk, save_free_chunks> &(seastar::chunked_fifo<T, items_per_chunk, save_free_chunks> &&) noexcept", "id": "clang:e96cb92e93ee05ae90d382e33f0213701d4260e48b8afacf744acc8fac815088", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 335, "offset": 14504}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 332, "offset": 14332}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 332, "offset": 14342}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 332, "offset": 14344}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 332, "offset": 14366}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 332, "offset": 14368}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 332, "offset": 14391}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies x
type_a5eae20cefae36b6 contract_e96cb92e93ee05ae90d3(type_908eec9c8cc1fe4c& self, type_f24b1656dd8f2d3d x) noexcept;

//@ target seastar::chunked_fifo::chunked_fifo<T, items_per_chunk, save_free_chunks>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:f1b922010786529a54fa00a12d8ca497fe5eeeb96351d13ce9614445e697b244", "owner": {"column": 5, "file": "include/seastar/core/chunked_fifo.hh", "line": 188, "offset": 8346}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires true
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
void contract_f1b922010786529a54fa(type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::cend() const noexcept
//@ bind {"canonical_signature": "seastar::chunked_fifo::basic_iterator<true> () const noexcept", "id": "clang:f2879527e374f69889a5690f9f31c0d1cb887caf5eb6ef814f64ad6920d4f617", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 635, "offset": 24599}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 633, "offset": 24403}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 633, "offset": 24413}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 633, "offset": 24415}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 633, "offset": 24437}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 633, "offset": 24439}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 633, "offset": 24462}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_e22a93b8c27cd2d5 contract_f2879527e374f69889a5(const type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::back_chunk_new()
//@ bind {"canonical_signature": "void ()", "id": "clang:f319da40d90d9691f02fbbde774b2b9b059420a3f3a145ba9055268d63c580ae", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 416, "offset": 17025}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 414, "offset": 16907}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 414, "offset": 16917}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 414, "offset": 16919}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 414, "offset": 16941}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 414, "offset": 16943}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 414, "offset": 16966}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self)
//@ throws true
//@ modifies self
void contract_f319da40d90d9691f02f(type_908eec9c8cc1fe4c& self);

//@ target seastar::chunked_fifo::cbegin() const noexcept
//@ bind {"canonical_signature": "seastar::chunked_fifo::basic_iterator<true> () const noexcept", "id": "clang:f6f67eceb45c162a5c4ebfd1a3a9bad0377a4d0bab357047e28b62871b2bdfe6", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 629, "offset": 24323}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 627, "offset": 24127}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 627, "offset": 24137}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 627, "offset": 24139}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 627, "offset": 24161}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 627, "offset": 24163}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 627, "offset": 24186}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_e22a93b8c27cd2d5 contract_f6f67eceb45c162a5c4e(const type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::push_back(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:f6fb5deaf2b730d247a11f2e8cf11d2049bc946f600293d24349174682cc382d", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 512, "offset": 20138}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 510, "offset": 20013}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 510, "offset": 20023}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 510, "offset": 20025}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 510, "offset": 20047}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 510, "offset": 20049}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 510, "offset": 20072}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures chunked_fifo_chain_valid(self)
//@ throws true
//@ modifies self
//@ modifies data
void contract_f6fb5deaf2b730d247a1(type_908eec9c8cc1fe4c& self, type_dc1ed78c45d9add3 data);

//@ target seastar::chunked_fifo::basic_iterator::operator==(const seastar::chunked_fifo::basic_iterator<IsConst> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::chunked_fifo::basic_iterator<IsConst> &) const noexcept", "id": "clang:f8246fa76086437dd98d2facc54155898f3258c098c531bd13c3e31a53c92380", "owner": {"column": 78, "file": "include/seastar/core/chunked_fifo.hh", "line": 252, "offset": 11219}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}, {"constraints": [], "display_name": "basic_iterator<IsConst>", "kind": "ClassTemplate", "name": "basic_iterator", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo@ST>1#Nb@basic_iterator"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 249, "offset": 11045}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 249, "offset": 11055}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 249, "offset": 11057}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 249, "offset": 11079}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 249, "offset": 11081}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 249, "offset": 11104}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 250, "offset": 11116}, "end": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 250, "offset": 11128}}, "kind": "NonTypeTemplateParameter", "name": "IsConst"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_f8246fa76086437dd98d(const type_db493686c52fd80e& self, type_ec649ef3a7cd6ef8 o) noexcept;

//@ target seastar::chunked_fifo::maybe_item::maybe_item() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:f84f20baf4983348429b58148f0fc7a5d558b698326e5b07ef1c47c0ed6d748c", "owner": {"column": 9, "file": "include/seastar/core/chunked_fifo.hh", "line": 105, "offset": 5243}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
void contract_f84f20baf4983348429b(type_e6292ca004e737f4& self) noexcept;

//@ target seastar::chunked_fifo::begin() noexcept
//@ bind {"canonical_signature": "seastar::chunked_fifo::basic_iterator<false> () noexcept", "id": "clang:f9a94d45870b0e933bac7d3b5e578abf9c8500210088ea09eb15209c8ea18b14", "owner": {"column": 53, "file": "include/seastar/core/chunked_fifo.hh", "line": 605, "offset": 23267}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 603, "offset": 23077}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 603, "offset": 23087}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 603, "offset": 23089}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 603, "offset": 23111}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 603, "offset": 23113}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 603, "offset": 23136}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_70d93fd84ea65dba contract_f9a94d45870b0e933bac(type_908eec9c8cc1fe4c& self) noexcept;

//@ target seastar::chunked_fifo::basic_iterator::operator->() const noexcept
//@ bind {"canonical_signature": "std::conditional<value-parameter-1-0, const type-parameter-0-0, type-parameter-0-0>::type *() const noexcept", "id": "clang:fca7664e1c56e91f0f8bf403e8581d25ca765de22934c6c5a288a0a13cf1bb97", "owner": {"column": 78, "file": "include/seastar/core/chunked_fifo.hh", "line": 266, "offset": 11886}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}, {"constraints": [], "display_name": "basic_iterator<IsConst>", "kind": "ClassTemplate", "name": "basic_iterator", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo@ST>1#Nb@basic_iterator"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 263, "offset": 11614}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 263, "offset": 11624}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 263, "offset": 11626}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 263, "offset": 11648}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 263, "offset": 11650}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 263, "offset": 11673}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 264, "offset": 11685}, "end": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 264, "offset": 11697}}, "kind": "NonTypeTemplateParameter", "name": "IsConst"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ antt iterator_dereferenceable(self) -> bool
//@ antt chunked_fifo_order_consistent(self, result) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ requires iterator_dereferenceable(self)
//@ ensures chunked_fifo_chain_valid(self) && chunked_fifo_order_consistent(self, result)
//@ throws false
//@ modifies nothing
type_50892c69470cb2ac contract_fca7664e1c56e91f0f8b(const type_db493686c52fd80e& self) noexcept;

//@ target seastar::chunked_fifo::pop_front_n(unsigned long) noexcept
//@ bind {"canonical_signature": "void (unsigned long) noexcept", "id": "clang:ff1397ae9c3c2f72ce6596d8a93a522b2d617201de84c4c91b83418c62c5b06a", "owner": {"column": 58, "file": "include/seastar/core/chunked_fifo.hh", "line": 376, "offset": 15904}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "77c64ed71f63bcdff157598031815150fba01a3a57e992268e09492067de092f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8c47d02b53d15e0e4333996d28f367723a84de71786a25b54a0cf4868e9999fa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "chunked_fifo<T, items_per_chunk, save_free_chunks>", "kind": "ClassTemplate", "name": "chunked_fifo", "usr": "c:@N@seastar@ST>3#T#Nl#Nl@chunked_fifo"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/chunked_fifo.hh", "line": 375, "offset": 15786}, "end": {"column": 21, "file": "include/seastar/core/chunked_fifo.hh", "line": 375, "offset": 15796}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/core/chunked_fifo.hh", "line": 375, "offset": 15798}, "end": {"column": 45, "file": "include/seastar/core/chunked_fifo.hh", "line": 375, "offset": 15820}}, "kind": "NonTypeTemplateParameter", "name": "items_per_chunk"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/chunked_fifo.hh", "line": 375, "offset": 15822}, "end": {"column": 70, "file": "include/seastar/core/chunked_fifo.hh", "line": 375, "offset": 15845}}, "kind": "NonTypeTemplateParameter", "name": "save_free_chunks"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt chunked_fifo_chain_valid(self) -> bool
//@ requires chunked_fifo_chain_valid(self)
//@ ensures chunked_fifo_chain_valid(self)
//@ throws false
//@ modifies self
void contract_ff1397ae9c3c2f72ce65(type_908eec9c8cc1fe4c& self, type_1ccd4ff48d738a8a n) noexcept;
}
