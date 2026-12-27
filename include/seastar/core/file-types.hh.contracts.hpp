// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: file_permissions
struct type_0745599af0ba85b2;
// symbolic C++ type: access_flags
struct type_07571237690dbb73;
// symbolic C++ type: rename_flags
struct type_0b6822bc8eeda367;
// symbolic C++ type: mmap_prot
struct type_4173c9c6deb03aa5;
// symbolic C++ type: open_flags
struct type_7c58b2f811625ce3;
// symbolic C++ type: mmap_prot &
struct type_85877d1b959459b1;
// symbolic C++ type: open_flags &
struct type_86f5c3a69f1a9552;

//@ type {"cpp": "seastar::internal::linux_abi::linux_dirent64", "id": "89da43cb0d59c38b30a930dddb15a43c77518fbcc4ac664c074e9132f931c86c", "location": {"column": 8, "file": "include/seastar/core/file-types.hh", "line": 95, "offset": 2620}}
//@ antt file_descriptor_flags_valid(self) -> bool
//@ invariant file_descriptor_flags_valid(self)
//@ ghost owns(self)
struct record_89da43cb0d59c38b30a9;

//@ target seastar::operator|(seastar::open_flags, seastar::open_flags)
//@ bind {"canonical_signature": "seastar::open_flags (seastar::open_flags, seastar::open_flags)", "id": "clang:0b098905938484085fd57fdfb3e5d11bf2822a0e450ece9373f4f43d34ad344d", "owner": {"column": 29, "file": "include/seastar/core/file-types.hh", "line": 51, "offset": 1292}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a, result) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a, result)
//@ throws true
//@ modifies nothing
type_7c58b2f811625ce3 contract_0b098905938484085fd5(type_7c58b2f811625ce3 a, type_7c58b2f811625ce3 b);

//@ target seastar::operator&(seastar::file_permissions, seastar::file_permissions)
//@ bind {"canonical_signature": "seastar::file_permissions (seastar::file_permissions, seastar::file_permissions)", "id": "clang:17ee5874158cc0b63059dd5515a6fb3c516f1fbb15fe7d9527b0772991083365", "owner": {"column": 35, "file": "include/seastar/core/file-types.hh", "line": 164, "offset": 4941}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a, result) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a, result)
//@ throws true
//@ modifies nothing
type_0745599af0ba85b2 contract_17ee5874158cc0b63059(type_0745599af0ba85b2 a, type_0745599af0ba85b2 b);

//@ target seastar::operator&(seastar::rename_flags, seastar::rename_flags)
//@ bind {"canonical_signature": "seastar::rename_flags (seastar::rename_flags, seastar::rename_flags)", "id": "clang:1bf35258a1f495820a08fb7a88cb6fb99dee2f65a62a53a99fd69beb5b8129cd", "owner": {"column": 31, "file": "include/seastar/core/file-types.hh", "line": 220, "offset": 6673}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a, result) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a, result)
//@ throws true
//@ modifies nothing
type_0b6822bc8eeda367 contract_1bf35258a1f495820a08(type_0b6822bc8eeda367 a, type_0b6822bc8eeda367 b);

//@ target seastar::operator&=(seastar::mmap_prot &, seastar::mmap_prot)
//@ bind {"canonical_signature": "void (seastar::mmap_prot &, seastar::mmap_prot)", "id": "clang:332ca2a154c9acc6529c57c110e4b79d2bae59190ea4c4f06a4935b68ab8ed00", "owner": {"column": 13, "file": "include/seastar/core/file-types.hh", "line": 190, "offset": 5725}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a)
//@ throws true
//@ modifies a
void contract_332ca2a154c9acc6529c(type_85877d1b959459b1 a, type_4173c9c6deb03aa5 b);

//@ target seastar::operator|=(seastar::open_flags &, seastar::open_flags)
//@ bind {"canonical_signature": "void (seastar::open_flags &, seastar::open_flags)", "id": "clang:49b9e0333ede9606edcfd01500543634ca76769f0eadb952eac25e9b501e2b1f", "owner": {"column": 13, "file": "include/seastar/core/file-types.hh", "line": 55, "offset": 1449}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a)
//@ throws true
//@ modifies a
void contract_49b9e0333ede9606edcf(type_86f5c3a69f1a9552 a, type_7c58b2f811625ce3 b);

//@ target seastar::operator|(seastar::access_flags, seastar::access_flags)
//@ bind {"canonical_signature": "seastar::access_flags (seastar::access_flags, seastar::access_flags)", "id": "clang:4d61c4252d8c168c33cd7f5e4c6cc5a3cfd58479fd2b1a7d9676f89daa769488", "owner": {"column": 31, "file": "include/seastar/core/file-types.hh", "line": 129, "offset": 3374}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a, result) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a, result)
//@ throws true
//@ modifies nothing
type_07571237690dbb73 contract_4d61c4252d8c168c33cd(type_07571237690dbb73 a, type_07571237690dbb73 b);

