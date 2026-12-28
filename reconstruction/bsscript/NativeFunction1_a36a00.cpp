// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations through the included headers, labelled there).
// Code origin: written from the pinned image listing; the class body is the one of bsscript/NativeFunction1_a18d10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa36a00 BSScript::NativeFunction1<TESFaction, std::int32_t, TESFaction*>::MarshallAndDispatch
// CI hash: 0xa36a00 ?MarshallAndDispatch@?$NativeFunction1@VTESFaction@@HPEAV1@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Labels: in the header of this unit.
// Adapted bodies: none written here; the instantiated class is the one of NativeFunction1_a18d10.h.
#include "NativeFunction1_a36a00.h"

// Reads the faction argument and the faction the script called this on, calls the native method and stores its integer result.
template class BSScript::NativeFunction1<TESFaction, std::int32_t, TESFaction*>;
