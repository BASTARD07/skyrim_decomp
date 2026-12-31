// Source exposure: mixed (community headers, the pinned image listing, CrashLogger PDB names and executable RTTI)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TES::interiorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL, TESObjectCELL::GetbhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorld: GUESS(low); for the draft of this unit
// TES, TESObjectCELL, bhkWorld: EXE_RTTI
// TES::SetCollisionEnabled, TES::SaveHavokWorld1a4b80, bhkWorld::Function104dea0, baseName, unk000, unk00: GUESS(low)
// TES::FlipCollision, gTES, gExteriorbhkWorld, gCollisionDisabled, gToggleState, bhkWorld::collisionDisabled: GUESS(low); globals at RVAs 0x32303b8, 0x21a0598, 0x20d1bf0
#pragma once

#include <cstdint>
#include <cstddef>

#include "../skyrim_shared/world/TESObjectCELL_2bf630.h"

class bhkWorld
{
public:
    // Writes the physics world to the file at the path.
    void Function104dea0(const char* path);

    std::uint8_t unk00[0xC701];
    std::uint8_t collisionDisabled;  // 0xC701
};

class TES;
extern TES* gTES;
extern bhkWorld** gExteriorbhkWorld;
extern bool gCollisionDisabled;
extern bool gToggleState;
class TES
{
public:
    void FlipCollision();  // compared: 0x1a7270
    void SetCollisionEnabled(bool enabled);  // compared: 0x1a72d0
    // Saves the physics world of the current interior cell or the exterior.
    void SaveHavokWorld1a4b80(const char* baseName);

    std::uint8_t unk000[0xC0];
    TESObjectCELL* interiorCell;  // 0xC0
};
static_assert(0xC0 == offsetof(TES, interiorCell), "the interior cell");
