// Source exposure: mixed (community headers; the pinned image listing; sibling decompilation code).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; NiPointer release pattern adapted from labelled sibling game code
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f3cd0 BleedoutCameraState::End
// Adapted bodies: NiPointer::~NiPointer release pattern from momusdigital/f3_decomp@f5bac1b5 (CC0-1.0)
#include "BleedoutCameraState_8f3cd0.h"

// End: releases the animated bone, resets the shared camera motion, stops the
// active sound and reports the VATS playback event.
void BleedoutCameraState::End()
{
    NiAVObject* const bone = animatedBone.pointer;
    if (bone) {
        animatedBone.pointer = nullptr;
        // Releases the reference-object count the same way NiPointer's inline destructor does.
        if (_InterlockedExchangeAdd(&bone->_refCount, -1) == 1) {
            bone->DeleteThis();
        }
    }
    if (gCameraMotionState != nullptr) {
        ResetCameraMotion(gCameraMotionState, 0.0f, 0.0f);
    }
    activeSound.Stop();
    NotifyVatsPlayback("VATSPlayback");
}
