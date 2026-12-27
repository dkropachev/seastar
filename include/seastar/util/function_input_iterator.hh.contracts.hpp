// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: function_input_iterator<Function, State> &
struct type_18fb85c78c86e20b;
// symbolic C++ type: Function &&
struct type_1e8ae285ff735659;
// symbolic C++ type: seastar::function_input_iterator<Function, State>
struct type_3247d63291ce7dcf;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: State
struct type_a3b50c476732c740;
// symbolic C++ type: const function_input_iterator<Function, State> &
struct type_af0c92d3a03d3d5a;
// symbolic C++ type: function_input_iterator<Function, State>
struct type_b871da916244a131;
// symbolic C++ type: function_input_iterator<Function, State> &&
struct type_c486465d0b4003c4;
// symbolic C++ type: Function
struct type_c803710302d5769d;

//@ target seastar::function_input_iterator::operator!=(const seastar::function_input_iterator<Function, State> &) const
//@ bind {"canonical_signature": "bool (const seastar::function_input_iterator<Function, State> &) const", "id": "clang:1177365cffb54d1246405278ad3b2b64482cd01e2ee121b5263a3734005e9f02", "owner": {"column": 10, "file": "include/seastar/util/function_input_iterator.hh", "line": 53, "offset": 1739}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33235f8d81640d3cf0e62ec0950a536f054bf1cc672448b269c0e291d7568d22", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d105d0cb9b4e9038d622df8092f7b5d9c1b181de1695cc968a80ec2fd7f40d73"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "function_input_iterator<Function, State>", "kind": "ClassTemplate", "name": "function_input_iterator", "usr": "c:@N@seastar@ST>2#T#T@function_input_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies nothing
bool contract_1177365cffb54d124640(const type_3247d63291ce7dcf& self, type_af0c92d3a03d3d5a x);

//@ target seastar::function_input_iterator::operator=(const seastar::function_input_iterator<Function, State> &)
//@ bind {"canonical_signature": "seastar::function_input_iterator<Function, State> &(const seastar::function_input_iterator<Function, State> &)", "id": "clang:138d251447dd843c99283d01810ef8fda482a5d9d410064e9e9aa22a44e87713", "owner": {"column": 30, "file": "include/seastar/util/function_input_iterator.hh", "line": 36, "offset": 1214}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33235f8d81640d3cf0e62ec0950a536f054bf1cc672448b269c0e291d7568d22", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d105d0cb9b4e9038d622df8092f7b5d9c1b181de1695cc968a80ec2fd7f40d73"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "function_input_iterator<Function, State>", "kind": "ClassTemplate", "name": "function_input_iterator", "usr": "c:@N@seastar@ST>2#T#T@function_input_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies self
type_18fb85c78c86e20b contract_138d251447dd843c9928(type_3247d63291ce7dcf& self, type_af0c92d3a03d3d5a arg0);

//@ target seastar::function_input_iterator::function_input_iterator<Function, State>(const seastar::function_input_iterator<Function, State> &)
//@ bind {"canonical_signature": "void (const seastar::function_input_iterator<Function, State> &)", "id": "clang:28be84faba850417fd83576b298e08446ffeb92cbd539fcf6ebe098a97171fbc", "owner": {"column": 5, "file": "include/seastar/util/function_input_iterator.hh", "line": 34, "offset": 1052}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33235f8d81640d3cf0e62ec0950a536f054bf1cc672448b269c0e291d7568d22", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d105d0cb9b4e9038d622df8092f7b5d9c1b181de1695cc968a80ec2fd7f40d73"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "function_input_iterator<Function, State>", "kind": "ClassTemplate", "name": "function_input_iterator", "usr": "c:@N@seastar@ST>2#T#T@function_input_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt state_well_formed(self) -> bool
//@ requires callback_contract_217(self)
//@ ensures state_well_formed(self)
//@ throws true
//@ modifies self
void contract_28be84faba850417fd83(type_3247d63291ce7dcf& self, type_af0c92d3a03d3d5a arg0);

//@ target seastar::function_input_iterator::operator=(seastar::function_input_iterator<Function, State> &&)
//@ bind {"canonical_signature": "seastar::function_input_iterator<Function, State> &(seastar::function_input_iterator<Function, State> &&)", "id": "clang:2b760fbf1e398d8c0154604b806793d1c96be72537d40e886b96c51c960768f4", "owner": {"column": 30, "file": "include/seastar/util/function_input_iterator.hh", "line": 37, "offset": 1296}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33235f8d81640d3cf0e62ec0950a536f054bf1cc672448b269c0e291d7568d22", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d105d0cb9b4e9038d622df8092f7b5d9c1b181de1695cc968a80ec2fd7f40d73"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "function_input_iterator<Function, State>", "kind": "ClassTemplate", "name": "function_input_iterator", "usr": "c:@N@seastar@ST>2#T#T@function_input_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies self
//@ modifies arg0
type_18fb85c78c86e20b contract_2b760fbf1e398d8c0154(type_3247d63291ce7dcf& self, type_c486465d0b4003c4 arg0);

