// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: uint64_t &
struct type_0300fcf1776d9918;
// symbolic C++ type: int32_t
struct type_0d918970938c8528;
// symbolic C++ type: const approximate_exponential_histogram<A, B, C> &
struct type_101e2c9d76a01b63;
// symbolic C++ type: approximate_exponential_histogram<Min, Max, NumBuckets>
struct type_10c4708d2374ff35;
// symbolic C++ type: approximate_exponential_histogram<Min, Max, Precision> &
struct type_1682e5af36bb37c4;
// symbolic C++ type: seastar::metrics::internal::approximate_exponential_histogram<Min, Max, Precision>
struct type_18be1724ab778c00;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: seastar::metrics::histogram
struct type_46545ffdf3b7e634;
// symbolic C++ type: time_estimated_histogram
struct type_8680b993996651ed;
// symbolic C++ type: time_estimated_histogram &
struct type_9ba4059fa17667ec;
// symbolic C++ type: approximate_exponential_histogram<A, B, C>
struct type_ac12e7fb1cc114db;
// symbolic C++ type: const approximate_exponential_histogram<Min, Max, Precision> &
struct type_acc0ed7e3aea3266;
// symbolic C++ type: const approximate_exponential_histogram<Min, Max, NumBuckets> &
struct type_ba5cd34fab1f55d0;
// symbolic C++ type: const time_estimated_histogram &
struct type_cf3ab02a3fad3843;
// symbolic C++ type: seastar::metrics::internal::time_estimated_histogram
struct type_d22307c0a4583ad0;

//@ type {"cpp": "seastar::metrics::internal::time_estimated_histogram", "id": "2b65e2be9b406c120620f5c6fc340f8fcc7e774acded8d2631e354c6654f2717", "location": {"column": 7, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 386, "offset": 14220}}
//@ antt histogram_buckets_monotonic(self) -> bool
//@ invariant histogram_buckets_monotonic(self)
//@ ghost owns(self)
struct record_2b65e2be9b406c120620;

//@ target seastar::metrics::internal::approximate_exponential_histogram::operator*=(double)
//@ bind {"canonical_signature": "seastar::metrics::internal::approximate_exponential_histogram<Min, Max, Precision> &(double)", "id": "clang:01bbb012a34d7813664215eb6a7828e414af221e579879acab08dfb3c44e106e", "owner": {"column": 40, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 317, "offset": 11420}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws true
//@ modifies self
type_1682e5af36bb37c4 contract_01bbb012a34d78136642(type_18be1724ab778c00& self, double v);

//@ target seastar::metrics::internal::approximate_exponential_histogram::find_bucket_index(unsigned long) const
//@ bind {"canonical_signature": "unsigned short (unsigned long) const", "id": "clang:0b28820e9ba288bd132d2b6f857a72953b6358291526d3e1c42996384df54056", "owner": {"column": 14, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 165, "offset": 6632}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws true
//@ modifies nothing
type_44c2cb405a38bf24 contract_0b28820e9ba288bd132d(const type_18be1724ab778c00& self, type_433ad827b46c52dd val);

//@ target seastar::metrics::internal::approximate_exponential_histogram::min() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:0bdda915d6cd11d2b7ca90f4b2668eae288efee0e8c6be00964dd09b73da1e36", "owner": {"column": 14, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 199, "offset": 7701}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_0bdda915d6cd11d2b7ca(const type_18be1724ab778c00& self);

//@ target seastar::metrics::internal::time_estimated_histogram::add(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &)", "id": "clang:163337e0ebe085d45e2016adce774c3b2ddc5442e907505a2218533b4f84a9b1", "owner": {"column": 10, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 398, "offset": 14632}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 397, "offset": 14611}, "end": {"column": 24, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 397, "offset": 14621}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self)
//@ throws true
//@ modifies self
void contract_163337e0ebe085d45e20(type_d22307c0a4583ad0& self, type_1f48c1a6649c43dd latency);

//@ target seastar::metrics::internal::time_estimated_histogram::merge(const seastar::metrics::internal::time_estimated_histogram &)
//@ bind {"canonical_signature": "seastar::metrics::internal::time_estimated_histogram &(const seastar::metrics::internal::time_estimated_histogram &)", "id": "clang:16d874da2d4e1555a5019e2e4c9a39640fb74b3ba9cef5c62684f65a6f2b8386", "owner": {"column": 31, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 388, "offset": 14346}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws true
//@ modifies self
type_9ba4059fa17667ec contract_16d874da2d4e1555a501(type_d22307c0a4583ad0& self, type_cf3ab02a3fad3843 b);

