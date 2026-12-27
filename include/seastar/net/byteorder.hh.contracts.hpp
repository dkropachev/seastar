// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: uint8_t
struct type_0750fddd0372e139;
// symbolic C++ type: int32_t
struct type_0d918970938c8528;
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: auto &&...
struct type_3067a2e5b5bbe643;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: seastar::net::hton(const T &)::(lambda at include/seastar/net/byteorder.hh:122:27)
struct type_4552f30abc23a2ab;
// symbolic C++ type: int8_t
struct type_5713cb131243ab67;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: First &
struct type_6f1016a40ea7fb7a;
// symbolic C++ type: int16_t
struct type_807c8adab639ba06;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;
// symbolic C++ type: seastar::net::ntoh(const T &)::(lambda at include/seastar/net/byteorder.hh:114:27)
struct type_eafc32cc1386cc1f;
// symbolic C++ type: Rest &...
struct type_ee0712f48009f41d;
// symbolic C++ type: int64_t
struct type_f4434026a8fc5bca;
// symbolic C++ type: const packed<T> &
struct type_f6ce8f2f2568a1ce;

//@ type {"cpp": "(lambda at include/seastar/net/byteorder.hh:122:27)", "id": "8da79a2817b32f4283d7d0ccfeb3329f5b955d97877625ccca31b366f933b0a7", "location": {"column": 27, "file": "include/seastar/net/byteorder.hh", "line": 122, "offset": 3377}}
struct record_8da79a2817b32f4283d7;

//@ type {"cpp": "(lambda at include/seastar/net/byteorder.hh:114:27)", "id": "8a5ee1bd6002f54fc0116b07a4dbb467f25c9f5acc93313edfc70e339a2539d5", "location": {"column": 27, "file": "include/seastar/net/byteorder.hh", "line": 114, "offset": 3190}}
struct record_8a5ee1bd6002f54fc011;

//@ target seastar::net::hton_inplace()
//@ bind {"canonical_signature": "void ()", "id": "clang:082c96a3c97b91b6db71d2457d951e0db70e6b096907ce5493bc27e9fd63f26a", "owner": {"column": 6, "file": "include/seastar/net/byteorder.hh", "line": 94, "offset": 2730}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
void contract_082c96a3c97b91b6db71();

//@ target seastar::net::ntoh(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "type-parameter-0-0 (const type-parameter-0-0 &)", "id": "clang:0aea493937924783058e21a8567938d78dac20a896ef5e71094da503fcd8ea2c", "owner": {"column": 3, "file": "include/seastar/net/byteorder.hh", "line": 112, "offset": 3130}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/byteorder.hh", "line": 110, "offset": 3112}, "end": {"column": 18, "file": "include/seastar/net/byteorder.hh", "line": 110, "offset": 3119}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packed_scalar_endian_converted(result) -> bool
//@ requires true
//@ ensures packed_scalar_endian_converted(result)
//@ throws true
//@ modifies nothing
type_e632b7095b0bf32c contract_0aea493937924783058e(type_1f48c1a6649c43dd x);

//@ target seastar::net::ntoh(signed char)
//@ bind {"canonical_signature": "signed char (signed char)", "id": "clang:0b5a142c8feb5829eb9b26adf4fc48d65abc0d7bbf960237c4ae9cb8964160f7", "owner": {"column": 15, "file": "include/seastar/net/byteorder.hh", "line": 60, "offset": 1825}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == x
//@ throws false
//@ modifies nothing
type_5713cb131243ab67 contract_0b5a142c8feb5829eb9b(type_5713cb131243ab67 x);

//@ target seastar::net::hton(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "type-parameter-0-0 (const type-parameter-0-0 &)", "id": "clang:18d75b2f332c07674c03e8661d7ec114b470438e1aa33443b82cbff9dfdacaf8", "owner": {"column": 3, "file": "include/seastar/net/byteorder.hh", "line": 120, "offset": 3317}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/byteorder.hh", "line": 118, "offset": 3299}, "end": {"column": 18, "file": "include/seastar/net/byteorder.hh", "line": 118, "offset": 3306}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packed_scalar_endian_converted(result) -> bool
//@ requires true
//@ ensures packed_scalar_endian_converted(result)
//@ throws true
//@ modifies nothing
type_e632b7095b0bf32c contract_18d75b2f332c07674c03(type_1f48c1a6649c43dd x);

