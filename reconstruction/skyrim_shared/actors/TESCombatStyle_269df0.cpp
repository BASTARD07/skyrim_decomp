// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names; the sibling momusdigital/f4_decomp, named because the origin check reports a body as similar to one of its own; not opened).
// Code origin: original implementation based on the pinned game build.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_7_f2.cpp:55 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x269df0 TESCombatStyle::InitializeData_1402152F0
// CI hash: 0x269df0 ?InitializeData_1402152F0@TESCombatStyle@@QEAAXXZ
// Adapted bodies: none known. The origin check reports BGSDefaultObjectManager::IsInitialized as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_7_f2.cpp:55 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#include "TESCombatStyle_269df0.h"

#include <cstring>

// Copies the style data from the default combat style, when the manager is initialised and has one.
void TESCombatStyle::InitializeData_1402152F0()
{
    if (BGSDefaultObjectManager::GetSingleton()->IsInitialized()) {
        const TESCombatStyle* source = static_cast<const TESCombatStyle*>(
            BGSDefaultObjectManager::GetSingleton()->GetObject(BGSDefaultObjectManager::kCombatStyle));
        if (source) {
            std::memcpy(&generalData, &source->generalData, sizeof(generalData));
            std::memcpy(&meleeData, &source->meleeData, sizeof(meleeData));
            std::memcpy(&closeRangeData, &source->closeRangeData, sizeof(closeRangeData));
            std::memcpy(&longRangeData, &source->longRangeData, sizeof(longRangeData));
            std::memcpy(&flightData, &source->flightData, sizeof(flightData));
            flags = source->flags;
        }
    }
}
