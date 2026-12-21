// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27c110 TESObjectARMA::InitializeData
// Adapted bodies: none
#include "TESObjectARMA_27c110.h"

#include <cstring>

void TESObjectARMA::InitializeData()
{
    // TESObjectARMA: GUESS(low); clears field00 and field08 only, leaving pad0C untouched.; armorAddonData clear
    std::memset(&armorAddonData, 0, 12);
    bipedModels[0].InitializeData();
    bipedModels[1].InitializeData();
    bipedModel1stPersons[0].InitializeData();
    bipedModel1stPersons[1].InitializeData();
    skinTextures[0] = nullptr;
    skinTextures[1] = nullptr;
    skinTextureSwapLists[0] = nullptr;
    skinTextureSwapLists[1] = nullptr;
    additionalRaces.Clear();
    footstepSet = nullptr;
    artObject = nullptr;
}
