// Source exposure: mixed (community headers; compared functions from the pinned image; sibling decompilation code; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf64340 NiTransformInterpolator::CreateObject
// NiTransformInterpolator::CreateObject: GUESS(low); named after the matched factory pair in NiTransformController_f69680
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: none
#include "NiTransformInterpolator_f64340.h"

#include "../../bscore/AutoMemContext.h"

// Builds a default transform interpolator under its memory allocation context.
NiTransformInterpolator* NiTransformInterpolator::CreateObject()
{
    AutoMemContext context(0x3F);
    return new NiTransformInterpolator;
}
