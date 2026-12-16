// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x45d070 (skyrim/ai/BGSProcedureBase_45d070): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// HashEntry45d070, HashEntry45d070::key: GUESS(low)
// Functioncd3230, Ownercd3230: GUESS(low) STANDIN
// unk00, capacity, unk10, sentinel, unk20, entries: GUESS(low)
#pragma once
#include "BGSProcedureBase_45d070.h"

class Ownercd3230
{
public:
    // Looks the key up in this object's chained hash table; null when absent.
    void* Functioncd3230(const void* const& a_key);

    std::uint8_t unk00[0xC];  // 00
    std::uint32_t capacity;  // 0C
    std::uint8_t unk10[0x8];  // 10
    HashEntry45d070* sentinel;  // 18
    std::uint8_t unk20[0xc0];  // 20
    HashEntry45d070* entries;  // 00E0
};
static_assert(offsetof(Ownercd3230, capacity) == 0xc, "capacity offset");
static_assert(offsetof(Ownercd3230, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(Ownercd3230, entries) == 0xe0, "entries offset");
