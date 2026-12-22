// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiations of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9fe3c0 BSScript::NativeFunction1<ActiveEffect, void, float>::MarshallAndDispatch
// CI hash: 0x9fe3c0 ?MarshallAndDispatch@?$NativeFunction1@VActiveEffect@@XM@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa15870 BSScript::NativeFunction1<BGSBaseAlias, void, float>::MarshallAndDispatch
// CI hash: 0xa15870 ?MarshallAndDispatch@?$NativeFunction1@VBGSBaseAlias@@XM@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa18df0 BSScript::NativeFunction1<BGSLocation, void, bool>::MarshallAndDispatch
// CI hash: 0xa18df0 ?MarshallAndDispatch@?$NativeFunction1@VBGSLocation@@X_N@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa1ecf0 BSScript::NativeFunction1<BGSSoundCategory, void, float>::MarshallAndDispatch
// CI hash: 0xa1ecf0 ?MarshallAndDispatch@?$NativeFunction1@VBGSSoundCategory@@XM@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa39690 BSScript::NativeFunction1<TESForm, void, float>::MarshallAndDispatch
// CI hash: 0xa39690 ?MarshallAndDispatch@?$NativeFunction1@VTESForm@@XM@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa3a360 BSScript::NativeFunction1<TESGlobal, void, float>::MarshallAndDispatch
// CI hash: 0xa3a360 ?MarshallAndDispatch@?$NativeFunction1@VTESGlobal@@XM@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa3ad20 BSScript::NativeFunction1<TESImageSpaceModifier, void, float>::MarshallAndDispatch
// CI hash: 0xa3ad20 ?MarshallAndDispatch@?$NativeFunction1@VTESImageSpaceModifier@@XM@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa3e600 BSScript::NativeFunction1<TESNPC, void, bool>::MarshallAndDispatch
// CI hash: 0xa3e600 ?MarshallAndDispatch@?$NativeFunction1@VTESNPC@@X_N@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa40460 BSScript::NativeFunction1<TESObjectCELL, void, float>::MarshallAndDispatch
// CI hash: 0xa40460 ?MarshallAndDispatch@?$NativeFunction1@VTESObjectCELL@@XM@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa40a10 BSScript::NativeFunction1<TESObjectCELL, void, bool>::MarshallAndDispatch
// CI hash: 0xa40a10 ?MarshallAndDispatch@?$NativeFunction1@VTESObjectCELL@@X_N@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa61c20 BSScript::NativeFunction1<TESQuest, void, bool>::MarshallAndDispatch
// CI hash: 0xa61c20 ?MarshallAndDispatch@?$NativeFunction1@VTESQuest@@X_N@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa64cc0 BSScript::NativeFunction1<TESWeather, void, bool>::MarshallAndDispatch
// CI hash: 0xa64cc0 ?MarshallAndDispatch@?$NativeFunction1@VTESWeather@@X_N@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// The CrashLogger PDB gives some of these addresses the name of an unrelated virtual function; the vtable RTTI names the dispatcher.
// Adapted bodies: none.
#include "NativeFunction1_9fe3c0.h"

// Each reads the arguments, calls the native function on the object and stores the result for the script.
template class BSScript::NativeFunction1<ActiveEffect, void, float>;
template class BSScript::NativeFunction1<BGSBaseAlias, void, float>;
template class BSScript::NativeFunction1<BGSLocation, void, bool>;
template class BSScript::NativeFunction1<BGSSoundCategory, void, float>;
template class BSScript::NativeFunction1<TESForm, void, float>;
template class BSScript::NativeFunction1<TESGlobal, void, float>;
template class BSScript::NativeFunction1<TESImageSpaceModifier, void, float>;
template class BSScript::NativeFunction1<TESNPC, void, bool>;
template class BSScript::NativeFunction1<TESObjectCELL, void, float>;
template class BSScript::NativeFunction1<TESObjectCELL, void, bool>;
template class BSScript::NativeFunction1<TESQuest, void, bool>;
template class BSScript::NativeFunction1<TESWeather, void, bool>;
