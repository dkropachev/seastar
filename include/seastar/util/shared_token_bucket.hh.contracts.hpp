// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const consumer &
struct type_16ab7689e46f8b34;
// symbolic C++ type: std::atomic<uint64_t> &
struct type_2d691ca294e25afc;
// symbolic C++ type: local_publisher &&
struct type_2ea7182b8c62e1a5;
// symbolic C++ type: seastar::internal::shard_aware_token_bucket<T, Period, Clock>
struct type_4204f3d1183cb929;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: typename Clock::time_point
struct type_4f3ee10fbd59071e;
// symbolic C++ type: consumer &&
struct type_541a81c5ec51636a;
// symbolic C++ type: seastar::internal::rovers<T, capped_release::no>
struct type_64dbce1868f98ae7;
// symbolic C++ type: local_publisher &
struct type_709b9b98a52fc377;
// symbolic C++ type: const std::chrono::duration<Rep, Per>
struct type_83bd538030ea1eaf;
// symbolic C++ type: std::make_signed_t<T>
struct type_884ffe78a7aea5ac;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: seastar::internal::shared_token_bucket<T, Period, Capped, Clock>
struct type_99c643e5042ae7d2;
// symbolic C++ type: shard_aware_token_bucket<T, Period, Clock> &
struct type_9a5f6537e853ccd3;
// symbolic C++ type: seastar::internal::shard_aware_token_bucket<T, Period, Clock>::local_publisher
struct type_9f55e5f3b766bb99;
// symbolic C++ type: seastar::internal::shard_aware_token_bucket<T, Period, Clock>::consumer
struct type_a42f4064bb8c1e5d;
// symbolic C++ type: rate_resolution
struct type_bf60f3620a2b6d59;
// symbolic C++ type: const uint64_t &
struct type_d3328de5b619ccb5;
// symbolic C++ type: seastar::internal::rovers<T, capped_release::yes>
struct type_d6d1686928e1bbb2;
// symbolic C++ type: typename Clock::duration
struct type_dadd7c5160741ab7;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;
// symbolic C++ type: const local_publisher &
struct type_e709e694f628afeb;
// symbolic C++ type: seastar::internal::shard_aware_token_bucket<T, Period, Clock>::tokens
struct type_f555baafc6c71939;

//@ type {"cpp": "seastar::internal::shard_aware_token_bucket<unsigned long, std::ratio<1, 1000>>::tokens", "id": "c3794abb3b8a57c3323315aec70f051fc9f0b3ded79b591e5e91675dfac94abd", "location": {"column": 11, "file": "include/seastar/util/shared_token_bucket.hh", "line": 368, "offset": 14777}}
struct record_c3794abb3b8a57c33233;

//@ type {"cpp": "seastar::internal::shared_token_bucket<unsigned long, std::ratio<1>, seastar::internal::capped_release::no>", "id": "6d4b01a43b7cf336eef854b7cd255e9da7b956f8b58aa93b19ccf8d61eedb47a", "location": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 91, "offset": 2599}}
struct record_6d4b01a43b7cf336eef8;

//@ type {"cpp": "seastar::internal::shard_aware_token_bucket<unsigned long, std::ratio<1, 1000>>::local_publisher", "id": "8b3c9f75b624b85736597883ca0fdba7db90579d3ea2bdc6fa07a7e481d18593", "location": {"column": 11, "file": "include/seastar/util/shared_token_bucket.hh", "line": 420, "offset": 16580}}
struct record_8b3c9f75b624b8573659;

//@ type {"cpp": "seastar::internal::shard_aware_token_bucket<unsigned long, std::ratio<1, 1000>>", "id": "77bca4dd867eefbd7a9b0ab6a64d0ccc8e4741690f63efb1efe3d63da145ff9e", "location": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 287, "offset": 11310}}
struct record_77bca4dd867eefbd7a9b;

//@ type {"cpp": "seastar::internal::shard_aware_token_bucket::consumer", "id": "051de5c90becdc46069679e05034c4ae03cb6a67ef1e0343b202430f1e951674", "location": {"column": 11, "file": "include/seastar/util/shared_token_bucket.hh", "line": 460, "offset": 18109}}
struct record_051de5c90becdc460696;

//@ type {"cpp": "seastar::internal::shard_aware_token_bucket::local_publisher", "id": "9f92c8f494872798a018752dc5314e0233e3ab088eab795db1383b59fc4ede42", "location": {"column": 11, "file": "include/seastar/util/shared_token_bucket.hh", "line": 420, "offset": 16580}}
struct record_9f92c8f494872798a018;

//@ type {"cpp": "seastar::internal::shard_aware_token_bucket::tokens", "id": "633c5dc838fe88e66fc8d9d312bc80143b4813e4c7f0044197c16ab95c4030d1", "location": {"column": 11, "file": "include/seastar/util/shared_token_bucket.hh", "line": 368, "offset": 14777}}
struct record_633c5dc838fe88e66fc8;

//@ target seastar::internal::shard_aware_token_bucket::consumer::~consumer()
//@ bind {"canonical_signature": "void ()", "id": "clang:0372f93fc45cfa0889d24b2dbb0f5d049aad314f79775ee4e35d72560f486b70", "owner": {"column": 9, "file": "include/seastar/util/shared_token_bucket.hh", "line": 483, "offset": 19009}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._active == false
//@ throws false
//@ modifies self
void contract_0372f93fc45cfa0889d2(type_a42f4064bb8c1e5d& self);

