// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x722da0 ActorProcess::HasFurnitureMarker722da0
// Adapted bodies: none
#include "ActorProcess_722da0.h"

bool ActorProcess::HasFurnitureMarker722da0(TESObjectREFR* furniture, std::uint32_t markerIndex)
{
    bool result = false;
    if (middleHigh && furniture) {
        const bool anyMarker = furniture->Function2ffa60();
        BSFadeNode* node = reinterpret_cast<BSFadeNode*>(furniture->Get3D2());
        result = anyMarker || BSFadeNode::GetFurnitureMarkerAt(node, markerIndex) != nullptr;
    }
    return result;
}
