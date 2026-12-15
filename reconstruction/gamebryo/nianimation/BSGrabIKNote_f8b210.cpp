// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGrabIKNote: EXE_RTTI
// BSGrabIKNote::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xf8b210 BSGrabIKNote::CreateClone
// CI hash: 0xf8b210 ?CreateClone@BSGrabIKNote@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSGrabIKNote_f8b210.h"

// Clones this object.
NiObject* BSGrabIKNote::CreateClone(NiCloningProcess& a_cloning)
{
    BSGrabIKNote* clone = new BSGrabIKNote;
    CopyMembers(clone, a_cloning);
    clone->unk18 = unk18;
    clone->unk1C = unk1C;
    clone->unk20 = unk20;
    return clone;
}
