// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f6800 TESObjectREFR::Function2f6800
// CI hash: 0x2f6800 ?Function2f6800@TESObjectREFR@@QEAAXPEAVAttachedObject@@PEAX@Z
// Adapted bodies: none
#include "TESObjectREFR_2f6800.h"

#include <intrin.h>

// Adds the 0xB4 extra record holding the object when the reference has none yet.
void TESObjectREFR::Function2f6800(AttachedObject* a_object, void* a_arg)
{
    if (!extraList.GetByType(ExtraDataType::kUnkB4)) {
        a_object->Function1047f70(a_arg, false);
        extraList.Add(new ExtraUnkB4(a_object));
    }
}