//@ target seastar::internal::shared_token_bucket::refund(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:08e8488b6279a2550193067ee6930f6f71f1001490a873681892aa2f376a766d", "owner": {"column": 10, "file": "include/seastar/util/shared_token_bucket.hh", "line": 162, "offset": 5601}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_refund_updated(self) -> bool
//@ requires true
//@ ensures bucket_refund_updated(self)
//@ throws false
//@ modifies self
void contract_08e8488b6279a2550193(type_99c643e5042ae7d2& self, type_e632b7095b0bf32c tokens) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::local_publisher::local_publisher(seastar::internal::shard_aware_token_bucket::local_publisher &&)
//@ bind {"canonical_signature": "void (seastar::internal::shard_aware_token_bucket::local_publisher &&)", "id": "clang:09a39ba3d87f656f084dd59b2fedf0292800e87a182ca5d6409e590129680376", "owner": {"column": 9, "file": "include/seastar/util/shared_token_bucket.hh", "line": 429, "offset": 16873}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_09a39ba3d87f656f084d(type_9f55e5f3b766bb99& self, type_2ea7182b8c62e1a5 arg0);

//@ target seastar::internal::shared_token_bucket::accumulated_in(const std::chrono::duration<type-parameter-1-0, type-parameter-1-1>) const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (std::chrono::duration<type-parameter-1-0, type-parameter-1-1>) const noexcept", "id": "clang:09b788086859cd2e5daaa4a1134a25b463a6b5755ed991f367bc29e75dbd6281", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 196, "offset": 6640}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/shared_token_bucket.hh", "line": 195, "offset": 6606}, "end": {"column": 27, "file": "include/seastar/util/shared_token_bucket.hh", "line": 195, "offset": 6618}}, "kind": "TemplateTypeParameter", "name": "Rep"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/util/shared_token_bucket.hh", "line": 195, "offset": 6620}, "end": {"column": 41, "file": "include/seastar/util/shared_token_bucket.hh", "line": 195, "offset": 6632}}, "kind": "TemplateTypeParameter", "name": "Per"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_accumulated_in_value(self, result) -> bool
//@ requires true
//@ ensures bucket_accumulated_in_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_09b788086859cd2e5daa(const type_99c643e5042ae7d2& self, type_83bd538030ea1eaf delta) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::tokens::tokens(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:09fa49f832613872a51d1ad85cf5df140522f406db133d0e9bb81975ea677ef7", "owner": {"column": 18, "file": "include/seastar/util/shared_token_bucket.hh", "line": 373, "offset": 14865}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt token_bucket_initialized(self) -> bool
//@ requires true
//@ ensures token_bucket_initialized(self)
//@ throws false
//@ modifies self
void contract_09fa49f832613872a51d(type_f555baafc6c71939& self, type_e632b7095b0bf32c burst_limit) noexcept;

//@ target seastar::internal::shared_token_bucket::accumulated(type-parameter-0-0, std::chrono::duration<double, type-parameter-0-1>) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0, std::chrono::duration<double, type-parameter-0-1>) noexcept", "id": "clang:0d322c690ab03e12777784608105f5e3b9825a5109419dd3e1fbb0dbea462cf8", "owner": {"column": 24, "file": "include/seastar/util/shared_token_bucket.hh", "line": 136, "offset": 4637}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt computed_accumulated(result) -> bool
//@ requires true
//@ ensures computed_accumulated(result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_0d322c690ab03e127777(type_e632b7095b0bf32c rate, type_bf60f3620a2b6d59 delta) noexcept;

//@ target seastar::internal::shared_token_bucket::grab(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0) noexcept", "id": "clang:11c0f2c85a0aa634293a4465c61b8b0d7795544fef24ec34c2b9ef93442da8eb", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 154, "offset": 5424}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_grab_result(self, result) -> bool
//@ requires true
//@ ensures bucket_grab_result(self, result)
//@ throws false
//@ modifies self
type_e632b7095b0bf32c contract_11c0f2c85a0aa634293a(type_99c643e5042ae7d2& self, type_e632b7095b0bf32c tokens) noexcept;

