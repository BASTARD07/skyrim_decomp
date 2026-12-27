// Exposure detail: (local target analysis and permitted name/layout references).
// Source exposure: mixed (Fallout 4 sibling resemblance, the pinned image listing, community headers, sibling symbol map and Fallout 4 symbol names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original body; permitted sibling inspected as a shape lead only.
// Adapted bodies: none from outside; the speed copy in the header follows this project's skyrim_shared/actors/TESRace_3e6280.h
// 0x701290 ActorProcess::GetCachedMovementSpeeds

// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e40000_7_o2.cpp:473 resembles MaxSpeeds::operator= (origin check only, not opened for this repair, no body taken from it, CC0-1.0)
#include "ActorProcess_701290.h"

// Copy the cached movement speeds when high process data is available.
bool ActorProcess::GetCachedMovementSpeeds(Movement::MaxSpeeds& output) const
{
    bool available = high != nullptr;
    if (high) {
        output = high->currentMovementType.defaultData;
    }
    return available;
}
