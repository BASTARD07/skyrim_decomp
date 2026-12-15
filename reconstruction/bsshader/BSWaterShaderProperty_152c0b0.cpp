// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWaterShaderProperty: EXE_RTTI
// NiObject::CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0x152c0b0 BSWaterShaderProperty::CreateClone
// CI hash: 0x152c0b0 ?CreateClone@BSWaterShaderProperty@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSWaterShaderProperty_152c0b0.h"

// Clones this object.
NiObject* BSWaterShaderProperty::CreateClone(NiCloningProcess& a_cloning)
{
    BSWaterShaderProperty* clone = new BSWaterShaderProperty;
    CopyMembers(clone, a_cloning);
    for (int i = 0; i < 6; ++i) {
        clone->unk88[i] = unk88[i];
    }
    clone->unkB0 = unkB0;
    return clone;
}
