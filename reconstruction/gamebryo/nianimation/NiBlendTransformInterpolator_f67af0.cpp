// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf7bf00 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7bf00.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf67af0 NiBlendTransformInterpolator::CreateClone
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiBlendTransformInterpolator_f67af0.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* NiBlendTransformInterpolator::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x3F);
    NiBlendTransformInterpolator* clone = new NiBlendTransformInterpolator();
    CopyMembers(clone, a_cloning);
    return clone;
}
