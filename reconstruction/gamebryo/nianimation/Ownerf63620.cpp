// Source exposure: mixed (community headers; compared functions from the pinned image; sibling decompilation code; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xf64340 (gamebryo/nianimation/NiTransformInterpolator_f64340): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: none
// 0xf63620 Ownerf63620::Functionf63620
#include "Ownerf63620.h"
#include "../../bscore/AutoMemContext.h"

// Builds a default transform interpolator under its memory allocation context.
Ownerf63620* Ownerf63620::Functionf63620()
{
    AutoMemContext context(0x3F);
    return new Ownerf63620;
}
