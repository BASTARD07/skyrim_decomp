// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDebrisNode: EXE_RTTI
// BSDebrisNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xfdfc50 BSDebrisNode::CreateClone
// CI hash: 0xfdfc50 ?CreateClone@BSDebrisNode@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSDebrisNode_fdfc50.h"

// Clones this object.
NiObject* BSDebrisNode::CreateClone(NiCloningProcess& a_cloning)
{
    BSDebrisNode* clone = new BSDebrisNode;
    CopyMembers(clone, a_cloning);
    return clone;
}
