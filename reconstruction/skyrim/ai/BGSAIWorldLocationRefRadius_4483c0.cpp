// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4483c0 BGSAIWorldLocationRefRadius::Function4483c0
// Adapted bodies: none
#include "BGSAIWorldLocationRefRadius_4483c0.h"

// The cell of the reference the handle names, or null when the handle is empty.
TESObjectCELL* BGSAIWorldLocationRefRadius::Function4483c0() const
{
    ObjectRefHandlePtr refr(hRef);
    return refr ? refr->parentCell : nullptr;
}
