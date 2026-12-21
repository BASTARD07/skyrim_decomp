// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSNumericIDIndex, BGSNumericIDIndex::GetNumericID: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadGame632cc0, SaveLoadTable632cc0, g_saveLoadGame, LookupFormID, bytes, unk00, table, rawID, high: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SaveLoadTable632cc0 {
    std::uint32_t LookupFormID(std::uint32_t rawID);  // rva: 0x614dc0
};

struct BGSSaveLoadGame632cc0 {
    std::uint8_t unk00[0x298];
    SaveLoadTable632cc0 table;
};

static_assert(offsetof(BGSSaveLoadGame632cc0, table) == 0x298, "table offset");

extern BGSSaveLoadGame632cc0* g_saveLoadGame;  // rva: 0x3223e18

class BGSNumericIDIndex {
public:
    std::uint8_t bytes[3];

    std::uint32_t GetNumericID() const;  // compared: 0x632cc0
};

static_assert(sizeof(BGSNumericIDIndex) == 3, "BGSNumericIDIndex size");
