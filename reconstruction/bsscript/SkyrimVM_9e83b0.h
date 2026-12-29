// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// BSStorage, BSStorageDefs, ErrorCode, kNone, kFailed, Read, ReadValue, WriteValue: from bscore/BSStorage.h, labelled there
// SkyrimVM, SkyrimVM::InventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimScript: SYMBOLS(tesv-2013-map)
// ReadFormIDFromSave, FilterEntries, Insert, Load, itemEntries, listEntries, a_storage, a_formID, a_key, a_value, a_inserted, unkNN: GUESS(low); NN is the offset
#pragma once

#include <cstdint>

#include "bscore/BSStorage.h"

namespace SkyrimScript
{
    // Reads the number of a form as the save file has it and turns it into the one of this game.
    bool ReadFormIDFromSave(const BSStorage& a_storage, std::uint32_t& a_formID);  // callee at 0x9cfa00
}

class FilterEntries
{
public:
    std::uint32_t* Insert(const std::uint32_t& a_key, const std::uint32_t& a_value, bool& a_inserted);
};

class SkyrimVM
{
public:
    class InventoryEventFilter
    {
    public:
        bool Load(BSStorage& a_storage);  // compared: 0x9e83b0

    private:
        std::uint8_t unk00[0x10];
        FilterEntries itemEntries;  // 10
        std::uint8_t unk11[0x2F];
        FilterEntries listEntries;  // 40
    };
};
