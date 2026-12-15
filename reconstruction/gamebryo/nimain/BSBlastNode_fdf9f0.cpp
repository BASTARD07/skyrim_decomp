// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBlastNode: EXE_RTTI
// BSBlastNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xfdf9f0 BSBlastNode::CreateClone
// CI hash: 0xfdf9f0 ?CreateClone@BSBlastNode@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSBlastNode_fdf9f0.h"

// Clones this object.
NiObject* BSBlastNode::CreateClone(NiCloningProcess& a_cloning)
{
    BSBlastNode* clone = new BSBlastNode;
    CopyMembers(clone, a_cloning);
    return clone;
}
