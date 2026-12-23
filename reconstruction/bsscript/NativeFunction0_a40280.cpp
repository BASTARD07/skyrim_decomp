// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa40280 BSScript::NativeFunction0<TESObjectCELL, void>::MarshallAndDispatch
// CI hash: 0xa40280 ?MarshallAndDispatch@?$NativeFunction0@VTESObjectCELL@@X@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// CrashLogger names a member of an unrelated class at 0xa40280;
// it is in the function table that this build's type information gives to the dispatcher named here.
// Adapted bodies: none.
#include "NativeFunction0_a40280.h"

// Reads the arguments, calls the native function on the object and stores the result for the script.
template class BSScript::NativeFunction0<TESObjectCELL, void>;