//@ target seastar::net::ntoh::(lambda at include/seastar/net/byteorder.hh:114:27)::operator()(type-parameter-1-0 &&...) const
//@ bind {"canonical_signature": "auto (type-parameter-1-0 &&...) const", "id": "clang:1d9f386adf69ce1a5981d2de79bb6e8cdbb091b48b498d2a1e073fa8168cd93a", "owner": {"column": 27, "file": "include/seastar/net/byteorder.hh", "line": 114, "offset": 3190}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "ntoh(const T &)", "kind": "FunctionTemplate", "name": "ntoh", "usr": "c:@N@seastar@N@net@FT@>1#Tntoh#&1t0.0#S1_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packed_scalar_endian_converted(self, result) -> bool
//@ requires true
//@ ensures packed_scalar_endian_converted(self, result)
//@ throws true
//@ modifies what
type_929260ad9b9ea9fe contract_1d9f386adf69ce1a5981(const type_eafc32cc1386cc1f& self, type_3067a2e5b5bbe643 what);

//@ target seastar::net::operator<<(std::basic_ostream<char> &, const seastar::unaligned<type-parameter-0-0> &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::unaligned<type-parameter-0-0> &)", "id": "clang:23a29d1e4c9be2e37f325778e82ef03623ad0bc4b5ad5a5b8691a3ab690f4492", "owner": {"column": 22, "file": "include/seastar/net/byteorder.hh", "line": 86, "offset": 2594}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/byteorder.hh", "line": 85, "offset": 2561}, "end": {"column": 21, "file": "include/seastar/net/byteorder.hh", "line": 85, "offset": 2571}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_formatted_to_stream(result) -> bool
//@ requires true
//@ ensures net_formatted_to_stream(result)
//@ throws true
//@ modifies os
type_62ef9f4c47e26107 contract_23a29d1e4c9be2e37f32(type_62ef9f4c47e26107 os, type_f6ce8f2f2568a1ce v);

//@ target seastar::net::hton(unsigned short)
//@ bind {"canonical_signature": "unsigned short (unsigned short)", "id": "clang:275bc5e6fc8cb5ed50cf6231e010e5dcda6ec44bf423d90a1ab68ba8eb392a0d", "owner": {"column": 17, "file": "include/seastar/net/byteorder.hh", "line": 54, "offset": 1556}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_16_bijection(x, result) -> bool
//@ requires true
//@ ensures endian_swap_16_bijection(x, result)
//@ throws false
//@ modifies nothing
type_44c2cb405a38bf24 contract_275bc5e6fc8cb5ed50cf(type_44c2cb405a38bf24 x);

//@ target seastar::net::ntoh_inplace()
//@ bind {"canonical_signature": "void ()", "id": "clang:2b2cbd07f7f3af3f2c21851d4cee80ccb763a4961a735136da98c153faeb6563", "owner": {"column": 6, "file": "include/seastar/net/byteorder.hh", "line": 92, "offset": 2700}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
void contract_2b2cbd07f7f3af3f2c21();

//@ target seastar::net::hton(unsigned char)
//@ bind {"canonical_signature": "unsigned char (unsigned char)", "id": "clang:2dffd22bd1ecaab26fff1400602eebcd0d97177ddf79ac2074eb057c88d5a476", "owner": {"column": 16, "file": "include/seastar/net/byteorder.hh", "line": 52, "offset": 1456}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == x
//@ throws false
//@ modifies nothing
type_0750fddd0372e139 contract_2dffd22bd1ecaab26fff(type_0750fddd0372e139 x);

//@ target seastar::net::ntoh(short)
//@ bind {"canonical_signature": "short (short)", "id": "clang:37ba8f19fbda5f40c9c82aeec067a05512cbbbf942759fdf9e4171e3b3cfbf64", "owner": {"column": 16, "file": "include/seastar/net/byteorder.hh", "line": 62, "offset": 1912}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_16_bijection(x, result) -> bool
//@ requires true
//@ ensures endian_swap_16_bijection(x, result)
//@ throws false
//@ modifies nothing
type_807c8adab639ba06 contract_37ba8f19fbda5f40c9c8(type_807c8adab639ba06 x);

//@ target seastar::net::hton(const seastar::unaligned<type-parameter-0-0> &)
//@ bind {"canonical_signature": "type-parameter-0-0 (const seastar::unaligned<type-parameter-0-0> &)", "id": "clang:4401048d1822aba8c8fcc7d819d3ddb5edfc0b595fd1eb87399b6471bc1dadc5", "owner": {"column": 10, "file": "include/seastar/net/byteorder.hh", "line": 80, "offset": 2488}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/byteorder.hh", "line": 79, "offset": 2467}, "end": {"column": 21, "file": "include/seastar/net/byteorder.hh", "line": 79, "offset": 2477}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packed_scalar_endian_converted(result) -> bool
//@ requires true
//@ ensures packed_scalar_endian_converted(result)
//@ throws true
//@ modifies nothing
type_e632b7095b0bf32c contract_4401048d1822aba8c8fc(type_f6ce8f2f2568a1ce x);

