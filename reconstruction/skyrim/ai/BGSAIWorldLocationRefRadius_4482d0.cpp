// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4482d0 BGSAIWorldLocationRefRadius::Function4482d0
// Adapted bodies: none
#include "BGSAIWorldLocationRefRadius_4482d0.h"

// The z rotation of the reference the handle names, or zero when the handle is empty.
float BGSAIWorldLocationRefRadius::Function4482d0() const
{
    ObjectRefHandlePtr refr(hRef);
    return refr ? refr->data.angle.z : 0.0f;
}
