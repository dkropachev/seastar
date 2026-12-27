// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const ops *
struct type_114eab5d42d305d6;
// symbolic C++ type: seastar::internal::crypto::md5_hasher
struct type_19d3dcad140725a0;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: md5_hash
struct type_3a304044a074f303;
// symbolic C++ type: unsigned char *
struct type_5f45110fdc3bfd6c;
// symbolic C++ type: md5_hasher &
struct type_8a58714ee7ed7e1f;
// symbolic C++ type: const md5_hasher &
struct type_a80b0d805cf0e90d;
// symbolic C++ type: md5_hasher &&
struct type_b01bf916f354803c;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;

//@ type {"cpp": "seastar::internal::crypto::md5_hasher::ops", "id": "a791fc321d6d30780b1729441ba7dce24f4761f8deb40fe67802c021f253f4da", "location": {"column": 12, "file": "include/seastar/core/internal/md5.hh", "line": 55, "offset": 1684}}
//@ antt md5_hasher_state_valid(self) -> bool
//@ invariant md5_hasher_state_valid(self)
//@ ghost owns(self)
struct record_a791fc321d6d30780b17;

//@ type {"cpp": "seastar::internal::crypto::md5_hasher", "id": "dfe6191785d7b253ce78b91f74b812edb808b03a590ad5509f994d6661091986", "location": {"column": 7, "file": "include/seastar/core/internal/md5.hh", "line": 49, "offset": 1447}}
//@ antt md5_hasher_state_valid(self) -> bool
//@ invariant md5_hasher_state_valid(self)
//@ ghost owns(self)
struct record_dfe6191785d7b253ce78;

//@ type {"cpp": "seastar::internal::crypto::md5_hash", "id": "f65b1068d6c4ae7a3fe0bd279c190fbd9af8b31629441c71dd3abbe91b46c3fa", "location": {"column": 8, "file": "include/seastar/core/internal/md5.hh", "line": 32, "offset": 962}}
//@ antt md5_hasher_state_valid(self) -> bool
//@ invariant md5_hasher_state_valid(self)
//@ ghost owns(self)
struct record_f65b1068d6c4ae7a3fe0;

//@ target seastar::internal::crypto::md5_hasher::md5_hasher(const seastar::internal::crypto::md5_hasher::ops *) noexcept
//@ bind {"canonical_signature": "void (const seastar::internal::crypto::md5_hasher::ops *) noexcept", "id": "clang:18b6e547acce2fa98c21e6bce020891ec22a98cb4ee77a2251bdd78f07dc8ef3", "owner": {"column": 14, "file": "include/seastar/core/internal/md5.hh", "line": 63, "offset": 2012}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c34882ba1294db54279920a70f63455d0a5b12937842e1ab6977d7e19bf43921", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00758919f6c85fd509c0b05813640c792aa07a54b8e3fb8d3fa71ba10b862cc8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures md5_hasher_state_valid(self)
//@ throws false
//@ modifies self
void contract_18b6e547acce2fa98c21(type_19d3dcad140725a0& self, type_114eab5d42d305d6 ops_table) noexcept;

//@ target seastar::internal::crypto::md5_hasher::operator=(seastar::internal::crypto::md5_hasher &&) noexcept
//@ bind {"canonical_signature": "seastar::internal::crypto::md5_hasher &(seastar::internal::crypto::md5_hasher &&) noexcept", "id": "clang:1965e61f327ce3b3b16b3b61c38809fba593f7b73e2d00501768eec6102c2409", "owner": {"column": 17, "file": "include/seastar/core/internal/md5.hh", "line": 76, "offset": 2321}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c34882ba1294db54279920a70f63455d0a5b12937842e1ab6977d7e19bf43921", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00758919f6c85fd509c0b05813640c792aa07a54b8e3fb8d3fa71ba10b862cc8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt md5_digest_consistent(self, result) -> bool
//@ requires md5_hasher_state_valid(self)
//@ ensures md5_hasher_state_valid(self) && md5_digest_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies o
type_8a58714ee7ed7e1f contract_1965e61f327ce3b3b16b(type_19d3dcad140725a0& self, type_b01bf916f354803c o) noexcept;

//@ target seastar::internal::crypto::md5_hasher::md5_hasher(seastar::internal::crypto::md5_hasher &&) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::crypto::md5_hasher &&) noexcept", "id": "clang:20267cc2a33159f79d7f4e2f5500d839a308b66637985155d629c3a6727ad5ac", "owner": {"column": 5, "file": "include/seastar/core/internal/md5.hh", "line": 71, "offset": 2170}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c34882ba1294db54279920a70f63455d0a5b12937842e1ab6977d7e19bf43921", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00758919f6c85fd509c0b05813640c792aa07a54b8e3fb8d3fa71ba10b862cc8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_md5_hasher_state_valid(o) -> bool
//@ requires source_md5_hasher_state_valid(o)
//@ ensures md5_hasher_state_valid(self)
//@ throws false
//@ modifies self
//@ modifies o
void contract_20267cc2a33159f79d7f(type_19d3dcad140725a0& self, type_b01bf916f354803c o) noexcept;