//@ target seastar::net::ntoh(const seastar::unaligned<type-parameter-0-0> &)
//@ bind {"canonical_signature": "type-parameter-0-0 (const seastar::unaligned<type-parameter-0-0> &)", "id": "clang:4b38ca8a241f44beeb6fe85ad37f2a545434d2247b1effcaa28ddd7260b1b5e8", "owner": {"column": 10, "file": "include/seastar/net/byteorder.hh", "line": 74, "offset": 2394}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/byteorder.hh", "line": 73, "offset": 2373}, "end": {"column": 21, "file": "include/seastar/net/byteorder.hh", "line": 73, "offset": 2383}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packed_scalar_endian_converted(result) -> bool
//@ requires true
//@ ensures packed_scalar_endian_converted(result)
//@ throws true
//@ modifies nothing
type_e632b7095b0bf32c contract_4b38ca8a241f44beeb6f(type_f6ce8f2f2568a1ce x);

//@ target seastar::net::ntoh(int)
//@ bind {"canonical_signature": "int (int)", "id": "clang:53d67d81cd927d659e45b5300b621c10d2e8f1dd92c85fb7f86d445930cf48b0", "owner": {"column": 16, "file": "include/seastar/net/byteorder.hh", "line": 64, "offset": 2016}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_32_bijection(x, result) -> bool
//@ requires true
//@ ensures endian_swap_32_bijection(x, result)
//@ throws false
//@ modifies nothing
type_0d918970938c8528 contract_53d67d81cd927d659e45(type_0d918970938c8528 x);

//@ target seastar::net::ntoh(unsigned short)
//@ bind {"canonical_signature": "unsigned short (unsigned short)", "id": "clang:66129592cb6233be728c5ce857795669d53be92a98e39f4d57b5b241598b6341", "owner": {"column": 17, "file": "include/seastar/net/byteorder.hh", "line": 53, "offset": 1502}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_16_bijection(x, result) -> bool
//@ requires true
//@ ensures endian_swap_16_bijection(x, result)
//@ throws false
//@ modifies nothing
type_44c2cb405a38bf24 contract_66129592cb6233be728c(type_44c2cb405a38bf24 x);

//@ target seastar::net::ntoh(unsigned int)
//@ bind {"canonical_signature": "unsigned int (unsigned int)", "id": "clang:6e1e2c99545b3a4fac289fb70a8edfc64ca772bf41997f66342ed5d9313ddb64", "owner": {"column": 17, "file": "include/seastar/net/byteorder.hh", "line": 55, "offset": 1610}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_32_bijection(x, result) -> bool
//@ requires true
//@ ensures endian_swap_32_bijection(x, result)
//@ throws false
//@ modifies nothing
type_b30614e938007035 contract_6e1e2c99545b3a4fac28(type_b30614e938007035 x);

//@ target seastar::net::ntoh()
//@ bind {"canonical_signature": "void ()", "id": "clang:7947e6f9cab25da6288e22e163c891b4dda0a7317ffb07e6738d7a2d6814a81a", "owner": {"column": 13, "file": "include/seastar/net/byteorder.hh", "line": 48, "offset": 1363}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
void contract_7947e6f9cab25da6288e();

//@ target seastar::htonq(unsigned long)
//@ bind {"canonical_signature": "unsigned long (unsigned long)", "id": "clang:7f9a5553aa721528c791c25c59a2ca0646cea0af8f511cf376ddeeef65191502", "owner": {"column": 17, "file": "include/seastar/net/byteorder.hh", "line": 41, "offset": 1236}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_64_bijection(v, result) -> bool
//@ requires true
//@ ensures endian_swap_64_bijection(v, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_7f9a5553aa721528c791(type_433ad827b46c52dd v);

//@ target seastar::net::hton(short)
//@ bind {"canonical_signature": "short (short)", "id": "clang:8150b99682a0c64c8b70ae4ec7f841220175471ddaba4d9e51cd912abc5085f3", "owner": {"column": 16, "file": "include/seastar/net/byteorder.hh", "line": 63, "offset": 1964}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_16_bijection(x, result) -> bool
//@ requires true
//@ ensures endian_swap_16_bijection(x, result)
//@ throws false
//@ modifies nothing
type_807c8adab639ba06 contract_8150b99682a0c64c8b70(type_807c8adab639ba06 x);

