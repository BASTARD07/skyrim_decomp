// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplinePoint3Interpolator: EXE_RTTI
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf7ad10 NiBSplinePoint3Interpolator::CreateObject
// 0xf7b060 NiBSplinePoint3Interpolator::CreateStreamObject
// CI hash: 0xf7ad10 ?CreateObject@NiBSplinePoint3Interpolator@@SAPEAVNiObject@@XZ
// CI hash: 0xf7b060 ?CreateStreamObject@NiBSplinePoint3Interpolator@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiBSplinePoint3Interpolator_f7ad10.h"

#include "bscore/AutoMemContext.h"

// Allocates and default-constructs one object under its memory context.
NiObject* NiBSplinePoint3Interpolator::CreateObject()
{
    AutoMemContext context(0x3F);
    return new NiBSplinePoint3Interpolator;
}

// Allocates and default-constructs one object under its memory context.
NiObject* NiBSplinePoint3Interpolator::CreateStreamObject()
{
    AutoMemContext context(0x3F);
    return new NiBSplinePoint3Interpolator;
}
