// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h and IVirtualMachine.h).
// Code origin: explicit instantiation of the dispatcher template using project dispatcher headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa59620 BSScript::NativeFunction1<TESObjectREFR, bool, BGSLocationRefType*>::MarshallAndDispatch
// CI hash: 0xa59620 ?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@_NPEAVBGSLocationRefType@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none in this file. Shared headers retain their own origin labels.
#include "NativeFunction1_a59620.h"

// Marshal the BGSLocationRefType argument and TESObjectREFR receiver, call the native callback, and store the bool result.
template class BSScript::NativeFunction1<TESObjectREFR, bool, BGSLocationRefType*>;
