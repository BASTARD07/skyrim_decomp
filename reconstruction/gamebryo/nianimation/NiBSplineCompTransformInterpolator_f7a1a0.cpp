// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineCompTransformInterpolator: EXE_RTTI
// CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf7a1a0 NiBSplineCompTransformInterpolator::CreateStreamObject
// CI hash: 0xf7a1a0 ?CreateStreamObject@NiBSplineCompTransformInterpolator@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Workaround, not a claim about the original layout: the other factory of this pair is in NiBSplineCompTransformInterpolator_f79bd0.cpp, because with both callers in one unit the constructor is not inlined.
#include "NiBSplineCompTransformInterpolator_f7a1a0.h"

#include "bscore/AutoMemContext.h"

// Allocates and default-constructs one object under its memory context.
NiObject* NiBSplineCompTransformInterpolator::CreateStreamObject()
{
    AutoMemContext context(0x3F);
    return new NiBSplineCompTransformInterpolator;
}
