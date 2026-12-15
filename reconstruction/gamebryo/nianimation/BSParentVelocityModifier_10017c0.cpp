// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParentVelocityModifier: EXE_RTTI
// BSParentVelocityModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x10017c0 BSParentVelocityModifier::CreateClone
// CI hash: 0x10017c0 ?CreateClone@BSParentVelocityModifier@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSParentVelocityModifier_10017c0.h"

// Clones this object.
NiObject* BSParentVelocityModifier::CreateClone(NiCloningProcess& a_cloning)
{
    BSParentVelocityModifier* clone = new BSParentVelocityModifier;
    CopyMembers(clone, a_cloning);
    clone->unk38 = unk38;
    return clone;
}