//@ target seastar::make_function_input_iterator(type-parameter-0-0, type-parameter-0-1)
//@ bind {"canonical_signature": "seastar::function_input_iterator<type-parameter-0-0, type-parameter-0-1> (type-parameter-0-0, type-parameter-0-1)", "id": "clang:3b8a2c2cdea49c752699635965d050debd2fef666d5b07c392ce146578895d04", "owner": {"column": 1, "file": "include/seastar/util/function_input_iterator.hh", "line": 61, "offset": 1926}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33235f8d81640d3cf0e62ec0950a536f054bf1cc672448b269c0e291d7568d22", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d105d0cb9b4e9038d622df8092f7b5d9c1b181de1695cc968a80ec2fd7f40d73"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/function_input_iterator.hh", "line": 58, "offset": 1843}, "end": {"column": 28, "file": "include/seastar/util/function_input_iterator.hh", "line": 58, "offset": 1860}}, "kind": "TemplateTypeParameter", "name": "Function"}, {"extent": {"begin": {"column": 30, "file": "include/seastar/util/function_input_iterator.hh", "line": 58, "offset": 1862}, "end": {"column": 44, "file": "include/seastar/util/function_input_iterator.hh", "line": 58, "offset": 1876}}, "kind": "TemplateTypeParameter", "name": "State"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt postcondition_holds(func, result) -> bool
//@ requires callback_contract_217(func)
//@ ensures postcondition_holds(func, result)
//@ throws true
//@ modifies nothing
type_b871da916244a131 contract_3b8a2c2cdea49c752699(type_c803710302d5769d func, type_a3b50c476732c740 state);

//@ target seastar::function_input_iterator::operator++()
//@ bind {"canonical_signature": "seastar::function_input_iterator<Function, State> &()", "id": "clang:42ebde81a2133e06397804199f9453a34f23e7c8dc5faa60a5cacfadd99db881", "owner": {"column": 30, "file": "include/seastar/util/function_input_iterator.hh", "line": 41, "offset": 1432}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33235f8d81640d3cf0e62ec0950a536f054bf1cc672448b269c0e291d7568d22", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d105d0cb9b4e9038d622df8092f7b5d9c1b181de1695cc968a80ec2fd7f40d73"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "function_input_iterator<Function, State>", "kind": "ClassTemplate", "name": "function_input_iterator", "usr": "c:@N@seastar@ST>2#T#T@function_input_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies self
type_18fb85c78c86e20b contract_42ebde81a2133e063978(type_3247d63291ce7dcf& self);

//@ target seastar::function_input_iterator::operator==(const seastar::function_input_iterator<Function, State> &) const
//@ bind {"canonical_signature": "bool (const seastar::function_input_iterator<Function, State> &) const", "id": "clang:49c2f7c84b8cb426c68aae3f9150628627807b9c8438eb6da89b0735968a78bb", "owner": {"column": 10, "file": "include/seastar/util/function_input_iterator.hh", "line": 50, "offset": 1636}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33235f8d81640d3cf0e62ec0950a536f054bf1cc672448b269c0e291d7568d22", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d105d0cb9b4e9038d622df8092f7b5d9c1b181de1695cc968a80ec2fd7f40d73"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "function_input_iterator<Function, State>", "kind": "ClassTemplate", "name": "function_input_iterator", "usr": "c:@N@seastar@ST>2#T#T@function_input_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies nothing
bool contract_49c2f7c84b8cb426c68a(const type_3247d63291ce7dcf& self, type_af0c92d3a03d3d5a x);

//@ target seastar::function_input_iterator::operator++(int)
//@ bind {"canonical_signature": "seastar::function_input_iterator<Function, State> (int)", "id": "clang:84c95d0a4a3c5cbf0b8e1bc975b179cc431a3308e482b166d5eb3dd4ffc2a3f2", "owner": {"column": 29, "file": "include/seastar/util/function_input_iterator.hh", "line": 45, "offset": 1521}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33235f8d81640d3cf0e62ec0950a536f054bf1cc672448b269c0e291d7568d22", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d105d0cb9b4e9038d622df8092f7b5d9c1b181de1695cc968a80ec2fd7f40d73"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "function_input_iterator<Function, State>", "kind": "ClassTemplate", "name": "function_input_iterator", "usr": "c:@N@seastar@ST>2#T#T@function_input_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies self
type_b871da916244a131 contract_84c95d0a4a3c5cbf0b8e(type_3247d63291ce7dcf& self, int arg0);

