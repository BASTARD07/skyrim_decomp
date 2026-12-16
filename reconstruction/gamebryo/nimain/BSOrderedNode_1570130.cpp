// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOrderedNode: EXE_RTTI
// BSOrderedNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0x1570130 BSOrderedNode::CreateClone
// CI hash: 0x1570130 ?CreateClone@BSOrderedNode@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSOrderedNode_1570130.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* BSOrderedNode::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3D);
    BSOrderedNode* clone = new BSOrderedNode;
    CopyMembers(clone, a_cloning);
    // The four floats at 128 are declared as a colour only as a guess. Reading the fourth into a local first
    // is what the match needs; assigning the whole value, or the four in order, gives different code.
    const float fourth = unk128.a;
    clone->unk128.r = unk128.r;
    clone->unk128.g = unk128.g;
    clone->unk128.b = unk128.b;
    clone->unk128.a = fourth;
    clone->unk138 = unk138;
    return clone;
}
