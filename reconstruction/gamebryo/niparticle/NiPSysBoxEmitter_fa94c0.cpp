// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysBoxEmitter: EXE_RTTI
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xfa94c0 NiPSysBoxEmitter::CreateObject
// 0xfa98b0 NiPSysBoxEmitter::CreateStreamObject
// CI hash: 0xfa94c0 ?CreateObject@NiPSysBoxEmitter@@SAPEAVNiObject@@XZ
// CI hash: 0xfa98b0 ?CreateStreamObject@NiPSysBoxEmitter@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysBoxEmitter_fa94c0.h"

#include "bscore/AutoMemContext.h"

// Allocates and default-constructs one object under its memory context.
NiObject* NiPSysBoxEmitter::CreateObject()
{
    AutoMemContext context(0x42);
    return new NiPSysBoxEmitter;
}

// Allocates and default-constructs one object under its memory context.
NiObject* NiPSysBoxEmitter::CreateStreamObject()
{
    AutoMemContext context(0x42);
    return new NiPSysBoxEmitter;
}
