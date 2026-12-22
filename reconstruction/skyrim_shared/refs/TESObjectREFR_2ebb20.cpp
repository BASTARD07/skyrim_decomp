// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked).
// Code origin: original, except the TryLock2ebb20 helper in the header, adapted from the community spin lock as the Adapted bodies line says; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ebb20 TESObjectREFR::Function2ebb20
// CI hash: 0x2ebb20 ?Function2ebb20@TESObjectREFR@@QEAAXPEAVNiAVObject@@@Z
// Adapted bodies: TryLock2ebb20 (header) follows the branches and fences of BSSpinLock::Lock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), without its wait loop, as the Character_739380 unit does. The other resemblances the origin check reports are listed below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_2ebb20.h"

// Guess: sets or clears the reference's 3D under its lock and, for references that scripts watch,
// reports the load or unload.
void TESObjectREFR::Function2ebb20(NiAVObject* a_object)
{
    if (!TryLock2ebb20(lock)) {
        return;
    }

    bool hadData;
    if (a_object) {
        Function2f6480();
        loadedData->data3D = a_object;
        hadData = true;
    } else {
        hadData = loadedData != nullptr;
        Function2f65b0();
    }

    if (hadData &&
        (TestBit2ebb20(formFlags, kFlag22) || TestBit2ebb20(data.objectReference->formFlags, kFlag22) ||
            extraList.Function2410c0(kExtraType88))) {
        ScriptEventSourceHolder::GetSingleton()->SendObjectLoaded(formID, a_object != nullptr);
    }

    lock.Unlock();
}
