// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRace::Function3e8b50, TESRace::unk00, TESRace::tables, RaceTable, RaceTable::unk00, RaceTable::capacity, RaceTable::unk20, RaceTable::sentinel, RaceTable::unk30, RaceTable::entries, RaceTableEntry, RaceTableEntry::key, RaceTableEntry::unk04, RaceTableEntry::value, RaceTableEntry::next, HashKeyce2570: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct RaceTableEntry
{
    std::uint32_t key;  // 00
    std::uint32_t unk04;  // 04
    void* value;  // 08
    RaceTableEntry* next;  // 10
};
static_assert(sizeof(RaceTableEntry) == 0x18, "entry stride");
static_assert(offsetof(RaceTableEntry, value) == 0x08, "entry value offset");
static_assert(offsetof(RaceTableEntry, next) == 0x10, "entry next offset");

struct RaceTable
{
    std::uint8_t unk00[0x1C];  // 00
    std::uint32_t capacity;  // 1C
    std::uint8_t unk20[0x8];  // 20
    RaceTableEntry* sentinel;  // 28
    std::uint8_t unk30[0x8];  // 30
    RaceTableEntry* entries;  // 38
};
static_assert(offsetof(RaceTable, capacity) == 0x1C, "capacity offset");
static_assert(offsetof(RaceTable, sentinel) == 0x28, "sentinel offset");
static_assert(offsetof(RaceTable, entries) == 0x38, "entries offset");

// Hashes a 32 bit key into the out word.
void HashKeyce2570(std::uint32_t* hashOut, std::uint32_t key);

class TESRace
{
public:
    // Looks the key up in the table chosen by the index; null when there is no table or no entry.
    void* Function3e8b50(std::int32_t a_index, std::uint32_t a_key);  // compared: 0x3e8b50

    std::uint8_t unk00[0x2D0];  // 00
    RaceTable* tables[2];  // 2D0, one per sex (matches the 2-element array at 0x2D0 in the community layout)
};
static_assert(offsetof(TESRace, tables) == 0x2D0, "tables offset");
