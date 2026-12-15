// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGrowFadeModifier: EXE_RTTI
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xfb1850 NiPSysGrowFadeModifier::CreateObject
// 0xfb1ad0 NiPSysGrowFadeModifier::CreateStreamObject
// CI hash: 0xfb1850 ?CreateObject@NiPSysGrowFadeModifier@@SAPEAVNiObject@@XZ
// CI hash: 0xfb1ad0 ?CreateStreamObject@NiPSysGrowFadeModifier@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysGrowFadeModifier_fb1850.h"

#include "bscore/AutoMemContext.h"

// Allocates and default-constructs one object under its memory context.
NiObject* NiPSysGrowFadeModifier::CreateObject()
{
    AutoMemContext context(0x42);
    return new NiPSysGrowFadeModifier;
}

// Allocates and default-constructs one object under its memory context.
NiObject* NiPSysGrowFadeModifier::CreateStreamObject()
{
    AutoMemContext context(0x42);
    return new NiPSysGrowFadeModifier;
}
