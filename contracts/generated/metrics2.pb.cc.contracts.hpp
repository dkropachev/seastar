#pragma once

// Concrete contracts for protoc-generated Prometheus bindings (`gen/src/proto/metrics2.pb.cc`,
// generated from `src/proto/metrics2.proto`).
// Directly verified via Clang AST + dual-kernel AnTT (L1/L3/L4 + Progress)
// with dual-SHA binding; external `google::protobuf::*` runtime stays under `ffi/libprotobuf`.

namespace cpp_contract_sidecars {

//@ target io::prometheus::client::LabelPair(::google::protobuf::internal::ConstantInitialized)
//@ bind {"canonical_signature":"void (::google::protobuf::internal::ConstantInitialized)","id":"clang:fca9f0a6fa53827a89a9fc3c848c5f36918da5028da3fd46e6d27e26e1f4614b","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":22},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_0();

//@ target io::prometheus::client::LabelPairDefaultTypeInternal::LabelPairDefaultTypeInternal()
//@ bind {"canonical_signature":"void ()","id":"clang:a957cdf4948c7b2adfc9f07f56e22786f713c3e39ed1289831673c48bbfbe051","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":27},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_1();

//@ target io::prometheus::client::LabelPairDefaultTypeInternal::~LabelPairDefaultTypeInternal()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:0a86d179eb2ca856910d703093a65e6407d8fb9b2868ddb3fc2fdb32feeb4dbc","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.cc","line":29},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_2();

//@ target io::prometheus::client::Gauge(::google::protobuf::internal::ConstantInitialized)
//@ bind {"canonical_signature":"void (::google::protobuf::internal::ConstantInitialized)","id":"clang:9bd1ce6c469170afd0f7c74e2bb0ca1cb5b02399862708167656456587121b76","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":35},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_3();

//@ target io::prometheus::client::GaugeDefaultTypeInternal::GaugeDefaultTypeInternal()
//@ bind {"canonical_signature":"void ()","id":"clang:96178e52445c5fb8b568912bfecefddc75153ce45d9796d75a2cb7e2a3333dd6","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":39},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_4();

//@ target io::prometheus::client::GaugeDefaultTypeInternal::~GaugeDefaultTypeInternal()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:e9de978df9c5ed55cbf41dc313547239a67f08cb5292ee6bd6ba75833f982dec","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.cc","line":41},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_5();

//@ target io::prometheus::client::Counter(::google::protobuf::internal::ConstantInitialized)
//@ bind {"canonical_signature":"void (::google::protobuf::internal::ConstantInitialized)","id":"clang:6e4a0668bb8e1e9dcd629da14903d2dbaa1f88721fd0c2c803f41b0bbf59bb6e","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":47},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_6();

//@ target io::prometheus::client::CounterDefaultTypeInternal::CounterDefaultTypeInternal()
//@ bind {"canonical_signature":"void ()","id":"clang:f38395dd88633e104acaa118adfdf3f232238818fd47349f2fd5a427a76eb5a6","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":52},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_7();

//@ target io::prometheus::client::CounterDefaultTypeInternal::~CounterDefaultTypeInternal()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:c0e3f89b9f3ba39ffb8211a5863edfbec83dd371783b238728e95e16069f05b9","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.cc","line":54},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_8();

//@ target io::prometheus::client::Quantile(::google::protobuf::internal::ConstantInitialized)
//@ bind {"canonical_signature":"void (::google::protobuf::internal::ConstantInitialized)","id":"clang:647e05ebde2497a95724f957a247554a7c06a98d035d669aa6d98333e41d6232","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.cc","line":60},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_9();

//@ target io::prometheus::client::QuantileDefaultTypeInternal::QuantileDefaultTypeInternal()
//@ bind {"canonical_signature":"void ()","id":"clang:d5c6c708a389d7944019435e5b00892fc20b0b03dc35de9a60f3797b6897e25b","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":65},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_10();

//@ target io::prometheus::client::QuantileDefaultTypeInternal::~QuantileDefaultTypeInternal()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:c29957e62387cf09ec9f63733b15fc54f9e89af7cbef2e26bfbf3a6fbd96a9ac","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.cc","line":67},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_11();

//@ target io::prometheus::client::Summary(::google::protobuf::internal::ConstantInitialized)
//@ bind {"canonical_signature":"void (::google::protobuf::internal::ConstantInitialized)","id":"clang:f2753f29b122fde96d30d0bc71fbf37cb979c3d2e261272f416c7fd1d165bcfc","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":73},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_12();

//@ target io::prometheus::client::SummaryDefaultTypeInternal::SummaryDefaultTypeInternal()
//@ bind {"canonical_signature":"void ()","id":"clang:1c284a83b377f449a16eaff6d66566a85c74cd97aec0ceb6178106e26631d160","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":79},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_13();

//@ target io::prometheus::client::SummaryDefaultTypeInternal::~SummaryDefaultTypeInternal()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:87d39a1426092e87ec914364c7b656eecc5f6503bc4acbdb46cb8dfd33a72ae4","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.cc","line":81},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_14();

//@ target io::prometheus::client::Untyped(::google::protobuf::internal::ConstantInitialized)
//@ bind {"canonical_signature":"void (::google::protobuf::internal::ConstantInitialized)","id":"clang:0ec363d20bb32d7c005eea9730e9104d4413278cbbf04edc4a13baef4bde34a2","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":87},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_15();

//@ target io::prometheus::client::UntypedDefaultTypeInternal::UntypedDefaultTypeInternal()
//@ bind {"canonical_signature":"void ()","id":"clang:d48a0f9f066c9587fd56167b3946f8416ce11c32ec50dc4f1918b7fc38f21496","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":91},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_16();

//@ target io::prometheus::client::UntypedDefaultTypeInternal::~UntypedDefaultTypeInternal()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:227165a5d7a286fea87526784d3fbfad8bd1b7b2dda6cbdf6423e303817b70c7","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.cc","line":93},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_17();

//@ target io::prometheus::client::Histogram(::google::protobuf::internal::ConstantInitialized)
//@ bind {"canonical_signature":"void (::google::protobuf::internal::ConstantInitialized)","id":"clang:af93ddbf2675a6936950a4af61ab3682db113ef83f3333b90d65b94534d68f4f","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":99},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_18();

//@ target io::prometheus::client::HistogramDefaultTypeInternal::HistogramDefaultTypeInternal()
//@ bind {"canonical_signature":"void ()","id":"clang:b19c4de0791ccfc9c18d17e5715bcb69ad1efd5940898abf15ff30b64c26762d","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":118},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_19();

//@ target io::prometheus::client::HistogramDefaultTypeInternal::~HistogramDefaultTypeInternal()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:ef8bea74ae82f1d6f693e3a5ab3792bf43caa52632aef4805b7a3bdd4e2fb6d4","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.cc","line":120},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_20();

//@ target io::prometheus::client::Bucket(::google::protobuf::internal::ConstantInitialized)
//@ bind {"canonical_signature":"void (::google::protobuf::internal::ConstantInitialized)","id":"clang:171709a90c9163d730204f3a4ee68777aa04fe36c76565e30b901bf2e49242cd","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.cc","line":126},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_21();

//@ target io::prometheus::client::BucketDefaultTypeInternal::BucketDefaultTypeInternal()
//@ bind {"canonical_signature":"void ()","id":"clang:9a2cd113e9e1310445eeb8c194fd6ead89df0fc3a24c034a7433899e3c794aed","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":133},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_22();

//@ target io::prometheus::client::BucketDefaultTypeInternal::~BucketDefaultTypeInternal()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:91e6c67b49b58bebb6c2b96fa57e346ce16f5a1bffdc1b1361ae7cb92c2a7589","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.cc","line":135},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_23();

//@ target io::prometheus::client::BucketSpan(::google::protobuf::internal::ConstantInitialized)
//@ bind {"canonical_signature":"void (::google::protobuf::internal::ConstantInitialized)","id":"clang:7514c2a70ade1c1473033e82f9d938686dfe83ab8f80db5e9f0bd8277fa004b8","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.cc","line":141},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_24();

//@ target io::prometheus::client::BucketSpanDefaultTypeInternal::BucketSpanDefaultTypeInternal()
//@ bind {"canonical_signature":"void ()","id":"clang:151c1dee6478c3bec5bcfe8358c7b003ecb0487dbedf5079bf0d6283ec04eb81","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":146},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_25();

//@ target io::prometheus::client::BucketSpanDefaultTypeInternal::~BucketSpanDefaultTypeInternal()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:ce72f4fc171a439376017d49d43fa0c931bdb6f467934565405aeddce683feb0","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.cc","line":148},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_26();

//@ target io::prometheus::client::Exemplar(::google::protobuf::internal::ConstantInitialized)
//@ bind {"canonical_signature":"void (::google::protobuf::internal::ConstantInitialized)","id":"clang:8ba4f5c207e070e4058964e1cb33c216407379a323cb3facb3dabfe61b08d48a","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.cc","line":154},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_27();

//@ target io::prometheus::client::ExemplarDefaultTypeInternal::ExemplarDefaultTypeInternal()
//@ bind {"canonical_signature":"void ()","id":"clang:55db2c75bfe248f7c12cb90020a882a0b534aa7547afc83729b153d05e18aced","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":160},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_28();

//@ target io::prometheus::client::ExemplarDefaultTypeInternal::~ExemplarDefaultTypeInternal()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:07d917accd6a484ba4f8bf924e089774f5d10299be28ab8af99fe7168e1b3eaa","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.cc","line":162},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_29();

//@ target io::prometheus::client::Metric(::google::protobuf::internal::ConstantInitialized)
//@ bind {"canonical_signature":"void (::google::protobuf::internal::ConstantInitialized)","id":"clang:c98bc3baf926cf142e74097b94b6c7807d6f9716b78c9f6ee569a470cf59e9cb","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.cc","line":168},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_30();

//@ target io::prometheus::client::MetricDefaultTypeInternal::MetricDefaultTypeInternal()
//@ bind {"canonical_signature":"void ()","id":"clang:1188bc423db07aa96e9e60f2e688eecf54db0f644e61363bc8f0b701c4058927","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":178},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_31();

//@ target io::prometheus::client::MetricDefaultTypeInternal::~MetricDefaultTypeInternal()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:79d68865d231e0349ef21deedef955259306186b59908c54390ec3b7bb2e1f22","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.cc","line":180},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_32();

//@ target io::prometheus::client::MetricFamily(::google::protobuf::internal::ConstantInitialized)
//@ bind {"canonical_signature":"void (::google::protobuf::internal::ConstantInitialized)","id":"clang:2f5e3c16aa9b3af05ddd337f10c74e90369562d2d252e6ed303fc4548ee521d5","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.cc","line":186},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_33();

//@ target io::prometheus::client::MetricFamilyDefaultTypeInternal::MetricFamilyDefaultTypeInternal()
//@ bind {"canonical_signature":"void ()","id":"clang:a96e37e4aaf180e71baaeadfa48c6e916642b549f23dc1f4a7981765b4f23aa1","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":194},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_34();

//@ target io::prometheus::client::MetricFamilyDefaultTypeInternal::~MetricFamilyDefaultTypeInternal()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:78f534a3a0c613a65bc449107b296923bce77b3ae1cc718bb89a7207efc0c55e","owner":{"column":3,"file":"gen/src/proto/metrics2.pb.cc","line":196},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_35();

//@ target io::prometheus::client::MetricType_descriptor()
//@ bind {"canonical_signature":"const ::google::protobuf::EnumDescriptor *()","id":"clang:5224039c54a700954fdd583b11e256e658f37dd0deca67d9a8f01a2e3caa0ce1","owner":{"column":48,"file":"gen/src/proto/metrics2.pb.cc","line":422},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies self
void* c_proto_36();

//@ target io::prometheus::client::MetricType_IsValid(int)
//@ bind {"canonical_signature":"bool (int)","id":"clang:b5a70fc2ea3bd2fc22d82873cf0ac7485047e801b5c81182101815172364bb8e","owner":{"column":6,"file":"gen/src/proto/metrics2.pb.cc","line":426},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies self
bool c_proto_37();

//@ target io::prometheus::client::LabelPair(::google::protobuf::Arena *, bool)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *, bool)","id":"clang:a1015c1a32625d16c9393e2a6f32d4907325452451c811ecd65010c49a50996d","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.cc","line":447},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_38();

//@ target io::prometheus::client::LabelPair(const LabelPair &)
//@ bind {"canonical_signature":"void (const LabelPair &)","id":"clang:2cdb707aa14e00a500175badd4bf1417f01166676a151b2e1e52390bb2d1b3fb","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.cc","line":456},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_39();

//@ target io::prometheus::client::SharedCtor()
//@ bind {"canonical_signature":"void ()","id":"clang:65f7aedef9fdb9081a759c82e9174c1afee22aeff88b2638ac03d257ab310711","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.cc","line":478},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_40();

//@ target io::prometheus::client::~LabelPair()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:a8c8319d3690c063cb9e1475b957231aba1e24da648c05ea63f4e48990643a5d","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.cc","line":489},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_41();

//@ target io::prometheus::client::SharedDtor()
//@ bind {"canonical_signature":"void ()","id":"clang:848374c25b6b0bb1aa96bba50253fb97cc6ff7b5045c06d09c098fb1a574573e","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.cc","line":496},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_42();

//@ target io::prometheus::client::ArenaDtor(void *)
//@ bind {"canonical_signature":"void (void *)","id":"clang:94b3891a798c6bd5e238bea242261f1e042f02906f4dd368e401acf83161da71","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":502},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_43();

//@ target io::prometheus::client::RegisterArenaDtor(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *)","id":"clang:b83f268e578a4d52a9d36ed2572f565e114a2d042ac167aa277d9da184dcd9a3","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":506},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_44();

//@ target io::prometheus::client::SetCachedSize(int)
//@ bind {"canonical_signature":"void (int) const","id":"clang:d82ff3702be4a235648bdaa3d888400f4a7730de26b41e7edd5fe473f1bfb67f","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":508},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void c_proto_45();

//@ target io::prometheus::client::Clear()
//@ bind {"canonical_signature":"void ()","id":"clang:769ae83585a7c49e597c14433f683ddb981786a28ce69c54766031c118c54429","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":512},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_46();

//@ target io::prometheus::client::_InternalParse(const char *, ::google::protobuf::internal::ParseContext *)
//@ bind {"canonical_signature":"const char *(const char *, ::google::protobuf::internal::ParseContext *)","id":"clang:1fd44afc3aa5fd5064e3b6ea71c62bdf90cd185c2ee8a4958f6f31c795abb0ec","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.cc","line":523},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result >= ptr
//@ decreases ptr
//@ throws false
//@ modifies self
const char* c_proto_47();

//@ target io::prometheus::client::_InternalSerialize(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *)
//@ bind {"canonical_signature":"uint8_t *(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *) const","id":"clang:0249763709c94c256a17f865b5e9c4e58cd0779b1be52d7a29526f85441ba1fa","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.cc","line":572},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= target
//@ throws false
//@ modifies nothing
unsigned char* c_proto_48();

//@ target io::prometheus::client::ByteSizeLong()
//@ bind {"canonical_signature":"size_t () const","id":"clang:ad4c38df8d95d9e71195ad4efaf5b8779d883de603bb2af04bbeb912089dc5d0","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.cc","line":606},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned long c_proto_49();

//@ target io::prometheus::client::GetClassData()
//@ bind {"canonical_signature":"const ::google::protobuf::Message::ClassData *() const","id":"clang:bc7a5a985d97706c0da200e3924751f4701465f4f99619d89ab7cae234f7a418","owner":{"column":62,"file":"gen/src/proto/metrics2.pb.cc","line":635},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_50();

//@ target io::prometheus::client::MergeImpl(::google::protobuf::Message *, const ::google::protobuf::Message &)
//@ bind {"canonical_signature":"void (::google::protobuf::Message *, const ::google::protobuf::Message &)","id":"clang:754e0f0d82841f630a8dc19814911dc59c03a48bf20e0efc97b195bf5306b58b","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":637},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_51();

//@ target io::prometheus::client::MergeFrom(const LabelPair &)
//@ bind {"canonical_signature":"void (const LabelPair &)","id":"clang:3d9f19062289eaa5c0ee4b887701618d16937fbbd40a1f982d38417b03f6efa6","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":644},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_52();

//@ target io::prometheus::client::CopyFrom(const LabelPair &)
//@ bind {"canonical_signature":"void (const LabelPair &)","id":"clang:f85f901a7ba46b335ca7f404f2d3c214cd314b7e37f3487d64b17a4fc0df3b3f","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":659},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_53();

//@ target io::prometheus::client::IsInitialized()
//@ bind {"canonical_signature":"bool () const","id":"clang:f658b1885f97e5acdcd3d1ec0441cc0ba72d7a50b3aa8c55da60f2d22e9a8a43","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":666},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_54();

//@ target io::prometheus::client::InternalSwap(LabelPair *)
//@ bind {"canonical_signature":"void (LabelPair *)","id":"clang:20306751e56139ac5d45c7deab58851c4b3117d8759b2982c70577b8d627f99a","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":670},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_55();

//@ target io::prometheus::client::GetMetadata()
//@ bind {"canonical_signature":"::google::protobuf::Metadata () const","id":"clang:a60c89ba533d6d08345401ce6db321e76b41ebf7879923cbeb8f5299f5250542","owner":{"column":46,"file":"gen/src/proto/metrics2.pb.cc","line":687},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_56();

//@ target io::prometheus::client::Gauge(::google::protobuf::Arena *, bool)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *, bool)","id":"clang:f5f9dfb111aa6a1740015cbfb93c584075a304d1e088ba26adf1ae6f93990815","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.cc","line":699},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_57();

//@ target io::prometheus::client::Gauge(const Gauge &)
//@ bind {"canonical_signature":"void (const Gauge &)","id":"clang:c0225cccf49c6240627b2168ca29dee8532565073d43a0ffcaf58d8358eeed49","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.cc","line":708},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_58();

//@ target io::prometheus::client::SharedCtor()
//@ bind {"canonical_signature":"void ()","id":"clang:f9c0e9fda02962ccf97f23a087848c6190f4b1712a356c30c8a6fde7b4abd0df","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":715},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_59();

//@ target io::prometheus::client::~Gauge()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:fa5d91063a6b3b94a0e6ae6624e84a1853d3240c9854fb27aadea920a13ea035","owner":{"column":8,"file":"gen/src/proto/metrics2.pb.cc","line":719},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_60();

//@ target io::prometheus::client::SharedDtor()
//@ bind {"canonical_signature":"void ()","id":"clang:e6e71845b99d00cf19c388e0a80685a4abf3dcf4f265cfe4fecb72e7829a9134","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":726},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_61();

//@ target io::prometheus::client::ArenaDtor(void *)
//@ bind {"canonical_signature":"void (void *)","id":"clang:83b6fabdbee9934a312c8c87ac4b45a6aaee753212c914b965c38e5871120325","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":730},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_62();

//@ target io::prometheus::client::RegisterArenaDtor(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *)","id":"clang:c4da1c21402c01e2735566365df9e9cc98b4b50c9bfcceb1a288738def32800c","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":734},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_63();

//@ target io::prometheus::client::SetCachedSize(int)
//@ bind {"canonical_signature":"void (int) const","id":"clang:2082e6654eaa4674d337600822c5e0d39083d002a2679cc1aa1faf3dc29e9155","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":736},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void c_proto_64();

//@ target io::prometheus::client::Clear()
//@ bind {"canonical_signature":"void ()","id":"clang:f5dda142e3bdaaf39f1a7b3ad08ec961149ab800419563b5fc9258c8e6409ca0","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":740},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_65();

//@ target io::prometheus::client::_InternalParse(const char *, ::google::protobuf::internal::ParseContext *)
//@ bind {"canonical_signature":"const char *(const char *, ::google::protobuf::internal::ParseContext *)","id":"clang:013ef5e77f24bb2f841c5197a326d593fb4b6b7af37b3ab58ae707bb9504c547","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":750},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result >= ptr
//@ decreases ptr
//@ throws false
//@ modifies self
const char* c_proto_66();

//@ target io::prometheus::client::_InternalSerialize(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *)
//@ bind {"canonical_signature":"uint8_t *(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *) const","id":"clang:499daec0d42bd02447748b00912d493e377fbbf3171972774cb07fc0f25765f0","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":787},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= target
//@ throws false
//@ modifies nothing
unsigned char* c_proto_67();

//@ target io::prometheus::client::ByteSizeLong()
//@ bind {"canonical_signature":"size_t () const","id":"clang:5c4bd7b0df29585011ba4e8ba0e44dee849e06b4616180b8e63f538a19d4807c","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":811},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned long c_proto_68();

//@ target io::prometheus::client::GetClassData()
//@ bind {"canonical_signature":"const ::google::protobuf::Message::ClassData *() const","id":"clang:9c432fe4d80937681f7ba03ac9376e150847395ecb1720ceb288a0277ef4d441","owner":{"column":58,"file":"gen/src/proto/metrics2.pb.cc","line":835},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_69();

//@ target io::prometheus::client::MergeImpl(::google::protobuf::Message *, const ::google::protobuf::Message &)
//@ bind {"canonical_signature":"void (::google::protobuf::Message *, const ::google::protobuf::Message &)","id":"clang:ed94912cf848216f82c8cbb15baa425f777ea9ffb3b7294f71f3ab6539886da4","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":837},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_70();

//@ target io::prometheus::client::MergeFrom(const Gauge &)
//@ bind {"canonical_signature":"void (const Gauge &)","id":"clang:274d6eb14379779d6202bbdaaa2c64ee57af0b45c8c40d6610b0bb91657da907","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":844},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_71();

//@ target io::prometheus::client::CopyFrom(const Gauge &)
//@ bind {"canonical_signature":"void (const Gauge &)","id":"clang:b20d6a033ddefc455114a5b582eeba5e8516f571cde94c510416287702dad735","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":860},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_72();

//@ target io::prometheus::client::IsInitialized()
//@ bind {"canonical_signature":"bool () const","id":"clang:ff06104d5ca21f42d72235a58c8841fa3aa27bb307f11dc9329d95452881a739","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":867},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_73();

//@ target io::prometheus::client::InternalSwap(Gauge *)
//@ bind {"canonical_signature":"void (Gauge *)","id":"clang:017209254f99f37e533ed9fbdddf730712469c96912e21cbb5c39452e095a72f","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":871},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_74();

//@ target io::prometheus::client::GetMetadata()
//@ bind {"canonical_signature":"::google::protobuf::Metadata () const","id":"clang:587104adca9e3df856203d7fb3d70148bb4d4e0b9bea00be7f972a71fa4189f5","owner":{"column":42,"file":"gen/src/proto/metrics2.pb.cc","line":877},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_75();

//@ target io::prometheus::client::_Internal::exemplar(const Counter *)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Exemplar &(const Counter *)","id":"clang:24469f829cd812c5097fdc05c84680d263a777fe7e6ca098f11a4b87405095e4","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.cc","line":891},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_76();

//@ target io::prometheus::client::Counter(::google::protobuf::Arena *, bool)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *, bool)","id":"clang:6864f273a9e9df6f19fcea844e576cded2dc3c02151a13759491c039fff01cef","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.cc","line":894},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_77();

//@ target io::prometheus::client::Counter(const Counter &)
//@ bind {"canonical_signature":"void (const Counter &)","id":"clang:de3ebf939af3a00a2992a88d7420bb824fc10a751c122849ea4309fce3022906","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.cc","line":903},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_78();

//@ target io::prometheus::client::SharedCtor()
//@ bind {"canonical_signature":"void ()","id":"clang:b2469c6b63f792dbda315cdc93377a75b2046c36e0951e79dde616751c8a941f","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":915},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_79();

//@ target io::prometheus::client::~Counter()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:ce28aa1a1ab590e7034e1b43299d03683bef8909d96e62f936196641de6bf85a","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.cc","line":922},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_80();

//@ target io::prometheus::client::SharedDtor()
//@ bind {"canonical_signature":"void ()","id":"clang:55d766e6f3ad9a51cb45e795a6de7cefbcccd1457bcc038552406c4a3c1dbb98","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":929},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_81();

//@ target io::prometheus::client::ArenaDtor(void *)
//@ bind {"canonical_signature":"void (void *)","id":"clang:18cface5f6df680ba8dec06524e944966634d971e7e6906b22c6015c5b54d2f4","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":934},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_82();

//@ target io::prometheus::client::RegisterArenaDtor(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *)","id":"clang:d08c63ba3be796319a41feb6e4d177b4d8749cf02a664fffcd80463b76cbfdfb","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":938},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_83();

//@ target io::prometheus::client::SetCachedSize(int)
//@ bind {"canonical_signature":"void (int) const","id":"clang:6dacacb4cf9f871596580c1a8fa5443e571a7a14ea2f36a2878d7bb216d5605d","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":940},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void c_proto_84();

//@ target io::prometheus::client::Clear()
//@ bind {"canonical_signature":"void ()","id":"clang:ed1e4d868e6a0a167fc5cb59467c98c3b16189b7b4ac32b836cdff348397a6c8","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":944},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_85();

//@ target io::prometheus::client::_InternalParse(const char *, ::google::protobuf::internal::ParseContext *)
//@ bind {"canonical_signature":"const char *(const char *, ::google::protobuf::internal::ParseContext *)","id":"clang:c166f12337a0454da7a44e2d77eadd99e1621709ddd61a8c76ff77e7191541a2","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":958},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result >= ptr
//@ decreases ptr
//@ throws false
//@ modifies self
const char* c_proto_86();

//@ target io::prometheus::client::_InternalSerialize(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *)
//@ bind {"canonical_signature":"uint8_t *(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *) const","id":"clang:7618ca725bdf59ead785eb1f8ad5e9aa39262bd858cb5f16632b6dd02ccd605b","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.cc","line":1003},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= target
//@ throws false
//@ modifies nothing
unsigned char* c_proto_87();

//@ target io::prometheus::client::ByteSizeLong()
//@ bind {"canonical_signature":"size_t () const","id":"clang:e08383d3086f2b8045e055251cfbb01fb6bca3f7837a2cd10aadb14f510c367a","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":1035},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned long c_proto_88();

//@ target io::prometheus::client::GetClassData()
//@ bind {"canonical_signature":"const ::google::protobuf::Message::ClassData *() const","id":"clang:a903c836398a4eb21876c778c532fc04a31445738c2acc8cb469df5618acdb12","owner":{"column":60,"file":"gen/src/proto/metrics2.pb.cc","line":1066},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_89();

//@ target io::prometheus::client::MergeImpl(::google::protobuf::Message *, const ::google::protobuf::Message &)
//@ bind {"canonical_signature":"void (::google::protobuf::Message *, const ::google::protobuf::Message &)","id":"clang:88868397b80a8da48c0246ef0fb8cfbade884ebf42e68fed5b4c3692f3ad64d1","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1068},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_90();

//@ target io::prometheus::client::MergeFrom(const Counter &)
//@ bind {"canonical_signature":"void (const Counter &)","id":"clang:7aabe9ef566bc2e1ca92a78a37a8bf395abeaf43be5f85d67dd054442533884c","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1075},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_91();

//@ target io::prometheus::client::CopyFrom(const Counter &)
//@ bind {"canonical_signature":"void (const Counter &)","id":"clang:ee82ae83b825d30694e9e114e2efb10132103d094918977073b66562356181b5","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1094},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_92();

//@ target io::prometheus::client::IsInitialized()
//@ bind {"canonical_signature":"bool () const","id":"clang:2d37732f6e86e5936d10c058a3f2ae83b99ee03a88ca6b0d00cb649601f705df","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1101},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_93();

//@ target io::prometheus::client::InternalSwap(Counter *)
//@ bind {"canonical_signature":"void (Counter *)","id":"clang:9e36eb93d9cef75ff13fb0e202dd6a5a9e5c5ad74d01ea4f6e95deafce089158","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1105},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_94();

//@ target io::prometheus::client::GetMetadata()
//@ bind {"canonical_signature":"::google::protobuf::Metadata () const","id":"clang:8e6da759e889759d6391b35398005375052e67d88bf9d5fbe80d3f40d5c74b29","owner":{"column":44,"file":"gen/src/proto/metrics2.pb.cc","line":1116},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_95();

//@ target io::prometheus::client::Quantile(::google::protobuf::Arena *, bool)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *, bool)","id":"clang:b061ed8ae3676ff6f2177a8939bdb29669363e1add13ca4fcf5e634b7f1ea41a","owner":{"column":11,"file":"gen/src/proto/metrics2.pb.cc","line":1128},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_96();

//@ target io::prometheus::client::Quantile(const Quantile &)
//@ bind {"canonical_signature":"void (const Quantile &)","id":"clang:c709875acfe5520d07f79883084b0a4cbe9dcbcbd3c55ed75dd951b36ccfe15d","owner":{"column":11,"file":"gen/src/proto/metrics2.pb.cc","line":1137},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_97();

//@ target io::prometheus::client::SharedCtor()
//@ bind {"canonical_signature":"void ()","id":"clang:e1ba0268c527e8f2a3fc7247a329b02b3b545890ea467724b399852a6711a471","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.cc","line":1146},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_98();

//@ target io::prometheus::client::~Quantile()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:b25836baf0646cf04f7c837f6d1471988380322ae0b94c87537510b3ad8f423e","owner":{"column":11,"file":"gen/src/proto/metrics2.pb.cc","line":1153},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_99();

//@ target io::prometheus::client::SharedDtor()
//@ bind {"canonical_signature":"void ()","id":"clang:b10de9fc918aec73d5a34e7adf0dac8848ddd56b2d149fe9d632fb5b3ff311a7","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.cc","line":1160},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_100();

//@ target io::prometheus::client::ArenaDtor(void *)
//@ bind {"canonical_signature":"void (void *)","id":"clang:da680d10fac927c40a6e72b09271f1a0ed1b5d93fcf71877bfe46df12a6558e7","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":1164},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_101();

//@ target io::prometheus::client::RegisterArenaDtor(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *)","id":"clang:b07776b063fa0347ea1995ee050a335a9eb3239e29e9b224ed1a2298cbf804c3","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":1168},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_102();

//@ target io::prometheus::client::SetCachedSize(int)
//@ bind {"canonical_signature":"void (int) const","id":"clang:e39c4978e01eb39d18f77b3d658e46c2e70f5357cb6d7516ee10f106e6c13202","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":1170},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void c_proto_103();

//@ target io::prometheus::client::Clear()
//@ bind {"canonical_signature":"void ()","id":"clang:c96b049f1cc5782d2836dd3651c23e3082cfe802196707ef7a76d68c684e5886","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":1174},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_104();

//@ target io::prometheus::client::_InternalParse(const char *, ::google::protobuf::internal::ParseContext *)
//@ bind {"canonical_signature":"const char *(const char *, ::google::protobuf::internal::ParseContext *)","id":"clang:fc4f1f955232498e6074ce55f7b8ca931be611b607c77c212953f55291029029","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.cc","line":1186},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result >= ptr
//@ decreases ptr
//@ throws false
//@ modifies self
const char* c_proto_105();

//@ target io::prometheus::client::_InternalSerialize(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *)
//@ bind {"canonical_signature":"uint8_t *(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *) const","id":"clang:61524a8165e677438401b5197462efdf72992210e8698ea68870e73359880d09","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":1231},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= target
//@ throws false
//@ modifies nothing
unsigned char* c_proto_106();

//@ target io::prometheus::client::ByteSizeLong()
//@ bind {"canonical_signature":"size_t () const","id":"clang:58c3c667d5a8ebf10f4b9bdf76aa28d1db41a08e01d8572c764eaa743f5272e4","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":1265},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned long c_proto_107();

//@ target io::prometheus::client::GetClassData()
//@ bind {"canonical_signature":"const ::google::protobuf::Message::ClassData *() const","id":"clang:0241a4d66ecd74d9459187939d55ca923a7367772af09f0bc2a5a896e2efe76f","owner":{"column":61,"file":"gen/src/proto/metrics2.pb.cc","line":1298},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_108();

//@ target io::prometheus::client::MergeImpl(::google::protobuf::Message *, const ::google::protobuf::Message &)
//@ bind {"canonical_signature":"void (::google::protobuf::Message *, const ::google::protobuf::Message &)","id":"clang:f408b1cbd30b53aecf400204559fadf51b522d35286d94160fd7784a46b89bd6","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":1300},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_109();

//@ target io::prometheus::client::MergeFrom(const Quantile &)
//@ bind {"canonical_signature":"void (const Quantile &)","id":"clang:1f934afbfb43f93566fb3fca138d069328fe5b91df2fb1b97f10f17ea7bb1c52","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":1307},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_110();

//@ target io::prometheus::client::CopyFrom(const Quantile &)
//@ bind {"canonical_signature":"void (const Quantile &)","id":"clang:16a1fe3e17267543289f23decd0b49e69a434ece8252604437a199b03e9cc5a7","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":1330},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_111();

//@ target io::prometheus::client::IsInitialized()
//@ bind {"canonical_signature":"bool () const","id":"clang:aa4657833af869311b31b0f8eba85018c3a4ba1863173891fff1bb771dfa85e8","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":1337},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_112();

//@ target io::prometheus::client::InternalSwap(Quantile *)
//@ bind {"canonical_signature":"void (Quantile *)","id":"clang:11598798ecfb5180b4121ca15c0b7e2e2d89dd5661db49c99c7b61db919584e4","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":1341},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_113();

//@ target io::prometheus::client::GetMetadata()
//@ bind {"canonical_signature":"::google::protobuf::Metadata () const","id":"clang:6033dd0fa2d4c744d8e16ae63e78b06540b330a674d8556df87890f7c80309a8","owner":{"column":45,"file":"gen/src/proto/metrics2.pb.cc","line":1352},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_114();

//@ target io::prometheus::client::Summary(::google::protobuf::Arena *, bool)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *, bool)","id":"clang:369fad5f410f3b425a698959627610e8ab2b1cee36e89925e829dcd7272e7e9f","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.cc","line":1364},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_115();

//@ target io::prometheus::client::Summary(const Summary &)
//@ bind {"canonical_signature":"void (const Summary &)","id":"clang:26ed1423c45ac5b870aa4e8e732b2e41c006dc5980326549ecb1e1e1bbec3fd1","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.cc","line":1374},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_116();

//@ target io::prometheus::client::SharedCtor()
//@ bind {"canonical_signature":"void ()","id":"clang:d424eb48181517b8c3314ae376ef5fa2ac7e929ad9e83b01c852fccf75b5268f","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":1384},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_117();

//@ target io::prometheus::client::~Summary()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:476feb0d78d9d30a2d7ee40eac4952db9853d6ae17982c1caab44d3f3eb0a1e1","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.cc","line":1391},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_118();

//@ target io::prometheus::client::SharedDtor()
//@ bind {"canonical_signature":"void ()","id":"clang:bafbb3432cc615f9d5979636c36e8a40febd9d586a8fbfe5201e63d4854a4996","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":1398},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_119();

//@ target io::prometheus::client::ArenaDtor(void *)
//@ bind {"canonical_signature":"void (void *)","id":"clang:388f879a3e246b3310d1163265d573c0eb639741b870f7ceb81a60be41b7e0b1","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1402},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_120();

//@ target io::prometheus::client::RegisterArenaDtor(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *)","id":"clang:25d406adf62ae5025101e85d467847d00cbffdd38166518dad922dfa97f2fcf5","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1406},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_121();

//@ target io::prometheus::client::SetCachedSize(int)
//@ bind {"canonical_signature":"void (int) const","id":"clang:c58b09fc3a49065855556b8bb8f0f5d5bc7758751ae6b19aeae758163abda6f8","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1408},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void c_proto_122();

//@ target io::prometheus::client::Clear()
//@ bind {"canonical_signature":"void ()","id":"clang:534f680d7efcdff97d673b82ee4ace83094d3d9ca74a63189c1fb41a2c61e263","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1412},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_123();

//@ target io::prometheus::client::_InternalParse(const char *, ::google::protobuf::internal::ParseContext *)
//@ bind {"canonical_signature":"const char *(const char *, ::google::protobuf::internal::ParseContext *)","id":"clang:b29e1860624d30d59e0d3eb7ec9b44c8a6e97a9ee282d53817561b9dc1a93a75","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":1425},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result >= ptr
//@ decreases ptr
//@ throws false
//@ modifies self
const char* c_proto_124();

//@ target io::prometheus::client::_InternalSerialize(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *)
//@ bind {"canonical_signature":"uint8_t *(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *) const","id":"clang:e48946598ece0f080fef53045e4f2d2b47caf96c73e2b6128621aa42c827210d","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.cc","line":1483},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= target
//@ throws false
//@ modifies nothing
unsigned char* c_proto_125();

//@ target io::prometheus::client::ByteSizeLong()
//@ bind {"canonical_signature":"size_t () const","id":"clang:1a81b04dc2e6eeae22a8b24c383fb83b82b0b45551a8d46a2b21dcca05b6d73e","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":1521},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned long c_proto_126();

//@ target io::prometheus::client::GetClassData()
//@ bind {"canonical_signature":"const ::google::protobuf::Message::ClassData *() const","id":"clang:e45b4dc45557ee61f10b17eaf79f3fdffb3b313995abdcdc5d4869b5f2df99a9","owner":{"column":60,"file":"gen/src/proto/metrics2.pb.cc","line":1557},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_127();

//@ target io::prometheus::client::MergeImpl(::google::protobuf::Message *, const ::google::protobuf::Message &)
//@ bind {"canonical_signature":"void (::google::protobuf::Message *, const ::google::protobuf::Message &)","id":"clang:c4da8c46cdc2ea932fdb069acde46710b7d519d3fee73bde84a87ee80f6f2cc7","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1559},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_128();

//@ target io::prometheus::client::MergeFrom(const Summary &)
//@ bind {"canonical_signature":"void (const Summary &)","id":"clang:4a0539a4c35fb59dbebc14f8f8670fb3582de6f19fdc6d9a70a151e13ca5da23","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1566},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_129();

//@ target io::prometheus::client::CopyFrom(const Summary &)
//@ bind {"canonical_signature":"void (const Summary &)","id":"clang:7b7bec5cf143265cb2e623498c73c01715e0028f21c38e7e872551884aa4f2c3","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1586},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_130();

//@ target io::prometheus::client::IsInitialized()
//@ bind {"canonical_signature":"bool () const","id":"clang:3074f533081cb449e874c521194ee7521c762d5dfb6a8140dafbe0e557bef2fb","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1593},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_131();

//@ target io::prometheus::client::InternalSwap(Summary *)
//@ bind {"canonical_signature":"void (Summary *)","id":"clang:927fd67c7328dca54ed8199c955b4622351f3d0473f2b7108368d9c4dd10fe1b","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1597},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_132();

//@ target io::prometheus::client::GetMetadata()
//@ bind {"canonical_signature":"::google::protobuf::Metadata () const","id":"clang:7aedba838a67cfb569614078673f9548538aeb5e3fcd010be77839e5b37305cb","owner":{"column":44,"file":"gen/src/proto/metrics2.pb.cc","line":1609},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_133();

//@ target io::prometheus::client::Untyped(::google::protobuf::Arena *, bool)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *, bool)","id":"clang:358e1184dd82e1637166bf9493ca9b6129357ccd564e009b45859b2b4f3bb935","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.cc","line":1621},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_134();

//@ target io::prometheus::client::Untyped(const Untyped &)
//@ bind {"canonical_signature":"void (const Untyped &)","id":"clang:35255bf539398b84b7c590d8be46deb7feab5ee0cd73718b44b5060efd3f9119","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.cc","line":1630},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_135();

//@ target io::prometheus::client::SharedCtor()
//@ bind {"canonical_signature":"void ()","id":"clang:284d8209252473953b35dc548471d73adfa3f73d3633e874a845693d2a51feb2","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":1637},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_136();

//@ target io::prometheus::client::~Untyped()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:6522ab1ad3edef9e4da82693da9351911ee8b88c9e2e30dfa8b24a93867fc5cf","owner":{"column":10,"file":"gen/src/proto/metrics2.pb.cc","line":1641},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_137();

//@ target io::prometheus::client::SharedDtor()
//@ bind {"canonical_signature":"void ()","id":"clang:bf77cb1d74eb42ff0cc93fc874dd28e530288b7080cc7aa23371cc65ccf50b3f","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":1648},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_138();

//@ target io::prometheus::client::ArenaDtor(void *)
//@ bind {"canonical_signature":"void (void *)","id":"clang:d85675031de63b8705166e24b037f4feeaf518db72f5cbc7a0e8c605a62f6273","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1652},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_139();

//@ target io::prometheus::client::RegisterArenaDtor(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *)","id":"clang:036c0a6c5561a3c5f07ccd8f2029cde8223ce50d93980e0ad1801ae452eafba1","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1656},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_140();

//@ target io::prometheus::client::SetCachedSize(int)
//@ bind {"canonical_signature":"void (int) const","id":"clang:e81e95cfaf50640d50ef045b31e94f249c1f279475d59ad171bc63578d0739ca","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1658},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void c_proto_141();

//@ target io::prometheus::client::Clear()
//@ bind {"canonical_signature":"void ()","id":"clang:1a8db84cbb5206026c41265828dee5ab6d8fa6c71200122f97c709bd203679fa","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1662},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_142();

//@ target io::prometheus::client::_InternalParse(const char *, ::google::protobuf::internal::ParseContext *)
//@ bind {"canonical_signature":"const char *(const char *, ::google::protobuf::internal::ParseContext *)","id":"clang:572f68c193c02433f7883e5889a378ee7d6c82b7a0641e7fe290921234369848","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":1672},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result >= ptr
//@ decreases ptr
//@ throws false
//@ modifies self
const char* c_proto_143();

//@ target io::prometheus::client::_InternalSerialize(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *)
//@ bind {"canonical_signature":"uint8_t *(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *) const","id":"clang:09f7270e9bbd1d4adcfe2024d65d6ee20397c859966ed93bfb812a682c9fd06c","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.cc","line":1709},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= target
//@ throws false
//@ modifies nothing
unsigned char* c_proto_144();

//@ target io::prometheus::client::ByteSizeLong()
//@ bind {"canonical_signature":"size_t () const","id":"clang:22b42201a3d281d3ca89388517cbf3c9c2d44e714b8dab46223d5b8f014e6ce1","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":1733},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned long c_proto_145();

//@ target io::prometheus::client::GetClassData()
//@ bind {"canonical_signature":"const ::google::protobuf::Message::ClassData *() const","id":"clang:9dd3189370d84a5e188af3a9022c05e0c360e706f610e4b8f192622a53e2c577","owner":{"column":60,"file":"gen/src/proto/metrics2.pb.cc","line":1757},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_146();

//@ target io::prometheus::client::MergeImpl(::google::protobuf::Message *, const ::google::protobuf::Message &)
//@ bind {"canonical_signature":"void (::google::protobuf::Message *, const ::google::protobuf::Message &)","id":"clang:c9ee2460df3c82775efc67a4e486030cd91fb5943a78bd00357fd4222c280c1c","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1759},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_147();

//@ target io::prometheus::client::MergeFrom(const Untyped &)
//@ bind {"canonical_signature":"void (const Untyped &)","id":"clang:810fd57a6932796e13fa4220dafbce4b5e027aa99756897f58f4133f3f20e1f6","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1766},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_148();

//@ target io::prometheus::client::CopyFrom(const Untyped &)
//@ bind {"canonical_signature":"void (const Untyped &)","id":"clang:cb0be94416358b43e4f46a9fab611ee59888a2adf3d17d2ae60a7eb14bf8c121","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1782},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_149();

//@ target io::prometheus::client::IsInitialized()
//@ bind {"canonical_signature":"bool () const","id":"clang:24a648a7d2545791452bac607abb9a7d047d748dced813b700886457b084a485","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1789},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_150();

//@ target io::prometheus::client::InternalSwap(Untyped *)
//@ bind {"canonical_signature":"void (Untyped *)","id":"clang:2c86052acdbfc96eb5fb9b06dc541d88284102bff3879f2c841718b06bd2ba6d","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":1793},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_151();

//@ target io::prometheus::client::GetMetadata()
//@ bind {"canonical_signature":"::google::protobuf::Metadata () const","id":"clang:aeaa1e7c04d2a59f822a7065d7ed95f108920fb233b0bc323227ffc2c458950d","owner":{"column":44,"file":"gen/src/proto/metrics2.pb.cc","line":1799},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_152();

//@ target io::prometheus::client::Histogram(::google::protobuf::Arena *, bool)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *, bool)","id":"clang:d7db58da8d03729147979940a4b58f3ebe4c148e6a9d1d1e51d3d3190ccb31b0","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.cc","line":1811},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_153();

//@ target io::prometheus::client::Histogram(const Histogram &)
//@ bind {"canonical_signature":"void (const Histogram &)","id":"clang:e0bc921330571ac940d9bc794f7b27144066d2641ea74c4bb97139a9eb51df39","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.cc","line":1827},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_154();

//@ target io::prometheus::client::SharedCtor()
//@ bind {"canonical_signature":"void ()","id":"clang:408388308b6fa60da1b50c9d2726acaba85a6f38a0eed37bcc9b3eafbad00f27","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.cc","line":1843},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_155();

//@ target io::prometheus::client::~Histogram()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:daf9eff5895437904cdfe7eeccd0ed1ac2d9a68e50f6da720c3e9acd07fb1615","owner":{"column":12,"file":"gen/src/proto/metrics2.pb.cc","line":1850},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_156();

//@ target io::prometheus::client::SharedDtor()
//@ bind {"canonical_signature":"void ()","id":"clang:b2de077eea3c287a43baa44ac73607b5ebf84a4c5f49801a5211a0a6bafe5967","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.cc","line":1857},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_157();

//@ target io::prometheus::client::ArenaDtor(void *)
//@ bind {"canonical_signature":"void (void *)","id":"clang:610a6800af7446e7ec6f204d2527b7d933ac69510801f3548dee756ae0aac9c9","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":1861},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_158();

//@ target io::prometheus::client::RegisterArenaDtor(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *)","id":"clang:3d5ec9d57fcc7f0b865bdcf19ede040e86487d03c860bc795a2b298c2a560c09","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":1865},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_159();

//@ target io::prometheus::client::SetCachedSize(int)
//@ bind {"canonical_signature":"void (int) const","id":"clang:28982129db6f1636481b0477197ffcb41020adb57065cc6353f09f5834aee9a8","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":1867},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void c_proto_160();

//@ target io::prometheus::client::Clear()
//@ bind {"canonical_signature":"void ()","id":"clang:60633fc958f9981e9cd5447fe47fa74de64379ce748acfd304015f52afdc4e64","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":1871},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_161();

//@ target io::prometheus::client::_InternalParse(const char *, ::google::protobuf::internal::ParseContext *)
//@ bind {"canonical_signature":"const char *(const char *, ::google::protobuf::internal::ParseContext *)","id":"clang:ac329acfeaa27ae3531ec38b51ba94189922b32ed2ed83003ec6e4bd60362056","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.cc","line":1890},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result >= ptr
//@ decreases ptr
//@ throws false
//@ modifies self
const char* c_proto_162();

//@ target io::prometheus::client::_InternalSerialize(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *)
//@ bind {"canonical_signature":"uint8_t *(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *) const","id":"clang:a28aba53fa9f33c70151dbb47c175923470d31132e058d5790e279f955f5cb8b","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.cc","line":2058},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= target
//@ throws false
//@ modifies nothing
unsigned char* c_proto_163();

//@ target io::prometheus::client::ByteSizeLong()
//@ bind {"canonical_signature":"size_t () const","id":"clang:bcfe50c6b3d153662ebdc3721751e1539c84e5e394f9b100c6932f9e7a37d457","owner":{"column":19,"file":"gen/src/proto/metrics2.pb.cc","line":2182},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned long c_proto_164();

//@ target io::prometheus::client::GetClassData()
//@ bind {"canonical_signature":"const ::google::protobuf::Message::ClassData *() const","id":"clang:29f7229757de1b6b5f67e08cb80318de40ab4957ae9d03ac7293540e8b1c4e0d","owner":{"column":62,"file":"gen/src/proto/metrics2.pb.cc","line":2323},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_165();

//@ target io::prometheus::client::MergeImpl(::google::protobuf::Message *, const ::google::protobuf::Message &)
//@ bind {"canonical_signature":"void (::google::protobuf::Message *, const ::google::protobuf::Message &)","id":"clang:c27d848e8e36179a60a168a4f286a1f051c44c1d12a875178ed63f19b9993915","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":2325},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_166();

//@ target io::prometheus::client::MergeFrom(const Histogram &)
//@ bind {"canonical_signature":"void (const Histogram &)","id":"clang:7aa76ee561a53f118d016dc2f0fb8df8e1bad1f1efcd4382b92fda1272b4850f","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":2332},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_167();

//@ target io::prometheus::client::CopyFrom(const Histogram &)
//@ bind {"canonical_signature":"void (const Histogram &)","id":"clang:edfd76c924254e45ec3471a63fffa035403f661a66b52b7ed0923fa6216ec2a5","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":2385},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_168();

//@ target io::prometheus::client::IsInitialized()
//@ bind {"canonical_signature":"bool () const","id":"clang:627f0f0b9e0c46720c8083bc0973cfd942cbb0fc16329bc50d858a384ff8b813","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":2392},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_169();

//@ target io::prometheus::client::InternalSwap(Histogram *)
//@ bind {"canonical_signature":"void (Histogram *)","id":"clang:fe57baa0c0d81d00ec74cdd79aa4cf8ec80c47a1e45f3a86d3b85d92f895691e","owner":{"column":17,"file":"gen/src/proto/metrics2.pb.cc","line":2396},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_170();

//@ target io::prometheus::client::GetMetadata()
//@ bind {"canonical_signature":"::google::protobuf::Metadata () const","id":"clang:ad1b9d094dd4c9ea184a693755689106689aab28b9a2766da4e9208c58459312","owner":{"column":46,"file":"gen/src/proto/metrics2.pb.cc","line":2414},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_171();

//@ target io::prometheus::client::_Internal::exemplar(const Bucket *)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Exemplar &(const Bucket *)","id":"clang:f3baeb76ed7f2a4e517c8d06a7fab691d2f4919ae590cc52c8ed48c954eb8d21","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":2428},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_172();

//@ target io::prometheus::client::Bucket(::google::protobuf::Arena *, bool)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *, bool)","id":"clang:bea2451ab2278d52431722b85b5b8b44b37f88e93cfeb8e2bde326de8ecc6fdc","owner":{"column":9,"file":"gen/src/proto/metrics2.pb.cc","line":2431},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_173();

//@ target io::prometheus::client::Bucket(const Bucket &)
//@ bind {"canonical_signature":"void (const Bucket &)","id":"clang:1d20e255aacc1db1a4aa5a20579a19687e550c4f31114c8391902549bb3a6eea","owner":{"column":9,"file":"gen/src/proto/metrics2.pb.cc","line":2440},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_174();

//@ target io::prometheus::client::SharedCtor()
//@ bind {"canonical_signature":"void ()","id":"clang:ae956fa9bbdb7c932d4edf647d1e36940cb432bde714064b9b9c239a82e954e0","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.cc","line":2454},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_175();

//@ target io::prometheus::client::~Bucket()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:b14fe52e94633e8ab6fd86cdc00021c7c93a063077abcab16a7c00ee87b88356","owner":{"column":9,"file":"gen/src/proto/metrics2.pb.cc","line":2461},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_176();

//@ target io::prometheus::client::SharedDtor()
//@ bind {"canonical_signature":"void ()","id":"clang:492f26e484af039ae58a5ce88b315de5a278e6935ea37214f8a196390295db70","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.cc","line":2468},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_177();

//@ target io::prometheus::client::ArenaDtor(void *)
//@ bind {"canonical_signature":"void (void *)","id":"clang:33780a4b8d219e00cf224d2b692d9d9f833419101ff694e5d3000a287b7f4fa2","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":2473},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_178();

//@ target io::prometheus::client::RegisterArenaDtor(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *)","id":"clang:c263309323f17fccb8bf5f2ac5bac970999f37c6eb345502ba78bb523feb0d03","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":2477},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_179();

//@ target io::prometheus::client::SetCachedSize(int)
//@ bind {"canonical_signature":"void (int) const","id":"clang:dd3c2eebe689d12a18bad1c5d388cf95e1759da7701461dda563d09280be6524","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":2479},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void c_proto_180();

//@ target io::prometheus::client::Clear()
//@ bind {"canonical_signature":"void ()","id":"clang:3090104a4d0c19aef906b265f87deb5ec214d672e31cc86b09f38243b1895938","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":2483},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_181();

//@ target io::prometheus::client::_InternalParse(const char *, ::google::protobuf::internal::ParseContext *)
//@ bind {"canonical_signature":"const char *(const char *, ::google::protobuf::internal::ParseContext *)","id":"clang:17553357a2fdca56d9449568c722fee21ee15b012455f381141269195aa5814b","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.cc","line":2499},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result >= ptr
//@ decreases ptr
//@ throws false
//@ modifies self
const char* c_proto_182();

//@ target io::prometheus::client::_InternalSerialize(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *)
//@ bind {"canonical_signature":"uint8_t *(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *) const","id":"clang:684c321f7c19d52af103cf2663e2d3a8f2ddec1f608975fb5f706b786cc31e12","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":2560},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= target
//@ throws false
//@ modifies nothing
unsigned char* c_proto_183();

//@ target io::prometheus::client::ByteSizeLong()
//@ bind {"canonical_signature":"size_t () const","id":"clang:6fa0fc88f3b9c6091ebf5edfa03136e193752014cfed6b4e7463f89d036f3c18","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":2608},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned long c_proto_184();

//@ target io::prometheus::client::GetClassData()
//@ bind {"canonical_signature":"const ::google::protobuf::Message::ClassData *() const","id":"clang:0a1aaebbaac6fe609f8e810bdfa4f6c3f0bbc664dd00d643f566b9f676ae6bc3","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.cc","line":2653},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_185();

//@ target io::prometheus::client::MergeImpl(::google::protobuf::Message *, const ::google::protobuf::Message &)
//@ bind {"canonical_signature":"void (::google::protobuf::Message *, const ::google::protobuf::Message &)","id":"clang:88d18777d47ed11f72993cc814f25724849323e5f6ae775389fa65c89237f72f","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":2655},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_186();

//@ target io::prometheus::client::MergeFrom(const Bucket &)
//@ bind {"canonical_signature":"void (const Bucket &)","id":"clang:d0920aa0d7b30b31643699cf98979bd8d7a17e3604b21fa97122fbc9157ac2c1","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":2662},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_187();

//@ target io::prometheus::client::CopyFrom(const Bucket &)
//@ bind {"canonical_signature":"void (const Bucket &)","id":"clang:a9b72a3ab29f20d417e9840924c618325e00b12ee48ca65fcba5e5cb7310f901","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":2691},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_188();

//@ target io::prometheus::client::IsInitialized()
//@ bind {"canonical_signature":"bool () const","id":"clang:c6f7332101ae6e8843fb2988afdafd5028226772a27ded6e00332c96816f334a","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":2698},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_189();

//@ target io::prometheus::client::InternalSwap(Bucket *)
//@ bind {"canonical_signature":"void (Bucket *)","id":"clang:15377b57edeb1f9e86dfe2ee27e02edf7a171dd8688855f43b3c0e9f740a0069","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":2702},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_190();

//@ target io::prometheus::client::GetMetadata()
//@ bind {"canonical_signature":"::google::protobuf::Metadata () const","id":"clang:27bc3b2ef27552ad0b0843052ea00690bade10651ddf9bb09caa3e8a0977f95f","owner":{"column":43,"file":"gen/src/proto/metrics2.pb.cc","line":2713},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_191();

//@ target io::prometheus::client::BucketSpan(::google::protobuf::Arena *, bool)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *, bool)","id":"clang:1e8e02e241a053172cef99106274f26ed17d6172951b61520f2b5bb412cd3a23","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":2725},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_192();

//@ target io::prometheus::client::BucketSpan(const BucketSpan &)
//@ bind {"canonical_signature":"void (const BucketSpan &)","id":"clang:d7368a11aa9185b1792f5b64e6e19bac49fc23b8872a1e4054d7a3e267f415fc","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":2734},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_193();

//@ target io::prometheus::client::SharedCtor()
//@ bind {"canonical_signature":"void ()","id":"clang:ddba794eb91690ba548f360bc1750afe17a507974908de4faefc932c036e87f7","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.cc","line":2743},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_194();

//@ target io::prometheus::client::~BucketSpan()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:b746ab305482884360dc3d416f389f4cd2e3612379fee776c2f1582c188de8d9","owner":{"column":13,"file":"gen/src/proto/metrics2.pb.cc","line":2750},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_195();

//@ target io::prometheus::client::SharedDtor()
//@ bind {"canonical_signature":"void ()","id":"clang:7110b717b4df7bd33922ad9a8019c924297cbf572b94266a6cc1c0d019bed307","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.cc","line":2757},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_196();

//@ target io::prometheus::client::ArenaDtor(void *)
//@ bind {"canonical_signature":"void (void *)","id":"clang:4b23775d96c2e86fd1fd2b6b3671c86915bf2949363ec2fd37c48ef207842b61","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":2761},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_197();

//@ target io::prometheus::client::RegisterArenaDtor(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *)","id":"clang:91eb1dfad635a126f47db02457859bab30c3288b4040c1e919b5f39745ca21af","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":2765},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_198();

//@ target io::prometheus::client::SetCachedSize(int)
//@ bind {"canonical_signature":"void (int) const","id":"clang:10789f515bacec2a864db0d0db776bffa5d952a58cec8b5fe27e49071d34421e","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":2767},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void c_proto_199();

//@ target io::prometheus::client::Clear()
//@ bind {"canonical_signature":"void ()","id":"clang:092ecd0a2467f29cb1b8351c5bc569e4344216a124ebee29ddf404a3b2476aaf","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":2771},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_200();

//@ target io::prometheus::client::_InternalParse(const char *, ::google::protobuf::internal::ParseContext *)
//@ bind {"canonical_signature":"const char *(const char *, ::google::protobuf::internal::ParseContext *)","id":"clang:396ab86a72fa1ad134c35cefd2dd871584786ccef2d921fc71c4c571eb284197","owner":{"column":25,"file":"gen/src/proto/metrics2.pb.cc","line":2783},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result >= ptr
//@ decreases ptr
//@ throws false
//@ modifies self
const char* c_proto_201();

//@ target io::prometheus::client::_InternalSerialize(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *)
//@ bind {"canonical_signature":"uint8_t *(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *) const","id":"clang:6626b83047cffe785b939dd4d1ad0db0862dc34e77eef8cef8359c72288a63b5","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":2828},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= target
//@ throws false
//@ modifies nothing
unsigned char* c_proto_202();

//@ target io::prometheus::client::ByteSizeLong()
//@ bind {"canonical_signature":"size_t () const","id":"clang:9570eaac2248d4188ecbe8438638aaaa53e48792fc7284f6cc611b4654313d79","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":2854},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned long c_proto_203();

//@ target io::prometheus::client::GetClassData()
//@ bind {"canonical_signature":"const ::google::protobuf::Message::ClassData *() const","id":"clang:002a6b7ed091775bc10b21fab59524c5192701a3bc121f6ad567d856e6a76b4b","owner":{"column":63,"file":"gen/src/proto/metrics2.pb.cc","line":2879},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_204();

//@ target io::prometheus::client::MergeImpl(::google::protobuf::Message *, const ::google::protobuf::Message &)
//@ bind {"canonical_signature":"void (::google::protobuf::Message *, const ::google::protobuf::Message &)","id":"clang:16bb3d14064239d0b1926d033a7ef20c9ff7583051ad02089eeaa64f7f00db10","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":2881},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_205();

//@ target io::prometheus::client::MergeFrom(const BucketSpan &)
//@ bind {"canonical_signature":"void (const BucketSpan &)","id":"clang:998db69247296a287e5d0150bde4ce04ec1a6422a0f67896356981b0cee0e5d6","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":2888},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_206();

//@ target io::prometheus::client::CopyFrom(const BucketSpan &)
//@ bind {"canonical_signature":"void (const BucketSpan &)","id":"clang:5e00988b52f32af9e21564a6df723e8d0c3a3f7dc544635775240cc88ee9b856","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":2903},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_207();

//@ target io::prometheus::client::IsInitialized()
//@ bind {"canonical_signature":"bool () const","id":"clang:313f538f7658128c81d2c1ed216c555b637effc97d7b9a0a515f5d11814b0cdc","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":2910},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_208();

//@ target io::prometheus::client::InternalSwap(BucketSpan *)
//@ bind {"canonical_signature":"void (BucketSpan *)","id":"clang:98eecabef9325ee13c4106e20f611ae073746c795c1321b6b9fc322908306615","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":2914},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_209();

//@ target io::prometheus::client::GetMetadata()
//@ bind {"canonical_signature":"::google::protobuf::Metadata () const","id":"clang:7bf542c9926cf1c8510d1ef68997eb463f4730fe50cfdd575171ec4776599303","owner":{"column":47,"file":"gen/src/proto/metrics2.pb.cc","line":2925},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_210();

//@ target io::prometheus::client::_Internal::timestamp(const Exemplar *)
//@ bind {"canonical_signature":"const ::google::protobuf::Timestamp &(const Exemplar *)","id":"clang:774e977d4b9f3ba01fa57d6e80694a608a4b2176b0144c820db3b91fe9f769a7","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":2939},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_211();

//@ target io::prometheus::client::clear_timestamp()
//@ bind {"canonical_signature":"void ()","id":"clang:e2a88a972b27b8e4a7905c99d923a2fd5d0bbec67d4812d1600ddd6cc904616e","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":2942},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_212();

//@ target io::prometheus::client::Exemplar(::google::protobuf::Arena *, bool)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *, bool)","id":"clang:57558a0846e5a0414e025acfd152029b38fa35af803538cd4aaeabc640142e6e","owner":{"column":11,"file":"gen/src/proto/metrics2.pb.cc","line":2948},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_213();

//@ target io::prometheus::client::Exemplar(const Exemplar &)
//@ bind {"canonical_signature":"void (const Exemplar &)","id":"clang:a237f8627c4d1f411a31d3fe353ddb860c39bc5058befc893c510b213f766095","owner":{"column":11,"file":"gen/src/proto/metrics2.pb.cc","line":2958},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_214();

//@ target io::prometheus::client::SharedCtor()
//@ bind {"canonical_signature":"void ()","id":"clang:45dcf398040123d865bfb09bdad2f55cca00c969979a6f45627d052a6e8d96f4","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.cc","line":2971},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_215();

//@ target io::prometheus::client::~Exemplar()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:79303eb4fc0a3dbaee8d3d7cac913c585303ffb0e3ee54207a737ab3cc0e6249","owner":{"column":11,"file":"gen/src/proto/metrics2.pb.cc","line":2978},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_216();

//@ target io::prometheus::client::SharedDtor()
//@ bind {"canonical_signature":"void ()","id":"clang:e5eec1093ff953331a04a2ccd4654622d9f2cff28ae9be7610aa41527e6cbba1","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.cc","line":2985},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_217();

//@ target io::prometheus::client::ArenaDtor(void *)
//@ bind {"canonical_signature":"void (void *)","id":"clang:b4fb87fe493928952a61d86ab69604f593ca9ee1f78d1f45c379ecd78c922c48","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":2990},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_218();

//@ target io::prometheus::client::RegisterArenaDtor(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *)","id":"clang:641614e1f88e011e5251ff6a9639215ada3da9569671cf3178733e8646c1b45d","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":2994},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_219();

//@ target io::prometheus::client::SetCachedSize(int)
//@ bind {"canonical_signature":"void (int) const","id":"clang:084ea7860b7a2d5b8a83338c7bd32ae20294ca928161842a16d26cd406b7a0f3","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":2996},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void c_proto_220();

//@ target io::prometheus::client::Clear()
//@ bind {"canonical_signature":"void ()","id":"clang:d1009104db3ae35158ab5fb353790279049a7ff1f2b98c8f8693ed239dc14bd3","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":3000},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_221();

//@ target io::prometheus::client::_InternalParse(const char *, ::google::protobuf::internal::ParseContext *)
//@ bind {"canonical_signature":"const char *(const char *, ::google::protobuf::internal::ParseContext *)","id":"clang:9a8e79b1e199f73d2bfb474671bf27e467155944db8ceea42678d4c264f44098","owner":{"column":23,"file":"gen/src/proto/metrics2.pb.cc","line":3015},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result >= ptr
//@ decreases ptr
//@ throws false
//@ modifies self
const char* c_proto_222();

//@ target io::prometheus::client::_InternalSerialize(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *)
//@ bind {"canonical_signature":"uint8_t *(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *) const","id":"clang:af67d717d895d3a85887ed9ba49bde26a14dd9d73bc49b1377f6d0dbe5d39634","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3073},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= target
//@ throws false
//@ modifies nothing
unsigned char* c_proto_223();

//@ target io::prometheus::client::ByteSizeLong()
//@ bind {"canonical_signature":"size_t () const","id":"clang:3d73d06741d0c0e58b72b4809b6d407f7a2b50b2f8890449e807ba8ff080593a","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":3113},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned long c_proto_224();

//@ target io::prometheus::client::GetClassData()
//@ bind {"canonical_signature":"const ::google::protobuf::Message::ClassData *() const","id":"clang:01c420d6fd45bcb37188e921f4de6838cf6ae7f5e00e0e25e49aa1ae6758ab7d","owner":{"column":61,"file":"gen/src/proto/metrics2.pb.cc","line":3151},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_225();

//@ target io::prometheus::client::MergeImpl(::google::protobuf::Message *, const ::google::protobuf::Message &)
//@ bind {"canonical_signature":"void (::google::protobuf::Message *, const ::google::protobuf::Message &)","id":"clang:11696d736aa86ac775c822a4dbe6f948da2b6e846c27b9e519da15d9fe5f425e","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":3153},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_226();

//@ target io::prometheus::client::MergeFrom(const Exemplar &)
//@ bind {"canonical_signature":"void (const Exemplar &)","id":"clang:e940ffcfe676e3eb727a83df102aa13ab2b7ca0ee99b0dddb401c9f1da285ed8","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":3160},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_227();

//@ target io::prometheus::client::CopyFrom(const Exemplar &)
//@ bind {"canonical_signature":"void (const Exemplar &)","id":"clang:e807771a84d0a5bc78538b8c902b71e50bc8dac1000945b7899a5c703662f935","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":3180},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_228();

//@ target io::prometheus::client::IsInitialized()
//@ bind {"canonical_signature":"bool () const","id":"clang:fd7714103fd43d2167209859dfb61f0e0a543e8d3c4c6e37adc607b85a1f824b","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":3187},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_229();

//@ target io::prometheus::client::InternalSwap(Exemplar *)
//@ bind {"canonical_signature":"void (Exemplar *)","id":"clang:e94098983077b892676365ec59257a64bf70c85611f0070aaa03ca252869c913","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":3191},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_230();

//@ target io::prometheus::client::GetMetadata()
//@ bind {"canonical_signature":"::google::protobuf::Metadata () const","id":"clang:2f5a17738415ac908e913e652d4aaacda5fe0e01abd2739b001caaaa0ca06a07","owner":{"column":45,"file":"gen/src/proto/metrics2.pb.cc","line":3203},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_231();

//@ target io::prometheus::client::_Internal::gauge(const Metric *)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Gauge &(const Metric *)","id":"clang:fb430e6544a31d0f5aa4ef4d1eace8e2b091b445e63e817d80d684045b3a85a9","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3221},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_232();

//@ target io::prometheus::client::_Internal::counter(const Metric *)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Counter &(const Metric *)","id":"clang:49b6b6ef4955a3a11733029eafca31d0636a7c081124fb8d0d9299d4b89a57cb","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3225},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_233();

//@ target io::prometheus::client::_Internal::summary(const Metric *)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Summary &(const Metric *)","id":"clang:78431e067fa6f8725387bda860f4e119f684a93881ef8f0cb16fac8ac6863c46","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3229},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_234();

//@ target io::prometheus::client::_Internal::untyped(const Metric *)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Untyped &(const Metric *)","id":"clang:77277ef1c617e6107684a1864d6b61e008b4ff833b29d778238b05250f74f375","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3233},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_235();

//@ target io::prometheus::client::_Internal::histogram(const Metric *)
//@ bind {"canonical_signature":"const ::io::prometheus::client::Histogram &(const Metric *)","id":"clang:f61fc7152f8b4dc3bc26e42618404c3e6041e70c6ea456b01a7edf284fe05f43","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3237},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void* c_proto_236();

//@ target io::prometheus::client::Metric(::google::protobuf::Arena *, bool)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *, bool)","id":"clang:4af70b376bdb04a0a479432783b9099e3bb08508f748b5a3338c70d76d2d8cb1","owner":{"column":9,"file":"gen/src/proto/metrics2.pb.cc","line":3240},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_237();

//@ target io::prometheus::client::Metric(const Metric &)
//@ bind {"canonical_signature":"void (const Metric &)","id":"clang:d2e14066d666c10970d2e6bbd6463f5519c2bf2224be891a48533e219e03c237","owner":{"column":9,"file":"gen/src/proto/metrics2.pb.cc","line":3250},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_238();

//@ target io::prometheus::client::SharedCtor()
//@ bind {"canonical_signature":"void ()","id":"clang:19a6c7c45114bcb5852592d9ce7cbbba0ef0f8dfe7d60f17c33d69d86e1a5e86","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.cc","line":3283},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_239();

//@ target io::prometheus::client::~Metric()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:269ff2c600b5d431d7ba2d191e2f31bc916060d2e6d2941efbf7ce87746e27fc","owner":{"column":9,"file":"gen/src/proto/metrics2.pb.cc","line":3290},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_240();

//@ target io::prometheus::client::SharedDtor()
//@ bind {"canonical_signature":"void ()","id":"clang:d4a82468689f97cb70f4b0d306082eda682f09ed19487a0a20eceaca9a46f3b0","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.cc","line":3297},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_241();

//@ target io::prometheus::client::ArenaDtor(void *)
//@ bind {"canonical_signature":"void (void *)","id":"clang:d803c8958d25aca41928a420ff5154c578ce382b1f36764885891b554682bec1","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":3306},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_242();

//@ target io::prometheus::client::RegisterArenaDtor(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *)","id":"clang:30f8416f8f69396b1472362045ca37908c98015accbebc6b5bb2e10e366a3df9","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":3310},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_243();

//@ target io::prometheus::client::SetCachedSize(int)
//@ bind {"canonical_signature":"void (int) const","id":"clang:3792c87411018411daab511760663b83a4307599adca9f252acc98ae40ad2151","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":3312},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void c_proto_244();

//@ target io::prometheus::client::Clear()
//@ bind {"canonical_signature":"void ()","id":"clang:de9b20e5cdc3008895b9bffba60f5db598ec51dbee5b1eea4af2f71bca743dce","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":3316},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_245();

//@ target io::prometheus::client::_InternalParse(const char *, ::google::protobuf::internal::ParseContext *)
//@ bind {"canonical_signature":"const char *(const char *, ::google::protobuf::internal::ParseContext *)","id":"clang:8ab0fceb4266d926e077c1542fad033e4ba43924088301e19c70c97f10f99e35","owner":{"column":21,"file":"gen/src/proto/metrics2.pb.cc","line":3347},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result >= ptr
//@ decreases ptr
//@ throws false
//@ modifies self
const char* c_proto_246();

//@ target io::prometheus::client::_InternalSerialize(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *)
//@ bind {"canonical_signature":"uint8_t *(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *) const","id":"clang:7e49a84a68b024175bf0aa524b2a2c7b4f5801e2ff51cef378fa2b109ca947b9","owner":{"column":18,"file":"gen/src/proto/metrics2.pb.cc","line":3437},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= target
//@ throws false
//@ modifies nothing
unsigned char* c_proto_247();

//@ target io::prometheus::client::ByteSizeLong()
//@ bind {"canonical_signature":"size_t () const","id":"clang:3325a2acd20ad075c8b72e9eaeefa76fdebae59d9ea56d0fe9f6270a2069a3e3","owner":{"column":16,"file":"gen/src/proto/metrics2.pb.cc","line":3505},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned long c_proto_248();

//@ target io::prometheus::client::GetClassData()
//@ bind {"canonical_signature":"const ::google::protobuf::Message::ClassData *() const","id":"clang:776d341d8c6b9b3e1684770ca8ddc8c5f66f2c32d75bd2efe3ced63331227352","owner":{"column":59,"file":"gen/src/proto/metrics2.pb.cc","line":3567},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_249();

//@ target io::prometheus::client::MergeImpl(::google::protobuf::Message *, const ::google::protobuf::Message &)
//@ bind {"canonical_signature":"void (::google::protobuf::Message *, const ::google::protobuf::Message &)","id":"clang:ae1ab772f4457329523476c570df2ece89197b96eeae3462b79d0a9165cb5244","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":3569},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_250();

//@ target io::prometheus::client::MergeFrom(const Metric &)
//@ bind {"canonical_signature":"void (const Metric &)","id":"clang:5f403553fc38e202cd6c16fe16b444318eb3ad459a84f68e87e927afa173dc3c","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":3576},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_251();

//@ target io::prometheus::client::CopyFrom(const Metric &)
//@ bind {"canonical_signature":"void (const Metric &)","id":"clang:4712ee050bb34f8fdcda54de3b1f7a33cb1900f7601340f688896d4b1e0641cc","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":3604},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_252();

//@ target io::prometheus::client::IsInitialized()
//@ bind {"canonical_signature":"bool () const","id":"clang:53cd8fcaae21069f355168307719ac173b190074aed4a5b111242be1af8ce853","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":3611},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_253();

//@ target io::prometheus::client::InternalSwap(Metric *)
//@ bind {"canonical_signature":"void (Metric *)","id":"clang:02db615ad02264f7a338dcc580e57bf46218001157dc4560064fca953123f23e","owner":{"column":14,"file":"gen/src/proto/metrics2.pb.cc","line":3615},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_254();

//@ target io::prometheus::client::GetMetadata()
//@ bind {"canonical_signature":"::google::protobuf::Metadata () const","id":"clang:3b1e3a653102e7b83bc83ce3bfb716fde423a1b6622fa0c7ac35a4146daba923","owner":{"column":43,"file":"gen/src/proto/metrics2.pb.cc","line":3627},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_255();

//@ target io::prometheus::client::MetricFamily(::google::protobuf::Arena *, bool)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *, bool)","id":"clang:737c070310b6e909f995ba8ff19b386fdebf48582f926fbc464895bbc23c6bb8","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":3639},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_256();

//@ target io::prometheus::client::MetricFamily(const MetricFamily &)
//@ bind {"canonical_signature":"void (const MetricFamily &)","id":"clang:fc0bc61c1c765f1568e3e2fdb0eea16506271cb8ca3069b71b0b5ed93d835f16","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":3649},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_257();

//@ target io::prometheus::client::SharedCtor()
//@ bind {"canonical_signature":"void ()","id":"clang:197e14e4135caac407452a02f4d187e16ad1cb687be017ee4f13d9a7c27ce48d","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.cc","line":3673},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_258();

//@ target io::prometheus::client::~MetricFamily()
//@ bind {"canonical_signature":"void () noexcept","id":"clang:445d12e927980d77340513b37e6beac1ebefde89cc2beccd0473e12a680b0208","owner":{"column":15,"file":"gen/src/proto/metrics2.pb.cc","line":3685},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":4,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_259();

//@ target io::prometheus::client::SharedDtor()
//@ bind {"canonical_signature":"void ()","id":"clang:903f31fb1e9d2eb4cc71279004358c26fd22c92c3205059dc84d6b721447fdc0","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.cc","line":3692},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_260();

//@ target io::prometheus::client::ArenaDtor(void *)
//@ bind {"canonical_signature":"void (void *)","id":"clang:3caa9c3f9b4360daeb3f3ca7d1d7b4f982bf8498321c7402950848bff016f127","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3698},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_261();

//@ target io::prometheus::client::RegisterArenaDtor(::google::protobuf::Arena *)
//@ bind {"canonical_signature":"void (::google::protobuf::Arena *)","id":"clang:f06ef59e16f7bb6c86095cef34aa22e39be4ae646b7706c3074ddc5dbfefca3a","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3702},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_262();

//@ target io::prometheus::client::SetCachedSize(int)
//@ bind {"canonical_signature":"void (int) const","id":"clang:f2e892fc62e5fd1eee40b65f619b6251bb5f9ce476ff5985c2e0a412da4fe818","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3704},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void c_proto_263();

//@ target io::prometheus::client::Clear()
//@ bind {"canonical_signature":"void ()","id":"clang:2344df185b8daad6cdc985cad39259d90f678c75ee9d1f248c53eb8ec5073598","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3708},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_264();

//@ target io::prometheus::client::_InternalParse(const char *, ::google::protobuf::internal::ParseContext *)
//@ bind {"canonical_signature":"const char *(const char *, ::google::protobuf::internal::ParseContext *)","id":"clang:07d92fcb56d608e800f2351a62880020f1bca3ab96a9812c17962d58f23861ea","owner":{"column":27,"file":"gen/src/proto/metrics2.pb.cc","line":3721},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result >= ptr
//@ decreases ptr
//@ throws false
//@ modifies self
const char* c_proto_265();

//@ target io::prometheus::client::_InternalSerialize(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *)
//@ bind {"canonical_signature":"uint8_t *(uint8_t *, ::google::protobuf::io::EpsCopyOutputStream *) const","id":"clang:93db8d66780dfcf09241609584703967a6619a1f9749ca5789851d3a5252c78e","owner":{"column":24,"file":"gen/src/proto/metrics2.pb.cc","line":3792},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= target
//@ throws false
//@ modifies nothing
unsigned char* c_proto_266();

//@ target io::prometheus::client::ByteSizeLong()
//@ bind {"canonical_signature":"size_t () const","id":"clang:ff8d2665a734dfdaaac525eb35592627e1ed16d5909814913e3273be99e5b539","owner":{"column":22,"file":"gen/src/proto/metrics2.pb.cc","line":3841},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned long c_proto_267();

//@ target io::prometheus::client::GetClassData()
//@ bind {"canonical_signature":"const ::google::protobuf::Message::ClassData *() const","id":"clang:5cd84cdb855818a4de697141a8019412b84dcf976ac38320cc6e7fac39c5e155","owner":{"column":65,"file":"gen/src/proto/metrics2.pb.cc","line":3883},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void* c_proto_268();

//@ target io::prometheus::client::MergeImpl(::google::protobuf::Message *, const ::google::protobuf::Message &)
//@ bind {"canonical_signature":"void (::google::protobuf::Message *, const ::google::protobuf::Message &)","id":"clang:8d09ca86f595bab58e4b2523b81895c676b354e0b5c43f1e5f774ad18e949140","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3885},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_269();

//@ target io::prometheus::client::MergeFrom(const MetricFamily &)
//@ bind {"canonical_signature":"void (const MetricFamily &)","id":"clang:1e7762797768fa706fdfc2548651cf3269147c892100434bda19e7084db602ad","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3892},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_270();

//@ target io::prometheus::client::CopyFrom(const MetricFamily &)
//@ bind {"canonical_signature":"void (const MetricFamily &)","id":"clang:989137a773b0dd27af133062639eff81d39b27ed90f239ffe98abe09be38deb2","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3911},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_271();

//@ target io::prometheus::client::IsInitialized()
//@ bind {"canonical_signature":"bool () const","id":"clang:2292717240f820d640a650d8d8dd36628e394b897df499a16ca8ff7c3da541e1","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3918},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool c_proto_272();

//@ target io::prometheus::client::InternalSwap(MetricFamily *)
//@ bind {"canonical_signature":"void (MetricFamily *)","id":"clang:cfca6274925522456c1ed725b889469c168e205e01d0970fa1d79be11317a156","owner":{"column":20,"file":"gen/src/proto/metrics2.pb.cc","line":3922},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":false,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures self._cached_size_.Get() >= 0
//@ throws false
//@ modifies self
void c_proto_273();

//@ target io::prometheus::client::GetMetadata()
//@ bind {"canonical_signature":"::google::protobuf::Metadata () const","id":"clang:e0a01d370dc4f9096353d033a79f7d87867e3732e5003f5740affe4f69b16541","owner":{"column":49,"file":"gen/src/proto/metrics2.pb.cc","line":3941},"ownership":"definition","profiles":{"c++23-debug":{},"c++23-dev":{},"c++23-release":{},"c++26-debug":{},"c++26-dev":{},"c++26-release":{}},"qualifiers":{"const":true,"exception_specification":0,"ref":"none","static":false},"template_context":[],"template_parameters":[]}
//@ status ready
//@ requires true
//@ ensures result == result || self._cached_size_.Get() >= 0
//@ throws false
//@ modifies nothing
void* c_proto_274();

}
