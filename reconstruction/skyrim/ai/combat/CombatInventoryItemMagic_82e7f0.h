// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemMagic, CombatInventoryItem: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// minRange, maxRange, tacticalDuration, power, currentAV, effect, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Effect;

class CombatInventoryItem
{
public:
    CombatInventoryItem();  // callee at 0x82cbf0
    virtual ~CombatInventoryItem();

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(CombatInventoryItem) == 0x30, "CombatInventoryItem size");

class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    CombatInventoryItemMagic();

    float minRange;          // 30
    float maxRange;          // 34
    float tacticalDuration;  // 38
    float power;             // 3C
    float currentAV;         // 40
    Effect* effect;          // 48
};
static_assert(sizeof(CombatInventoryItemMagic) == 0x50, "CombatInventoryItemMagic size");
