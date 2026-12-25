// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing, except the bodies that the headers name under Adapted bodies; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x624b40 BGSSaveLoadManager::Function624b40
// Adapted bodies: none in this file; the headers name their own
#include "BGSSaveLoadManager_624b40.h"

namespace
{
    constexpr std::uint32_t kNoId = 0xFFFFFFFF;
}

// guess: refreshes the save list when it is not ready, then takes the last entry's file name as the current name.
void BGSSaveLoadManager::Function624b40()
{
    if (!unk118 || unk0E0.characterID != 0) {
        const CharacterKey key = { kNoId, 0 };
        Function6236e0(&key);
    }
    const char* name = nullptr;
    if (!saveGameList.empty()) {
        name = saveGameList.back()->fileName._data;
    }
    sub_140588F20(name, kNoId);
}
