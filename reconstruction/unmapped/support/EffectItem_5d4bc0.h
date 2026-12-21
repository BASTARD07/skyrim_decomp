// Source exposure: mixed (compared functions from the pinned image).
// Code origin: written from the pinned listing of this one function; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// EffectItem: GUESS(low)
// EffectItem::GetFullDuration: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

class EffectItem;

// external: integer helper at 0x148960 called with the item (name is a guess; no community or PDB name for it).
std::int32_t EffectItemCountHelper_148960(EffectItem* a_item);

// EffectItemData: GUESS(low); per-effect data record with a flag word at +0x68 and a float at +0xB8.
struct EffectItemData
{
    std::uint8_t _pad_0x00[0x68];
    std::uint32_t flags;  // +0x68
    std::uint8_t _pad_0x6C[0xB8 - 0x6C];
    float duration;  // +0xB8
};

class EffectItem
{
public:
    float GetFullDuration();  // compared: 0x5d4bc0

    std::uint8_t _pad_0x00[0x10];
    EffectItemData* data;  // +0x10
};
static_assert(offsetof(EffectItem, data) == 0x10, "data offset");
static_assert(offsetof(EffectItemData, duration) == 0xB8, "duration offset");
