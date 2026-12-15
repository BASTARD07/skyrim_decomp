// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSubIndexTriShape: EXE_RTTI
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xff6480 BSSubIndexTriShape::CreateObject
// 0xff6a40 BSSubIndexTriShape::CreateStreamObject
// CI hash: 0xff6480 ?CreateObject@BSSubIndexTriShape@@SAPEAVNiObject@@XZ
// CI hash: 0xff6a40 ?CreateStreamObject@BSSubIndexTriShape@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSSubIndexTriShape_ff6480.h"

#include "bscore/AutoMemContext.h"

// Allocates and default-constructs one object under its memory context.
NiObject* BSSubIndexTriShape::CreateObject()
{
    AutoMemContext context(0x3D);
    return new BSSubIndexTriShape;
}

// Allocates and default-constructs one object under its memory context.
NiObject* BSSubIndexTriShape::CreateStreamObject()
{
    AutoMemContext context(0x3D);
    return new BSSubIndexTriShape;
}
