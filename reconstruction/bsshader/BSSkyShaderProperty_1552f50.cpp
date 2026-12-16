// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSkyShaderProperty: EXE_RTTI
// BSSkyShaderProperty::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x1552f50 BSSkyShaderProperty::CreateClone
// CI hash: 0x1552f50 ?CreateClone@BSSkyShaderProperty@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSSkyShaderProperty_1552f50.h"

// Clones this object.
NiObject* BSSkyShaderProperty::CreateClone(NiCloningProcess& a_cloning)
{
    BSSkyShaderProperty* clone = new BSSkyShaderProperty;
    CopyMembers(clone, a_cloning);
    // BUG: original: the assignment runs from the clone to this object, so cloning overwrites the three pointers
    // of the source instead of filling those of the clone.
    for (int i = 0; i < 3; ++i) {
        unk98[i] = clone->unk98[i];
    }
    clone->unkB8 = unkB8;
    clone->unkC0 = unkC0;
    return clone;
}
