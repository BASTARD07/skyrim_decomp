// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSRangeNode: EXE_RTTI
// BSRangeNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xfdd3b0 BSRangeNode::CreateClone
// CI hash: 0xfdd3b0 ?CreateClone@BSRangeNode@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSRangeNode_fdd3b0.h"

// Clones this object.
NiObject* BSRangeNode::CreateClone(NiCloningProcess& a_cloning)
{
    BSRangeNode* clone = new BSRangeNode;
    CopyMembers(clone, a_cloning);
    clone->unk12A = unk12A;
    clone->unk12B = unk12B;
    clone->Set129(unk129);
    return clone;
}
