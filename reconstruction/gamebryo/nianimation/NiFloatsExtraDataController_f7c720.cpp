// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatsExtraDataController: EXE_RTTI
// CreateObject, CreateStreamObject: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf7c720 NiFloatsExtraDataController::CreateObject
// 0xf7cc40 NiFloatsExtraDataController::CreateStreamObject
// CI hash: 0xf7c720 ?CreateObject@NiFloatsExtraDataController@@SAPEAVNiObject@@XZ
// CI hash: 0xf7cc40 ?CreateStreamObject@NiFloatsExtraDataController@@SAPEAVNiObject@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiFloatsExtraDataController_f7c720.h"

#include "bscore/AutoMemContext.h"

// Builds an empty controller for code that creates one directly.
NiObject* NiFloatsExtraDataController::CreateObject()
{
    AutoMemContext context(kFloatsControllerMemContext);
    return new NiFloatsExtraDataController;
}

// Builds an empty controller for the stream loader to fill.
NiObject* NiFloatsExtraDataController::CreateStreamObject()
{
    AutoMemContext context(kFloatsControllerMemContext);
    return new NiFloatsExtraDataController;
}
