// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h and IVirtualMachine.h).
// Code origin: explicit instantiation of the dispatcher template using project dispatcher headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa58da0 BSScript::NativeFunction1<TESObjectREFR, void, TESFaction*>::MarshallAndDispatch
// CI hash: 0xa58da0 ?MarshallAndDispatch@?$NativeFunction1@VTESObjectREFR@@XPEAVTESFaction@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none in this file. Shared headers retain their own origin labels.
#include "NativeFunction1_a58da0.h"

// Marshal the TESFaction argument and TESObjectREFR receiver, call the native callback, and store None as the script result.
template class BSScript::NativeFunction1<TESObjectREFR, void, TESFaction*>;