//@ target seastar::make_function_input_iterator(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "seastar::function_input_iterator<type-parameter-0-0, type-parameter-0-1> (type-parameter-0-0 &&)", "id": "clang:cdc26818e6c4c5ccd20c5145e19b6cdfe52591e84c4b7525365443089536a86b", "owner": {"column": 1, "file": "include/seastar/util/function_input_iterator.hh", "line": 68, "offset": 2147}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33235f8d81640d3cf0e62ec0950a536f054bf1cc672448b269c0e291d7568d22", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d105d0cb9b4e9038d622df8092f7b5d9c1b181de1695cc968a80ec2fd7f40d73"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/function_input_iterator.hh", "line": 65, "offset": 2064}, "end": {"column": 28, "file": "include/seastar/util/function_input_iterator.hh", "line": 65, "offset": 2081}}, "kind": "TemplateTypeParameter", "name": "Function"}, {"extent": {"begin": {"column": 30, "file": "include/seastar/util/function_input_iterator.hh", "line": 65, "offset": 2083}, "end": {"column": 44, "file": "include/seastar/util/function_input_iterator.hh", "line": 65, "offset": 2097}}, "kind": "TemplateTypeParameter", "name": "State"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt postcondition_holds(func, result) -> bool
//@ requires callback_contract_217(func)
//@ ensures postcondition_holds(func, result)
//@ throws true
//@ modifies func
type_b871da916244a131 contract_cdc26818e6c4c5ccd20c(type_1e8ae285ff735659 func);

//@ target seastar::function_input_iterator::function_input_iterator<Function, State>(seastar::function_input_iterator<Function, State> &&)
//@ bind {"canonical_signature": "void (seastar::function_input_iterator<Function, State> &&)", "id": "clang:d0dbc7403cb957d5d47f77ee391f928184765cb39c57b3744c0387a5d45655eb", "owner": {"column": 5, "file": "include/seastar/util/function_input_iterator.hh", "line": 35, "offset": 1123}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33235f8d81640d3cf0e62ec0950a536f054bf1cc672448b269c0e291d7568d22", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d105d0cb9b4e9038d622df8092f7b5d9c1b181de1695cc968a80ec2fd7f40d73"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "function_input_iterator<Function, State>", "kind": "ClassTemplate", "name": "function_input_iterator", "usr": "c:@N@seastar@ST>2#T#T@function_input_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt state_well_formed(self) -> bool
//@ requires callback_contract_217(self)
//@ ensures state_well_formed(self)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_d0dbc7403cb957d5d47f(type_3247d63291ce7dcf& self, type_c486465d0b4003c4 arg0);

//@ target seastar::function_input_iterator::function_input_iterator<Function, State>(type-parameter-0-0, type-parameter-0-1)
//@ bind {"canonical_signature": "void (type-parameter-0-0, type-parameter-0-1)", "id": "clang:e8629f5f1d54c748480a99d00ce5927df5df59a49519641a97e59d058fd7aae9", "owner": {"column": 5, "file": "include/seastar/util/function_input_iterator.hh", "line": 31, "offset": 951}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33235f8d81640d3cf0e62ec0950a536f054bf1cc672448b269c0e291d7568d22", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d105d0cb9b4e9038d622df8092f7b5d9c1b181de1695cc968a80ec2fd7f40d73"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "function_input_iterator<Function, State>", "kind": "ClassTemplate", "name": "function_input_iterator", "usr": "c:@N@seastar@ST>2#T#T@function_input_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt state_well_formed(self) -> bool
//@ requires callback_contract_217(func)
//@ ensures state_well_formed(self)
//@ throws true
//@ modifies self
void contract_e8629f5f1d54c748480a(type_3247d63291ce7dcf& self, type_c803710302d5769d func, type_a3b50c476732c740 state);

//@ target seastar::function_input_iterator::operator*() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:f32abd925934b1c1f745a52bb225fd1e6c96497b5cb55145828a26769c73e166", "owner": {"column": 10, "file": "include/seastar/util/function_input_iterator.hh", "line": 38, "offset": 1353}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33235f8d81640d3cf0e62ec0950a536f054bf1cc672448b269c0e291d7568d22", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d105d0cb9b4e9038d622df8092f7b5d9c1b181de1695cc968a80ec2fd7f40d73"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "function_input_iterator<Function, State>", "kind": "ClassTemplate", "name": "function_input_iterator", "usr": "c:@N@seastar@ST>2#T#T@function_input_iterator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_f32abd925934b1c1f745(const type_3247d63291ce7dcf& self);
}
