// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineCompFloatInterpolator: EXE_RTTI
// NiBSplineCompFloatInterpolator::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf78bd0 NiBSplineCompFloatInterpolator::CreateClone
// CI hash: 0xf78bd0 ?CreateClone@NiBSplineCompFloatInterpolator@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiBSplineCompFloatInterpolator_f78bd0.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* NiBSplineCompFloatInterpolator::CreateClone(NiCloningProcess& a_cloning)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x3F);
    NiBSplineCompFloatInterpolator* clone = new NiBSplineCompFloatInterpolator;
    CopyMembers(clone, a_cloning);
    for (int i = 0; i < 2; ++i) {
        clone->unk38[i] = unk38[i];
    }
    return clone;
}
