// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf62610 NiColorInterpolator::CreateObject
// 0xf62c40 NiColorInterpolator::CreateStreamObject
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiColorInterpolator_f62610.h"

#include "bscore/AutoMemContext.h"

NiObject* NiColorInterpolator::CreateObject()
{
    AutoMemContext context(0x3F);
    return new NiColorInterpolator;
}

NiObject* NiColorInterpolator::CreateStreamObject()
{
    AutoMemContext context(0x3F);
    return new NiColorInterpolator;
}