//@ target seastar::metrics::internal::approximate_exponential_histogram::max() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:1a0fd89d0d19d7dbb107279a1addb37d0438e750b8159eb270d787335fbe6d9f", "owner": {"column": 14, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 215, "offset": 8222}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_1a0fd89d0d19d7dbb107(const type_18be1724ab778c00& self);

//@ target seastar::metrics::internal::base_estimated_histogram_merge(seastar::metrics::internal::approximate_exponential_histogram<value-parameter-0-0, value-parameter-0-1, value-parameter-0-2>, const seastar::metrics::internal::approximate_exponential_histogram<value-parameter-0-0, value-parameter-0-1, value-parameter-0-2> &)
//@ bind {"canonical_signature": "seastar::metrics::internal::approximate_exponential_histogram<value-parameter-0-0, value-parameter-0-1, value-parameter-0-2> (seastar::metrics::internal::approximate_exponential_histogram<value-parameter-0-0, value-parameter-0-1, value-parameter-0-2>, const seastar::metrics::internal::approximate_exponential_histogram<value-parameter-0-0, value-parameter-0-1, value-parameter-0-2> &)", "id": "clang:2321c3bd89f1be195387f4f51ecd9a8b1f07c17c89fe82364beb040a80e217c5", "owner": {"column": 64, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 375, "offset": 13747}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 374, "offset": 13637}, "end": {"column": 22, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 374, "offset": 13649}}, "kind": "NonTypeTemplateParameter", "name": "Min"}, {"extent": {"begin": {"column": 24, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 374, "offset": 13651}, "end": {"column": 36, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 374, "offset": 13663}}, "kind": "NonTypeTemplateParameter", "name": "Max"}, {"extent": {"begin": {"column": 38, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 374, "offset": 13665}, "end": {"column": 55, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 374, "offset": 13682}}, "kind": "NonTypeTemplateParameter", "name": "NumBuckets"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_sample_consistent(a, result) -> bool
//@ requires true
//@ ensures histogram_sample_consistent(a, result)
//@ throws true
//@ modifies nothing
type_10c4708d2374ff35 contract_2321c3bd89f1be195387(type_10c4708d2374ff35 a, type_ba5cd34fab1f55d0 b);

//@ target seastar::metrics::internal::approximate_exponential_histogram::operator[](unsigned long) noexcept
//@ bind {"canonical_signature": "unsigned long &(unsigned long) noexcept", "id": "clang:2638419361712621d06a4d8c3715f64272fb048db017dc93bdb8083dd3abb8fd", "owner": {"column": 15, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 324, "offset": 11577}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt index_in_range(self, b) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ requires index_in_range(self, b)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws false
//@ modifies nothing
type_0300fcf1776d9918 contract_2638419361712621d06a(type_18be1724ab778c00& self, type_1ccd4ff48d738a8a b) noexcept;

//@ target seastar::metrics::internal::approximate_exponential_histogram::count() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:2c5647cf585870c80a3b056b1e51969049763bddee39a27c2a0e60e7c5367a32", "owner": {"column": 14, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 306, "offset": 11124}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_2c5647cf585870c80a3b(const type_18be1724ab778c00& self);

//@ target seastar::metrics::internal::approximate_exponential_histogram::size() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:3fba897a761db000c25bee3e2bdbd319cf79c570b0afb0273c7a7d865574f1fb", "owner": {"column": 12, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 299, "offset": 10987}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_3fba897a761db000c25b(const type_18be1724ab778c00& self);

//@ target seastar::metrics::internal::approximate_exponential_histogram::get_schema() const noexcept
//@ bind {"canonical_signature": "int () const noexcept", "id": "clang:4aa743b7fbdba74098fa81fcf573eadf4027a1ab39b322c130d0204ab44912d8", "owner": {"column": 13, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 337, "offset": 12180}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws false
//@ modifies nothing
type_0d918970938c8528 contract_4aa743b7fbdba74098fa(const type_18be1724ab778c00& self) noexcept;

//@ target seastar::metrics::internal::approximate_exponential_histogram::clear()
//@ bind {"canonical_signature": "void ()", "id": "clang:4c3fef44fb059508a4467299e6ff973f281b146dfd3946fd02e4b3273f9db7c6", "owner": {"column": 10, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 180, "offset": 7095}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self)
//@ throws true
//@ modifies self
void contract_4c3fef44fb059508a446(type_18be1724ab778c00& self);

