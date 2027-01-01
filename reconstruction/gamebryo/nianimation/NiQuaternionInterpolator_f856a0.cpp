// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: factories from the pinned image listing with the allocation context from bscore/AutoMemContext.h; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf856a0 NiQuaternionInterpolator::CreateObject
// 0xf85db0 NiQuaternionInterpolator::CreateStreamObject
// Adapted bodies: none in this file. The allocation context constructor and destructor are credited in bscore/AutoMemContext.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiQuaternionInterpolator_f856a0.h"

#include "bscore/AutoMemContext.h"

NiObject* NiQuaternionInterpolator::CreateObject()
{
    AutoMemContext context(0x3F);
    return new NiQuaternionInterpolator;
}

NiObject* NiQuaternionInterpolator::CreateStreamObject()
{
    AutoMemContext context(0x3F);
    return new NiQuaternionInterpolator;
}
