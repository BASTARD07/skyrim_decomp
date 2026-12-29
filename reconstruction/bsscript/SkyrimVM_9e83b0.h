// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SkyrimVM, SkyrimVM::InventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// VMStorage, Slot01, Slot02, Slot03, Read, Write, WriteCount, Reserve, ReadFormID, swapEndian, buffered, Buffer, buffer, cursor: GUESS(low)
// FilterEntries, Insert, Load, itemEntries, listEntries: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSStorage.h"

namespace SkyrimScript
{
    // Reads the number of a form as the save file has it and turns it into the one of this game.
    bool ReadFormIDFromSave(const BSStorage& a_storage, std::uint32_t& a_formID);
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
        bool Load(BSStorage& a_storage);

    private:
        std::uint8_t unk00[0x10];
        FilterEntries itemEntries;  // 10
        std::uint8_t unk11[0x2F];
        FilterEntries listEntries;  // 40
    };
};
