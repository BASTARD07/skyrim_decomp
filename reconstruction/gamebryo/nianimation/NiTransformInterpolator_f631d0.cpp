// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransformInterpolator: EXE_RTTI
// NiTransformInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf631d0 NiTransformInterpolator::CreateClone
// CI hash: 0xf631d0 ?CreateClone@NiTransformInterpolator@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiTransformInterpolator_f631d0.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* NiTransformInterpolator::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    NiTransformInterpolator* clone = new NiTransformInterpolator;
    CopyMembers(clone, a_cloning);
    clone->unk18 = unk18;
    clone->unk38 = unk38;
    clone->unk40[0] = unk40[0];
    clone->unk40[1] = unk40[1];
    clone->unk40[2] = unk40[2];
    return clone;
}
