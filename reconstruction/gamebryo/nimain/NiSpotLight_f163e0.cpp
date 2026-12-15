// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf163e0 NiSpotLight::CreateObject
// 0xf16540 NiSpotLight::CreateStreamObject
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiSpotLight_f163e0.h"

#include "bscore/AutoMemContext.h"

// Build an empty object.
NiObject* NiSpotLight::CreateObject()
{
    AutoMemContext context(0x3d);
    return new NiSpotLight;
}

// Build an empty object.
NiObject* NiSpotLight::CreateStreamObject()
{
    AutoMemContext context(0x3d);
    return new NiSpotLight;
}
