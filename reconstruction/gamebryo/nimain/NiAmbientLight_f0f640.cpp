// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAmbientLight: EXE_RTTI
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf0f640 NiAmbientLight::CreateObject
// 0xf0f730 NiAmbientLight::CreateStreamObject
// CI hash: 0xf0f640 ?CreateObject@NiAmbientLight@@SAPEAVNiObject@@XZ
// CI hash: 0xf0f730 ?CreateStreamObject@NiAmbientLight@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiAmbientLight_f0f640.h"

#include "bscore/AutoMemContext.h"

// Allocates and default-constructs one object under its memory context.
NiObject* NiAmbientLight::CreateObject()
{
    AutoMemContext context(0x3D);
    return new NiAmbientLight;
}

// Allocates and default-constructs one object under its memory context.
NiObject* NiAmbientLight::CreateStreamObject()
{
    AutoMemContext context(0x3D);
    return new NiAmbientLight;
}