//@ target seastar::operator|(seastar::file_permissions, seastar::file_permissions)
//@ bind {"canonical_signature": "seastar::file_permissions (seastar::file_permissions, seastar::file_permissions)", "id": "clang:52367d573880fa25e3f7e417d4fbd49061badf59c4a13096537ef44508be51ed", "owner": {"column": 35, "file": "include/seastar/core/file-types.hh", "line": 160, "offset": 4732}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a, result) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a, result)
//@ throws true
//@ modifies nothing
type_0745599af0ba85b2 contract_52367d573880fa25e3f7(type_0745599af0ba85b2 a, type_0745599af0ba85b2 b);

//@ target seastar::operator|(seastar::rename_flags, seastar::rename_flags)
//@ bind {"canonical_signature": "seastar::rename_flags (seastar::rename_flags, seastar::rename_flags)", "id": "clang:67c7a1e25fdc027057e7b7d22d7808d40ce9d918349131a146e39f2c4e366b6c", "owner": {"column": 31, "file": "include/seastar/core/file-types.hh", "line": 216, "offset": 6488}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a, result) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a, result)
//@ throws true
//@ modifies nothing
type_0b6822bc8eeda367 contract_67c7a1e25fdc027057e7(type_0b6822bc8eeda367 a, type_0b6822bc8eeda367 b);

//@ target seastar::operator|=(seastar::mmap_prot &, seastar::mmap_prot)
//@ bind {"canonical_signature": "void (seastar::mmap_prot &, seastar::mmap_prot)", "id": "clang:88f2fdc7ba8ddaacea9cee9414dd9f72e53cc7b8c781f7e3802a1b2706d01809", "owner": {"column": 13, "file": "include/seastar/core/file-types.hh", "line": 182, "offset": 5486}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a)
//@ throws true
//@ modifies a
void contract_88f2fdc7ba8ddaacea9c(type_85877d1b959459b1 a, type_4173c9c6deb03aa5 b);

//@ target seastar::operator|(seastar::mmap_prot, seastar::mmap_prot)
//@ bind {"canonical_signature": "seastar::mmap_prot (seastar::mmap_prot, seastar::mmap_prot)", "id": "clang:a44f93add2668b3cd276bf0a82274c6a867b029a1b34b738871c0d9efcc3236e", "owner": {"column": 28, "file": "include/seastar/core/file-types.hh", "line": 178, "offset": 5334}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a, result) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a, result)
//@ throws true
//@ modifies nothing
type_4173c9c6deb03aa5 contract_a44f93add2668b3cd276(type_4173c9c6deb03aa5 a, type_4173c9c6deb03aa5 b);

//@ target seastar::operator&(seastar::mmap_prot, seastar::mmap_prot)
//@ bind {"canonical_signature": "seastar::mmap_prot (seastar::mmap_prot, seastar::mmap_prot)", "id": "clang:ad9f6f6b3e240a415e54754b20724c5ef1e5249e8bb974b551b14beee2cde049", "owner": {"column": 28, "file": "include/seastar/core/file-types.hh", "line": 186, "offset": 5573}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a, result) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a, result)
//@ throws true
//@ modifies nothing
type_4173c9c6deb03aa5 contract_ad9f6f6b3e240a415e54(type_4173c9c6deb03aa5 a, type_4173c9c6deb03aa5 b);

//@ target seastar::operator&=(seastar::open_flags &, seastar::open_flags)
//@ bind {"canonical_signature": "void (seastar::open_flags &, seastar::open_flags)", "id": "clang:d67dacd7b73a788791059d866a7032efa32f439c6b277938e2b80f69c035842f", "owner": {"column": 13, "file": "include/seastar/core/file-types.hh", "line": 63, "offset": 1696}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a)
//@ throws true
//@ modifies a
void contract_d67dacd7b73a78879105(type_86f5c3a69f1a9552 a, type_7c58b2f811625ce3 b);

//@ target seastar::operator&(seastar::open_flags, seastar::open_flags)
//@ bind {"canonical_signature": "seastar::open_flags (seastar::open_flags, seastar::open_flags)", "id": "clang:e6bad101ddb363c31d0480d779362c512151b9415509fa8f73109ae075b79866", "owner": {"column": 29, "file": "include/seastar/core/file-types.hh", "line": 59, "offset": 1539}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a, result) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a, result)
//@ throws true
//@ modifies nothing
type_7c58b2f811625ce3 contract_e6bad101ddb363c31d04(type_7c58b2f811625ce3 a, type_7c58b2f811625ce3 b);

//@ target seastar::operator&(seastar::access_flags, seastar::access_flags)
//@ bind {"canonical_signature": "seastar::access_flags (seastar::access_flags, seastar::access_flags)", "id": "clang:fabcb7b23a690ad6bd19ec4f414bc2f712dbc3e3ed53720b776973c864e327b5", "owner": {"column": 31, "file": "include/seastar/core/file-types.hh", "line": 133, "offset": 3559}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e5015b16b94b8b40bea8f03717698ee5f7199dc85098d0eaebdb4d0d4b7d4a94", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b001790da795166245c5cb4e6c6ab4be8d4c30e9e70519420d3f2983addefb1c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_metadata_consistent(a, result) -> bool
//@ requires true
//@ ensures file_metadata_consistent(a, result)
//@ throws true
//@ modifies nothing
type_07571237690dbb73 contract_fabcb7b23a690ad6bd19(type_07571237690dbb73 a, type_07571237690dbb73 b);
}
