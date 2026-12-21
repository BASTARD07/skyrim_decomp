// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a5680 BGSRelationship::~BGSRelationship
// CI hash: 0x3a5680 ??_GBGSRelationship@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSRelationship_3a5680.h"
#include <algorithm>

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BGSRelationship::BGSRelationship()
{
}

BGSRelationship::~BGSRelationship()
{
    if (IsCreated() && !TESDataHandler::singleton->IsSomething() && npc1 && npc2) {
        // The relationship map is keyed by the unordered pair of NPC form IDs, the larger in
        // the high half so that either member order yields the same key.
        const std::uint32_t second = npc2->formID;
        const std::uint32_t first  = npc1->formID;
        std::uint64_t key = std::max(first, second);
        key <<= 32;
        key |= std::min(second, first);
        sub_3A59C0(g_relationshipMap, key);
    }
    TESForm::ClearData();
}