//@ target seastar::net::ntoh(unsigned long)
//@ bind {"canonical_signature": "unsigned long (unsigned long)", "id": "clang:851c8f8d632e08cc80c6b342abdd60e073f7690d4c618fc716be012b14b5ba90", "owner": {"column": 17, "file": "include/seastar/net/byteorder.hh", "line": 57, "offset": 1718}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_64_bijection(x, result) -> bool
//@ requires true
//@ ensures endian_swap_64_bijection(x, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_851c8f8d632e08cc80c6(type_433ad827b46c52dd x);

//@ target seastar::net::ntoh(unsigned char)
//@ bind {"canonical_signature": "unsigned char (unsigned char)", "id": "clang:8a50406d4d24dc2db3533f185fed31af5bd5e62f8d815ed4135d4ce832ff0318", "owner": {"column": 16, "file": "include/seastar/net/byteorder.hh", "line": 51, "offset": 1411}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == x
//@ throws false
//@ modifies nothing
type_0750fddd0372e139 contract_8a50406d4d24dc2db353(type_0750fddd0372e139 x);

//@ target seastar::net::ntoh_inplace(type-parameter-0-0 &, type-parameter-0-1 &...)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &, type-parameter-0-1 &...)", "id": "clang:8b39d41aa2083827bd38a4f4acad55692f65d266dc087ae21dcc08283482c93c", "owner": {"column": 6, "file": "include/seastar/net/byteorder.hh", "line": 98, "offset": 2806}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/byteorder.hh", "line": 96, "offset": 2760}, "end": {"column": 25, "file": "include/seastar/net/byteorder.hh", "line": 96, "offset": 2774}}, "kind": "TemplateTypeParameter", "name": "First"}, {"extent": {"begin": {"column": 27, "file": "include/seastar/net/byteorder.hh", "line": 96, "offset": 2776}, "end": {"column": 43, "file": "include/seastar/net/byteorder.hh", "line": 96, "offset": 2792}}, "kind": "TemplateTypeParameter", "name": "Rest"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt endian_fields_swapped_inplace(first, rest) -> bool
//@ requires true
//@ ensures endian_fields_swapped_inplace(first, rest)
//@ throws true
//@ modifies first
//@ modifies rest
void contract_8b39d41aa2083827bd38(type_6f1016a40ea7fb7a first, type_ee0712f48009f41d rest);

//@ target seastar::net::hton(signed char)
//@ bind {"canonical_signature": "signed char (signed char)", "id": "clang:8d8ae271c9d583a1ff59839595c9cf431d1e1976590e2a0e14d411b3387bcc23", "owner": {"column": 15, "file": "include/seastar/net/byteorder.hh", "line": 61, "offset": 1868}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == x
//@ throws false
//@ modifies nothing
type_5713cb131243ab67 contract_8d8ae271c9d583a1ff59(type_5713cb131243ab67 x);

//@ target seastar::net::hton(unsigned long)
//@ bind {"canonical_signature": "unsigned long (unsigned long)", "id": "clang:8fe3da86c6e3713059262805432746c8963f4c3e2741c34c079409c1414403a7", "owner": {"column": 17, "file": "include/seastar/net/byteorder.hh", "line": 58, "offset": 1772}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_64_bijection(x, result) -> bool
//@ requires true
//@ ensures endian_swap_64_bijection(x, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_8fe3da86c6e371305926(type_433ad827b46c52dd x);

//@ target seastar::net::ntoh(long)
//@ bind {"canonical_signature": "long (long)", "id": "clang:9e1c006581e01ffa5fe4ea6b69acb5204d6f7a63678969cb709cdf628de377e3", "owner": {"column": 16, "file": "include/seastar/net/byteorder.hh", "line": 66, "offset": 2120}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_64_bijection(x, result) -> bool
//@ requires true
//@ ensures endian_swap_64_bijection(x, result)
//@ throws false
//@ modifies nothing
type_f4434026a8fc5bca contract_9e1c006581e01ffa5fe4(type_f4434026a8fc5bca x);

//@ target seastar::ntohq(unsigned long)
//@ bind {"canonical_signature": "unsigned long (unsigned long)", "id": "clang:bf29e1b7fb09db32e8a82133471af4a7b52a1c144f451f5e1885a40b214d4c68", "owner": {"column": 17, "file": "include/seastar/net/byteorder.hh", "line": 32, "offset": 966}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_64_bijection(v, result) -> bool
//@ requires true
//@ ensures endian_swap_64_bijection(v, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_bf29e1b7fb09db32e8a8(type_433ad827b46c52dd v);