//@ target seastar::internal::crypto::md5_hasher::md5_hasher(const seastar::internal::crypto::md5_hasher &)
//@ bind {"canonical_signature": "void (const seastar::internal::crypto::md5_hasher &)", "id": "clang:367b80caa92d735ad4899e2c267dfc121ffbee97a3432f254ca31479b7c88f30", "owner": {"column": 5, "file": "include/seastar/core/internal/md5.hh", "line": 88, "offset": 2612}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c34882ba1294db54279920a70f63455d0a5b12937842e1ab6977d7e19bf43921", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00758919f6c85fd509c0b05813640c792aa07a54b8e3fb8d3fa71ba10b862cc8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_md5_hasher_state_valid(arg0) -> bool
//@ requires source_md5_hasher_state_valid(arg0)
//@ ensures md5_hasher_state_valid(self)
//@ throws false
//@ modifies self
void contract_367b80caa92d735ad489(type_19d3dcad140725a0& self, type_a80b0d805cf0e90d arg0);

//@ target seastar::internal::crypto::md5_hasher::ctx() noexcept
//@ bind {"canonical_signature": "unsigned char *() noexcept", "id": "clang:4239beb7fde8288bf2463e568feefbbd3bd13871c41e47b7509b9cce3f57712a", "owner": {"column": 20, "file": "include/seastar/core/internal/md5.hh", "line": 106, "offset": 3212}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c34882ba1294db54279920a70f63455d0a5b12937842e1ab6977d7e19bf43921", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00758919f6c85fd509c0b05813640c792aa07a54b8e3fb8d3fa71ba10b862cc8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt md5_digest_consistent(self, result) -> bool
//@ requires md5_hasher_state_valid(self)
//@ ensures md5_hasher_state_valid(self) && md5_digest_consistent(self, result)
//@ throws false
//@ modifies self
type_5f45110fdc3bfd6c contract_4239beb7fde8288bf246(type_19d3dcad140725a0& self) noexcept;

//@ target seastar::internal::crypto::md5_hasher::update(const void *, unsigned long)
//@ bind {"canonical_signature": "void (const void *, unsigned long)", "id": "clang:6bd92f2c8ddc6bcec44f3c968b062f9fc53329f61bbc07f643aa150dc708606c", "owner": {"column": 10, "file": "include/seastar/core/internal/md5.hh", "line": 92, "offset": 2769}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c34882ba1294db54279920a70f63455d0a5b12937842e1ab6977d7e19bf43921", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00758919f6c85fd509c0b05813640c792aa07a54b8e3fb8d3fa71ba10b862cc8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires md5_hasher_state_valid(self)
//@ ensures md5_hasher_state_valid(self)
//@ throws true
//@ modifies self
void contract_6bd92f2c8ddc6bcec44f(type_19d3dcad140725a0& self, type_f7f87915e479fb97 data, type_1ccd4ff48d738a8a len);

//@ target seastar::internal::crypto::md5_hasher::~md5_hasher() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:6ede8e4a9cbb1305248c29c90a6ba3b03139bf29a6620e9f4a97b48548925aa3", "owner": {"column": 5, "file": "include/seastar/core/internal/md5.hh", "line": 65, "offset": 2080}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c34882ba1294db54279920a70f63455d0a5b12937842e1ab6977d7e19bf43921", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00758919f6c85fd509c0b05813640c792aa07a54b8e3fb8d3fa71ba10b862cc8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires md5_hasher_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_6ede8e4a9cbb1305248c(type_19d3dcad140725a0& self) noexcept;

//@ target seastar::internal::crypto::md5_hasher::operator=(const seastar::internal::crypto::md5_hasher &)
//@ bind {"canonical_signature": "seastar::internal::crypto::md5_hasher &(const seastar::internal::crypto::md5_hasher &)", "id": "clang:8460a68a3141c66e87c58ad0340e0091607134142d47d8b84fe7613635598ac7", "owner": {"column": 17, "file": "include/seastar/core/internal/md5.hh", "line": 89, "offset": 2668}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c34882ba1294db54279920a70f63455d0a5b12937842e1ab6977d7e19bf43921", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00758919f6c85fd509c0b05813640c792aa07a54b8e3fb8d3fa71ba10b862cc8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt md5_digest_consistent(self, result) -> bool
//@ requires md5_hasher_state_valid(self)
//@ ensures md5_hasher_state_valid(self) && md5_digest_consistent(self, result)
//@ throws false
//@ modifies self
type_8a58714ee7ed7e1f contract_8460a68a3141c66e87c5(type_19d3dcad140725a0& self, type_a80b0d805cf0e90d arg0);

//@ target seastar::internal::crypto::md5_hasher::finalize()
//@ bind {"canonical_signature": "seastar::internal::crypto::md5_hash ()", "id": "clang:fdca6063476858db7c3695dd2147db173d8b4e50420457b8a613edff85c346e4", "owner": {"column": 14, "file": "include/seastar/core/internal/md5.hh", "line": 99, "offset": 3001}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c34882ba1294db54279920a70f63455d0a5b12937842e1ab6977d7e19bf43921", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "00758919f6c85fd509c0b05813640c792aa07a54b8e3fb8d3fa71ba10b862cc8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt md5_digest_consistent(self, result) -> bool
//@ requires md5_hasher_state_valid(self)
//@ ensures md5_hasher_state_valid(self) && md5_digest_consistent(self, result)
//@ throws true
//@ modifies self
type_3a304044a074f303 contract_fdca6063476858db7c36(type_19d3dcad140725a0& self);
}
