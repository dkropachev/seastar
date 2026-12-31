#pragma once

// Concrete contracts for protoc-generated Prometheus bindings (`gen/src/proto/metrics2.pb.h`,
// generated from `src/proto/metrics2.proto`).
// Directly verified via Clang AST + dual-kernel AnTT (L1/L3/L4 + Progress)
// with dual-SHA binding; external `google::protobuf::*` runtime stays under `ffi/libprotobuf`.

namespace cpp_contract_sidecars {

//@ target io::prometheus::client::MetricType_Name(T)
//@ bind {"canonical_signature":"const std::string &(T)","id":"clang:c75428e2f7fe1c3b50ee499e0803d71ef264025de9b767fd796a89e7934a6b79","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":135},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_0();

//@ target io::prometheus::client::MetricType_Parse(::google::protobuf::ConstStringParam, MetricType *)
//@ bind {"canonical_signature":"bool (::google::protobuf::ConstStringParam, MetricType *)","id":"clang:7f5b9bb44b24aa6e46f49d81d38bd941ddb324e277867aea2d467dd8b099ac2d","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.h","line":142},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies self
bool c_proto_1();

//@ target io::prometheus::client::LabelPair::LabelPair()
//@ bind {"canonical_signature":"void ()","id":"clang:e13dd2af475d34c139f9ff71e05bb630c4cc11109412557f5f2efab5ddc33c32","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":152},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_2();

//@ target io::prometheus::client::LabelPair::LabelPair(LabelPair &&)
//@ bind {"canonical_signature":"void (LabelPair &&) noexcept","id":"clang:cb85ee5a0b9f4d95e881411ffd3afd0995d5d1d454c7fd2de3b8183e0a498734","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.h","line":157},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_3();

//@ target io::prometheus::client::LabelPair::operator=(const LabelPair &)
//@ bind {"canonical_signature":"LabelPair &(const LabelPair &)","id":"clang:93486df5bd088faa0c5f2e3cf9ba11a72f02b0d399ca86bcdfcff41f5fd2ea14","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":162},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_4();

//@ target io::prometheus::client::LabelPair::operator=(LabelPair &&)
//@ bind {"canonical_signature":"LabelPair &(LabelPair &&) noexcept","id":"clang:98a835e1f90e2fb467a4de73b68b0a2fad3507fd2fa5f92dee5df0fc6983e872","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":166},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_5();

//@ target io::prometheus::client::LabelPair::descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:7078aa6e477ced3f0436294e3953cf336bfc39942d8b171a96e9e4119d73fa04","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":180},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_6();

//@ target io::prometheus::client::LabelPair::GetDescriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:062c97841038f828e8ade4d795ba930397c346346e46ebeab73e1d3a28a863ce","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":183},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_7();

//@ target io::prometheus::client::LabelPair::GetReflection()
//@ bind {"canonical_signature":"const ::google::protobuf::Reflection *()","id":"clang:0a6c93879faab3c2ce3ecce20ea34a3c3506a5440239937843a28bda34de6e13","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":186},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_8();

//@ target io::prometheus::client::LabelPair::default_instance()
//@ bind {"canonical_signature":"const LabelPair &()","id":"clang:0268cebc0f8fab4e18de430154883aa373734da1711537e42dcba1b030e894e5","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":189},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_9();

//@ target io::prometheus::client::LabelPair::internal_default_instance()
//@ bind {"canonical_signature":"const LabelPair *()","id":"clang:cd50f476602066a44db7c49dc47f10175ce676cea924c3867525904963093e3b","owner":{"column":34,"file":"gen/src/proto/metrics2.pb.h","line":192},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_10();

//@ target io::prometheus::client::swap(LabelPair &, LabelPair &)
//@ bind {"canonical_signature":"void (LabelPair &, LabelPair &)","id":"clang:8bdb153ec805c3d7a5c210869d56fb2fbf65ed604e9050ea4cf25a953f7f8130","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":199},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_11();

//@ target io::prometheus::client::LabelPair::Swap(LabelPair *)
//@ bind {"canonical_signature":"void (LabelPair *)","id":"clang:bb595c36ef7197a07c17058fe7e0a698ad355e8a393bf93a4fe563d588a49aeb","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":202},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_12();

//@ target io::prometheus::client::LabelPair::UnsafeArenaSwap(LabelPair *)
//@ bind {"canonical_signature":"void (LabelPair *)","id":"clang:fd52404637cb1b29597dbddae78a3d009f97bbcdea421f3f847a778dff9919f2","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.h","line":215},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_13();

//@ target io::prometheus::client::LabelPair::New(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"LabelPair *(::google::protobuf::Arena *) const","id":"clang:898856fb4d05f72e5dd1cb8f7e6ab7e66082e6532e241d25971b2a28fc80f419","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.h","line":223},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_14();

//@ target io::prometheus::client::LabelPair::GetCachedSize()
//@ bind {"canonical_signature":"int () const","id":"clang:f89cca07c189a0f23a2f128a97200b9945a58192e990037f2a77dc11584e9306","owner":{"column":7,"file":"gen/src/proto/metrics2.pb.h","line":240},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int c_proto_15();

//@ target io::prometheus::client::LabelPair::FullMessageName()
//@ bind {"canonical_signature":"::google::protobuf::StringPiece ()","id":"clang:a6898ff9aaff9c407713b58e15d1f471678d9c10e13e14a49664eabd51d2e3ff","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.h","line":250},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_16();

//@ target io::prometheus::client::Gauge::Gauge()
//@ bind {"canonical_signature":"void ()","id":"clang:11082c1d318ac3aa20b0df6c59cb5dcac361ed35a3f46f5b089d110d352bd22c","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":319},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_17();

//@ target io::prometheus::client::Gauge::Gauge(Gauge &&)
//@ bind {"canonical_signature":"void (Gauge &&) noexcept","id":"clang:7ff0e720a4b6bbc52dd6792ef1c2e8dadbc8a80504834facc63dfeafad9f3598","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.h","line":324},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_18();

//@ target io::prometheus::client::Gauge::operator=(const Gauge &)
//@ bind {"canonical_signature":"Gauge &(const Gauge &)","id":"clang:6b9104fd8cf78a1f8ac7106a2677ef7b76c517398e4a9d068cd55a59b188b435","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.h","line":329},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_19();

//@ target io::prometheus::client::Gauge::operator=(Gauge &&)
//@ bind {"canonical_signature":"Gauge &(Gauge &&) noexcept","id":"clang:7726208f87a6fceb54d9662a517cdcbe9454ddc44cefa03a75cf327ed4e6efa7","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.h","line":333},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_20();

//@ target io::prometheus::client::Gauge::descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:d2f2f46ed441360e4cf7361c8641e950d5d0193b4c5bb641a279bb509bbd1033","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":347},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_21();

//@ target io::prometheus::client::Gauge::GetDescriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:f8df94f119e627058a14cc1b3a181d1902df43f12a64595936050a9cfa1fdecc","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":350},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_22();

//@ target io::prometheus::client::Gauge::GetReflection()
//@ bind {"canonical_signature":"const ::google::protobuf::Reflection *()","id":"clang:28c2fef9d21f324e6f8341a11700d4550f2d09e8f3066fb1b0e80e1b463ef0e0","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":353},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_23();

//@ target io::prometheus::client::Gauge::default_instance()
//@ bind {"canonical_signature":"const Gauge &()","id":"clang:ff43a73b699b0db7538eeab1523b7bfef251c2957eac48dd9394a7a8c881ba6a","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":356},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_24();

//@ target io::prometheus::client::Gauge::internal_default_instance()
//@ bind {"canonical_signature":"const Gauge *()","id":"clang:e9a795c147210f0c94034e85e5988214e66834b153b13343cc855af47add375f","owner":{"column":30,"file":"gen/src/proto/metrics2.pb.h","line":359},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_25();

//@ target io::prometheus::client::swap(Gauge &, Gauge &)
//@ bind {"canonical_signature":"void (Gauge &, Gauge &)","id":"clang:d840c2b4dadbcf0a5f0a3900636a5d6c69fa8614934fbd6276ab570afc074b2b","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":366},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_26();

//@ target io::prometheus::client::Gauge::Swap(Gauge *)
//@ bind {"canonical_signature":"void (Gauge *)","id":"clang:a14ff0bc65a96e53fa5fae4a93accfa97b2df15a2a52e2808f0725a325a6d910","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":369},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_27();

//@ target io::prometheus::client::Gauge::UnsafeArenaSwap(Gauge *)
//@ bind {"canonical_signature":"void (Gauge *)","id":"clang:703d57a0e385dce1c9608533d242d3ab06de0fd77fc567fd275979c10763f427","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.h","line":382},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_28();

//@ target io::prometheus::client::Gauge::New(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"Gauge *(::google::protobuf::Arena *) const","id":"clang:3ade5ab7981ddd13a601b9331a22c4ec9c612195dd015efffbc3fcf69382b241","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":390},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_29();

//@ target io::prometheus::client::Gauge::GetCachedSize()
//@ bind {"canonical_signature":"int () const","id":"clang:1913a2f4687dde453d08bb4eb8c90b805519dd504771414dc47cda10b2bbc4ae","owner":{"column":7,"file":"gen/src/proto/metrics2.pb.h","line":407},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int c_proto_30();

//@ target io::prometheus::client::Gauge::FullMessageName()
//@ bind {"canonical_signature":"::google::protobuf::StringPiece ()","id":"clang:911e4d80ccefb5b8319d2ca0037daa102d45000a7ebe19545ce799845104910d","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.h","line":417},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_31();

//@ target io::prometheus::client::Counter::Counter()
//@ bind {"canonical_signature":"void ()","id":"clang:fb7cbbed8181e0c9aa63217dc8a087a5147d078f68a9df1a855dece17eea7b03","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":465},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_32();

//@ target io::prometheus::client::Counter::Counter(Counter &&)
//@ bind {"canonical_signature":"void (Counter &&) noexcept","id":"clang:cd432794816bcc5f33761e0b1f7b20fc41281a70ac55d36a4d9433854b9639ed","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.h","line":470},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_33();

//@ target io::prometheus::client::Counter::operator=(const Counter &)
//@ bind {"canonical_signature":"Counter &(const Counter &)","id":"clang:5cf4ea39c4390979c14bf745ce6ef5ee02dccd079b8e342237251f03c8855b8e","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.h","line":475},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_34();

//@ target io::prometheus::client::Counter::operator=(Counter &&)
//@ bind {"canonical_signature":"Counter &(Counter &&) noexcept","id":"clang:7a242ee265e58d3a56390610cd6e0d83891687593ebf7c7bc3cba3dfde56b8d9","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.h","line":479},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_35();

//@ target io::prometheus::client::Counter::descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:29b36008b9508f04b8adcf473d83f251c47d30d5c9031650fd8065aec1ecb67f","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":493},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_36();

//@ target io::prometheus::client::Counter::GetDescriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:63e01d0979fe822e00a524944a5b0ee4bf8b031a4d4224c932e3df33785d096d","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":496},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_37();

//@ target io::prometheus::client::Counter::GetReflection()
//@ bind {"canonical_signature":"const ::google::protobuf::Reflection *()","id":"clang:63339da83fb99286759228248ab9189280b0fa4470afe946527e4e518ff028ab","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":499},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_38();

//@ target io::prometheus::client::Counter::default_instance()
//@ bind {"canonical_signature":"const Counter &()","id":"clang:38fcb161460f45781a0554862af502da6a8452abd99ebe0397a5af457e60184f","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":502},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_39();

//@ target io::prometheus::client::Counter::internal_default_instance()
//@ bind {"canonical_signature":"const Counter *()","id":"clang:e9a39e507f29783a794fd9be812f8c509e9c8ea6cf5bd309c850239caa9d5bd0","owner":{"column":32,"file":"gen/src/proto/metrics2.pb.h","line":505},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_40();

//@ target io::prometheus::client::swap(Counter &, Counter &)
//@ bind {"canonical_signature":"void (Counter &, Counter &)","id":"clang:7dbb10dea210fe952bcfbd65f47521af4e2adc785e57705d3c8b23939606a7e9","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":512},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_41();

//@ target io::prometheus::client::Counter::Swap(Counter *)
//@ bind {"canonical_signature":"void (Counter *)","id":"clang:668f46b9bb8ff38ba095a88a1578b25b223622e8e926735e609ba2a80d7b0102","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":515},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_42();

//@ target io::prometheus::client::Counter::UnsafeArenaSwap(Counter *)
//@ bind {"canonical_signature":"void (Counter *)","id":"clang:4136788830e9db90844443564866d12224c54b658c1be806efcf7cae93a2e23b","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.h","line":528},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_43();

//@ target io::prometheus::client::Counter::New(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"Counter *(::google::protobuf::Arena *) const","id":"clang:7d175f7a7b8963af857460faf433703fa08ea7c6f34665703fd81204e23772b5","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":536},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_44();

//@ target io::prometheus::client::Counter::GetCachedSize()
//@ bind {"canonical_signature":"int () const","id":"clang:f7d665876e9f153af41e7b3024513127212856d1d9f62115021ecb64d2c01982","owner":{"column":7,"file":"gen/src/proto/metrics2.pb.h","line":553},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int c_proto_45();

//@ target io::prometheus::client::Counter::FullMessageName()
//@ bind {"canonical_signature":"::google::protobuf::StringPiece ()","id":"clang:99060a05e1ea9395465e85f4988481a643ba51d81f97190b84c9045dbbff0b48","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.h","line":563},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_46();

//@ target io::prometheus::client::Quantile::Quantile()
//@ bind {"canonical_signature":"void ()","id":"clang:4fd738949dd77f1dc982c5d6761858c35ec06231527178835565c4fb8e66fd43","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":631},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_47();

//@ target io::prometheus::client::Quantile::Quantile(Quantile &&)
//@ bind {"canonical_signature":"void (Quantile &&) noexcept","id":"clang:26e01ec90610e4a2ebe1c05f9b010cb14e41fdf1724f63ece5ef2eacc8e42cc6","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.h","line":636},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_48();

//@ target io::prometheus::client::Quantile::operator=(const Quantile &)
//@ bind {"canonical_signature":"Quantile &(const Quantile &)","id":"clang:0288684052c550597d8f3dda43bc847c0cfeadae80f43a6e68e1ec882940e396","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.h","line":641},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_49();

//@ target io::prometheus::client::Quantile::operator=(Quantile &&)
//@ bind {"canonical_signature":"Quantile &(Quantile &&) noexcept","id":"clang:82799dfb75f95825583d531d731413e13f45e4ffd1492f62a1f572fc5fd02823","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.h","line":645},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_50();

//@ target io::prometheus::client::Quantile::descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:4f9e28805c7606f94dc2453cb4da1c0ef8766b1e26a317a15e6219d2101b98ce","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":659},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_51();

//@ target io::prometheus::client::Quantile::GetDescriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:8cb4d84ae597ac28ef96bf111cdeef54fbc4b79b91d660f93a23208e82a6da0e","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":662},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_52();

//@ target io::prometheus::client::Quantile::GetReflection()
//@ bind {"canonical_signature":"const ::google::protobuf::Reflection *()","id":"clang:d3509ee187f61de2d733f3b11ec4940929405fce06f62f49d391093c980a2747","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":665},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_53();

//@ target io::prometheus::client::Quantile::default_instance()
//@ bind {"canonical_signature":"const Quantile &()","id":"clang:c5cd70b2626e977f2d03227df6d95cf7eadabee7c29bc78431596d35ccaf13a6","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":668},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_54();

//@ target io::prometheus::client::Quantile::internal_default_instance()
//@ bind {"canonical_signature":"const Quantile *()","id":"clang:771402578099013d59eab854d50b5dbed0afcbdceb6fc5932e87e170dc8a93b6","owner":{"column":33,"file":"gen/src/proto/metrics2.pb.h","line":671},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_55();

//@ target io::prometheus::client::swap(Quantile &, Quantile &)
//@ bind {"canonical_signature":"void (Quantile &, Quantile &)","id":"clang:f72ae6ee493ff46a88822caf1b00b742a0c6f5417c7076ea37c18cfd8b3fbc0a","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":678},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_56();

//@ target io::prometheus::client::Quantile::Swap(Quantile *)
//@ bind {"canonical_signature":"void (Quantile *)","id":"clang:a3b9079163c2c6b3988868d414924f49301ae11e10a06fb86f3f1d64823b8039","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":681},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_57();

//@ target io::prometheus::client::Quantile::UnsafeArenaSwap(Quantile *)
//@ bind {"canonical_signature":"void (Quantile *)","id":"clang:b8d16275a3b50a33931e46c385bc74a33638aeaeccda6ff15c11e6565a4c0d9d","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.h","line":694},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_58();

//@ target io::prometheus::client::Quantile::New(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"Quantile *(::google::protobuf::Arena *) const","id":"clang:8f292a2912e56ea615a97beaba8501afdccc7aaaaf9bebb6bbd60f4c8801f562","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.h","line":702},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_59();

//@ target io::prometheus::client::Quantile::GetCachedSize()
//@ bind {"canonical_signature":"int () const","id":"clang:55c020516a0ababfca6350647eafa948f7513dcb4e1f1181d2534781ab34af95","owner":{"column":7,"file":"gen/src/proto/metrics2.pb.h","line":719},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int c_proto_60();

//@ target io::prometheus::client::Quantile::FullMessageName()
//@ bind {"canonical_signature":"::google::protobuf::StringPiece ()","id":"clang:c9a1d3a819fa74a0f064b10af6f5aad78becccc33fd703bc0f9368ff84295903","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.h","line":729},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_61();

//@ target io::prometheus::client::Summary::Summary()
//@ bind {"canonical_signature":"void ()","id":"clang:798649d6aaf237dcd618a8236f509919874c53233e1ecd25efb9dc20e8c7241d","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":788},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_62();

//@ target io::prometheus::client::Summary::Summary(Summary &&)
//@ bind {"canonical_signature":"void (Summary &&) noexcept","id":"clang:8ac5e0c039405c3eb1cf07f9d39406dcfde9cded5322724104016645d9c1fa64","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.h","line":793},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_63();

//@ target io::prometheus::client::Summary::operator=(const Summary &)
//@ bind {"canonical_signature":"Summary &(const Summary &)","id":"clang:a197bcaff79192b20cd43588b84a111dd1bc1df80ce3c41d66910e032aeb8f32","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.h","line":798},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_64();

//@ target io::prometheus::client::Summary::operator=(Summary &&)
//@ bind {"canonical_signature":"Summary &(Summary &&) noexcept","id":"clang:d4a10dc2c8b7de215bf22be29aabea1f40690640106cf63f372a7bc6523f2506","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.h","line":802},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_65();

//@ target io::prometheus::client::Summary::descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:05d9732c317364ac2b8d7826d7903846c4371bd480f084cd1e61212e7937c84f","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":816},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_66();

//@ target io::prometheus::client::Summary::GetDescriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:4d3bd2af1c6bf508dd591b75d306b375272c7ccc475db39ca02fb4161be46c11","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":819},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_67();

//@ target io::prometheus::client::Summary::GetReflection()
//@ bind {"canonical_signature":"const ::google::protobuf::Reflection *()","id":"clang:5e59857935f496dd081da5138a67410a300f020ea4cdc7ecc98834cef327702c","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":822},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_68();

//@ target io::prometheus::client::Summary::default_instance()
//@ bind {"canonical_signature":"const Summary &()","id":"clang:fc4594c4dbdcb9b79eb8b1407349c8f84bbdacbd9f5ea2a9737c6a118fb825fd","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":825},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_69();

//@ target io::prometheus::client::Summary::internal_default_instance()
//@ bind {"canonical_signature":"const Summary *()","id":"clang:80efa15953d11aca9162c6cb07e0bc20d2e00ce4ba63bd112c67e013750b822f","owner":{"column":32,"file":"gen/src/proto/metrics2.pb.h","line":828},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_70();

//@ target io::prometheus::client::swap(Summary &, Summary &)
//@ bind {"canonical_signature":"void (Summary &, Summary &)","id":"clang:4d721e355ac694fb1de9d069df22c5e8afb73cbb505e7037560613bda3791530","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":835},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_71();

//@ target io::prometheus::client::Summary::Swap(Summary *)
//@ bind {"canonical_signature":"void (Summary *)","id":"clang:cca82079a4a14d167e49050a0ff3a3f70b31e8f114e39dd50d819be891d19f6c","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":838},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_72();

//@ target io::prometheus::client::Summary::UnsafeArenaSwap(Summary *)
//@ bind {"canonical_signature":"void (Summary *)","id":"clang:39b3945c1a75bbf9759af5314335425144962f65591cf5f1540d04f6746c19d3","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.h","line":851},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_73();

//@ target io::prometheus::client::Summary::New(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"Summary *(::google::protobuf::Arena *) const","id":"clang:b4d13ed360a2173ef437f948c84060c9bf87b54827173c41c727183de5b6c7f3","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":859},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_74();

//@ target io::prometheus::client::Summary::GetCachedSize()
//@ bind {"canonical_signature":"int () const","id":"clang:8a185a3e47e1a28123750e4db072f73e4d3b00859f8baf2d816a8acdcaf1c098","owner":{"column":7,"file":"gen/src/proto/metrics2.pb.h","line":876},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int c_proto_75();

//@ target io::prometheus::client::Summary::FullMessageName()
//@ bind {"canonical_signature":"::google::protobuf::StringPiece ()","id":"clang:5191e672d4d569cbe8acba2c73922cea4598e6b990aee40b5e164f27eecf3c78","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.h","line":886},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_76();

//@ target io::prometheus::client::Untyped::Untyped()
//@ bind {"canonical_signature":"void ()","id":"clang:dfb522f546e75a382d97d4d08e5f91d76629a39e2ee81b3b0952b0d58cdf17f6","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":965},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_77();

//@ target io::prometheus::client::Untyped::Untyped(Untyped &&)
//@ bind {"canonical_signature":"void (Untyped &&) noexcept","id":"clang:40dc775cedb03042da9017cb6f386fb0d10994752948e7008a9d48eb98eb143c","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.h","line":970},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_78();

//@ target io::prometheus::client::Untyped::operator=(const Untyped &)
//@ bind {"canonical_signature":"Untyped &(const Untyped &)","id":"clang:705e4226732c625cd9a4d75d3c2646fbd34cbec3dafb30c08e14c3deeb6e3805","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.h","line":975},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_79();

//@ target io::prometheus::client::Untyped::operator=(Untyped &&)
//@ bind {"canonical_signature":"Untyped &(Untyped &&) noexcept","id":"clang:2a89077d47235ed6a524f947c05d109526a7199fe5ea94832eb629e633cce1f1","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.h","line":979},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_80();

//@ target io::prometheus::client::Untyped::descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:ee82aed00387db1589ecce0a0dd840c54b8575140439240ff4168dd7fdf0fc1f","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":993},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_81();

//@ target io::prometheus::client::Untyped::GetDescriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:167fa1cd4144612fba982888bc80ddceb33d129625f7a9482471c39c636ef380","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":996},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_82();

//@ target io::prometheus::client::Untyped::GetReflection()
//@ bind {"canonical_signature":"const ::google::protobuf::Reflection *()","id":"clang:1cc972c9ce1d8ecd3ddf272c9377351dc908946f16f65ec4d654b483e2a01459","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":999},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_83();

//@ target io::prometheus::client::Untyped::default_instance()
//@ bind {"canonical_signature":"const Untyped &()","id":"clang:848ad805a2bbd62d908561e3692c83b28fdb98666be6567e0043ea24bb44f934","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":1002},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_84();

//@ target io::prometheus::client::Untyped::internal_default_instance()
//@ bind {"canonical_signature":"const Untyped *()","id":"clang:1aea6a505eb820f10a314701b29c154afdf0ae5f66b567aab3da43c6cf711466","owner":{"column":32,"file":"gen/src/proto/metrics2.pb.h","line":1005},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_85();

//@ target io::prometheus::client::swap(Untyped &, Untyped &)
//@ bind {"canonical_signature":"void (Untyped &, Untyped &)","id":"clang:00d7af37b0b3483443a64049127d549ec4b13a33961d0a51abb3ac67376f7861","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":1012},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_86();

//@ target io::prometheus::client::Untyped::Swap(Untyped *)
//@ bind {"canonical_signature":"void (Untyped *)","id":"clang:4a617cfbe978fda09201385f86a0478d0608e51371a56f3ad7ad17f5b53abd20","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":1015},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_87();

//@ target io::prometheus::client::Untyped::UnsafeArenaSwap(Untyped *)
//@ bind {"canonical_signature":"void (Untyped *)","id":"clang:55350e1cbb4f1f9c9333892233abe101121c94c4cbd3d2cbca4e05b94e9938d9","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.h","line":1028},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_88();

//@ target io::prometheus::client::Untyped::New(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"Untyped *(::google::protobuf::Arena *) const","id":"clang:234827965ab35be440aefc8392deb5bb5593d5339073b3dd54810ade17ef9f52","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":1036},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_89();

//@ target io::prometheus::client::Untyped::GetCachedSize()
//@ bind {"canonical_signature":"int () const","id":"clang:6835c863fce7f4cd68556913828d7e8c23b1bb980e4ee36278878118cd4e2511","owner":{"column":7,"file":"gen/src/proto/metrics2.pb.h","line":1053},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int c_proto_90();

//@ target io::prometheus::client::Untyped::FullMessageName()
//@ bind {"canonical_signature":"::google::protobuf::StringPiece ()","id":"clang:d87d001e5b9dbcc47eada9afe20d36d72e2837d962ed30dfe45e9ece1c523bfc","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.h","line":1063},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_91();

//@ target io::prometheus::client::Histogram::Histogram()
//@ bind {"canonical_signature":"void ()","id":"clang:28aef50b46a033818b7990352ad7a24f520042c490b2719835b0ac184c9e0778","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":1111},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_92();

//@ target io::prometheus::client::Histogram::Histogram(Histogram &&)
//@ bind {"canonical_signature":"void (Histogram &&) noexcept","id":"clang:3fbd808fc3f9d4a8db86a23c2b1b76c9f44c9a0f63b4bebd33e84de306642d6a","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.h","line":1116},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_93();

//@ target io::prometheus::client::Histogram::operator=(const Histogram &)
//@ bind {"canonical_signature":"Histogram &(const Histogram &)","id":"clang:71044165a7a5978ede9b3130af9ee015c99f148cb3ad91c927ee262568350a1d","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":1121},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_94();

//@ target io::prometheus::client::Histogram::operator=(Histogram &&)
//@ bind {"canonical_signature":"Histogram &(Histogram &&) noexcept","id":"clang:e25cc06bf3e361226a169aca25fb3e382a31528c251950d2944aa8b5b2f3d512","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":1125},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_95();

//@ target io::prometheus::client::Histogram::descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:ec708d13e598a7892757bd292a8c6cb9b8fec698e0a8b7a9a56aa9f4a3ef8688","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":1139},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_96();

//@ target io::prometheus::client::Histogram::GetDescriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:53c0aad523506848f2645407f0ec5ecc5179700184b753d92cc36e728ed11533","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":1142},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_97();

//@ target io::prometheus::client::Histogram::GetReflection()
//@ bind {"canonical_signature":"const ::google::protobuf::Reflection *()","id":"clang:4756e5becc9b2d25a065c472f30b1a81a0f6b8c1a2ab503b3d393daa4b7cef23","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":1145},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_98();

//@ target io::prometheus::client::Histogram::default_instance()
//@ bind {"canonical_signature":"const Histogram &()","id":"clang:e2a4809b5d7d6feaf48266d5eb38281c1f8d2d0d166b31824a1cd7c15535e026","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":1148},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_99();

//@ target io::prometheus::client::Histogram::internal_default_instance()
//@ bind {"canonical_signature":"const Histogram *()","id":"clang:86b2583a03a06956c0cb752cd5606889ba135fd2f4de8798a35d1347023e7bbb","owner":{"column":34,"file":"gen/src/proto/metrics2.pb.h","line":1151},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_100();

//@ target io::prometheus::client::swap(Histogram &, Histogram &)
//@ bind {"canonical_signature":"void (Histogram &, Histogram &)","id":"clang:a0970705e2303a1dcc46abe179ba51a6cb32c6f991ccc51e8bd256abc0dc9788","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":1158},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_101();

//@ target io::prometheus::client::Histogram::Swap(Histogram *)
//@ bind {"canonical_signature":"void (Histogram *)","id":"clang:5515872f848276354a964f5710654cf8b9c11a290899a6c27c6eac9b54a4f136","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":1161},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_102();

//@ target io::prometheus::client::Histogram::UnsafeArenaSwap(Histogram *)
//@ bind {"canonical_signature":"void (Histogram *)","id":"clang:6ebd841368101a30b5d5f49ba334e28c5d31150eb2cc445c129ec1ba6d760b23","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.h","line":1174},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_103();

//@ target io::prometheus::client::Histogram::New(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"Histogram *(::google::protobuf::Arena *) const","id":"clang:138328319d8144d2e7d407a751617b8d94dac05001e532d834dfb607da1bd3c2","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.h","line":1182},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_104();

//@ target io::prometheus::client::Histogram::GetCachedSize()
//@ bind {"canonical_signature":"int () const","id":"clang:071a11937cf11d2754673bc6b0a71686e964642966f9bf7b31c5b7ffced23457","owner":{"column":7,"file":"gen/src/proto/metrics2.pb.h","line":1199},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int c_proto_105();

//@ target io::prometheus::client::Histogram::FullMessageName()
//@ bind {"canonical_signature":"::google::protobuf::StringPiece ()","id":"clang:71126af0c4d0b88be3768a7414965fecf48ab186ee8f5353d79ee2c8339d4f1a","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.h","line":1209},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_106();

//@ target io::prometheus::client::Bucket::Bucket()
//@ bind {"canonical_signature":"void ()","id":"clang:f9d27b94e140b8a3d5147bb54f70216f6639682700a70ff492f357736906e0a0","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":1481},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_107();

//@ target io::prometheus::client::Bucket::Bucket(Bucket &&)
//@ bind {"canonical_signature":"void (Bucket &&) noexcept","id":"clang:a57a1387a11275b357d8b9860555cd51a9c129dd1e335a5a7cf3cbb8ca867bab","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.h","line":1486},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_108();

//@ target io::prometheus::client::Bucket::operator=(const Bucket &)
//@ bind {"canonical_signature":"Bucket &(const Bucket &)","id":"clang:3c66697aeb919a13772b61f7313e24105540d4e23b8bc20784f2af48c6dffaa9","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.h","line":1491},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_109();

//@ target io::prometheus::client::Bucket::operator=(Bucket &&)
//@ bind {"canonical_signature":"Bucket &(Bucket &&) noexcept","id":"clang:b36345c4db3ff84bcdf896d26b78dbb0f8b6d4850ec37de75a41067b19e93445","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.h","line":1495},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_110();

//@ target io::prometheus::client::Bucket::descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:82c42262823c0ef3375ca219270cdef4ab0f220f1904b0bd4978e4fe771f1a34","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":1509},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_111();

//@ target io::prometheus::client::Bucket::GetDescriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:9c1278cc34e73a6e8a7d72e46f8308e5d3d5da6aa517136f963da378fdb4a169","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":1512},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_112();

//@ target io::prometheus::client::Bucket::GetReflection()
//@ bind {"canonical_signature":"const ::google::protobuf::Reflection *()","id":"clang:33bbfc9f847d765ed099def235f5c6d5f54fad9cc233d5ab11c775563509cc6d","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":1515},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_113();

//@ target io::prometheus::client::Bucket::default_instance()
//@ bind {"canonical_signature":"const Bucket &()","id":"clang:bc80931bd25b0c13f4f86a520fcb2dc0c89ccf067592bf1ad31e2b2e528edce8","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":1518},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_114();

//@ target io::prometheus::client::Bucket::internal_default_instance()
//@ bind {"canonical_signature":"const Bucket *()","id":"clang:184179de4788b3b120ed4b9f91a4ff60da9ded732e8eca107fa02f16b0b9f0ad","owner":{"column":31,"file":"gen/src/proto/metrics2.pb.h","line":1521},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_115();

//@ target io::prometheus::client::swap(Bucket &, Bucket &)
//@ bind {"canonical_signature":"void (Bucket &, Bucket &)","id":"clang:fffd1ffbcf960b16482e3cebbaa9f42b625bbb4effef536c696f21fe3295d25e","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":1528},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_116();

//@ target io::prometheus::client::Bucket::Swap(Bucket *)
//@ bind {"canonical_signature":"void (Bucket *)","id":"clang:7fca02a09f1c3a880d0475a772b8c66f35f035925d66d72c67bdc97a1bcb9c03","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":1531},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_117();

//@ target io::prometheus::client::Bucket::UnsafeArenaSwap(Bucket *)
//@ bind {"canonical_signature":"void (Bucket *)","id":"clang:275747ac55372bea5c0f50544069c533a2c6f8933b3196d9fbb0df5c96e36f6a","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.h","line":1544},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_118();

//@ target io::prometheus::client::Bucket::New(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"Bucket *(::google::protobuf::Arena *) const","id":"clang:fdb681ebd54597b2e5a121cab699998ec868447a9f2337d28e0e70d0950e1e1c","owner":{"column":11,"file":"gen/src/proto/metrics2.pb.h","line":1552},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_119();

//@ target io::prometheus::client::Bucket::GetCachedSize()
//@ bind {"canonical_signature":"int () const","id":"clang:530c486ab156b0fbbd04939fe43e6637381363025166761579a55c61bd756ef8","owner":{"column":7,"file":"gen/src/proto/metrics2.pb.h","line":1569},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int c_proto_120();

//@ target io::prometheus::client::Bucket::FullMessageName()
//@ bind {"canonical_signature":"::google::protobuf::StringPiece ()","id":"clang:801fab6052c69d47c603167650d894120a128e055ea9dac9db264a4fe0c64c17","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.h","line":1579},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_121();

//@ target io::prometheus::client::BucketSpan::BucketSpan()
//@ bind {"canonical_signature":"void ()","id":"clang:9e444e725ca1ce5453142bd7f4cd821bbecd92a30aa017119b2e14aa9220fdc5","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":1669},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_122();

//@ target io::prometheus::client::BucketSpan::BucketSpan(BucketSpan &&)
//@ bind {"canonical_signature":"void (BucketSpan &&) noexcept","id":"clang:509b4f5ad8e305a5c3c469ec844a34304f7912458e35715501717c3784399253","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.h","line":1674},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_123();

//@ target io::prometheus::client::BucketSpan::operator=(const BucketSpan &)
//@ bind {"canonical_signature":"BucketSpan &(const BucketSpan &)","id":"clang:6ffa65d1f07b2b8ffe24d780cbfddbbd01007ec152fa0e86bc7beed9295c4984","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":1679},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_124();

//@ target io::prometheus::client::BucketSpan::operator=(BucketSpan &&)
//@ bind {"canonical_signature":"BucketSpan &(BucketSpan &&) noexcept","id":"clang:703098fa7c1bbad2e7c4018525f898b2af547b8bd19a1024215caa977d57f34b","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":1683},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_125();

//@ target io::prometheus::client::BucketSpan::descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:1c693eed58fef444e6348b7a2b2f21474e2746a1ec99c9e99a57541e5559aa5b","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":1697},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_126();

//@ target io::prometheus::client::BucketSpan::GetDescriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:fb277e069cc12ae04b29d62bd7219055481b84e89683d728718ded907784cd94","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":1700},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_127();

//@ target io::prometheus::client::BucketSpan::GetReflection()
//@ bind {"canonical_signature":"const ::google::protobuf::Reflection *()","id":"clang:5ab0814af7247a301750f157c4effaaebb1cf157b7ce386e0a449450aeca3a32","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":1703},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_128();

//@ target io::prometheus::client::BucketSpan::default_instance()
//@ bind {"canonical_signature":"const BucketSpan &()","id":"clang:344604ec27291b0df562ae1983230de9892edce823df496d96abc5a6a8ca27eb","owner":{"column":28,"file":"gen/src/proto/metrics2.pb.h","line":1706},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_129();

//@ target io::prometheus::client::BucketSpan::internal_default_instance()
//@ bind {"canonical_signature":"const BucketSpan *()","id":"clang:65f03905f58641fcd8df2753a04cd74fdc9a58ad88833d081c19abfd7223b251","owner":{"column":35,"file":"gen/src/proto/metrics2.pb.h","line":1709},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_130();

//@ target io::prometheus::client::swap(BucketSpan &, BucketSpan &)
//@ bind {"canonical_signature":"void (BucketSpan &, BucketSpan &)","id":"clang:35c20cca709172ae9c1432e8acf5df1dcbfc89c5f88a3506130b67d9acd3dc51","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":1716},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_131();

//@ target io::prometheus::client::BucketSpan::Swap(BucketSpan *)
//@ bind {"canonical_signature":"void (BucketSpan *)","id":"clang:1767b0a12e333819539cd1a033102a674f3f66d6db9267886b2bc2e9b11ec97d","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":1719},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_132();

//@ target io::prometheus::client::BucketSpan::UnsafeArenaSwap(BucketSpan *)
//@ bind {"canonical_signature":"void (BucketSpan *)","id":"clang:2586e776412ad4d2fb0f950dd970eccb9abb7a23d02c529f8aeb7835ea24c894","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.h","line":1732},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_133();

//@ target io::prometheus::client::BucketSpan::New(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"BucketSpan *(::google::protobuf::Arena *) const","id":"clang:af35176775a3e1837dbc884d74661a81036c104aa7dcb7102ce827542747db5c","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":1740},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_134();

//@ target io::prometheus::client::BucketSpan::GetCachedSize()
//@ bind {"canonical_signature":"int () const","id":"clang:d08a377c5b6cb09d82cbeeeb02509298ea56d1cbf16c7ff21d7b059a7f6ef727","owner":{"column":7,"file":"gen/src/proto/metrics2.pb.h","line":1757},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int c_proto_135();

//@ target io::prometheus::client::BucketSpan::FullMessageName()
//@ bind {"canonical_signature":"::google::protobuf::StringPiece ()","id":"clang:72a95999bf9551fec36b8a5be1042212069e0d5a9044b3a9b5c9b1ccc1b47075","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.h","line":1767},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_136();

//@ target io::prometheus::client::Exemplar::Exemplar()
//@ bind {"canonical_signature":"void ()","id":"clang:47777f6307391dae6c98be5598c53b688e5741e32903ea0dcecbe420ea778807","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":1826},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_137();

//@ target io::prometheus::client::Exemplar::Exemplar(Exemplar &&)
//@ bind {"canonical_signature":"void (Exemplar &&) noexcept","id":"clang:e6d5f455d9b0ecdb30abe1f4b671809aeec40b4cfac27f08a570f30b6dc7a65c","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.h","line":1831},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_138();

//@ target io::prometheus::client::Exemplar::operator=(const Exemplar &)
//@ bind {"canonical_signature":"Exemplar &(const Exemplar &)","id":"clang:e40c5dd55fe249e3e9dd581fd7a27c415366601feb77e107fa88a9c35a597f24","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.h","line":1836},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_139();

//@ target io::prometheus::client::Exemplar::operator=(Exemplar &&)
//@ bind {"canonical_signature":"Exemplar &(Exemplar &&) noexcept","id":"clang:55159371fc47f9d566a9072f5f5f14806003fb09eee3f7888d1ff42ecabcb896","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.h","line":1840},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_140();

//@ target io::prometheus::client::Exemplar::descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:fee28cf2341f051714c4ddd095570b7bc94ed7df41b3cf70e96e66c659102de4","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":1854},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_141();

//@ target io::prometheus::client::Exemplar::GetDescriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:c57b9378d7895a37de9da02bceb7613675a6917f8864902a17decb490031ed99","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":1857},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_142();

//@ target io::prometheus::client::Exemplar::GetReflection()
//@ bind {"canonical_signature":"const ::google::protobuf::Reflection *()","id":"clang:78205f9ae25c82ccc215f21998f0fec3533b65b7d1866c78a94fd6cd379d9b99","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":1860},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_143();

//@ target io::prometheus::client::Exemplar::default_instance()
//@ bind {"canonical_signature":"const Exemplar &()","id":"clang:fef2584c4ad8f74686741a5827dbcbc6243febc36d3b3632b6889f40e01f33b7","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":1863},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_144();

//@ target io::prometheus::client::Exemplar::internal_default_instance()
//@ bind {"canonical_signature":"const Exemplar *()","id":"clang:0f28fff1d0f426709c79d2a3abdb0e18b1ea01b9ebf71a7c05a62b4657986488","owner":{"column":33,"file":"gen/src/proto/metrics2.pb.h","line":1866},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_145();

//@ target io::prometheus::client::swap(Exemplar &, Exemplar &)
//@ bind {"canonical_signature":"void (Exemplar &, Exemplar &)","id":"clang:2f0bc16e5f2052e4f9aa20193fcf80b133c19cc18af29c7f47495f7e02fca901","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":1873},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_146();

//@ target io::prometheus::client::Exemplar::Swap(Exemplar *)
//@ bind {"canonical_signature":"void (Exemplar *)","id":"clang:919da2a0f6565516887a8ae945266e6b0c948c9b7ff70e781950d847f605bbd2","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":1876},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_147();

//@ target io::prometheus::client::Exemplar::UnsafeArenaSwap(Exemplar *)
//@ bind {"canonical_signature":"void (Exemplar *)","id":"clang:28ac6c1f3a228f67dbc1cdc23d5c5ea689c72394548269a8764e3e0bf39ea32c","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.h","line":1889},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_148();

//@ target io::prometheus::client::Exemplar::New(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"Exemplar *(::google::protobuf::Arena *) const","id":"clang:b364ce504b4719b3b42be09e7d13a47efc75180620dafac9e6e5a321a577fbfe","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.h","line":1897},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_149();

//@ target io::prometheus::client::Exemplar::GetCachedSize()
//@ bind {"canonical_signature":"int () const","id":"clang:c9307e4a1da1028a84cd7e17ed4be4ab40cab26e621485518386ceba1790eb04","owner":{"column":7,"file":"gen/src/proto/metrics2.pb.h","line":1914},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int c_proto_150();

//@ target io::prometheus::client::Exemplar::FullMessageName()
//@ bind {"canonical_signature":"::google::protobuf::StringPiece ()","id":"clang:064ec4802417bf62888937fc3d683c07beecf8b154e85c80e7abb2c05d426509","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.h","line":1924},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_151();

//@ target io::prometheus::client::Metric::Metric()
//@ bind {"canonical_signature":"void ()","id":"clang:b4996bcead60199a12da660e104eed0ff8554652dbfe6a46c3e3312a287f02ed","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":2012},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_152();

//@ target io::prometheus::client::Metric::Metric(Metric &&)
//@ bind {"canonical_signature":"void (Metric &&) noexcept","id":"clang:1e5254c175ff8d3fe599ec42b16a66a0b9df0a959887d25afd2995b4ae569540","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.h","line":2017},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_153();

//@ target io::prometheus::client::Metric::operator=(const Metric &)
//@ bind {"canonical_signature":"Metric &(const Metric &)","id":"clang:149b6c02120b4f1efc98221b9dd65df305ce493b52f930e94ccff8104d27b615","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.h","line":2022},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_154();

//@ target io::prometheus::client::Metric::operator=(Metric &&)
//@ bind {"canonical_signature":"Metric &(Metric &&) noexcept","id":"clang:c821c6d5e2d22751385ce632a2fffaefd64f3078ec0da611a078346d9c439543","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.h","line":2026},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_155();

//@ target io::prometheus::client::Metric::descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:dafc382c7949c18025bebc985c50073bd2d17cbc212b5610dfb768d4cba09a70","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2040},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_156();

//@ target io::prometheus::client::Metric::GetDescriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:b1837b734c25dad8c2638d62f0c1754eec26bff83ad7e7a98065249733c32159","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2043},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_157();

//@ target io::prometheus::client::Metric::GetReflection()
//@ bind {"canonical_signature":"const ::google::protobuf::Reflection *()","id":"clang:eda58c267454955025f53f632318ab2fa54e23fb60f2dac06c6719a221130da9","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2046},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_158();

//@ target io::prometheus::client::Metric::default_instance()
//@ bind {"canonical_signature":"const Metric &()","id":"clang:bc96eff7178bdd5b5121c095c05805b11e880430b391fbb9f1d675ee2ac73940","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2049},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_159();

//@ target io::prometheus::client::Metric::internal_default_instance()
//@ bind {"canonical_signature":"const Metric *()","id":"clang:e8513530c0d1273a2336d3bf895a04d145dff9c3785145348deb73951d8dc705","owner":{"column":31,"file":"gen/src/proto/metrics2.pb.h","line":2052},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_160();

//@ target io::prometheus::client::swap(Metric &, Metric &)
//@ bind {"canonical_signature":"void (Metric &, Metric &)","id":"clang:c3e9fbb0a64103041dc7145a0eb73e3816207549a7bffa27e72015863ec2b77f","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":2059},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_161();

//@ target io::prometheus::client::Metric::Swap(Metric *)
//@ bind {"canonical_signature":"void (Metric *)","id":"clang:530ddeb720c0b5e9045a1c3a3f09c49971d43e4ab88e6788a299d34a26dcc471","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":2062},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_162();

//@ target io::prometheus::client::Metric::UnsafeArenaSwap(Metric *)
//@ bind {"canonical_signature":"void (Metric *)","id":"clang:df3b3f288c92d853203c3de2cc15106a0edac419ca2cae83b83b782b0bef9490","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.h","line":2075},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_163();

//@ target io::prometheus::client::Metric::New(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"Metric *(::google::protobuf::Arena *) const","id":"clang:e96c490149793768dfa58d1a466c20effee31d613059985fcffa262b1e3716d3","owner":{"column":11,"file":"gen/src/proto/metrics2.pb.h","line":2083},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_164();

//@ target io::prometheus::client::Metric::GetCachedSize()
//@ bind {"canonical_signature":"int () const","id":"clang:a412dc12fb851a7739af8c57445dc7efdaae8bce11ab95cc7b4d565ada32cde4","owner":{"column":7,"file":"gen/src/proto/metrics2.pb.h","line":2100},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int c_proto_165();

//@ target io::prometheus::client::Metric::FullMessageName()
//@ bind {"canonical_signature":"::google::protobuf::StringPiece ()","id":"clang:4c04be2d340f4ac452447f235eb725688b927b76b0dd46c073aa4f47b35cda2f","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.h","line":2110},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_166();

//@ target io::prometheus::client::MetricFamily::MetricFamily()
//@ bind {"canonical_signature":"void ()","id":"clang:aaded7ccc6b7e044f20465125cdb24206b69088901c4cf94ba8b8fc0b7edab2e","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":2278},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_167();

//@ target io::prometheus::client::MetricFamily::MetricFamily(MetricFamily &&)
//@ bind {"canonical_signature":"void (MetricFamily &&) noexcept","id":"clang:44d42c3d233b745beb733310cb20fd743f079102a6c4bfc3c5b8dff841cb5e91","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.h","line":2283},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_168();

//@ target io::prometheus::client::MetricFamily::operator=(const MetricFamily &)
//@ bind {"canonical_signature":"MetricFamily &(const MetricFamily &)","id":"clang:33a7c495a9c248905a02faa1d02459ba0079a03a70617697be391ae9809d7055","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2288},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_169();

//@ target io::prometheus::client::MetricFamily::operator=(MetricFamily &&)
//@ bind {"canonical_signature":"MetricFamily &(MetricFamily &&) noexcept","id":"clang:fa5bd2d14ed1a04c913f055c91080a802d8631398a3d1cd3ab1daee591abe6ea","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2292},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_170();

//@ target io::prometheus::client::MetricFamily::descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:eed8450848f94ff5930a321087af446fa4647ed67d9821faa1b00ddc8e0016b3","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2306},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_171();

//@ target io::prometheus::client::MetricFamily::GetDescriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::Descriptor *()","id":"clang:e937caa0260a604576903fefcafdbe76d8ab5b27bbee8e18b72a9e04a9059bee","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2309},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_172();

//@ target io::prometheus::client::MetricFamily::GetReflection()
//@ bind {"canonical_signature":"const ::google::protobuf::Reflection *()","id":"clang:b94721a945fa5eb0eb782fc552860c314995fa230744f0aac14cb7030ef005ac","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2312},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_173();

//@ target io::prometheus::client::MetricFamily::default_instance()
//@ bind {"canonical_signature":"const MetricFamily &()","id":"clang:c9fb5a7d2ded687158332061b4b789ebb8abfcc6d2849de875060e650dfbabb6","owner":{"column":30,"file":"gen/src/proto/metrics2.pb.h","line":2315},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_174();

//@ target io::prometheus::client::MetricFamily::internal_default_instance()
//@ bind {"canonical_signature":"const MetricFamily *()","id":"clang:099e904970f9dbfa9bd2d33f0b7f4fb8de01022cd4c45272ce77cab3afc6fbac","owner":{"column":37,"file":"gen/src/proto/metrics2.pb.h","line":2318},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_175();

//@ target io::prometheus::client::swap(MetricFamily &, MetricFamily &)
//@ bind {"canonical_signature":"void (MetricFamily &, MetricFamily &)","id":"clang:0715b3465c66bdb2fcc3a66c411916751d59c7e3cd5011d8b0260a16fa3f45ed","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":2325},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_176();

//@ target io::prometheus::client::MetricFamily::Swap(MetricFamily *)
//@ bind {"canonical_signature":"void (MetricFamily *)","id":"clang:2b330a1ea02b87fe3864d13ba19ad3877002cc3c06724054715ede13abe06ca4","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":2328},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_177();

//@ target io::prometheus::client::MetricFamily::UnsafeArenaSwap(MetricFamily *)
//@ bind {"canonical_signature":"void (MetricFamily *)","id":"clang:96ee9cd92ee79ae771f5b20056f90fee4033356bf0154cc628163d24161150f2","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.h","line":2341},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_178();

//@ target io::prometheus::client::MetricFamily::New(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"MetricFamily *(::google::protobuf::Arena *) const","id":"clang:e43bb98c60814926ebd6cd905fddbb6192afba1e79d53f0bbbfda7b6786012d3","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.h","line":2349},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_179();

//@ target io::prometheus::client::MetricFamily::GetCachedSize()
//@ bind {"canonical_signature":"int () const","id":"clang:3a2b3af7ca75550e82f87ae2fe3aee7cbf39356fcd0ebe990729061d4e0e021a","owner":{"column":7,"file":"gen/src/proto/metrics2.pb.h","line":2366},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
int c_proto_180();

//@ target io::prometheus::client::MetricFamily::FullMessageName()
//@ bind {"canonical_signature":"::google::protobuf::StringPiece ()","id":"clang:6a0a00f48c46ea0190262fc4f314a9d0a370a70dfb2daf4ad8f57e4713e9073e","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.h","line":2376},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_181();

//@ target io::prometheus::client::LabelPair::clear_name()
//@ bind {"canonical_signature":"void ()","id":"clang:45185c441ead20d8f221744f240b4833019002c00b264fb901b1353edfaa5e06","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2483},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_182();

//@ target io::prometheus::client::LabelPair::name()
//@ bind {"canonical_signature":"const std::string &() const","id":"clang:a9f6ca31e782c29796da93ea167fa13903f3ee023db58a81b1277ff055dab17a","owner":{"column":38,"file":"gen/src/proto/metrics2.pb.h","line":2486},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_183();

//@ target io::prometheus::client::LabelPair::set_name(ArgT0 &&, ArgT...)
//@ bind {"canonical_signature":"void (ArgT0 &&, ArgT...)","id":"clang:2270750ecba10dca34e920a5004aec5cb7e1e97c3f2064d90d05a8baa558a9b2","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.h","line":2492},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_184();

//@ target io::prometheus::client::LabelPair::mutable_name()
//@ bind {"canonical_signature":"std::string *()","id":"clang:6949fc0339a5e4d83dc0d21caf0cb5e32b2b773cd13fdf16125cc454a1363aed","owner":{"column":32,"file":"gen/src/proto/metrics2.pb.h","line":2497},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_185();

//@ target io::prometheus::client::LabelPair::_internal_name()
//@ bind {"canonical_signature":"const std::string &() const","id":"clang:2ef8e8ec04d3be9ac4ee1edee499111b6434551eedf8b0807349d583a7519e5d","owner":{"column":38,"file":"gen/src/proto/metrics2.pb.h","line":2502},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_186();

//@ target io::prometheus::client::LabelPair::_internal_set_name(const std::string &)
//@ bind {"canonical_signature":"void (const std::string &)","id":"clang:9d6b1ab6829863481271f9fee165b8427df737f8c99635c6010d83357c4f4fc5","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2505},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_187();

//@ target io::prometheus::client::LabelPair::_internal_mutable_name()
//@ bind {"canonical_signature":"std::string *()","id":"clang:2fd41c906179a7dea784792e5bde0711bb85d04456255e8363401abb1949ab27","owner":{"column":32,"file":"gen/src/proto/metrics2.pb.h","line":2509},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_188();

//@ target io::prometheus::client::LabelPair::release_name()
//@ bind {"canonical_signature":"std::string *()","id":"clang:0fad374e5057beedbbfea678dabb51133afb5435b5dc4becddf172db77cf8433","owner":{"column":32,"file":"gen/src/proto/metrics2.pb.h","line":2513},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_189();

//@ target io::prometheus::client::LabelPair::set_allocated_name(std::string *)
//@ bind {"canonical_signature":"void (std::string *)","id":"clang:18b46739ce984ef86e3bf8a446954ec762c115afb57bf7e0af29e34d8ed47d1c","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2517},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_190();

//@ target io::prometheus::client::LabelPair::clear_value()
//@ bind {"canonical_signature":"void ()","id":"clang:b053cf267cb3f77ee2acb270bf2630dce70415a8139fc224db0c48829dbcc037","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2534},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_191();

//@ target io::prometheus::client::LabelPair::value()
//@ bind {"canonical_signature":"const std::string &() const","id":"clang:458c0c23135aeecc13b9f4538508bb55a12da61f6a2b7908521a4be3ce5dc954","owner":{"column":38,"file":"gen/src/proto/metrics2.pb.h","line":2537},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_192();

//@ target io::prometheus::client::LabelPair::set_value(ArgT0 &&, ArgT...)
//@ bind {"canonical_signature":"void (ArgT0 &&, ArgT...)","id":"clang:2849aeb713ea3a70d36ac133bfeaf9a8e292f413be3509265d38397330aa5550","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.h","line":2543},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_193();

//@ target io::prometheus::client::LabelPair::mutable_value()
//@ bind {"canonical_signature":"std::string *()","id":"clang:b6cf46876cf49a0223756e02817ea175a1e6f2f636cd18a947abdc731f3f0278","owner":{"column":32,"file":"gen/src/proto/metrics2.pb.h","line":2548},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_194();

//@ target io::prometheus::client::LabelPair::_internal_value()
//@ bind {"canonical_signature":"const std::string &() const","id":"clang:f01e24ce39c7887839b231ec331d10bd39d4c16e7c110118e5900b229c198a92","owner":{"column":38,"file":"gen/src/proto/metrics2.pb.h","line":2553},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_195();

//@ target io::prometheus::client::LabelPair::_internal_set_value(const std::string &)
//@ bind {"canonical_signature":"void (const std::string &)","id":"clang:489556adc850ec3ee1c86e8fc724d2d4aa6dbce82635e1c532da033c90358bf3","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2556},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_196();

//@ target io::prometheus::client::LabelPair::_internal_mutable_value()
//@ bind {"canonical_signature":"std::string *()","id":"clang:06cf0b21021933287f252339304763d25a309f61c1de4dad9ab0d6ebb1fb7d84","owner":{"column":32,"file":"gen/src/proto/metrics2.pb.h","line":2560},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_197();

//@ target io::prometheus::client::LabelPair::release_value()
//@ bind {"canonical_signature":"std::string *()","id":"clang:bba0e0fdb5bc32ed7574bf20eb104fd07cbe30b59d791d18176344decb2cdd41","owner":{"column":32,"file":"gen/src/proto/metrics2.pb.h","line":2564},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_198();

//@ target io::prometheus::client::LabelPair::set_allocated_value(std::string *)
//@ bind {"canonical_signature":"void (std::string *)","id":"clang:450584f9229500d034ea9706ed1bc2fcf53d034c8e3b02368348ff1abf640cb2","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2568},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_199();

//@ target io::prometheus::client::Gauge::clear_value()
//@ bind {"canonical_signature":"void ()","id":"clang:d9aaaf30ee26981234abd67685dc5fc585321a7826837f0ae2616fca4b7ab2db","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.h","line":2589},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_200();

//@ target io::prometheus::client::Gauge::_internal_value()
//@ bind {"canonical_signature":"double () const","id":"clang:a4a8ea4e9ebb23953983cce57f85de982e8f106df465bb1f85704d1143c93d31","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2592},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_201();

//@ target io::prometheus::client::Gauge::value()
//@ bind {"canonical_signature":"double () const","id":"clang:388a149911ebe482af1f21d5d6c62e27cc8011e5968b6b32da2851960d711647","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2595},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_202();

//@ target io::prometheus::client::Gauge::_internal_set_value(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:67dbdbead154e79598d76dc82b30f6ef70bb9ca081d3a9d9292d5f0ab197699e","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.h","line":2599},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_203();

//@ target io::prometheus::client::Gauge::set_value(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:41bc386d1bda2f0162abee06ea7ab661136410cadafb7e0391ca85dc5ee42458","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.h","line":2603},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_204();

//@ target io::prometheus::client::Counter::clear_value()
//@ bind {"canonical_signature":"void ()","id":"clang:37f1b6cf6d905888b5444a4e6b688f7fce3527aca6438fbbed0ce004fb8eda63","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2613},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_205();

//@ target io::prometheus::client::Counter::_internal_value()
//@ bind {"canonical_signature":"double () const","id":"clang:418a3ff0a8f73820d6139a46265fab9f4b4e02943b5943d0d6e2efa997c596c2","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2616},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_206();

//@ target io::prometheus::client::Counter::value()
//@ bind {"canonical_signature":"double () const","id":"clang:013b4060b57f11590507ba62e321310ced88ca40779317082839ed8bbdba9725","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2619},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_207();

//@ target io::prometheus::client::Counter::_internal_set_value(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:69307fa7e009b247a66bf53ff1be936059ed0bb025466fd85602703106550528","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2623},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_208();

//@ target io::prometheus::client::Counter::set_value(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:63ceeb3623e6ecde6ea8b238fa266465a8127b4c85d88734a72018d69ea5a0cb","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2627},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_209();

//@ target io::prometheus::client::Counter::_internal_has_exemplar()
//@ bind {"canonical_signature":"bool () const","id":"clang:e42fa73947b682d7312e7a636da952d76a5c213d75ed6251718d3b018bf37a62","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2633},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_210();

//@ target io::prometheus::client::Counter::has_exemplar()
//@ bind {"canonical_signature":"bool () const","id":"clang:66d0207152d264ff9425edcf5a300077ec54a9234e7a71a9fad02bbe002f991b","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2636},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_211();

//@ target io::prometheus::client::Counter::clear_exemplar()
//@ bind {"canonical_signature":"void ()","id":"clang:718856f58c65b4ac868418bbd622fbfc2df23b186ea7a3f9329be85a2b4e32a8","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2639},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_212();

//@ target io::prometheus::client::Counter::_internal_exemplar()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Exemplar &() const","id":"clang:69584965aa52996eee64d0a46955ccb3c40fd3505dc8956261e0fd65ff8106d2","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.h","line":2645},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_213();

//@ target io::prometheus::client::Counter::exemplar()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Exemplar &() const","id":"clang:86f7c63b30f61e7deef4f12901f73b30f84e529fb90313398377f35890db5108","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.h","line":2650},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_214();

//@ target io::prometheus::client::Counter::unsafe_arena_set_allocated_exemplar(::io::prometheus::client::Exemplar *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Exemplar *)","id":"clang:a9ede155aa0f14e7e2d1b647a3a4f551ae6ac833f67df08e187e4972214abad6","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2654},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_215();

//@ target io::prometheus::client::Counter::release_exemplar()
//@ bind {"canonical_signature":"::io::prometheus::client::Exemplar *()","id":"clang:de515223fbbe646153176c42cba0326b62282644ea7098d277e3fe7f8cd73806","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2667},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_216();

//@ target io::prometheus::client::Counter::unsafe_arena_release_exemplar()
//@ bind {"canonical_signature":"::io::prometheus::client::Exemplar *()","id":"clang:28d9f72e613ae079059da13eef8e6d09eaee5cef811d4ffb3b80f1426f5bffe4","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2682},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_217();

//@ target io::prometheus::client::Counter::_internal_mutable_exemplar()
//@ bind {"canonical_signature":"::io::prometheus::client::Exemplar *()","id":"clang:bb5390b483f72b6aeceda90a0ea86273f6bc55f64565f56ddd0a8d672308d3f9","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2689},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_218();

//@ target io::prometheus::client::Counter::mutable_exemplar()
//@ bind {"canonical_signature":"::io::prometheus::client::Exemplar *()","id":"clang:372a4e268f6b2709938485e8631847f14c4c8543034a0eb1840b0291b54decd1","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2697},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_219();

//@ target io::prometheus::client::Counter::set_allocated_exemplar(::io::prometheus::client::Exemplar *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Exemplar *)","id":"clang:ac912b991b67d014d79effc3f9ef7827a8d92ffc8e6d13c44143a9292704090b","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2702},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_220();

//@ target io::prometheus::client::Quantile::clear_quantile()
//@ bind {"canonical_signature":"void ()","id":"clang:0040cd852789e2bd96439500f7d0ce2e5d196765a21a51bc348ded66c6296066","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":2727},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_221();

//@ target io::prometheus::client::Quantile::_internal_quantile()
//@ bind {"canonical_signature":"double () const","id":"clang:e38372566fb8316bf275e24525e071f0b8892148154ab61a3a7e4fc12aeadbab","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":2730},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_222();

//@ target io::prometheus::client::Quantile::quantile()
//@ bind {"canonical_signature":"double () const","id":"clang:cb8fc37848c73b26f567b441df60aa8ae7e728292295f0b964205294fd51b2d8","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":2733},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_223();

//@ target io::prometheus::client::Quantile::_internal_set_quantile(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:b783ec3c58229fafcbabe80d8d6db92ccbb9035043bc6cf3bc898ea6f6ecb79c","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":2737},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_224();

//@ target io::prometheus::client::Quantile::set_quantile(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:dcf7853e051d30e6298f17eb505c8ce99196389c8d3ee76cb4c9c04480f470da","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":2741},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_225();

//@ target io::prometheus::client::Quantile::clear_value()
//@ bind {"canonical_signature":"void ()","id":"clang:5817cf49c868b851e816817668375ccd3667f2f94d9b1ced2fb142889639fe52","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":2747},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_226();

//@ target io::prometheus::client::Quantile::_internal_value()
//@ bind {"canonical_signature":"double () const","id":"clang:103a6b9c3b9bfd53af2a76ec77642e250b98243bc61bb274b185314dad8b334d","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":2750},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_227();

//@ target io::prometheus::client::Quantile::value()
//@ bind {"canonical_signature":"double () const","id":"clang:753295d1bbb3668326200711d61990f16cea8b0d95dc5c72bc5f9c003652b712","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":2753},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_228();

//@ target io::prometheus::client::Quantile::_internal_set_value(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:fe229f46305d791a92a961f40b8fedadd9106ee817101ed53b871aeed7f71df6","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":2757},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_229();

//@ target io::prometheus::client::Quantile::set_value(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:7c492bfa208ed004c0d52b5c300af6705860a10727b2ed82118e7b9b6b8c70df","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":2761},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_230();

//@ target io::prometheus::client::Summary::clear_sample_count()
//@ bind {"canonical_signature":"void ()","id":"clang:3d18c3682d334cb719735a1ba044f3192d963293548030ef20e46d76c175fbe3","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2771},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_231();

//@ target io::prometheus::client::Summary::_internal_sample_count()
//@ bind {"canonical_signature":"uint64_t () const","id":"clang:bfbed6010893651545488c2dec48ea1aae3e870d4ec1adaa74bdf8eae8116353","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":2774},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_232();

//@ target io::prometheus::client::Summary::sample_count()
//@ bind {"canonical_signature":"uint64_t () const","id":"clang:96cab577ea9d616475c4e8fb302d5a484673aa2b62b715b4c1380aab30af074b","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":2777},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_233();

//@ target io::prometheus::client::Summary::_internal_set_sample_count(uint64_t)
//@ bind {"canonical_signature":"void (uint64_t)","id":"clang:f5f247e466467797658e481f5cc3b73d3ebbb13e50b243a90130cf072d795dd4","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2781},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_234();

//@ target io::prometheus::client::Summary::set_sample_count(uint64_t)
//@ bind {"canonical_signature":"void (uint64_t)","id":"clang:e531285c3d593058051b445916734ab0bd7d1337e2c2de9ca17eccaedb62eaa9","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2785},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_235();

//@ target io::prometheus::client::Summary::clear_sample_sum()
//@ bind {"canonical_signature":"void ()","id":"clang:9d4d490c3d514a440d6ac361c4d8d5e0caa1e635a7b16264e7d16f8fb258ced4","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2791},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_236();

//@ target io::prometheus::client::Summary::_internal_sample_sum()
//@ bind {"canonical_signature":"double () const","id":"clang:60ad62468517edc6a3c2d6f32637edbff5326d5529d5f6e8f472fbfa64112d83","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2794},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_237();

//@ target io::prometheus::client::Summary::sample_sum()
//@ bind {"canonical_signature":"double () const","id":"clang:9e94e39512d4dc7931670a294b053e9e459cb95707a27c96ee143c22a24e42e7","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2797},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_238();

//@ target io::prometheus::client::Summary::_internal_set_sample_sum(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:7b8d6022666f0d0c3dad7fb6d8c6e7277d9a43899109f19dc1bae5a7f3cf3b1b","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2801},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_239();

//@ target io::prometheus::client::Summary::set_sample_sum(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:ad86f1ab9d997e53e9c54a3f5199373948291d2dd2f6df6180945a1b52abea10","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2805},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_240();

//@ target io::prometheus::client::Summary::_internal_quantile_size()
//@ bind {"canonical_signature":"int () const","id":"clang:f384e0717ae5d53aa767a6a1430dcf8ac38d552346e277c57e59baf381ac5a4a","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":2811},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_241();

//@ target io::prometheus::client::Summary::quantile_size()
//@ bind {"canonical_signature":"int () const","id":"clang:704fe09a16432a834f48a8e34149ec60a7d98088d33df5061ffaf492819753d1","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":2814},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_242();

//@ target io::prometheus::client::Summary::clear_quantile()
//@ bind {"canonical_signature":"void ()","id":"clang:1ff5d714572339f4cba703e20932258d0f9a078d2c7f7e44b85f8e6ccc4103c5","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2817},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_243();

//@ target io::prometheus::client::Summary::mutable_quantile(int)
//@ bind {"canonical_signature":"::io::prometheus::client::Quantile *(int)","id":"clang:8970c0efb9f7ad3f371d21ee13e23e6a5e1377825db3c2d23a196ed6d649cb05","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2820},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_244();

//@ target io::prometheus::client::Summary::mutable_quantile()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedPtrField< ::io::prometheus::client::Quantile> *()","id":"clang:b70848f5942108ed2d8b9fb17e97a1581fee024809f726417c384dbaf067d1b9","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":2825},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_245();

//@ target io::prometheus::client::Summary::_internal_quantile(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Quantile &(int) const","id":"clang:8a50bd0183327972c83c89a1e200741a5714d6405a812ec5a330b014c3f728aa","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.h","line":2829},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_246();

//@ target io::prometheus::client::Summary::quantile(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Quantile &(int) const","id":"clang:eb40d6c069ae58e0ff0a6c9d5978661ba2c94bac92d210df4de56b0929420c3b","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.h","line":2832},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_247();

//@ target io::prometheus::client::Summary::_internal_add_quantile()
//@ bind {"canonical_signature":"::io::prometheus::client::Quantile *()","id":"clang:e0251952695a9eeb7294e8c1ff1f7d8762770f0c1779f5471888d383b585bd93","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2836},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_248();

//@ target io::prometheus::client::Summary::add_quantile()
//@ bind {"canonical_signature":"::io::prometheus::client::Quantile *()","id":"clang:7b0caa18722d6a5ffcde2386de8761faaa5f831489b9bc8110eec18d0dab1646","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2839},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_249();

//@ target io::prometheus::client::Summary::quantile()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedPtrField< ::io::prometheus::client::Quantile> &() const","id":"clang:cc05ecf9fb4d7deeee433ba9f99d2b7c165f2fe7351f5579563eb2f4cd7c8825","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.h","line":2845},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_250();

//@ target io::prometheus::client::Untyped::clear_value()
//@ bind {"canonical_signature":"void ()","id":"clang:7186f276d2fd528d07023a11da0eaaaa24283ed31bbf0496aac7f3fef2014f70","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2855},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_251();

//@ target io::prometheus::client::Untyped::_internal_value()
//@ bind {"canonical_signature":"double () const","id":"clang:f4f7032e2300e6eae598d057e861bb8ee174baae8516a456367570edca05486c","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2858},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_252();

//@ target io::prometheus::client::Untyped::value()
//@ bind {"canonical_signature":"double () const","id":"clang:d200392d975c5bef80b582162c7b4e99b2b4005f18d57821506110e323799bc0","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2861},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_253();

//@ target io::prometheus::client::Untyped::_internal_set_value(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:2508353ccecf2da9e956d152dcf4c105e39b451176a2693f15154dc9e7b6802c","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2865},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_254();

//@ target io::prometheus::client::Untyped::set_value(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:bf9c4769e123cb9b3e5516386156b0b3710cad249642a4b890da07f699e7f88d","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":2869},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_255();

//@ target io::prometheus::client::Histogram::clear_sample_count()
//@ bind {"canonical_signature":"void ()","id":"clang:ff57a493e9423facf07b87768b0872afd6de435eca654e07888cdaf2e31edcab","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2879},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_256();

//@ target io::prometheus::client::Histogram::_internal_sample_count()
//@ bind {"canonical_signature":"uint64_t () const","id":"clang:0e5646b028c4a93bf40d8667cd8efb7f293e536da29a7825231367c9c8bf3877","owner":{"column":28,"file":"gen/src/proto/metrics2.pb.h","line":2882},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_257();

//@ target io::prometheus::client::Histogram::sample_count()
//@ bind {"canonical_signature":"uint64_t () const","id":"clang:e6e0a4de09dfad8caee83715299dcb432ecc1af7f35119632d5c41f62236ca71","owner":{"column":28,"file":"gen/src/proto/metrics2.pb.h","line":2885},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_258();

//@ target io::prometheus::client::Histogram::_internal_set_sample_count(uint64_t)
//@ bind {"canonical_signature":"void (uint64_t)","id":"clang:eac2fc700bc6b27dfda5166b59c439293a3e1bbc8c3740f131e21fe9208fbd2e","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2889},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_259();

//@ target io::prometheus::client::Histogram::set_sample_count(uint64_t)
//@ bind {"canonical_signature":"void (uint64_t)","id":"clang:247121cef301ccc0db38125a086369a4cf51b51593ead0ca6d57b3d314d0b4b9","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2893},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_260();

//@ target io::prometheus::client::Histogram::clear_sample_count_float()
//@ bind {"canonical_signature":"void ()","id":"clang:1d4dc14695964bc76e0ae65fd0db12ec1ea3a6f7530d19a64475ec4a88249e45","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2899},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_261();

//@ target io::prometheus::client::Histogram::_internal_sample_count_float()
//@ bind {"canonical_signature":"double () const","id":"clang:445cd0ee47a12e61830cf3883c6ca80e5ebb5eabd33c163786ad5dcbcff3fd62","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":2902},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_262();

//@ target io::prometheus::client::Histogram::sample_count_float()
//@ bind {"canonical_signature":"double () const","id":"clang:17facf0f549bb9c13bcc70b196ce5d51cba104969791986a95ab3ccd72906b46","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":2905},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_263();

//@ target io::prometheus::client::Histogram::_internal_set_sample_count_float(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:8e43c8cf45516b38e38131732e6f7a42045b7ce17f7aa36a7d8ef7a322da358a","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2909},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_264();

//@ target io::prometheus::client::Histogram::set_sample_count_float(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:05f361351ab2d89e9dba4ac4fca027b665ab332dbd80c5944fcce16f4168827d","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2913},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_265();

//@ target io::prometheus::client::Histogram::clear_sample_sum()
//@ bind {"canonical_signature":"void ()","id":"clang:f16ed042cd8b3b9f6d1ff5b9367007124bdc6aa09bac720bea7f47a46bca1a37","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2919},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_266();

//@ target io::prometheus::client::Histogram::_internal_sample_sum()
//@ bind {"canonical_signature":"double () const","id":"clang:81060771c4845df54281def7adb89c7df49854e12fab3532317b89dcc672afa0","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":2922},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_267();

//@ target io::prometheus::client::Histogram::sample_sum()
//@ bind {"canonical_signature":"double () const","id":"clang:9f5f4214993b022531f90fe644084ab86f5690d6b8ae30c7cded0feecb28d9e1","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":2925},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_268();

//@ target io::prometheus::client::Histogram::_internal_set_sample_sum(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:eaa3d752ba03853699b8e2e0314439e4d1f05aa01aef3f90dce64cf6fe9dc5c6","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2929},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_269();

//@ target io::prometheus::client::Histogram::set_sample_sum(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:10ea59e3b9c808be0687a6198a9e7fc1453e5d6ea18cb883b2724ef4e8a1094c","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2933},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_270();

//@ target io::prometheus::client::Histogram::_internal_bucket_size()
//@ bind {"canonical_signature":"int () const","id":"clang:fdf3a444d6f993346d919b4eebf3d53f7bc8faaff7eb3984c127d2536bc349b3","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":2939},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_271();

//@ target io::prometheus::client::Histogram::bucket_size()
//@ bind {"canonical_signature":"int () const","id":"clang:516b8616bf776d237b4c8841c260ce4d9779e8af6dc8ae50f142d0769c35f800","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":2942},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_272();

//@ target io::prometheus::client::Histogram::clear_bucket()
//@ bind {"canonical_signature":"void ()","id":"clang:ae8dc9c363fc366cec8387bf4c13bd4ce05acc6516a30737b42ada4c102e53dc","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2945},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_273();

//@ target io::prometheus::client::Histogram::mutable_bucket(int)
//@ bind {"canonical_signature":"::io::prometheus::client::Bucket *(int)","id":"clang:8d51bca3f814c0c79f090f73ce30df4b28545a9f8d2be93cf8ffe2bbfd03602a","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2948},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_274();

//@ target io::prometheus::client::Histogram::mutable_bucket()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedPtrField< ::io::prometheus::client::Bucket> *()","id":"clang:9df455b0fc25a55e8d35a30fdecacc855592183f0be76d87d560000a1fb8f944","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":2953},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_275();

//@ target io::prometheus::client::Histogram::_internal_bucket(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Bucket &(int) const","id":"clang:beb927892c154dc03b7c7a1391c6a7400e3550796f3b65b09229064e365016f1","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.h","line":2957},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_276();

//@ target io::prometheus::client::Histogram::bucket(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Bucket &(int) const","id":"clang:4949862a2eae85a24152794bf5bdfcb00864b77b685782f8a060120b2badcfcd","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.h","line":2960},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_277();

//@ target io::prometheus::client::Histogram::_internal_add_bucket()
//@ bind {"canonical_signature":"::io::prometheus::client::Bucket *()","id":"clang:0b3e2b20eb7b4d9f5cf8718e54d0a18348ee626864ce82f801508b47288424e1","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2964},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_278();

//@ target io::prometheus::client::Histogram::add_bucket()
//@ bind {"canonical_signature":"::io::prometheus::client::Bucket *()","id":"clang:560c3b524eda6f61e505291dd20948060aa292e6ae1aa7ea3489009e8b175921","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":2967},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_279();

//@ target io::prometheus::client::Histogram::bucket()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedPtrField< ::io::prometheus::client::Bucket> &() const","id":"clang:3ece940d7b0c8322f1d829f2042f3280a70b33d1fd8bafa74f9fe5bc3d3c09e3","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":2973},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_280();

//@ target io::prometheus::client::Histogram::clear_schema()
//@ bind {"canonical_signature":"void ()","id":"clang:c3f6543f53929b18c1dc1cdc59153b0321e395fbd4149337b33624d1a5d1bbfc","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2979},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_281();

//@ target io::prometheus::client::Histogram::_internal_schema()
//@ bind {"canonical_signature":"int32_t () const","id":"clang:6cd6aee4071169fa0423ef771d82a530cc06de6d39dfa0b005d9814e4fc0daf3","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":2982},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_282();

//@ target io::prometheus::client::Histogram::schema()
//@ bind {"canonical_signature":"int32_t () const","id":"clang:fb2fe121c06eb6641a3991a0b273a22c09935ed871d99ad20290e5959ffe10ea","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":2985},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_283();

//@ target io::prometheus::client::Histogram::_internal_set_schema(int32_t)
//@ bind {"canonical_signature":"void (int32_t)","id":"clang:006d056776a7bbb01c80f0af72d73ad0c65c9e69d76cfe4aab242ed0153abbf6","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2989},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_284();

//@ target io::prometheus::client::Histogram::set_schema(int32_t)
//@ bind {"canonical_signature":"void (int32_t)","id":"clang:68787308c053f3e1e390ab229d973d422c1c673dbd8c38c5245e0f3373a24e88","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2993},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_285();

//@ target io::prometheus::client::Histogram::clear_zero_threshold()
//@ bind {"canonical_signature":"void ()","id":"clang:77e33f3354dff93d6e107657eb099b7cddd81190684200b9f54a244625b5a7bb","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":2999},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_286();

//@ target io::prometheus::client::Histogram::_internal_zero_threshold()
//@ bind {"canonical_signature":"double () const","id":"clang:bc7fdd099e7baa6ca95763a36a5ff25e63dabf146cbf4060cfeb93a9927a9728","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":3002},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_287();

//@ target io::prometheus::client::Histogram::zero_threshold()
//@ bind {"canonical_signature":"double () const","id":"clang:974cebc2cc815466a9e6ac1d90745038c4ad2a920d3d406a5542a97a0f49c98a","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":3005},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_288();

//@ target io::prometheus::client::Histogram::_internal_set_zero_threshold(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:a8e81fe82fcb0d4e39fbf4b346c8ce110d60eb2587c8086405b4b1e2bf940a59","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3009},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_289();

//@ target io::prometheus::client::Histogram::set_zero_threshold(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:dcf9a5d89cc09413bb3ce274bac1dc80a356156c5bd2d8322764dbf0fac6aa6b","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3013},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_290();

//@ target io::prometheus::client::Histogram::clear_zero_count()
//@ bind {"canonical_signature":"void ()","id":"clang:68db463ef62761d2454954e1bb1f2107b61861716216f510fe68e59c0fb3ca6e","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3019},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_291();

//@ target io::prometheus::client::Histogram::_internal_zero_count()
//@ bind {"canonical_signature":"uint64_t () const","id":"clang:0c909f6fe7258ac621cf1168d89daba95bdf3c33318e6c3f7e6c03a4ce6e8479","owner":{"column":28,"file":"gen/src/proto/metrics2.pb.h","line":3022},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_292();

//@ target io::prometheus::client::Histogram::zero_count()
//@ bind {"canonical_signature":"uint64_t () const","id":"clang:b0fe522db470a197cadbf257c8038e554801972c3e25da36ca1e1948243ffb01","owner":{"column":28,"file":"gen/src/proto/metrics2.pb.h","line":3025},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_293();

//@ target io::prometheus::client::Histogram::_internal_set_zero_count(uint64_t)
//@ bind {"canonical_signature":"void (uint64_t)","id":"clang:5c20e944d613e3856550255b3f4742ad1acc909b75affcffa32c67cf8e4a8b43","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3029},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_294();

//@ target io::prometheus::client::Histogram::set_zero_count(uint64_t)
//@ bind {"canonical_signature":"void (uint64_t)","id":"clang:829ab70859d64934144c386363de733521be5ea90428325e01baefd1d069684a","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3033},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_295();

//@ target io::prometheus::client::Histogram::clear_zero_count_float()
//@ bind {"canonical_signature":"void ()","id":"clang:549c1e0a5f8f9a048e329829bd8cfec56da916c468b90b8a37908089e73e7c00","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3039},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_296();

//@ target io::prometheus::client::Histogram::_internal_zero_count_float()
//@ bind {"canonical_signature":"double () const","id":"clang:f9166c7b652c110478f7fc8aa561da829a65c293adff73120fd4778e4b567b8c","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":3042},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_297();

//@ target io::prometheus::client::Histogram::zero_count_float()
//@ bind {"canonical_signature":"double () const","id":"clang:5ab44f36e8db8a0ad4a400875ac5ee36316e3de9c1e9df7ff6b4b8ae9bc2dd09","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":3045},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_298();

//@ target io::prometheus::client::Histogram::_internal_set_zero_count_float(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:eaa02a6bc6ada27c88f2f0202d9e011679e11ab3470b8764325722d951c98c3e","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3049},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_299();

//@ target io::prometheus::client::Histogram::set_zero_count_float(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:ed3a5f2c0597362e4c440910b6fa755192bd1f80491950c7a9a10d17e249bf36","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3053},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_300();

//@ target io::prometheus::client::Histogram::_internal_negative_span_size()
//@ bind {"canonical_signature":"int () const","id":"clang:6dd8f24db4a2e13fa49c36134fa167903b065fa214590cbaff6651f1169c3db9","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3059},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_301();

//@ target io::prometheus::client::Histogram::negative_span_size()
//@ bind {"canonical_signature":"int () const","id":"clang:6597a90bed2148e00f525f65566238cc338b0ec4cf7cf39819b6787a35026622","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3062},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_302();

//@ target io::prometheus::client::Histogram::clear_negative_span()
//@ bind {"canonical_signature":"void ()","id":"clang:b8393696a6beb44dd9bf03a6da2bbb30047b93a54b3112a58b8e9caba4f009cc","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3065},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_303();

//@ target io::prometheus::client::Histogram::mutable_negative_span(int)
//@ bind {"canonical_signature":"::io::prometheus::client::BucketSpan *(int)","id":"clang:8ebbf421ada8251e963e83568cf90fbd8bcb549bcbece414451e470b15688d18","owner":{"column":57,"file":"gen/src/proto/metrics2.pb.h","line":3068},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_304();

//@ target io::prometheus::client::Histogram::mutable_negative_span()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedPtrField< ::io::prometheus::client::BucketSpan> *()","id":"clang:eaae98fed13d62e74c19ffd568f232ff08adab79d3c979a9197e7026e6c2ac3a","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3073},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_305();

//@ target io::prometheus::client::Histogram::_internal_negative_span(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::BucketSpan &(int) const","id":"clang:d4d82b8d67a62b7ff2e662bd089e0680f6ea37cb3bd8fbdb9552a923e2d06a19","owner":{"column":63,"file":"gen/src/proto/metrics2.pb.h","line":3077},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_306();

//@ target io::prometheus::client::Histogram::negative_span(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::BucketSpan &(int) const","id":"clang:3e0dbc88d742592027ea6fae9e8a87f0327b2ff71a53b8b329d1fee65e3d2765","owner":{"column":63,"file":"gen/src/proto/metrics2.pb.h","line":3080},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_307();

//@ target io::prometheus::client::Histogram::_internal_add_negative_span()
//@ bind {"canonical_signature":"::io::prometheus::client::BucketSpan *()","id":"clang:51135f3527d407e99d3a3e179414e1de9ba29675cc00edc97e728cb7453e6d92","owner":{"column":57,"file":"gen/src/proto/metrics2.pb.h","line":3084},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_308();

//@ target io::prometheus::client::Histogram::add_negative_span()
//@ bind {"canonical_signature":"::io::prometheus::client::BucketSpan *()","id":"clang:43d8e6d7d027738bd731e2c99f57b61cc07d5cc119b1956843d5c600af5b26b5","owner":{"column":57,"file":"gen/src/proto/metrics2.pb.h","line":3087},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_309();

//@ target io::prometheus::client::Histogram::negative_span()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedPtrField< ::io::prometheus::client::BucketSpan> &() const","id":"clang:b769561b67a5ebe303e03fc73690002b7359128c7446a1684faf6c317c261ca4","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3093},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_310();

//@ target io::prometheus::client::Histogram::_internal_negative_delta_size()
//@ bind {"canonical_signature":"int () const","id":"clang:f09a5c8f3b9d6851ba96e13296138c378dfd5efb27559e95781d215e4e1333f4","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3099},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_311();

//@ target io::prometheus::client::Histogram::negative_delta_size()
//@ bind {"canonical_signature":"int () const","id":"clang:754b7cac01a02f3dc2d179ec167265322b4f030a559a9ca4651415da75732353","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3102},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_312();

//@ target io::prometheus::client::Histogram::clear_negative_delta()
//@ bind {"canonical_signature":"void ()","id":"clang:8a91441277ace9bf02b9cee58f8965f7c889d4e5df41c3c238eac3a4cf9aae18","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3105},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_313();

//@ target io::prometheus::client::Histogram::_internal_negative_delta(int)
//@ bind {"canonical_signature":"int64_t (int) const","id":"clang:859e6103aac4d7f74b4822d5f17a8fc149c231699a5b539d1b4caebe924446cb","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":3108},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_314();

//@ target io::prometheus::client::Histogram::negative_delta(int)
//@ bind {"canonical_signature":"int64_t (int) const","id":"clang:74376db25f3f6b4712437e31012e911ca44ca9b507ed921fffee67cc1e004fb7","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":3111},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_315();

//@ target io::prometheus::client::Histogram::set_negative_delta(int, int64_t)
//@ bind {"canonical_signature":"void (int, int64_t)","id":"clang:d2b4276c597b412947c27e0ad43ab7d86dcdbaa5a4e7806c088b80a2b2a95720","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3115},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_316();

//@ target io::prometheus::client::Histogram::_internal_add_negative_delta(int64_t)
//@ bind {"canonical_signature":"void (int64_t)","id":"clang:2a2648cae77a7f6cfb238a3b1ee52c198319923ef55d048c113489253bcf548a","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3119},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_317();

//@ target io::prometheus::client::Histogram::add_negative_delta(int64_t)
//@ bind {"canonical_signature":"void (int64_t)","id":"clang:1a27e24458708133169e13284d3078e753e14d7ef0e1c4aaf5b6c7bc75668d82","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3122},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_318();

//@ target io::prometheus::client::Histogram::_internal_negative_delta()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedField<int64_t> &() const","id":"clang:b9ac51f9499b38d020a7a0f0ecf12d5094c72be9bff0731b64ce6ab2af610240","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3127},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_319();

//@ target io::prometheus::client::Histogram::negative_delta()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedField<int64_t> &() const","id":"clang:f4a36be27667d31b07f6c22009fa3ba219cba830e4cb2c104dee2729995d2fe2","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3131},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_320();

//@ target io::prometheus::client::Histogram::_internal_mutable_negative_delta()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedField<int64_t> *()","id":"clang:cfb684d2ce8bb9a09268f1f0421911fbd55df402077a817b66e64cd83875ec00","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3136},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_321();

//@ target io::prometheus::client::Histogram::mutable_negative_delta()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedField<int64_t> *()","id":"clang:65fc3e54d95005a3368886dc5ad6b705433d4f295ce4e05b5d6a70f44067b783","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3140},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_322();

//@ target io::prometheus::client::Histogram::_internal_negative_count_size()
//@ bind {"canonical_signature":"int () const","id":"clang:15ffce78a04eaa67163b668c4fa8c2ab438e5d41f863c5eefce5e46e15fbe93f","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3146},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_323();

//@ target io::prometheus::client::Histogram::negative_count_size()
//@ bind {"canonical_signature":"int () const","id":"clang:b459fff1c8b2c80d3c983284bb35ab88ba46c4af4581fe22d62be0ca09d36099","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3149},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_324();

//@ target io::prometheus::client::Histogram::clear_negative_count()
//@ bind {"canonical_signature":"void ()","id":"clang:81751cb6fc670db0021b11160ed742e2e1f8398688616fddb91abd59ba61677a","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3152},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_325();

//@ target io::prometheus::client::Histogram::_internal_negative_count(int)
//@ bind {"canonical_signature":"double (int) const","id":"clang:e76bbdafb55bf555531c00f9dfb0ef1c4e248e784ecacd086dc0d518aa037fe0","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":3155},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_326();

//@ target io::prometheus::client::Histogram::negative_count(int)
//@ bind {"canonical_signature":"double (int) const","id":"clang:8cf8566e35355d756778038ad1a658d23a25805193ac4f31573ca3fbfb7a9d6c","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":3158},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_327();

//@ target io::prometheus::client::Histogram::set_negative_count(int, double)
//@ bind {"canonical_signature":"void (int, double)","id":"clang:994971248dbcf653325f0be5d77da69bea36a71db7f66c74d69162073997f297","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3162},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_328();

//@ target io::prometheus::client::Histogram::_internal_add_negative_count(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:c6b7451b3b11e4fbb56eafcdb9c3a666f43ab23c1f353a1f70962a66e3615084","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3166},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_329();

//@ target io::prometheus::client::Histogram::add_negative_count(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:5bb90b58ab33dc335175401404dd0c34b14d1caf4ba46088bec30509bc3384e6","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3169},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_330();

//@ target io::prometheus::client::Histogram::_internal_negative_count()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedField<double> &() const","id":"clang:3ec36a8bad8f8666a3a9759454dc026e91ffe9e7899077ea52b72aba24dcf26e","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3174},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_331();

//@ target io::prometheus::client::Histogram::negative_count()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedField<double> &() const","id":"clang:df99e3be7c1c4da56641a8446d341775707f492061148db8a13f021d79738b74","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3178},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_332();

//@ target io::prometheus::client::Histogram::_internal_mutable_negative_count()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedField<double> *()","id":"clang:c138467512ef54977e1511d77cef578a73ea74e089b47f7ea0294eac6cd086aa","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3183},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_333();

//@ target io::prometheus::client::Histogram::mutable_negative_count()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedField<double> *()","id":"clang:19bade02820fa9223db7faa689b864b6c24c73d42480d8dfb95296e182520004","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3187},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_334();

//@ target io::prometheus::client::Histogram::_internal_positive_span_size()
//@ bind {"canonical_signature":"int () const","id":"clang:3faae0a507323c056c8a2f252b13931fa241d68f5f3f04515140f72a5a8b07e7","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3193},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_335();

//@ target io::prometheus::client::Histogram::positive_span_size()
//@ bind {"canonical_signature":"int () const","id":"clang:a18a1552db7445c4ca2f5a6aafb19e721c35060356dc4515d1115a12e4f76960","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3196},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_336();

//@ target io::prometheus::client::Histogram::clear_positive_span()
//@ bind {"canonical_signature":"void ()","id":"clang:c96e249776eebf6267800274919223380a018116383242a6634681b60070478e","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3199},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_337();

//@ target io::prometheus::client::Histogram::mutable_positive_span(int)
//@ bind {"canonical_signature":"::io::prometheus::client::BucketSpan *(int)","id":"clang:9b4e3a063c3a92f4f776b89c3e96921923d0b9726eda448d19597deb48407db2","owner":{"column":57,"file":"gen/src/proto/metrics2.pb.h","line":3202},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_338();

//@ target io::prometheus::client::Histogram::mutable_positive_span()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedPtrField< ::io::prometheus::client::BucketSpan> *()","id":"clang:812cde08353c660035abfca7e9de74002a8514b5487dc18b809bbf29aaf03a91","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3207},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_339();

//@ target io::prometheus::client::Histogram::_internal_positive_span(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::BucketSpan &(int) const","id":"clang:64698b7d08f0b1516323683bb5409e95568471804c6f927139a41b2f84d961f7","owner":{"column":63,"file":"gen/src/proto/metrics2.pb.h","line":3211},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_340();

//@ target io::prometheus::client::Histogram::positive_span(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::BucketSpan &(int) const","id":"clang:ae6dc76bf9735eb9fa964bf2e6007a1fb00199b7caa30f0628ddf41fe6efce70","owner":{"column":63,"file":"gen/src/proto/metrics2.pb.h","line":3214},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_341();

//@ target io::prometheus::client::Histogram::_internal_add_positive_span()
//@ bind {"canonical_signature":"::io::prometheus::client::BucketSpan *()","id":"clang:35f4158580ad93fc9503f53c63433311a68d78dc80b56948222d4d4099cbd147","owner":{"column":57,"file":"gen/src/proto/metrics2.pb.h","line":3218},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_342();

//@ target io::prometheus::client::Histogram::add_positive_span()
//@ bind {"canonical_signature":"::io::prometheus::client::BucketSpan *()","id":"clang:01b6ee76e1ff25664e17bebeb5f0d49deb58a76c5be164a321e6b198d1dc4e45","owner":{"column":57,"file":"gen/src/proto/metrics2.pb.h","line":3221},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_343();

//@ target io::prometheus::client::Histogram::positive_span()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedPtrField< ::io::prometheus::client::BucketSpan> &() const","id":"clang:cdf9ef7d1a18ab0eea56775ec3eace988a6d8822f2c08f8ac08b7cdf2673928e","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3227},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_344();

//@ target io::prometheus::client::Histogram::_internal_positive_delta_size()
//@ bind {"canonical_signature":"int () const","id":"clang:b8f40a4439361654713f6ec646fa088b6e19f3b2cffd0133d29ebd6f23ad771f","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3233},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_345();

//@ target io::prometheus::client::Histogram::positive_delta_size()
//@ bind {"canonical_signature":"int () const","id":"clang:8804d26e9930a520263ed61eac8300cca4d0571ff2a788a4e7c4a8564708c0af","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3236},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_346();

//@ target io::prometheus::client::Histogram::clear_positive_delta()
//@ bind {"canonical_signature":"void ()","id":"clang:239d12b974579d308d85cdc6559fdb3216466a268bfc28a9f0bc988fc4b4fe2e","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3239},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_347();

//@ target io::prometheus::client::Histogram::_internal_positive_delta(int)
//@ bind {"canonical_signature":"int64_t (int) const","id":"clang:41ee825ece4e07aa38d97a0789cee7fa8e75a60ad33ad0acce689f92c1c83441","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":3242},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_348();

//@ target io::prometheus::client::Histogram::positive_delta(int)
//@ bind {"canonical_signature":"int64_t (int) const","id":"clang:dd5c69f1acc0253b74bdadb8b64e510343443f59eed2cc6bc40fc2d0ae999a39","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":3245},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_349();

//@ target io::prometheus::client::Histogram::set_positive_delta(int, int64_t)
//@ bind {"canonical_signature":"void (int, int64_t)","id":"clang:e82dfad92ce1beae9db13e3750a0b1c005f92fb00f8eb66062df3fe8a08a391c","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3249},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_350();

//@ target io::prometheus::client::Histogram::_internal_add_positive_delta(int64_t)
//@ bind {"canonical_signature":"void (int64_t)","id":"clang:4776cd2a248116351e856a614e9376fb0dd2cc4ee6bc040f7321739f61d20dc2","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3253},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_351();

//@ target io::prometheus::client::Histogram::add_positive_delta(int64_t)
//@ bind {"canonical_signature":"void (int64_t)","id":"clang:b52261ba895e95eb73bc0a11dfee228fbfd576469ad47bdb67a357b34a0d7728","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3256},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_352();

//@ target io::prometheus::client::Histogram::_internal_positive_delta()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedField<int64_t> &() const","id":"clang:f222380482975475139052ea3401b75c59d98b9c12ee930a6e9cc0ce11917691","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3261},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_353();

//@ target io::prometheus::client::Histogram::positive_delta()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedField<int64_t> &() const","id":"clang:4a562491935bce0b44cf2c4e25d0485eb42365c5df1f63390722fe151fb4d635","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3265},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_354();

//@ target io::prometheus::client::Histogram::_internal_mutable_positive_delta()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedField<int64_t> *()","id":"clang:48f187e4edcfb0ab5b8da82110a8655012e8e3617b47f1a08dd8958feb525238","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3270},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_355();

//@ target io::prometheus::client::Histogram::mutable_positive_delta()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedField<int64_t> *()","id":"clang:6a486cd21366f57e0ec70d9c1e0490609766067aa922b8e965e9bff7f314ce21","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3274},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_356();

//@ target io::prometheus::client::Histogram::_internal_positive_count_size()
//@ bind {"canonical_signature":"int () const","id":"clang:19d351f0300845bc46019ba66c6a02e4a1756e11c54f8078e9960d94842a7811","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3280},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_357();

//@ target io::prometheus::client::Histogram::positive_count_size()
//@ bind {"canonical_signature":"int () const","id":"clang:3456a0b25f458b32611e9476a3c1a72f9fb5834de07e9e4336ee9a5ee3d4d8e3","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3283},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_358();

//@ target io::prometheus::client::Histogram::clear_positive_count()
//@ bind {"canonical_signature":"void ()","id":"clang:dc578aa97e130bd9cbcde359e0dc8eb27ab15f5b411bd0c05ad23dd17d6bf374","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3286},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_359();

//@ target io::prometheus::client::Histogram::_internal_positive_count(int)
//@ bind {"canonical_signature":"double (int) const","id":"clang:f2d1943ee74fd4dc9518c02cebfa287cb1390fb747b274d215bf071c115a8822","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":3289},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_360();

//@ target io::prometheus::client::Histogram::positive_count(int)
//@ bind {"canonical_signature":"double (int) const","id":"clang:c6963ed19157d894a8a291d3b855a82d682a35f59ddfd700031f45edc2df2fc5","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":3292},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_361();

//@ target io::prometheus::client::Histogram::set_positive_count(int, double)
//@ bind {"canonical_signature":"void (int, double)","id":"clang:e9f6b69392fa378dbe89aa53f676fc1b946aa722a180b10c2d831e7e55383ff4","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3296},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_362();

//@ target io::prometheus::client::Histogram::_internal_add_positive_count(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:63d862cd375ee9761999cb9350e5f183dbd942cf656d647ee2447a86e82ae9f2","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3300},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_363();

//@ target io::prometheus::client::Histogram::add_positive_count(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:90cb700a43fcce3912399ee828eb4de9a84b85143ebb9365d35d2c9bd092ed48","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":3303},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_364();

//@ target io::prometheus::client::Histogram::_internal_positive_count()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedField<double> &() const","id":"clang:a669be9300f4a4b41822118b27b35b460eac58e33934467cc50713c0d3eeab6d","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3308},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_365();

//@ target io::prometheus::client::Histogram::positive_count()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedField<double> &() const","id":"clang:39277e195275f204d05145a6b0fb1c382ae0ebe5709cf85043a33c7f6a78a321","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3312},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_366();

//@ target io::prometheus::client::Histogram::_internal_mutable_positive_count()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedField<double> *()","id":"clang:509379dbcd5c041a4f26393a95a6efdaf06105770e4025399cd8d518b3039897","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3317},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_367();

//@ target io::prometheus::client::Histogram::mutable_positive_count()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedField<double> *()","id":"clang:c7dd314966b90109f5e8f43df56e67aa76eb8bac23a7f6b7996a36999618e2ea","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.h","line":3321},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_368();

//@ target io::prometheus::client::Bucket::clear_cumulative_count()
//@ bind {"canonical_signature":"void ()","id":"clang:2c70db7ca3e24fa902f5932192c07851cb2b2c36a49c82bd351b7fd986d5cba4","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3331},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_369();

//@ target io::prometheus::client::Bucket::_internal_cumulative_count()
//@ bind {"canonical_signature":"uint64_t () const","id":"clang:18c0a8a7c3cceda03b5c1cbd0470e749020e208e0f315f4da53a3c2bc43a6ff7","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":3334},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_370();

//@ target io::prometheus::client::Bucket::cumulative_count()
//@ bind {"canonical_signature":"uint64_t () const","id":"clang:da76f9906af521338377b1ebe48f313d0bf12ecb4f331686431eac0d0f30807d","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":3337},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_371();

//@ target io::prometheus::client::Bucket::_internal_set_cumulative_count(uint64_t)
//@ bind {"canonical_signature":"void (uint64_t)","id":"clang:deed6a5cde403aad44d3f5ad9941e1f236fc35527ee05e4b4f848562fd5e42c3","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3341},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_372();

//@ target io::prometheus::client::Bucket::set_cumulative_count(uint64_t)
//@ bind {"canonical_signature":"void (uint64_t)","id":"clang:18fcfaafb6ae57e1f7c9bc9c97788b6e1f49dc29d36653038a33fdf8a925a2af","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3345},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_373();

//@ target io::prometheus::client::Bucket::clear_cumulative_count_float()
//@ bind {"canonical_signature":"void ()","id":"clang:d40c7f15fef42edf7ae249553316752a7b3899bb439fb4f155d05aa738ae8e00","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3351},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_374();

//@ target io::prometheus::client::Bucket::_internal_cumulative_count_float()
//@ bind {"canonical_signature":"double () const","id":"clang:55162ad63d8a5d5454920c7821aa263411cea7053bd915dbe0bcbb0d1709335e","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3354},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_375();

//@ target io::prometheus::client::Bucket::cumulative_count_float()
//@ bind {"canonical_signature":"double () const","id":"clang:3c8f32d097bdac135b2355d048c21906c7bcce40d36a3927dae7127f16dc1496","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3357},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_376();

//@ target io::prometheus::client::Bucket::_internal_set_cumulative_count_float(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:80af5e2ddbfb2db531c168e27d1ece5094b49aa87ccae0c257fb86c90d83a5f3","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3361},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_377();

//@ target io::prometheus::client::Bucket::set_cumulative_count_float(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:cc9f9b90b6e43ca7a484c3423ec057e01364a3e1dd1b03977c54ecc2daec3b25","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3365},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_378();

//@ target io::prometheus::client::Bucket::clear_upper_bound()
//@ bind {"canonical_signature":"void ()","id":"clang:3fda18e7626bd20d705630021f3963189b039e6a933610f2f395c474d7bea77d","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3371},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_379();

//@ target io::prometheus::client::Bucket::_internal_upper_bound()
//@ bind {"canonical_signature":"double () const","id":"clang:8c35f43b0888a313b7e45fd24981887d831177887dbd6d014cbe0fa19d3b9bb1","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3374},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_380();

//@ target io::prometheus::client::Bucket::upper_bound()
//@ bind {"canonical_signature":"double () const","id":"clang:45bac54bbfe0ccbd088458deac38df3e6bf5f4abf010e3e47ca2be927e87c33e","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3377},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_381();

//@ target io::prometheus::client::Bucket::_internal_set_upper_bound(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:5094d8e01d629dec5a2216c950581bfb7face3b5c9dc91e15ba95d2232701a1e","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3381},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_382();

//@ target io::prometheus::client::Bucket::set_upper_bound(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:213c938533c008138d5a0d71be0f69bcb4fa2a35d13943adc467b5ea330e2201","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3385},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_383();

//@ target io::prometheus::client::Bucket::_internal_has_exemplar()
//@ bind {"canonical_signature":"bool () const","id":"clang:4460f79da0d4a1d95993773657772bd17d0dbb1645d3e0b1809acdf477e2aef1","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3391},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_384();

//@ target io::prometheus::client::Bucket::has_exemplar()
//@ bind {"canonical_signature":"bool () const","id":"clang:2721bc7d43a58ae7184ce8550ab4008ddd76e795c43f729ab93b6701e0a07f1c","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3394},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_385();

//@ target io::prometheus::client::Bucket::clear_exemplar()
//@ bind {"canonical_signature":"void ()","id":"clang:d63b3246878403da64f2a493753742068f6df535b96a050173c7e83799c2b94f","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3397},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_386();

//@ target io::prometheus::client::Bucket::_internal_exemplar()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Exemplar &() const","id":"clang:0b567c0f791179739749f23078da5cac2bd9c424e3ef117caf7e351e3e5794d0","owner":{"column":58,"file":"gen/src/proto/metrics2.pb.h","line":3403},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_387();

//@ target io::prometheus::client::Bucket::exemplar()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Exemplar &() const","id":"clang:047f8b9058dca9d003a2ce47a21015e649fa7077b3c6dbe12dbd4c23a2e45618","owner":{"column":58,"file":"gen/src/proto/metrics2.pb.h","line":3408},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_388();

//@ target io::prometheus::client::Bucket::unsafe_arena_set_allocated_exemplar(::io::prometheus::client::Exemplar *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Exemplar *)","id":"clang:3a18ac4ea25751b64b9eb5508ca1356ecdc78b77d5dcf23159a37787d42cf085","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3412},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_389();

//@ target io::prometheus::client::Bucket::release_exemplar()
//@ bind {"canonical_signature":"::io::prometheus::client::Exemplar *()","id":"clang:634c585fa66f05fe58756bcbd3bcd2847de97d6eea29948fcd2f8a27751bb454","owner":{"column":52,"file":"gen/src/proto/metrics2.pb.h","line":3425},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_390();

//@ target io::prometheus::client::Bucket::unsafe_arena_release_exemplar()
//@ bind {"canonical_signature":"::io::prometheus::client::Exemplar *()","id":"clang:0463daf2660252637b545124d15f85861ada165fabc43f21732f18c0aa9b81a4","owner":{"column":52,"file":"gen/src/proto/metrics2.pb.h","line":3440},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_391();

//@ target io::prometheus::client::Bucket::_internal_mutable_exemplar()
//@ bind {"canonical_signature":"::io::prometheus::client::Exemplar *()","id":"clang:ac2fda862c272511c7013325d4778d3cba686668177b1794d77cedf42f1ac4e9","owner":{"column":52,"file":"gen/src/proto/metrics2.pb.h","line":3447},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_392();

//@ target io::prometheus::client::Bucket::mutable_exemplar()
//@ bind {"canonical_signature":"::io::prometheus::client::Exemplar *()","id":"clang:b77550f4f3d1578af596103053cb4bf643e8aad31952c4adb064f1f8beb2cc65","owner":{"column":52,"file":"gen/src/proto/metrics2.pb.h","line":3455},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_393();

//@ target io::prometheus::client::Bucket::set_allocated_exemplar(::io::prometheus::client::Exemplar *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Exemplar *)","id":"clang:86f8eb7db69ccf68ce808ca97eb0b3b782e4ff92ebd3163bc35e9a844d75b84f","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3460},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_394();

//@ target io::prometheus::client::BucketSpan::clear_offset()
//@ bind {"canonical_signature":"void ()","id":"clang:046a571bed273513ae9ff196a681115753ae164de7fa150dec59414016587200","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":3485},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_395();

//@ target io::prometheus::client::BucketSpan::_internal_offset()
//@ bind {"canonical_signature":"int32_t () const","id":"clang:f95c5bb93cf56f1210b50004227c52f6bdda69c101607e9ffb50bb3e499cf012","owner":{"column":28,"file":"gen/src/proto/metrics2.pb.h","line":3488},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_396();

//@ target io::prometheus::client::BucketSpan::offset()
//@ bind {"canonical_signature":"int32_t () const","id":"clang:45390ba2b59c69982af1a559a73397891495b194017f78686065c94e0cba62c7","owner":{"column":28,"file":"gen/src/proto/metrics2.pb.h","line":3491},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_397();

//@ target io::prometheus::client::BucketSpan::_internal_set_offset(int32_t)
//@ bind {"canonical_signature":"void (int32_t)","id":"clang:229d8693bd6977848be62dafb8f9c555bdf44c09a9591f721dc48f0ab88b3b0c","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":3495},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_398();

//@ target io::prometheus::client::BucketSpan::set_offset(int32_t)
//@ bind {"canonical_signature":"void (int32_t)","id":"clang:b83ff140a4816377a5d3242cbe8d509c41781c883109a090040b6883c58b115b","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":3499},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_399();

//@ target io::prometheus::client::BucketSpan::clear_length()
//@ bind {"canonical_signature":"void ()","id":"clang:a06aaeae11e6bba188f541bcf61cff30a7b0d92a654ca1fb2dad0477783d956e","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":3505},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_400();

//@ target io::prometheus::client::BucketSpan::_internal_length()
//@ bind {"canonical_signature":"uint32_t () const","id":"clang:36e7a5cdf4d6ef46c7b01e902b59670255b82e26dda34f8044065902615daf5e","owner":{"column":29,"file":"gen/src/proto/metrics2.pb.h","line":3508},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_401();

//@ target io::prometheus::client::BucketSpan::length()
//@ bind {"canonical_signature":"uint32_t () const","id":"clang:02fa850b30616efbb59fa64ff1e2b7893f871f7cfb4ba0c65bf410d7217c7097","owner":{"column":29,"file":"gen/src/proto/metrics2.pb.h","line":3511},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_402();

//@ target io::prometheus::client::BucketSpan::_internal_set_length(uint32_t)
//@ bind {"canonical_signature":"void (uint32_t)","id":"clang:a0fd0e5b245d6bdfd022f7090d57fa91e04023d2827018fb31ddca47cc85624f","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":3515},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_403();

//@ target io::prometheus::client::BucketSpan::set_length(uint32_t)
//@ bind {"canonical_signature":"void (uint32_t)","id":"clang:e8280fa1fcd47e8b3b571a1244360c76c923f5ce2e9dfc607e45ccff83039920","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":3519},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_404();

//@ target io::prometheus::client::Exemplar::_internal_label_size()
//@ bind {"canonical_signature":"int () const","id":"clang:fd559dd922afe4e19dc68f74814e39b43873cec55e16e8f8ba86c5329cef24a5","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":3529},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_405();

//@ target io::prometheus::client::Exemplar::label_size()
//@ bind {"canonical_signature":"int () const","id":"clang:026aba3a9d63de1e8d96438bbb20c45601c6df000d172a633c413bd23f1af87f","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.h","line":3532},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_406();

//@ target io::prometheus::client::Exemplar::clear_label()
//@ bind {"canonical_signature":"void ()","id":"clang:8c1afecf1da918be58a86c06b1f45a1c915a47a85b9d043516ac03d78c373207","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3535},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_407();

//@ target io::prometheus::client::Exemplar::mutable_label(int)
//@ bind {"canonical_signature":"::io::prometheus::client::LabelPair *(int)","id":"clang:2c5fc51676a2fa36cd5b8289047301ecd1d32bca7c18a868743ec5c6788db81b","owner":{"column":55,"file":"gen/src/proto/metrics2.pb.h","line":3538},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_408();

//@ target io::prometheus::client::Exemplar::mutable_label()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedPtrField< ::io::prometheus::client::LabelPair> *()","id":"clang:4a5fe37e670cad1618b0a5f2a8f0233325a464a5e046240de6588dd06eec42ed","owner":{"column":11,"file":"gen/src/proto/metrics2.pb.h","line":3543},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_409();

//@ target io::prometheus::client::Exemplar::_internal_label(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::LabelPair &(int) const","id":"clang:11ee6427169b3bd10c5ad12d734e790ac56fce60c2b79ff054734ca973281bcb","owner":{"column":61,"file":"gen/src/proto/metrics2.pb.h","line":3547},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_410();

//@ target io::prometheus::client::Exemplar::label(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::LabelPair &(int) const","id":"clang:1103faa1b36a9256920dcdfd436a08fd3c4b3a81794dcb631ba7b504e6e9c46d","owner":{"column":61,"file":"gen/src/proto/metrics2.pb.h","line":3550},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_411();

//@ target io::prometheus::client::Exemplar::_internal_add_label()
//@ bind {"canonical_signature":"::io::prometheus::client::LabelPair *()","id":"clang:0095b5aea5c9b13828dbddcf5c90dcb8865ece6ed0269895613a6980bfd9cfc7","owner":{"column":55,"file":"gen/src/proto/metrics2.pb.h","line":3554},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_412();

//@ target io::prometheus::client::Exemplar::add_label()
//@ bind {"canonical_signature":"::io::prometheus::client::LabelPair *()","id":"clang:ecb373c15129740cb7fb5a4959ceb72b24f7bc44338c01a4138b0ca22e3024d1","owner":{"column":55,"file":"gen/src/proto/metrics2.pb.h","line":3557},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_413();

//@ target io::prometheus::client::Exemplar::label()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedPtrField< ::io::prometheus::client::LabelPair> &() const","id":"clang:64381d7e85baf18e4ce5aac8174e527176b6529701721b3a5153df6f644f4b76","owner":{"column":11,"file":"gen/src/proto/metrics2.pb.h","line":3563},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_414();

//@ target io::prometheus::client::Exemplar::clear_value()
//@ bind {"canonical_signature":"void ()","id":"clang:8131c44df8da3b1991d1c5b6fa6922575fd436dcce13bd48e578b238adb1a371","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3569},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_415();

//@ target io::prometheus::client::Exemplar::_internal_value()
//@ bind {"canonical_signature":"double () const","id":"clang:b177f232ac6b607322f5acdca0f89a6d869569d0c57a32ce0822f904dbbae66d","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":3572},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_416();

//@ target io::prometheus::client::Exemplar::value()
//@ bind {"canonical_signature":"double () const","id":"clang:de649d671c257ed1dc5c9cf21de712d922196db374f0762192950c529e99fb8c","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.h","line":3575},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_417();

//@ target io::prometheus::client::Exemplar::_internal_set_value(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:c8a05eaaafefadb62f43dc8d9c56a9e3cdeca5afcf84981b56b4572edf085362","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3579},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_418();

//@ target io::prometheus::client::Exemplar::set_value(double)
//@ bind {"canonical_signature":"void (double)","id":"clang:508e1c69c2d2a43ec671851a33f057420fb95d2148f44cd614e2ba7228c9ac4f","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3583},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_419();

//@ target io::prometheus::client::Exemplar::_internal_has_timestamp()
//@ bind {"canonical_signature":"bool () const","id":"clang:296af333e5fef164cf1af9dcbc113e29ef5b66630f524a0b5aabf2c6616dca16","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3589},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_420();

//@ target io::prometheus::client::Exemplar::has_timestamp()
//@ bind {"canonical_signature":"bool () const","id":"clang:56966e6c1795093b15e720dc0d26965c5ea3e11170f4c7c5d527a365173cf711","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3592},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_421();

//@ target io::prometheus::client::Exemplar::_internal_timestamp()
//@ bind {"canonical_signature":"const ::google::protobuf::Timestamp &() const","id":"clang:b13e89fe4458336093fd8d155f48263431ec42d481605795d137d9802b918e98","owner":{"column":60,"file":"gen/src/proto/metrics2.pb.h","line":3595},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_422();

//@ target io::prometheus::client::Exemplar::timestamp()
//@ bind {"canonical_signature":"const ::google::protobuf::Timestamp &() const","id":"clang:9d596552755f740d77807e84cf43dd81fed5fcfaa322690c80ef8b5164219a79","owner":{"column":60,"file":"gen/src/proto/metrics2.pb.h","line":3600},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_423();

//@ target io::prometheus::client::Exemplar::unsafe_arena_set_allocated_timestamp(::google::protobuf::Timestamp *)
//@ bind {"canonical_signature":"void (::google::protobuf::Timestamp *)","id":"clang:3f633d44a19545a509ae701b28c7b41cb2e3f0081085778228918234bd7934ec","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3604},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_424();

//@ target io::prometheus::client::Exemplar::release_timestamp()
//@ bind {"canonical_signature":"::google::protobuf::Timestamp *()","id":"clang:14ad4c34c41f4cea5501a1bd3f2331b1f8398e58c721b2ebc770b3bdb10f26fc","owner":{"column":54,"file":"gen/src/proto/metrics2.pb.h","line":3617},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_425();

//@ target io::prometheus::client::Exemplar::unsafe_arena_release_timestamp()
//@ bind {"canonical_signature":"::google::protobuf::Timestamp *()","id":"clang:f5eaf0128d1cf923251fdd3880bb360c784f39f4b1f8b48ec06350e8fe584b70","owner":{"column":54,"file":"gen/src/proto/metrics2.pb.h","line":3632},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_426();

//@ target io::prometheus::client::Exemplar::_internal_mutable_timestamp()
//@ bind {"canonical_signature":"::google::protobuf::Timestamp *()","id":"clang:3732fe6a9e4de959b21dba00fcf388ef495d13ea196071ae5596d2e7f65b6421","owner":{"column":54,"file":"gen/src/proto/metrics2.pb.h","line":3639},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_427();

//@ target io::prometheus::client::Exemplar::mutable_timestamp()
//@ bind {"canonical_signature":"::google::protobuf::Timestamp *()","id":"clang:709b4ca7d9ae91ba45e45a4adcba31b398bc6bca55bbe736ea78919a5d155e40","owner":{"column":54,"file":"gen/src/proto/metrics2.pb.h","line":3647},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_428();

//@ target io::prometheus::client::Exemplar::set_allocated_timestamp(::google::protobuf::Timestamp *)
//@ bind {"canonical_signature":"void (::google::protobuf::Timestamp *)","id":"clang:4ba066a604badc98eb191c42e27914c6aa4378f7cb3394ef8fb421652abcc8ca","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.h","line":3652},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_429();

//@ target io::prometheus::client::Metric::_internal_label_size()
//@ bind {"canonical_signature":"int () const","id":"clang:5c0c572b6c4431d9e07327808970101999bb4d812d94d3b15f1452e31b3cf1aa","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.h","line":3679},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_430();

//@ target io::prometheus::client::Metric::label_size()
//@ bind {"canonical_signature":"int () const","id":"clang:7841b664f3cdf52fc5c8811556267363d0e0c8ee6020578f5b00966b8fcd4421","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.h","line":3682},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_431();

//@ target io::prometheus::client::Metric::clear_label()
//@ bind {"canonical_signature":"void ()","id":"clang:b5b5c9628860cf1c6c6fc428c84a28b985795db760942d515e13695042c3dc04","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3685},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_432();

//@ target io::prometheus::client::Metric::mutable_label(int)
//@ bind {"canonical_signature":"::io::prometheus::client::LabelPair *(int)","id":"clang:e4b68600dd987dd4610705ae41dfd8daa20bf35f6609610fab1cd11080cb4ad5","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":3688},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_433();

//@ target io::prometheus::client::Metric::mutable_label()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedPtrField< ::io::prometheus::client::LabelPair> *()","id":"clang:9f3a1094d505c546d8802d49d547417f8cdcef15ae6fb9b626a2dc8706b9a623","owner":{"column":9,"file":"gen/src/proto/metrics2.pb.h","line":3693},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_434();

//@ target io::prometheus::client::Metric::_internal_label(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::LabelPair &(int) const","id":"clang:5bf55f5e9709922a1e60b834c0b4a22f31edc2aa63cf563e0e65f07587b6414c","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.h","line":3697},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_435();

//@ target io::prometheus::client::Metric::label(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::LabelPair &(int) const","id":"clang:be071f63b23543b304a42a334abc8c401c874dd6eb57627a9e055dace0fd3fd4","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.h","line":3700},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_436();

//@ target io::prometheus::client::Metric::_internal_add_label()
//@ bind {"canonical_signature":"::io::prometheus::client::LabelPair *()","id":"clang:d51fe602f1d51ceb5e1b905c19e55c872bec59ab13633827ea0b140b1a03ff7e","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":3704},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_437();

//@ target io::prometheus::client::Metric::add_label()
//@ bind {"canonical_signature":"::io::prometheus::client::LabelPair *()","id":"clang:63142e7832223002bfc814830208a2a72bb0cf8b7502ea26118ed575d5ce68c4","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":3707},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_438();

//@ target io::prometheus::client::Metric::label()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedPtrField< ::io::prometheus::client::LabelPair> &() const","id":"clang:19605bb99198439bf8b48352f7e42996bae2e4c9c25e3067a1f19db9703f5ee7","owner":{"column":9,"file":"gen/src/proto/metrics2.pb.h","line":3713},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_439();

//@ target io::prometheus::client::Metric::_internal_has_gauge()
//@ bind {"canonical_signature":"bool () const","id":"clang:db276da1cd7d6800dfbbf8c7e43f77868895083f0e34336e6f943687dd386731","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3719},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_440();

//@ target io::prometheus::client::Metric::has_gauge()
//@ bind {"canonical_signature":"bool () const","id":"clang:12c96f7b3071275f1eb367756e6d9e657904f487731c33c9843fdff77eebfab7","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3722},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_441();

//@ target io::prometheus::client::Metric::clear_gauge()
//@ bind {"canonical_signature":"void ()","id":"clang:e285feadd184449c54cadd00a52871faf6da524bc9e0dfc0f776d15ee234d399","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3725},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_442();

//@ target io::prometheus::client::Metric::_internal_gauge()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Gauge &() const","id":"clang:a03315ee070c8850abfdeb50e11430cbbdc50006cb9648a6146b04bbcd5233a8","owner":{"column":55,"file":"gen/src/proto/metrics2.pb.h","line":3731},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_443();

//@ target io::prometheus::client::Metric::gauge()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Gauge &() const","id":"clang:8df1429c2453a88fbfc2225c7db7dd71319bcd5d1b619f2823f892db0313b939","owner":{"column":55,"file":"gen/src/proto/metrics2.pb.h","line":3736},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_444();

//@ target io::prometheus::client::Metric::unsafe_arena_set_allocated_gauge(::io::prometheus::client::Gauge *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Gauge *)","id":"clang:6ab3524f2465c25eec67d1a4bed1166bdd720083388f3ef285a86e3650556fee","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3740},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_445();

//@ target io::prometheus::client::Metric::release_gauge()
//@ bind {"canonical_signature":"::io::prometheus::client::Gauge *()","id":"clang:285cefa80a53d57bec716f9381c84b8f7dc266d0c329631cb7ca3826460c053c","owner":{"column":49,"file":"gen/src/proto/metrics2.pb.h","line":3753},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_446();

//@ target io::prometheus::client::Metric::unsafe_arena_release_gauge()
//@ bind {"canonical_signature":"::io::prometheus::client::Gauge *()","id":"clang:769489bc2ab55cddf99bfb5c4c5e05af0658927213c76b66a961b0510622b189","owner":{"column":49,"file":"gen/src/proto/metrics2.pb.h","line":3768},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_447();

//@ target io::prometheus::client::Metric::_internal_mutable_gauge()
//@ bind {"canonical_signature":"::io::prometheus::client::Gauge *()","id":"clang:fbb78379bfc01b08eb75be9f44be44fa59f5e1617edd7b6c6b71430a54163e00","owner":{"column":49,"file":"gen/src/proto/metrics2.pb.h","line":3775},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_448();

//@ target io::prometheus::client::Metric::mutable_gauge()
//@ bind {"canonical_signature":"::io::prometheus::client::Gauge *()","id":"clang:c516f5cf207cff34b3e53b29ec4da35e3c50b382ed0d1f3ceced8334822569b9","owner":{"column":49,"file":"gen/src/proto/metrics2.pb.h","line":3783},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_449();

//@ target io::prometheus::client::Metric::set_allocated_gauge(::io::prometheus::client::Gauge *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Gauge *)","id":"clang:fb1aeb640656a1cff164a71d956eb2486225c525a1208e29d01eb40b06fa77e8","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3788},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_450();

//@ target io::prometheus::client::Metric::_internal_has_counter()
//@ bind {"canonical_signature":"bool () const","id":"clang:57d7f4775598f081a2dd521a1544eaf8c3a587db782755674559790f2087ab48","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3809},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_451();

//@ target io::prometheus::client::Metric::has_counter()
//@ bind {"canonical_signature":"bool () const","id":"clang:247771e5d688dd3e94ebd3efea0b9946ce138abdd42fe453e0cf2aa47eb0dab1","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3812},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_452();

//@ target io::prometheus::client::Metric::clear_counter()
//@ bind {"canonical_signature":"void ()","id":"clang:7d15fb2ccdad13a5fdc181cafd8197f13fa9027ad15f8eb4d5f66ed928230e9c","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3815},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_453();

//@ target io::prometheus::client::Metric::_internal_counter()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Counter &() const","id":"clang:27c73f5ac5a3d08be534a0166ae57a804ffbbbf52ff8742c2bef1efdc81206c3","owner":{"column":57,"file":"gen/src/proto/metrics2.pb.h","line":3821},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_454();

//@ target io::prometheus::client::Metric::counter()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Counter &() const","id":"clang:148cf5bcb7df9056ebf991e883121f27d44b5f2e1000b11f64031b6b6758aad6","owner":{"column":57,"file":"gen/src/proto/metrics2.pb.h","line":3826},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_455();

//@ target io::prometheus::client::Metric::unsafe_arena_set_allocated_counter(::io::prometheus::client::Counter *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Counter *)","id":"clang:6e2f166f44e9f6198fd2f918cf360f984c1e1f5d055cc566f79deb671802fb4a","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3830},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_456();

//@ target io::prometheus::client::Metric::release_counter()
//@ bind {"canonical_signature":"::io::prometheus::client::Counter *()","id":"clang:6a60c81d6d26b9c1dff80e23f364bd3000141629ab38293e5e38596b3277fd9b","owner":{"column":51,"file":"gen/src/proto/metrics2.pb.h","line":3843},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_457();

//@ target io::prometheus::client::Metric::unsafe_arena_release_counter()
//@ bind {"canonical_signature":"::io::prometheus::client::Counter *()","id":"clang:e29f620f478a214fa7daa9ae133168aaab5baae81867918b4fb736f0371bef92","owner":{"column":51,"file":"gen/src/proto/metrics2.pb.h","line":3858},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_458();

//@ target io::prometheus::client::Metric::_internal_mutable_counter()
//@ bind {"canonical_signature":"::io::prometheus::client::Counter *()","id":"clang:8046bdb13f9facf9c3b8e65e5cbfc6109ae492e8fe1d2af0f048b5016c51749a","owner":{"column":51,"file":"gen/src/proto/metrics2.pb.h","line":3865},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_459();

//@ target io::prometheus::client::Metric::mutable_counter()
//@ bind {"canonical_signature":"::io::prometheus::client::Counter *()","id":"clang:ef27018bcddacdc33c078327506b1e3147638325a2166ff55a79a128a6cc346e","owner":{"column":51,"file":"gen/src/proto/metrics2.pb.h","line":3873},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_460();

//@ target io::prometheus::client::Metric::set_allocated_counter(::io::prometheus::client::Counter *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Counter *)","id":"clang:dfa8f1e6eafb42009ead345849889dd49c943f6e79715019142ee6504a06651a","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3878},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_461();

//@ target io::prometheus::client::Metric::_internal_has_summary()
//@ bind {"canonical_signature":"bool () const","id":"clang:4304fdf0ccf783b67521949ae42afabe30df85af896a3881eff16e6a7ea44f09","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3899},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_462();

//@ target io::prometheus::client::Metric::has_summary()
//@ bind {"canonical_signature":"bool () const","id":"clang:c4511a73886c2e93229d038a05f0f831348f4611e2c11ecdfc4e310dad1d3c2a","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3902},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_463();

//@ target io::prometheus::client::Metric::clear_summary()
//@ bind {"canonical_signature":"void ()","id":"clang:f8c3fe16c54f5e3e2b93a0adc68d69ee18af9df48fd1f1207c127ed0bedcc766","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3905},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_464();

//@ target io::prometheus::client::Metric::_internal_summary()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Summary &() const","id":"clang:ba49ea635c80a5e7a184292fe12e1587dc35d625408e763a245496422a4d7ec1","owner":{"column":57,"file":"gen/src/proto/metrics2.pb.h","line":3911},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_465();

//@ target io::prometheus::client::Metric::summary()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Summary &() const","id":"clang:65359e1810f88c392ab67f7f5bde1c6da647348290cc460a83203c948dbafe27","owner":{"column":57,"file":"gen/src/proto/metrics2.pb.h","line":3916},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_466();

//@ target io::prometheus::client::Metric::unsafe_arena_set_allocated_summary(::io::prometheus::client::Summary *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Summary *)","id":"clang:2be997e9ecf323d5ebbbecc0b1b2bd2fa348851240fb4c748c2a85ba91680700","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3920},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_467();

//@ target io::prometheus::client::Metric::release_summary()
//@ bind {"canonical_signature":"::io::prometheus::client::Summary *()","id":"clang:ccc92e42edc4c2ff09e24905a2007e7fe3e21fb691e8aa1aa8086d82de8353ba","owner":{"column":51,"file":"gen/src/proto/metrics2.pb.h","line":3933},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_468();

//@ target io::prometheus::client::Metric::unsafe_arena_release_summary()
//@ bind {"canonical_signature":"::io::prometheus::client::Summary *()","id":"clang:c4d9adb6d8c8699117efae2ff73345884fff92459f6d74f1b5c9d65a4be7fcc0","owner":{"column":51,"file":"gen/src/proto/metrics2.pb.h","line":3948},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_469();

//@ target io::prometheus::client::Metric::_internal_mutable_summary()
//@ bind {"canonical_signature":"::io::prometheus::client::Summary *()","id":"clang:9dbe27ae17e389a6d154f0ba29c84fda037e8877cf67d348a81ad3216d36edd6","owner":{"column":51,"file":"gen/src/proto/metrics2.pb.h","line":3955},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_470();

//@ target io::prometheus::client::Metric::mutable_summary()
//@ bind {"canonical_signature":"::io::prometheus::client::Summary *()","id":"clang:e0237f8ab4b148230cb22a95c7a93f758424bd06410b6ff59461befd8fafb079","owner":{"column":51,"file":"gen/src/proto/metrics2.pb.h","line":3963},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_471();

//@ target io::prometheus::client::Metric::set_allocated_summary(::io::prometheus::client::Summary *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Summary *)","id":"clang:c3a4a062cdcb023dac5a616a2109646f6886d7682d69d1920df5552d81fb16dd","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3968},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_472();

//@ target io::prometheus::client::Metric::_internal_has_untyped()
//@ bind {"canonical_signature":"bool () const","id":"clang:40df18d2045f5be10da3200d9fb01c667e80bbe8bb89defb7817b8e643b1e60b","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3989},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_473();

//@ target io::prometheus::client::Metric::has_untyped()
//@ bind {"canonical_signature":"bool () const","id":"clang:e9c8c9987a52f0887d7b9a65bd116a80a09e94c28a08ec23536682fbe2b9cbae","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3992},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_474();

//@ target io::prometheus::client::Metric::clear_untyped()
//@ bind {"canonical_signature":"void ()","id":"clang:4aaaeb40c26cedc7b1d35e7ea8a85d12f6cbe586135938cc7bde91449e77f140","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":3995},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_475();

//@ target io::prometheus::client::Metric::_internal_untyped()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Untyped &() const","id":"clang:801ab6cd6b51a28a0fb7f42bb7ac5ad32ea9c3faf3f3f49d2295402d68b6cdf6","owner":{"column":57,"file":"gen/src/proto/metrics2.pb.h","line":4001},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_476();

//@ target io::prometheus::client::Metric::untyped()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Untyped &() const","id":"clang:1a05e0701a7760f5ec8a36dff1ec0398797f171ea42c3544badf2c6b4291c01d","owner":{"column":57,"file":"gen/src/proto/metrics2.pb.h","line":4006},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_477();

//@ target io::prometheus::client::Metric::unsafe_arena_set_allocated_untyped(::io::prometheus::client::Untyped *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Untyped *)","id":"clang:34cf64e67ecb0685d6ed1f1561dc80724b9cf4f3abb6d3b0783131f7e2f6a7ab","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":4010},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_478();

//@ target io::prometheus::client::Metric::release_untyped()
//@ bind {"canonical_signature":"::io::prometheus::client::Untyped *()","id":"clang:9ea657d5e06fcb316c7ed4680a0213d7272f76f968b9e54031c6c8059c9e252e","owner":{"column":51,"file":"gen/src/proto/metrics2.pb.h","line":4023},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_479();

//@ target io::prometheus::client::Metric::unsafe_arena_release_untyped()
//@ bind {"canonical_signature":"::io::prometheus::client::Untyped *()","id":"clang:f867efbf39452c73ddcd7647c1a15c36ed612a1bb6dfd9604038384312e8b096","owner":{"column":51,"file":"gen/src/proto/metrics2.pb.h","line":4038},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_480();

//@ target io::prometheus::client::Metric::_internal_mutable_untyped()
//@ bind {"canonical_signature":"::io::prometheus::client::Untyped *()","id":"clang:66a63d3621654dbc40b0c8586d29d44c93224bdeb5d461afbf4c503fc9527faa","owner":{"column":51,"file":"gen/src/proto/metrics2.pb.h","line":4045},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_481();

//@ target io::prometheus::client::Metric::mutable_untyped()
//@ bind {"canonical_signature":"::io::prometheus::client::Untyped *()","id":"clang:7164506270247bcd418aeb634bfeb1eb8fd1500b6430e41f4608ad9f873dd3c3","owner":{"column":51,"file":"gen/src/proto/metrics2.pb.h","line":4053},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_482();

//@ target io::prometheus::client::Metric::set_allocated_untyped(::io::prometheus::client::Untyped *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Untyped *)","id":"clang:083b92149690c462138ab8169600da74069ac66f77e1849dba997519dbe3b772","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":4058},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_483();

//@ target io::prometheus::client::Metric::_internal_has_histogram()
//@ bind {"canonical_signature":"bool () const","id":"clang:bb7a22d08f78835ab66018a1e6bb72ff2f3843b8cf5fcef0c94b73473bba1c65","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":4079},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_484();

//@ target io::prometheus::client::Metric::has_histogram()
//@ bind {"canonical_signature":"bool () const","id":"clang:8d6f102f4ccc88f4c31d1dd73efa10ad49474abb6d17639b042b70aa50725a80","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":4082},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_485();

//@ target io::prometheus::client::Metric::clear_histogram()
//@ bind {"canonical_signature":"void ()","id":"clang:a9955edd62364ddf4e99d68c88d16d84830a69e61c804393dea340674e239d64","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":4085},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_486();

//@ target io::prometheus::client::Metric::_internal_histogram()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Histogram &() const","id":"clang:cb8614334c12524acd320cbe0fd7da15bd3fa5b211818ab59caed6d7565a2d51","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.h","line":4091},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_487();

//@ target io::prometheus::client::Metric::histogram()
//@ bind {"canonical_signature":"const ::io::prometheus::client::Histogram &() const","id":"clang:34face9e451b8ce40d9b76c29b2246579eee1208c48370495d5416d7505b3079","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.h","line":4096},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_488();

//@ target io::prometheus::client::Metric::unsafe_arena_set_allocated_histogram(::io::prometheus::client::Histogram *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Histogram *)","id":"clang:5bf8dce6a55e9d63dfc1f2a1261de246449a05fdaa8b4da36daee49731b50cd8","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":4100},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_489();

//@ target io::prometheus::client::Metric::release_histogram()
//@ bind {"canonical_signature":"::io::prometheus::client::Histogram *()","id":"clang:b71b4076b6437dfa559deb03be22f52c3fd764685c640547fa5edd23596107be","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":4113},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_490();

//@ target io::prometheus::client::Metric::unsafe_arena_release_histogram()
//@ bind {"canonical_signature":"::io::prometheus::client::Histogram *()","id":"clang:e1f2c5f894ddb68195ac5241ef70f761875a6ac3e90562941686a47feffc66f4","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":4128},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_491();

//@ target io::prometheus::client::Metric::_internal_mutable_histogram()
//@ bind {"canonical_signature":"::io::prometheus::client::Histogram *()","id":"clang:097552ab30d775aea6051221a47fa6cf344e4019c9351e9032d1ac8fb80ea6dd","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":4135},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_492();

//@ target io::prometheus::client::Metric::mutable_histogram()
//@ bind {"canonical_signature":"::io::prometheus::client::Histogram *()","id":"clang:32c56d60ff0d6d2b4dcd39a92066054ac123b35182085a6d86233e4bafd0ca32","owner":{"column":53,"file":"gen/src/proto/metrics2.pb.h","line":4143},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_493();

//@ target io::prometheus::client::Metric::set_allocated_histogram(::io::prometheus::client::Histogram *)
//@ bind {"canonical_signature":"void (::io::prometheus::client::Histogram *)","id":"clang:f9faa7b4409af6ed2bd8dfc4eb7c4cd165347b39200be6dca9a349d4e56cc4a9","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":4148},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_494();

//@ target io::prometheus::client::Metric::clear_timestamp_ms()
//@ bind {"canonical_signature":"void ()","id":"clang:50d950c8d90299d5187fbad5efaf8fa90a3b8b95cdfc74ed40909881ad4c1c75","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":4169},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_495();

//@ target io::prometheus::client::Metric::_internal_timestamp_ms()
//@ bind {"canonical_signature":"int64_t () const","id":"clang:72ec0ec645ef307d57bedb388ba58921e5f08df569623a68981db54a522428b2","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":4172},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_496();

//@ target io::prometheus::client::Metric::timestamp_ms()
//@ bind {"canonical_signature":"int64_t () const","id":"clang:34f0b2077e4bd5a79eac13bb17a85e404dab448d0a5db060754b5e796ea33369","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.h","line":4175},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_497();

//@ target io::prometheus::client::Metric::_internal_set_timestamp_ms(int64_t)
//@ bind {"canonical_signature":"void (int64_t)","id":"clang:2d04b602cdf9a6631bb6396384cc1143cc55ad0f69c69f5ea97e154f0ad3340b","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":4179},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_498();

//@ target io::prometheus::client::Metric::set_timestamp_ms(int64_t)
//@ bind {"canonical_signature":"void (int64_t)","id":"clang:cfa1bed5071f6a7a5b0b19e35f24139a2a1871c11d86985760ce918eacca69ca","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.h","line":4183},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_499();

//@ target io::prometheus::client::MetricFamily::clear_name()
//@ bind {"canonical_signature":"void ()","id":"clang:fe01d8a55849c335fd437041c36e76adcdc527fd964b32cb1a87f1b3ff76c896","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":4193},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_500();

//@ target io::prometheus::client::MetricFamily::name()
//@ bind {"canonical_signature":"const std::string &() const","id":"clang:fb75273767b845c8b8de18017f38ec3b0f65b4f988027da14c1b0bbd6e0ca1b7","owner":{"column":41,"file":"gen/src/proto/metrics2.pb.h","line":4196},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_501();

//@ target io::prometheus::client::MetricFamily::set_name(ArgT0 &&, ArgT...)
//@ bind {"canonical_signature":"void (ArgT0 &&, ArgT...)","id":"clang:0135a30c9f55d5776f73b16c4b587c0044bee906f17d8dee9eaaf711ed67eae8","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.h","line":4202},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_502();

//@ target io::prometheus::client::MetricFamily::mutable_name()
//@ bind {"canonical_signature":"std::string *()","id":"clang:838ab35610a6748f8e2b9aa6869b5580d29ef3bf846c03e8b563bc66cb1202ce","owner":{"column":35,"file":"gen/src/proto/metrics2.pb.h","line":4207},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_503();

//@ target io::prometheus::client::MetricFamily::_internal_name()
//@ bind {"canonical_signature":"const std::string &() const","id":"clang:b8ebf7b8a6e55252a96939b7523127b22503ed879cf7620f226a151fb0d00c47","owner":{"column":41,"file":"gen/src/proto/metrics2.pb.h","line":4212},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_504();

//@ target io::prometheus::client::MetricFamily::_internal_set_name(const std::string &)
//@ bind {"canonical_signature":"void (const std::string &)","id":"clang:3ddf5dcaf8e3e51a229d547dae0f205e6bf3f46b7c96dd2a42378e8435252641","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":4215},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_505();

//@ target io::prometheus::client::MetricFamily::_internal_mutable_name()
//@ bind {"canonical_signature":"std::string *()","id":"clang:d89fbe120ed5c0a96af530f9c3bccbfa2da437283113ab8675d9407e47f36ed5","owner":{"column":35,"file":"gen/src/proto/metrics2.pb.h","line":4219},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_506();

//@ target io::prometheus::client::MetricFamily::release_name()
//@ bind {"canonical_signature":"std::string *()","id":"clang:bf09c14a978cb7cc6ce04ec0278e96484c8724995bc444e8dde7e0337caea3be","owner":{"column":35,"file":"gen/src/proto/metrics2.pb.h","line":4223},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_507();

//@ target io::prometheus::client::MetricFamily::set_allocated_name(std::string *)
//@ bind {"canonical_signature":"void (std::string *)","id":"clang:ec4f1212d55df36ae3c2d509135288c49b519e8e177212a2f3f7b0a44ddfd4e6","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":4227},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_508();

//@ target io::prometheus::client::MetricFamily::clear_help()
//@ bind {"canonical_signature":"void ()","id":"clang:7a1818ba10f10788b23cb8762389a1ae5f017a122b24008e0d0fe19c0b3edd42","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":4244},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_509();

//@ target io::prometheus::client::MetricFamily::help()
//@ bind {"canonical_signature":"const std::string &() const","id":"clang:4acbb2782e215f328a8f9cbe8f75f39dd4ce80b4264b37e1d368851be83bedc4","owner":{"column":41,"file":"gen/src/proto/metrics2.pb.h","line":4247},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_510();

//@ target io::prometheus::client::MetricFamily::set_help(ArgT0 &&, ArgT...)
//@ bind {"canonical_signature":"void (ArgT0 &&, ArgT...)","id":"clang:28a417dfefb5e7ec75f47e4d3f316ca5b812ce3d50f471decfc9fd186d1f5d63","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.h","line":4253},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_511();

//@ target io::prometheus::client::MetricFamily::mutable_help()
//@ bind {"canonical_signature":"std::string *()","id":"clang:d45ac76eb9d3c0c3b2785691bb0f097aa6ae8f14e2660f9e7e703cc897d18653","owner":{"column":35,"file":"gen/src/proto/metrics2.pb.h","line":4258},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_512();

//@ target io::prometheus::client::MetricFamily::_internal_help()
//@ bind {"canonical_signature":"const std::string &() const","id":"clang:90a3da4d418ac6d2eae3f7228f3ae134e421df35cd92e0ae5231c7917a81f08b","owner":{"column":41,"file":"gen/src/proto/metrics2.pb.h","line":4263},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_513();

//@ target io::prometheus::client::MetricFamily::_internal_set_help(const std::string &)
//@ bind {"canonical_signature":"void (const std::string &)","id":"clang:3779154703af02b623801d9f5287b5268e6f75df6671adb368521fba1e9d4814","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":4266},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_514();

//@ target io::prometheus::client::MetricFamily::_internal_mutable_help()
//@ bind {"canonical_signature":"std::string *()","id":"clang:444fb03f983094a2db58dce39a05ca83b47d56c848aab16c3decccbe3ec631f8","owner":{"column":35,"file":"gen/src/proto/metrics2.pb.h","line":4270},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_515();

//@ target io::prometheus::client::MetricFamily::release_help()
//@ bind {"canonical_signature":"std::string *()","id":"clang:3f4db7737f2a49dc41ee7e50611a545f1a7159bcb3c558c534d969b5fc5fdba0","owner":{"column":35,"file":"gen/src/proto/metrics2.pb.h","line":4274},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_516();

//@ target io::prometheus::client::MetricFamily::set_allocated_help(std::string *)
//@ bind {"canonical_signature":"void (std::string *)","id":"clang:116c683d43c0d2afb859df034448a3e12ae0fd8766d36f026e63e26cb5a3e04e","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":4278},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_517();

//@ target io::prometheus::client::MetricFamily::clear_type()
//@ bind {"canonical_signature":"void ()","id":"clang:265e3c72ee8b662eaacdb271b51bd65bbb950fac4be3d15ba3e7f665a61b1e9f","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":4295},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_518();

//@ target io::prometheus::client::MetricFamily::_internal_type()
//@ bind {"canonical_signature":"::io::prometheus::client::MetricType () const","id":"clang:c2089d680c8bca4fc30a28a21d5a8fee209d84fb8bf4adf9b6d2d0aceaae1ca7","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.h","line":4298},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_519();

//@ target io::prometheus::client::MetricFamily::type()
//@ bind {"canonical_signature":"::io::prometheus::client::MetricType () const","id":"clang:9500c0a998ee6913c55699208fbad1cc042e28302ac7ecdfa7834b6390f30316","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.h","line":4301},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_520();

//@ target io::prometheus::client::MetricFamily::_internal_set_type(::io::prometheus::client::MetricType)
//@ bind {"canonical_signature":"void (::io::prometheus::client::MetricType)","id":"clang:dccf8bc3fbe6a840986fe417a87f1c7d4dc964b46d53fc485274ded9df76ce71","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":4305},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_521();

//@ target io::prometheus::client::MetricFamily::set_type(::io::prometheus::client::MetricType)
//@ bind {"canonical_signature":"void (::io::prometheus::client::MetricType)","id":"clang:ff42e28e8843cb5e2febccbff36d698e533a7b5e18308d5e0c4ecf27ec1390ef","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":4309},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_522();

//@ target io::prometheus::client::MetricFamily::_internal_metric_size()
//@ bind {"canonical_signature":"int () const","id":"clang:1de54fcdbb319131a4e949fa797f8197f541aef48ddcf2eb007593eb6ff043f4","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":4315},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_523();

//@ target io::prometheus::client::MetricFamily::metric_size()
//@ bind {"canonical_signature":"int () const","id":"clang:87865fcf11dd893995c1c4dfa3aa9cdabc550147b4c9102e346b0d25407161ea","owner":{"column":26,"file":"gen/src/proto/metrics2.pb.h","line":4318},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0 || result < 0
//@ throws false
//@ modifies nothing
long c_proto_524();

//@ target io::prometheus::client::MetricFamily::clear_metric()
//@ bind {"canonical_signature":"void ()","id":"clang:feae4d7b0b30c4d525737f5db7b34235c3da76602c1b11c2f50e89b67d4f5c75","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.h","line":4321},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_525();

//@ target io::prometheus::client::MetricFamily::mutable_metric(int)
//@ bind {"canonical_signature":"::io::prometheus::client::Metric *(int)","id":"clang:cf2c311c7502006a02902646c278b0b4fb8638c870b6fda0b8d8bd47b2265088","owner":{"column":56,"file":"gen/src/proto/metrics2.pb.h","line":4324},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_526();

//@ target io::prometheus::client::MetricFamily::mutable_metric()
//@ bind {"canonical_signature":"::google::protobuf::RepeatedPtrField< ::io::prometheus::client::Metric> *()","id":"clang:5c7772a1d9648f21d74081fc4a22ed4ce834b17b59485cd89ee2dd54f8bf4d3e","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":4329},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_527();

//@ target io::prometheus::client::MetricFamily::_internal_metric(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Metric &(int) const","id":"clang:8b30a49d1d53fbd2ace5488ebd80b6d07c8841ac99735a09d99619fcc62e2e86","owner":{"column":62,"file":"gen/src/proto/metrics2.pb.h","line":4333},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_528();

//@ target io::prometheus::client::MetricFamily::metric(int)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Metric &(int) const","id":"clang:59a1a098a946a3eb1f0e0de91615398b0d397cd6bfd4b9001f6af38c276b7200","owner":{"column":62,"file":"gen/src/proto/metrics2.pb.h","line":4336},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_529();

//@ target io::prometheus::client::MetricFamily::_internal_add_metric()
//@ bind {"canonical_signature":"::io::prometheus::client::Metric *()","id":"clang:53253768afa2955d130d6225e8f1cc2a90aa30f5d3068a17e7c854a8eb7bd2e7","owner":{"column":56,"file":"gen/src/proto/metrics2.pb.h","line":4340},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_530();

//@ target io::prometheus::client::MetricFamily::add_metric()
//@ bind {"canonical_signature":"::io::prometheus::client::Metric *()","id":"clang:5e644e797893fa21ebfe0ba0a0885dc681b34cf769c76d325d10e5c969268044","owner":{"column":56,"file":"gen/src/proto/metrics2.pb.h","line":4343},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_531();

//@ target io::prometheus::client::MetricFamily::metric()
//@ bind {"canonical_signature":"const ::google::protobuf::RepeatedPtrField< ::io::prometheus::client::Metric> &() const","id":"clang:d8742ee43c74d672aabbb0bc7e81dc27fb1c7344300477a5103d38d2c98ad743","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.h","line":4349},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_532();

}