//@ target seastar::net::hton_inplace(type-parameter-0-0 &, type-parameter-0-1 &...)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &, type-parameter-0-1 &...)", "id": "clang:c47a9c9ba96410fd3d5980c369eee70dcb8d5ea4316e4b173de12b3e9a46fcd0", "owner": {"column": 6, "file": "include/seastar/net/byteorder.hh", "line": 105, "offset": 2982}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/net/byteorder.hh", "line": 103, "offset": 2936}, "end": {"column": 25, "file": "include/seastar/net/byteorder.hh", "line": 103, "offset": 2950}}, "kind": "TemplateTypeParameter", "name": "First"}, {"extent": {"begin": {"column": 27, "file": "include/seastar/net/byteorder.hh", "line": 103, "offset": 2952}, "end": {"column": 43, "file": "include/seastar/net/byteorder.hh", "line": 103, "offset": 2968}}, "kind": "TemplateTypeParameter", "name": "Rest"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt endian_fields_swapped_inplace(first, rest) -> bool
//@ requires true
//@ ensures endian_fields_swapped_inplace(first, rest)
//@ throws true
//@ modifies first
//@ modifies rest
void contract_c47a9c9ba96410fd3d59(type_6f1016a40ea7fb7a first, type_ee0712f48009f41d rest);

//@ target seastar::net::hton(int)
//@ bind {"canonical_signature": "int (int)", "id": "clang:c634f25c24898bea2fa8679f27c197e5362769ea75994c5d7e7ab3423e1e4418", "owner": {"column": 16, "file": "include/seastar/net/byteorder.hh", "line": 65, "offset": 2068}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_32_bijection(x, result) -> bool
//@ requires true
//@ ensures endian_swap_32_bijection(x, result)
//@ throws false
//@ modifies nothing
type_0d918970938c8528 contract_c634f25c24898bea2fa8(type_0d918970938c8528 x);

//@ target seastar::net::hton(unsigned int)
//@ bind {"canonical_signature": "unsigned int (unsigned int)", "id": "clang:dd058a9e77acffc7140ad2dea9878dbb04d96b6ab8fda91ff02be102c0a59047", "owner": {"column": 17, "file": "include/seastar/net/byteorder.hh", "line": 56, "offset": 1664}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_32_bijection(x, result) -> bool
//@ requires true
//@ ensures endian_swap_32_bijection(x, result)
//@ throws false
//@ modifies nothing
type_b30614e938007035 contract_dd058a9e77acffc7140a(type_b30614e938007035 x);

//@ target seastar::net::hton(long)
//@ bind {"canonical_signature": "long (long)", "id": "clang:e21db84745de764f01097d81113fea0156f6eb1e7a76e927c5668ad90361516b", "owner": {"column": 16, "file": "include/seastar/net/byteorder.hh", "line": 67, "offset": 2172}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt endian_swap_64_bijection(x, result) -> bool
//@ requires true
//@ ensures endian_swap_64_bijection(x, result)
//@ throws false
//@ modifies nothing
type_f4434026a8fc5bca contract_e21db84745de764f0109(type_f4434026a8fc5bca x);

//@ target seastar::net::hton()
//@ bind {"canonical_signature": "void ()", "id": "clang:fce834ed795b743f149d88d87aa9b1c21fa165efa6f1cf828661a29ca4826bb4", "owner": {"column": 13, "file": "include/seastar/net/byteorder.hh", "line": 49, "offset": 1385}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
void contract_fce834ed795b743f149d();

//@ target seastar::net::hton::(lambda at include/seastar/net/byteorder.hh:122:27)::operator()(type-parameter-1-0 &&...) const
//@ bind {"canonical_signature": "auto (type-parameter-1-0 &&...) const", "id": "clang:ff1ef007d82a33dcca900842b9f0054a7c1bbdd9003d6490749ab82183e69f58", "owner": {"column": 27, "file": "include/seastar/net/byteorder.hh", "line": 122, "offset": 3377}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2efa62682abd49f515d8f5d7e614d5a17e0ec85e25f0d87fdafeb72ea8aa4045", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "19b39187413a845906e74a61c1a01f8e7d5769601b4711f2e50713f03e1ede50"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "hton(const T &)", "kind": "FunctionTemplate", "name": "hton", "usr": "c:@N@seastar@N@net@FT@>1#Thton#&1t0.0#S1_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packed_scalar_endian_converted(self, result) -> bool
//@ requires true
//@ ensures packed_scalar_endian_converted(self, result)
//@ throws true
//@ modifies what
type_929260ad9b9ea9fe contract_ff1ef007d82a33dcca90(const type_4552f30abc23a2ab& self, type_3067a2e5b5bbe643 what);
}
