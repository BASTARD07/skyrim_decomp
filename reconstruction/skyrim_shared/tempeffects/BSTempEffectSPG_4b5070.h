// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// BSTempEffectSPG: STANDIN GUESS(low)
// BSTempEffectSPG::SetFadeValues, BSTempEffectSPG::unk00, BSTempEffectSPG::unk40, BSTempEffectSPG::unk44, BSTempEffectSPG::unk48: GUESS(low)
// SPGTableEntry, SPGTableEntry::key, SPGTableEntry::effect, SPGTableEntry::next, SPGTable, SPGTable::unk00, SPGTable::capacity, SPGTable::unk10, SPGTable::sentinel: GUESS(low)
// SPGTable::unk20, SPGTable::entries, gSPGTable, HashSPGKey, a_key, a_value, a_hashOut: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSTempEffectSPG
{
public:
    // Look the key up in the effect table and set the effect's float pair and flag.
    static void SetFadeValues(const void* a_key, float a_value);  // compared: 0x4b5070

    std::uint8_t unk00[0x40];  // 00
    float unk40;  // 40
    float unk44;  // 44
    bool unk48;  // 48
};
static_assert(offsetof(BSTempEffectSPG, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(BSTempEffectSPG, unk48) == 0x48, "unk48 offset");

struct SPGTableEntry
{
    const void* key;  // 00
    BSTempEffectSPG* effect;  // 08
    SPGTableEntry* next;  // 10
};
static_assert(sizeof(SPGTableEntry) == 0x18, "entry stride");

struct SPGTable
{
    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t capacity;  // 0C
    std::uint8_t unk10[0x08];  // 10
    SPGTableEntry* sentinel;  // 18
    std::uint8_t unk20[0x08];  // 20
    SPGTableEntry* entries;  // 28
};
static_assert(offsetof(SPGTable, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(SPGTable, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(SPGTable, entries) == 0x28, "entries offset");

extern SPGTable gSPGTable;

// Compute the table hash of a key.
void HashSPGKey(std::uint32_t* a_hashOut, const void* a_key);