//@ target seastar::metrics::internal::approximate_exponential_histogram::mean() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:4fdf2250339b0108e2e8705527e0df92748ed26a5d67dc534f618d0f492d1731", "owner": {"column": 14, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 286, "offset": 10627}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_4fdf2250339b0108e2e8(const type_18be1724ab778c00& self);

//@ target seastar::metrics::internal::time_estimated_histogram::add_micro(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:584062f22670092de3f424e64e6a0e3a9eb94a1467547b7a1077bedef3edb45f", "owner": {"column": 10, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 393, "offset": 14498}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self)
//@ throws true
//@ modifies self
void contract_584062f22670092de3f4(type_d22307c0a4583ad0& self, type_433ad827b46c52dd n);

//@ target seastar::metrics::internal::approximate_exponential_histogram::min_as_native_histogram_id() const noexcept
//@ bind {"canonical_signature": "int () const noexcept", "id": "clang:7317eb84c7e80cff98ede935d21094b984584063d562b80c35b925548274c397", "owner": {"column": 13, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 349, "offset": 12676}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws false
//@ modifies nothing
type_0d918970938c8528 contract_7317eb84c7e80cff98ed(const type_18be1724ab778c00& self) noexcept;

//@ target seastar::metrics::internal::time_estimated_histogram_merge(seastar::metrics::internal::time_estimated_histogram, const seastar::metrics::internal::time_estimated_histogram &)
//@ bind {"canonical_signature": "seastar::metrics::internal::time_estimated_histogram (seastar::metrics::internal::time_estimated_histogram, const seastar::metrics::internal::time_estimated_histogram &)", "id": "clang:774860f4d07d2e728139373fbbd3af0a6c3cc6958f87459c40fef7825277ead7", "owner": {"column": 33, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 403, "offset": 14789}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_sample_consistent(a, result) -> bool
//@ requires true
//@ ensures histogram_sample_consistent(a, result)
//@ throws true
//@ modifies nothing
type_8680b993996651ed contract_774860f4d07d2e728139(type_8680b993996651ed a, type_cf3ab02a3fad3843 b);

//@ target seastar::metrics::internal::merge(seastar::metrics::internal::approximate_exponential_histogram<value-parameter-1-0, value-parameter-1-1, value-parameter-1-2>, const seastar::metrics::internal::approximate_exponential_histogram<value-parameter-1-0, value-parameter-1-1, value-parameter-1-2> &)
//@ bind {"canonical_signature": "seastar::metrics::internal::approximate_exponential_histogram<value-parameter-1-0, value-parameter-1-1, value-parameter-1-2> (seastar::metrics::internal::approximate_exponential_histogram<value-parameter-1-0, value-parameter-1-1, value-parameter-1-2>, const seastar::metrics::internal::approximate_exponential_histogram<value-parameter-1-0, value-parameter-1-1, value-parameter-1-2> &)", "id": "clang:782beed736cb80e31cdfafb6bb02968cc9760ee454a148f6e0b785ff59058021", "owner": {"column": 55, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 235, "offset": 8810}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 234, "offset": 8722}, "end": {"column": 24, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 234, "offset": 8732}}, "kind": "NonTypeTemplateParameter", "name": "A"}, {"extent": {"begin": {"column": 26, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 234, "offset": 8734}, "end": {"column": 36, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 234, "offset": 8744}}, "kind": "NonTypeTemplateParameter", "name": "B"}, {"extent": {"begin": {"column": 38, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 234, "offset": 8746}, "end": {"column": 46, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 234, "offset": 8754}}, "kind": "NonTypeTemplateParameter", "name": "C"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_sample_consistent(a, result) -> bool
//@ requires true
//@ ensures histogram_sample_consistent(a, result)
//@ throws true
//@ modifies nothing
type_ac12e7fb1cc114db contract_782beed736cb80e31cdf(type_ac12e7fb1cc114db a, type_101e2c9d76a01b63 b);

//@ target seastar::metrics::internal::approximate_exponential_histogram::merge(const seastar::metrics::internal::approximate_exponential_histogram<Min, Max, Precision> &)
//@ bind {"canonical_signature": "seastar::metrics::internal::approximate_exponential_histogram<Min, Max, Precision> &(const seastar::metrics::internal::approximate_exponential_histogram<Min, Max, Precision> &)", "id": "clang:7996e48a35f54cd337d96f565122ba430e3f042adcca0399bfd9805964b19331", "owner": {"column": 40, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 227, "offset": 8530}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws true
//@ modifies self
type_1682e5af36bb37c4 contract_7996e48a35f54cd337d9(type_18be1724ab778c00& self, type_acc0ed7e3aea3266 b);

