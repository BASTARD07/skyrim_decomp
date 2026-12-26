// Source exposure: mixed (community declarations; the pinned image listing; gamebryo/nimain/NiPointer.h, labelled there).
// Code origin: moved here from skyrim_shared/world/TESObjectCELL.h; the first four members are new
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// LOADED_CELL_DATA, ::portalGraph, ::cell3D, ::encounterZone, BSPortalGraph, NiNode, BGSEncounterZone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LOADED_CELL_DATA::unk10, ::unk18, ::unk20, ::unk168, ::lodValue: GUESS(low)
#pragma once

// NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class BGSEncounterZone;
class BSPortalGraph;
class NiNode;

// What a cell holds only while it is loaded.
struct LOADED_CELL_DATA {
    NiPointer<BSPortalGraph> portalGraph;  // 00
    NiPointer<NiNode> cell3D;          // 08
    NiPointer<NiNode> unk10;           // 10
    NiPointer<NiNode> unk18;           // 18
    std::uint8_t      unk20[0x140];    // 20
    BGSEncounterZone* encounterZone;   // 160
    std::uint8_t      unk168[0x10];    // 168
    std::uint32_t     lodValue;        // 178
};