//@ target seastar::internal::rovers::max_extra(type-parameter-0-0) const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0) const noexcept", "id": "clang:1497c5859797015ec32157a06ebc93281d91032b9272f0bc20ab49532873f22c", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 64, "offset": 1782}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "rovers<T, capped_release::yes>", "kind": "ClassTemplatePartialSpecialization", "name": "rovers", "usr": "c:@N@seastar@N@internal@SP>1#T@rovers>#t0.0#V$@N@seastar@N@internal@E@capped_release0"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_max_extra_value(self, result) -> bool
//@ requires true
//@ ensures bucket_max_extra_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_1497c5859797015ec321(const type_d6d1686928e1bbb2& self, type_e632b7095b0bf32c arg0) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::local_publisher::bucket() const noexcept
//@ bind {"canonical_signature": "seastar::internal::shard_aware_token_bucket<T, Period, Clock> &() const noexcept", "id": "clang:1a2ec705bbe334f7c6742ebf395a793b07a6e19a28943ad7504f449232c485b7", "owner": {"column": 35, "file": "include/seastar/util/shared_token_bucket.hh", "line": 431, "offset": 16953}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_bucket_value(self, result) -> bool
//@ requires true
//@ ensures bucket_bucket_value(self, result)
//@ throws false
//@ modifies nothing
type_9a5f6537e853ccd3 contract_1a2ec705bbe334f7c674(const type_9f55e5f3b766bb99& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::consumer::consumer(const seastar::internal::shard_aware_token_bucket::consumer &)
//@ bind {"canonical_signature": "void (const seastar::internal::shard_aware_token_bucket::consumer &)", "id": "clang:1e4663a22899b511a611a4c807e7df77612253146dda0beba47baccdeb287003", "owner": {"column": 9, "file": "include/seastar/util/shared_token_bucket.hh", "line": 480, "offset": 18925}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_1e4663a22899b511a611(type_a42f4064bb8c1e5d& self, type_16ab7689e46f8b34 arg0);

//@ target seastar::internal::shard_aware_token_bucket::consumer::activate() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:1f707d0d13b89d7deef2f069d0bda93fa31aee282748f31728843e6ef0d0b37d", "owner": {"column": 14, "file": "include/seastar/util/shared_token_bucket.hh", "line": 499, "offset": 19662}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._active == true
//@ throws false
//@ modifies self
void contract_1f707d0d13b89d7deef2(type_a42f4064bb8c1e5d& self) noexcept;

//@ target seastar::internal::shared_token_bucket::release(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:23649ba96be65a8ea9dd886f91660d7ecc59532ceb9fb68697c1a7acaeb0e299", "owner": {"column": 10, "file": "include/seastar/util/shared_token_bucket.hh", "line": 158, "offset": 5523}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_release_updated(self) -> bool
//@ requires true
//@ ensures bucket_release_updated(self)
//@ throws false
//@ modifies self
void contract_23649ba96be65a8ea9dd(type_99c643e5042ae7d2& self, type_e632b7095b0bf32c tokens) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::local_publisher::flush() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:257f15cd17acf9e8883d93903db11146b34e46bfc647dda5debb0c901aa79fce", "owner": {"column": 14, "file": "include/seastar/util/shared_token_bucket.hh", "line": 436, "offset": 17167}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_flush_updated(self) -> bool
//@ requires true
//@ ensures bucket_flush_updated(self)
//@ throws false
//@ modifies self
void contract_257f15cd17acf9e8883d(type_9f55e5f3b766bb99& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::consumer::update_demand(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:2a87a915a248666566f641d036efbbe813f5cc7d07b671e2166664d1fc6f090f", "owner": {"column": 14, "file": "include/seastar/util/shared_token_bucket.hh", "line": 559, "offset": 22135}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_update_demand_updated(self) -> bool
//@ requires true
//@ ensures bucket_update_demand_updated(self)
//@ throws false
//@ modifies self
void contract_2a87a915a248666566f6(type_a42f4064bb8c1e5d& self, type_e632b7095b0bf32c new_demand) noexcept;

//@ target seastar::internal::rovers::rovers<T, capped_release::no>(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:2c4d0e6c9f572490fe2e22c725882003a798def9b955b6caf0af5f7946e1ffcb", "owner": {"column": 5, "file": "include/seastar/util/shared_token_bucket.hh", "line": 80, "offset": 2157}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "rovers<T, capped_release::no>", "kind": "ClassTemplatePartialSpecialization", "name": "rovers", "usr": "c:@N@seastar@N@internal@SP>1#T@rovers>#t0.0#V$@N@seastar@N@internal@E@capped_release1"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt token_bucket_initialized(self) -> bool
//@ requires true
//@ ensures token_bucket_initialized(self)
//@ throws false
//@ modifies self
void contract_2c4d0e6c9f572490fe2e(type_64dbce1868f98ae7& self, type_e632b7095b0bf32c arg0) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::tokens::full() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:2e89470271f03928dfef985ecd70e668ac4378b4851a7664c9e4f5aaaba6ec59", "owner": {"column": 14, "file": "include/seastar/util/shared_token_bucket.hh", "line": 406, "offset": 15913}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_full_value(self, result) -> bool
//@ requires true
//@ ensures bucket_full_value(self, result)
//@ throws false
//@ modifies nothing
bool contract_2e89470271f03928dfef(const type_f555baafc6c71939& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::consumer::accrued() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () noexcept", "id": "clang:317d6fa3740f4f1401923019d686912dc0a52528c1e49363f8d5fc8f18955a5b", "owner": {"column": 11, "file": "include/seastar/util/shared_token_bucket.hh", "line": 540, "offset": 21483}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_accrued_result(self, result) -> bool
//@ requires true
//@ ensures bucket_accrued_result(self, result)
//@ throws false
//@ modifies self
type_e632b7095b0bf32c contract_317d6fa3740f4f140192(type_a42f4064bb8c1e5d& self) noexcept;

//@ target seastar::internal::shared_token_bucket::rate_cast(const std::chrono::duration<type-parameter-1-0, type-parameter-1-1>) noexcept
//@ bind {"canonical_signature": "auto (std::chrono::duration<type-parameter-1-0, type-parameter-1-1>) noexcept", "id": "clang:37efb797c6389b8e3b0b750855e1e27a7b85b955e3532cdd7f22b0c40dad8b5f", "owner": {"column": 17, "file": "include/seastar/util/shared_token_bucket.hh", "line": 190, "offset": 6387}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/shared_token_bucket.hh", "line": 189, "offset": 6343}, "end": {"column": 27, "file": "include/seastar/util/shared_token_bucket.hh", "line": 189, "offset": 6355}}, "kind": "TemplateTypeParameter", "name": "Rep"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/util/shared_token_bucket.hh", "line": 189, "offset": 6357}, "end": {"column": 41, "file": "include/seastar/util/shared_token_bucket.hh", "line": 189, "offset": 6369}}, "kind": "TemplateTypeParameter", "name": "Per"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt computed_rate_cast(result) -> bool
//@ requires true
//@ ensures computed_rate_cast(result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_37efb797c6389b8e3b0b(type_83bd538030ea1eaf delta) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::shard_aware_token_bucket<T, Period, Clock>(type-parameter-0-0, type-parameter-0-0, type-parameter-0-0, bool, type-parameter-0-2::duration) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0, type-parameter-0-0, type-parameter-0-0, bool, type-parameter-0-2::duration) noexcept", "id": "clang:3c28546b250a5c1d16ee250106231abccdb38f001f1171922671985f0de1b337", "owner": {"column": 5, "file": "include/seastar/util/shared_token_bucket.hh", "line": 332, "offset": 13187}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt token_bucket_initialized(self) -> bool
//@ requires true
//@ ensures token_bucket_initialized(self)
//@ throws false
//@ modifies self
void contract_3c28546b250a5c1d16ee(type_4204f3d1183cb929& self, type_e632b7095b0bf32c rate, type_e632b7095b0bf32c burst_limit, type_e632b7095b0bf32c threshold, bool add_replenish_offset, type_dadd7c5160741ab7 tau) noexcept;

//@ target seastar::internal::fetch_add(std::atomic<unsigned long> &, unsigned long) noexcept
//@ bind {"canonical_signature": "unsigned long (std::atomic<unsigned long> &, unsigned long) noexcept", "id": "clang:4c79425149ce9177898e77c1c318c4a01f8bd0ee611b558abcec3ef7abd73e57", "owner": {"column": 17, "file": "include/seastar/util/shared_token_bucket.hh", "line": 38, "offset": 1068}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt atomic_fetch_add_219(a, b, result) -> bool
//@ requires true
//@ ensures atomic_fetch_add_219(a, b, result)
//@ throws false
//@ modifies a
type_433ad827b46c52dd contract_4c79425149ce9177898e(type_2d691ca294e25afc a, type_433ad827b46c52dd b) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::tokens::drain() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () noexcept", "id": "clang:4c91d04b22054fd0ec6b26a5b880c68db229321bf5663f0e496e8e0b9e852f97", "owner": {"column": 11, "file": "include/seastar/util/shared_token_bucket.hh", "line": 401, "offset": 15758}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_drain_result(self, result) -> bool
//@ requires true
//@ ensures bucket_drain_result(self, result)
//@ throws false
//@ modifies self
type_e632b7095b0bf32c contract_4c91d04b22054fd0ec6b(type_f555baafc6c71939& self) noexcept;

//@ target seastar::internal::shared_token_bucket::limit() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:531b5a4f4315f1326a98e3bed38ca1ff398fdb15a881e5fc36d259ba4ea8d26f", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 208, "offset": 7144}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_limit_value(self, result) -> bool
//@ requires true
//@ ensures bucket_limit_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_531b5a4f4315f1326a98(const type_99c643e5042ae7d2& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::consumer::deactivate() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:590b789e1b6102452df626c1aa488b1b9851e482fdb6ef851cf94edb726ca5c4", "owner": {"column": 14, "file": "include/seastar/util/shared_token_bucket.hh", "line": 514, "offset": 20225}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._active == false
//@ throws false
//@ modifies self
void contract_590b789e1b6102452df6(type_a42f4064bb8c1e5d& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::tokens_generated() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:59b094e2a592f871936a83efbb437597c3b17367b0c5bdd9a57eac225d3fa2bf", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 328, "offset": 13027}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_tokens_generated_value(self, result) -> bool
//@ requires true
//@ ensures bucket_tokens_generated_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_59b094e2a592f871936a(const type_4204f3d1183cb929& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::consumer::bucket() const noexcept
//@ bind {"canonical_signature": "seastar::internal::shard_aware_token_bucket<T, Period, Clock> &() const noexcept", "id": "clang:5a122c183419a357e0c79bf018ea63810542eb8a01492f9832649fce09d57a2d", "owner": {"column": 35, "file": "include/seastar/util/shared_token_bucket.hh", "line": 471, "offset": 18611}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_bucket_value(self, result) -> bool
//@ requires true
//@ ensures bucket_bucket_value(self, result)
//@ throws false
//@ modifies nothing
type_9a5f6537e853ccd3 contract_5a122c183419a357e0c7(const type_a42f4064bb8c1e5d& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::threshold() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:5e68a082bd47e31335f163a75bea09110ef5a246a93184da8a9fcb69cb456f8d", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 326, "offset": 12877}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_threshold_value(self, result) -> bool
//@ requires true
//@ ensures bucket_threshold_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_5e68a082bd47e31335f1(const type_4204f3d1183cb929& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::tau_tokens() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:6d395e1d83d8d18b00d27dab27a7ac858f142ce1cf549714edb7c3901cd90efd", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 330, "offset": 13130}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_tau_tokens_value(self, result) -> bool
//@ requires true
//@ ensures bucket_tau_tokens_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_6d395e1d83d8d18b00d2(const type_4204f3d1183cb929& self) noexcept;

//@ target seastar::internal::rovers::max_extra(type-parameter-0-0) const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0) const noexcept", "id": "clang:6f11b44981409f8052595eba0dbc17396220c1d633939d06db58a3658d986f8d", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 82, "offset": 2205}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "rovers<T, capped_release::no>", "kind": "ClassTemplatePartialSpecialization", "name": "rovers", "usr": "c:@N@seastar@N@internal@SP>1#T@rovers>#t0.0#V$@N@seastar@N@internal@E@capped_release1"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_max_extra_value(self, result) -> bool
//@ requires true
//@ ensures bucket_max_extra_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_6f11b44981409f805259(const type_64dbce1868f98ae7& self, type_e632b7095b0bf32c limit) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::consumer::demand() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:742c865e7820e69ab9beded43c44317e9ba8fae5502cb3b326ff0995ec3685b0", "owner": {"column": 11, "file": "include/seastar/util/shared_token_bucket.hh", "line": 566, "offset": 22372}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_demand_value(self, result) -> bool
//@ requires true
//@ ensures bucket_demand_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_742c865e7820e69ab9be(const type_a42f4064bb8c1e5d& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::rate() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:768724550198cef3cf68d031210adeeea8520410afe80f44ca33d5e038fa6142", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 324, "offset": 12777}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_rate_value(self, result) -> bool
//@ requires true
//@ ensures bucket_rate_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_768724550198cef3cf68(const type_4204f3d1183cb929& self) noexcept;

//@ target seastar::internal::rovers::release(type-parameter-0-0)
//@ bind {"canonical_signature": "void (type-parameter-0-0)", "id": "clang:797c75c0a7890f92cdaab2cd87e8abd1aa9729505de6634f15adf45867c814e4", "owner": {"column": 10, "file": "include/seastar/util/shared_token_bucket.hh", "line": 86, "offset": 2377}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "rovers<T, capped_release::no>", "kind": "ClassTemplatePartialSpecialization", "name": "rovers", "usr": "c:@N@seastar@N@internal@SP>1#T@rovers>#t0.0#V$@N@seastar@N@internal@E@capped_release1"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_797c75c0a7890f92cdaa(type_64dbce1868f98ae7& self, type_e632b7095b0bf32c arg0);

//@ target seastar::internal::shard_aware_token_bucket::local_publisher::local_publisher(seastar::internal::shard_aware_token_bucket<T, Period, Clock> &) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::shard_aware_token_bucket<T, Period, Clock> &) noexcept", "id": "clang:79a9f991c15249f76a1ae4ed43737c0c450653d8b899e52f1779c59d89301978", "owner": {"column": 18, "file": "include/seastar/util/shared_token_bucket.hh", "line": 425, "offset": 16714}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt token_bucket_initialized(self) -> bool
//@ requires true
//@ ensures token_bucket_initialized(self)
//@ throws false
//@ modifies self
//@ modifies bucket
void contract_79a9f991c15249f76a1a(type_9f55e5f3b766bb99& self, type_9a5f6537e853ccd3 bucket) noexcept;

//@ target seastar::internal::shared_token_bucket::duration_for(type-parameter-0-0) const noexcept
//@ bind {"canonical_signature": "std::chrono::duration<double, type-parameter-0-1> (type-parameter-0-0) const noexcept", "id": "clang:79cf1db84eacbfa6395ea9ae02b6a0b84541bbd60f93a66825b5e53c37222bf8", "owner": {"column": 21, "file": "include/seastar/util/shared_token_bucket.hh", "line": 203, "offset": 6969}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_duration_for_value(self, result) -> bool
//@ requires true
//@ ensures bucket_duration_for_value(self, result)
//@ throws false
//@ modifies nothing
type_bf60f3620a2b6d59 contract_79cf1db84eacbfa6395e(const type_99c643e5042ae7d2& self, type_e632b7095b0bf32c tokens) noexcept;

//@ target seastar::internal::shared_token_bucket::head() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:7b4760c672ebb8e4c6f3e4a430d7d291ddbbe9d611ad95b2dcfd92c40a1fb602", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 119, "offset": 3828}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_head_value(self, result) -> bool
//@ requires true
//@ ensures bucket_head_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_7b4760c672ebb8e4c6f3(const type_99c643e5042ae7d2& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::accumulated_in(type-parameter-0-2::duration) const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-2::duration) const noexcept", "id": "clang:80070af681dbbfcc4f5c77a54880d5607afb367dcc9dd5dad676850e5f1a1837", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 307, "offset": 12150}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_accumulated_in_value(self, result) -> bool
//@ requires true
//@ ensures bucket_accumulated_in_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_80070af681dbbfcc4f5c(const type_4204f3d1183cb929& self, type_dadd7c5160741ab7 delta) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::local_publisher::local_publisher(const seastar::internal::shard_aware_token_bucket::local_publisher &)
//@ bind {"canonical_signature": "void (const seastar::internal::shard_aware_token_bucket::local_publisher &)", "id": "clang:8ae04084f86da5216bab6a2d664417fa647cb1618c506a6084ca7aa9581f8123", "owner": {"column": 9, "file": "include/seastar/util/shared_token_bucket.hh", "line": 428, "offset": 16815}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_8ae04084f86da5216bab(type_9f55e5f3b766bb99& self, type_e709e694f628afeb arg0);

//@ target seastar::internal::shared_token_bucket::replenish(type-parameter-0-3::time_point) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-3::time_point) noexcept", "id": "clang:905e7fa4efb872681a2b3be0d2207d6501f234b7d721d7338ee032d73018e646", "owner": {"column": 10, "file": "include/seastar/util/shared_token_bucket.hh", "line": 166, "offset": 5686}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_replenish_updated(self) -> bool
//@ requires true
//@ ensures bucket_replenish_updated(self)
//@ throws false
//@ modifies self
void contract_905e7fa4efb872681a2b(type_99c643e5042ae7d2& self, type_4f3ee10fbd59071e now) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::consumer::is_active() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:90b1fbad00ab2d9f546cbe4e1cf283d0cd77f782e81250257b57ac4f0cb5c200", "owner": {"column": 14, "file": "include/seastar/util/shared_token_bucket.hh", "line": 520, "offset": 20402}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._active
//@ throws false
//@ modifies nothing
bool contract_90b1fbad00ab2d9f546c(const type_a42f4064bb8c1e5d& self) noexcept;

//@ target seastar::internal::shared_token_bucket::tail() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:9a87b8c003ee9d50f1dab1a10968724536c0e53dcde1587a311f56fdc93212f7", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 118, "offset": 3743}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_tail_value(self, result) -> bool
//@ requires true
//@ ensures bucket_tail_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_9a87b8c003ee9d50f1da(const type_99c643e5042ae7d2& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::tokens::try_consume(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "bool (type-parameter-0-0) noexcept", "id": "clang:9df806c8d336d34a521c550756542bdddb704e3e57e78918d8cb60b445021b5f", "owner": {"column": 14, "file": "include/seastar/util/shared_token_bucket.hh", "line": 392, "offset": 15485}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_try_consume_result(self, result) -> bool
//@ requires true
//@ ensures bucket_try_consume_result(self, result)
//@ throws false
//@ modifies self
bool contract_9df806c8d336d34a521c(type_f555baafc6c71939& self, type_e632b7095b0bf32c cost) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::rate_cast(const std::chrono::duration<type-parameter-1-0, type-parameter-1-1>) noexcept
//@ bind {"canonical_signature": "auto (std::chrono::duration<type-parameter-1-0, type-parameter-1-1>) noexcept", "id": "clang:a7d21c3e98c6bf4302413bbe0f1b4d94f7647e07387a56605c4adac8046e1d0c", "owner": {"column": 17, "file": "include/seastar/util/shared_token_bucket.hh", "line": 316, "offset": 12516}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/util/shared_token_bucket.hh", "line": 315, "offset": 12472}, "end": {"column": 27, "file": "include/seastar/util/shared_token_bucket.hh", "line": 315, "offset": 12484}}, "kind": "TemplateTypeParameter", "name": "Rep"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/util/shared_token_bucket.hh", "line": 315, "offset": 12486}, "end": {"column": 41, "file": "include/seastar/util/shared_token_bucket.hh", "line": 315, "offset": 12498}}, "kind": "TemplateTypeParameter", "name": "Per"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt computed_rate_cast(result) -> bool
//@ requires true
//@ ensures computed_rate_cast(result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_a7d21c3e98c6bf430241(type_83bd538030ea1eaf d) noexcept;

//@ target seastar::internal::shared_token_bucket::replenished_ts() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-3::time_point () const noexcept", "id": "clang:ab7ec095866a6a31fdad470dfe00895c4c916dbb5965e54f65014a7f0e6c0bbe", "owner": {"column": 32, "file": "include/seastar/util/shared_token_bucket.hh", "line": 210, "offset": 7293}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_replenished_ts_value(self, result) -> bool
//@ requires true
//@ ensures bucket_replenished_ts_value(self, result)
//@ throws false
//@ modifies nothing
type_4f3ee10fbd59071e contract_ab7ec095866a6a31fdad(const type_99c643e5042ae7d2& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::consumer::consumer(seastar::internal::shard_aware_token_bucket::consumer &&)
//@ bind {"canonical_signature": "void (seastar::internal::shard_aware_token_bucket::consumer &&)", "id": "clang:b476c866b73914a38ad648d463f8852cce907fa7ff283762b763bfd383a7eef2", "owner": {"column": 9, "file": "include/seastar/util/shared_token_bucket.hh", "line": 481, "offset": 18969}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_b476c866b73914a38ad6(type_a42f4064bb8c1e5d& self, type_541a81c5ec51636a arg0);

//@ target seastar::internal::wrapping_difference(const unsigned long &, const unsigned long &) noexcept
//@ bind {"canonical_signature": "unsigned long (const unsigned long &, const unsigned long &) noexcept", "id": "clang:b4a5c09e1b39ef5d8a28dd2b8e913361d959548fc425664e5b840d2c4f20555d", "owner": {"column": 17, "file": "include/seastar/util/shared_token_bucket.hh", "line": 34, "offset": 940}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt clamped_signed_diff(a, b, result) -> bool
//@ requires true
//@ ensures clamped_signed_diff(a, b, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_b4a5c09e1b39ef5d8a28(type_d3328de5b619ccb5 a, type_d3328de5b619ccb5 b) noexcept;

//@ target seastar::internal::rovers::rovers<T, capped_release::yes>(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:b860559b7540a59848fcb66d7aa87a24ee6af69cdc115ee18502c7712ec8ef7a", "owner": {"column": 5, "file": "include/seastar/util/shared_token_bucket.hh", "line": 62, "offset": 1715}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "rovers<T, capped_release::yes>", "kind": "ClassTemplatePartialSpecialization", "name": "rovers", "usr": "c:@N@seastar@N@internal@SP>1#T@rovers>#t0.0#V$@N@seastar@N@internal@E@capped_release0"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt token_bucket_initialized(self) -> bool
//@ requires true
//@ ensures token_bucket_initialized(self)
//@ throws false
//@ modifies self
void contract_b860559b7540a59848fc(type_d6d1686928e1bbb2& self, type_e632b7095b0bf32c limit) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::limit() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:baeaeb04bd9d87f41e522c991c1db4022ee5d76bfa112c76703bca12f3e1cdf7", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 325, "offset": 12823}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_limit_value(self, result) -> bool
//@ requires true
//@ ensures bucket_limit_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_baeaeb04bd9d87f41e52(const type_4204f3d1183cb929& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::local_publisher::apply(std::make_signed<type-parameter-0-0>::type) noexcept
//@ bind {"canonical_signature": "void (std::make_signed<type-parameter-0-0>::type) noexcept", "id": "clang:bc2a042134426fef73ac8b17ce4c52660cba6f3ec1bf8d73e35cc953ca0c1434", "owner": {"column": 14, "file": "include/seastar/util/shared_token_bucket.hh", "line": 433, "offset": 17011}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_apply_updated(self) -> bool
//@ requires true
//@ ensures bucket_apply_updated(self)
//@ throws false
//@ modifies self
void contract_bc2a042134426fef73ac(type_9f55e5f3b766bb99& self, type_884ffe78a7aea5ac delta) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::tokens::available() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:c778d7f4e6ee6aaeacc55fe3498a986c8246c8b4a9767a0f02e0f27b68b105ce", "owner": {"column": 11, "file": "include/seastar/util/shared_token_bucket.hh", "line": 405, "offset": 15850}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_available_value(self, result) -> bool
//@ requires true
//@ ensures bucket_available_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_c778d7f4e6ee6aaeacc5(const type_f555baafc6c71939& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::total_demand() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:d4e3d2a285d09a678b0efedcf00af871a87ffc33ef5d0a560e414f16c7b3c078", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 327, "offset": 12933}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_total_demand_value(self, result) -> bool
//@ requires true
//@ ensures bucket_total_demand_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_d4e3d2a285d09a678b0e(const type_4204f3d1183cb929& self) noexcept;

//@ target seastar::internal::shared_token_bucket::rate() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:d6e9ee639cf9c6c51e50b385a7eef976fc37ca6fd456065920396aeac37a9064", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 207, "offset": 7088}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_rate_value(self, result) -> bool
//@ requires true
//@ ensures bucket_rate_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_d6e9ee639cf9c6c51e50(const type_99c643e5042ae7d2& self) noexcept;

//@ target seastar::internal::shared_token_bucket::update_rate(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:dc2456b5fdf4bec9c84d991b1a24eb767f37f872a6a02b668c3525b716163e35", "owner": {"column": 10, "file": "include/seastar/util/shared_token_bucket.hh", "line": 212, "offset": 7360}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_update_rate_updated(self) -> bool
//@ requires true
//@ ensures bucket_update_rate_updated(self)
//@ throws false
//@ modifies self
void contract_dc2456b5fdf4bec9c84d(type_99c643e5042ae7d2& self, type_e632b7095b0bf32c rate) noexcept;

//@ target seastar::internal::rovers::release(type-parameter-0-0)
//@ bind {"canonical_signature": "void (type-parameter-0-0)", "id": "clang:dd7d6cebc964b05c67180312760a1e80040649997124445c4d59aaa184b2636d", "owner": {"column": 10, "file": "include/seastar/util/shared_token_bucket.hh", "line": 68, "offset": 1940}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "rovers<T, capped_release::yes>", "kind": "ClassTemplatePartialSpecialization", "name": "rovers", "usr": "c:@N@seastar@N@internal@SP>1#T@rovers>#t0.0#V$@N@seastar@N@internal@E@capped_release0"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_release_updated(self) -> bool
//@ requires true
//@ ensures bucket_release_updated(self)
//@ throws true
//@ modifies self
void contract_dd7d6cebc964b05c6718(type_d6d1686928e1bbb2& self, type_e632b7095b0bf32c tokens);

//@ target seastar::internal::shard_aware_token_bucket::duration_for(type-parameter-0-0) const noexcept
//@ bind {"canonical_signature": "std::chrono::duration<double, type-parameter-0-1> (type-parameter-0-0) const noexcept", "id": "clang:dedce0a273bedfd5b6ca13b1eb7f3b88e624aa6775b092362867664ea339a14a", "owner": {"column": 21, "file": "include/seastar/util/shared_token_bucket.hh", "line": 320, "offset": 12668}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_duration_for_value(self, result) -> bool
//@ requires true
//@ ensures bucket_duration_for_value(self, result)
//@ throws false
//@ modifies nothing
type_bf60f3620a2b6d59 contract_dedce0a273bedfd5b6ca(const type_4204f3d1183cb929& self, type_e632b7095b0bf32c tokens) noexcept;

//@ target seastar::internal::shared_token_bucket::deficiency(type-parameter-0-0) const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0) const noexcept", "id": "clang:ec5d443b1593532f7461624aa246bdbb127b1dc948dbe30769b526b7bac6a400", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 185, "offset": 6236}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_deficiency_value(self, result) -> bool
//@ requires true
//@ ensures bucket_deficiency_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_ec5d443b1593532f7461(const type_99c643e5042ae7d2& self, type_e632b7095b0bf32c from) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::tokens::refill(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0) noexcept", "id": "clang:ed9fe65a0f8f214a27bb878f178105db8c422c258a43575be2a9150b4b36e9a0", "owner": {"column": 11, "file": "include/seastar/util/shared_token_bucket.hh", "line": 379, "offset": 15091}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_refill_result(self, result) -> bool
//@ requires true
//@ ensures bucket_refill_result(self, result)
//@ throws false
//@ modifies self
type_e632b7095b0bf32c contract_ed9fe65a0f8f214a27bb(type_f555baafc6c71939& self, type_e632b7095b0bf32c amount) noexcept;

//@ target seastar::internal::shared_token_bucket::shared_token_bucket<T, Period, Capped, Clock>(type-parameter-0-0, type-parameter-0-0, type-parameter-0-0, bool) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0, type-parameter-0-0, type-parameter-0-0, bool) noexcept", "id": "clang:f0e8fd2aab4e8d2f15b29c26ceade4773203bdc08c4b1760b503a1d06e9e4b97", "owner": {"column": 5, "file": "include/seastar/util/shared_token_bucket.hh", "line": 145, "offset": 4943}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt token_bucket_initialized(self) -> bool
//@ requires true
//@ ensures token_bucket_initialized(self)
//@ throws false
//@ modifies self
void contract_f0e8fd2aab4e8d2f15b2(type_99c643e5042ae7d2& self, type_e632b7095b0bf32c rate, type_e632b7095b0bf32c limit, type_e632b7095b0bf32c threshold, bool add_replenish_iffset) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::consumer::consumer(seastar::internal::shard_aware_token_bucket::local_publisher &, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::shard_aware_token_bucket::local_publisher &, type-parameter-0-0) noexcept", "id": "clang:f25c5ab5c5b1c9be37bc0207e14cbf60a632214d1017500fa22a8317eab17e05", "owner": {"column": 9, "file": "include/seastar/util/shared_token_bucket.hh", "line": 474, "offset": 18688}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt token_bucket_initialized(self) -> bool
//@ requires true
//@ ensures token_bucket_initialized(self)
//@ throws false
//@ modifies self
//@ modifies publisher
void contract_f25c5ab5c5b1c9be37bc(type_a42f4064bb8c1e5d& self, type_709b9b98a52fc377 publisher, type_e632b7095b0bf32c demand) noexcept;

//@ target seastar::internal::shared_token_bucket::threshold() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:f4812ebc11f9e1f6583c5f786b718cfd6b84148429e4e2ea2f7855000b716a9c", "owner": {"column": 7, "file": "include/seastar/util/shared_token_bucket.hh", "line": 209, "offset": 7202}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shared_token_bucket<T, Period, Capped, Clock>", "kind": "ClassTemplate", "name": "shared_token_bucket", "usr": "c:@N@seastar@N@internal@ST>4#T#T#N$@N@seastar@N@internal@E@capped_release#T@shared_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt bucket_threshold_value(self, result) -> bool
//@ requires true
//@ ensures bucket_threshold_value(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_f4812ebc11f9e1f6583c(const type_99c643e5042ae7d2& self) noexcept;

//@ target seastar::internal::shard_aware_token_bucket::replenish(type-parameter-0-2::time_point) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-2::time_point) noexcept", "id": "clang:f7465e0f9a96064f4f6d814dbd0a2541bd47f537a64614e97e40290190d24b7e", "owner": {"column": 10, "file": "include/seastar/util/shared_token_bucket.hh", "line": 346, "offset": 13841}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "dc9f0df67d55a47deb09ad8b0a36c5bd83477f803b0d55f8a151f3ef8f369923", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "de6cd5a230a2da74d3dad39db8e3e3ec1ad6b18917272e9b6c201df99531ab34"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_copy_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@N@internal@CT@supports_wrapping_arithmetics", "spelling": "supports_wrapping_arithmetics", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "shard_aware_token_bucket<T, Period, Clock>", "kind": "ClassTemplate", "name": "shard_aware_token_bucket", "usr": "c:@N@seastar@N@internal@ST>3#T#T#T@shard_aware_token_bucket"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bucket_replenish_updated(self) -> bool
//@ requires true
//@ ensures bucket_replenish_updated(self)
//@ throws false
//@ modifies self
void contract_f7465e0f9a96064f4f6d(type_4204f3d1183cb929& self, type_4f3ee10fbd59071e now) noexcept;
}