//@ target seastar::metrics::internal::approximate_exponential_histogram::get(unsigned long) const
//@ bind {"canonical_signature": "unsigned long (unsigned long) const", "id": "clang:9eb31d5ae6f88bb669099925b6cebc9646f34f48404d2b91846ae3ea58f34f85", "owner": {"column": 14, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 240, "offset": 8997}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt index_in_range(self, bucket) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ requires index_in_range(self, bucket)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws false
//@ modifies nothing
type_433ad827b46c52dd contract_9eb31d5ae6f88bb66909(const type_18be1724ab778c00& self, type_1ccd4ff48d738a8a bucket);

//@ target seastar::metrics::internal::approximate_exponential_histogram::quantile(float) const
//@ bind {"canonical_signature": "unsigned long (float) const", "id": "clang:a886fd463532dd85f248779d62f81a4c61f6766c7ca1c76d7eba336d35f4419f", "owner": {"column": 14, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 259, "offset": 9715}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_a886fd463532dd85f248(const type_18be1724ab778c00& self, float quantile);

//@ target seastar::metrics::internal::approximate_exponential_histogram::add(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:b5ef98e0972aa1fb5e1e73910d130ef7a513779d724eb19eb40c92782a21e4cf", "owner": {"column": 10, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 188, "offset": 7297}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self)
//@ throws true
//@ modifies self
void contract_b5ef98e0972aa1fb5e1e(type_18be1724ab778c00& self, type_433ad827b46c52dd n);

//@ target seastar::metrics::internal::approximate_exponential_histogram::to_metrics_histogram() const noexcept
//@ bind {"canonical_signature": "seastar::metrics::histogram () const noexcept", "id": "clang:ceda5b0a888118c99a440208f0eb0d966f8939433ade3b42322eee9a1985a54e", "owner": {"column": 33, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 353, "offset": 12784}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws false
//@ modifies nothing
type_46545ffdf3b7e634 contract_ceda5b0a888118c99a44(const type_18be1724ab778c00& self) noexcept;

//@ target seastar::metrics::internal::approximate_exponential_histogram::approximate_exponential_histogram<Min, Max, Precision>()
//@ bind {"canonical_signature": "void ()", "id": "clang:d88a9ae40921fe29b6cf28229783c5c2039f8881985d4a5c18913f6240fd59df", "owner": {"column": 5, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 131, "offset": 5436}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ requires true
//@ ensures histogram_buckets_monotonic(self)
//@ throws true
//@ modifies self
void contract_d88a9ae40921fe29b6cf(type_18be1724ab778c00& self);

//@ target seastar::metrics::internal::approximate_exponential_histogram::get_bucket_upper_limit(unsigned short) const
//@ bind {"canonical_signature": "unsigned long (unsigned short) const", "id": "clang:d91336d2a7f1ce8ab8319ce41f59009c8bb1354ad865c1c8e82b046510bc14a3", "owner": {"column": 14, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 153, "offset": 6153}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_d91336d2a7f1ce8ab831(const type_18be1724ab778c00& self, type_44c2cb405a38bf24 bucket_id);

//@ target seastar::metrics::internal::approximate_exponential_histogram::get_bucket_lower_limit(unsigned short) const
//@ bind {"canonical_signature": "unsigned long (unsigned short) const", "id": "clang:d9c319c41ae357d7f927dd39f176333b46190cdbead88a0634e898bea028d8af", "owner": {"column": 14, "file": "include/seastar/core/internal/estimated_histogram.hh", "line": 140, "offset": 5682}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1223e3cdfbcc3721fddd31cf1cb9e5175c2bf2fac15962616960ec124858041e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "approximate_exponential_histogram<Min, Max, Precision>", "kind": "ClassTemplate", "name": "approximate_exponential_histogram", "usr": "c:@N@seastar@N@metrics@N@internal@ST>3#Nl#Nl#Nl@approximate_exponential_histogram"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt histogram_buckets_monotonic(self) -> bool
//@ antt histogram_sample_consistent(self, result) -> bool
//@ requires histogram_buckets_monotonic(self)
//@ ensures histogram_buckets_monotonic(self) && histogram_sample_consistent(self, result)
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_d9c319c41ae357d7f927(const type_18be1724ab778c00& self, type_44c2cb405a38bf24 bucket_id);
}
