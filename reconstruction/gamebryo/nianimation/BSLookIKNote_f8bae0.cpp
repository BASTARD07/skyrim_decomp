// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLookIKNote: EXE_RTTI
// BSLookIKNote::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xf8bae0 BSLookIKNote::CreateClone
// CI hash: 0xf8bae0 ?CreateClone@BSLookIKNote@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSLookIKNote_f8bae0.h"

// Clones this object.
NiObject* BSLookIKNote::CreateClone(NiCloningProcess& a_cloning)
{
    BSLookIKNote* clone = new BSLookIKNote;
    CopyMembers(clone, a_cloning);
    clone->unk18 = unk18;
    clone->unk1C = unk1C;
    return clone;
}
