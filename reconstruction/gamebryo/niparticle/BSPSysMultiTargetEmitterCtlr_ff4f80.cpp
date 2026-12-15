// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff4f80 BSPSysMultiTargetEmitterCtlr::LoadBinary
// CI hash: 0xff4f80 ?LoadBinary@BSPSysMultiTargetEmitterCtlr@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "BSPSysMultiTargetEmitterCtlr_ff4f80.h"

// Loads the base controller, a 16-bit count raised to at least one, then a linked object.
void BSPSysMultiTargetEmitterCtlr::LoadBinary(NiStream& a_stream)
{
    NiPSysEmitterCtlr::LoadBinary(a_stream);
    a_stream.iStr->Read(&maxEmitters);
    if (maxEmitters < kMinEmitters) {
        maxEmitters = kMinEmitters;
    }
    linkedObject = a_stream.ReadLinkedObject();
}
