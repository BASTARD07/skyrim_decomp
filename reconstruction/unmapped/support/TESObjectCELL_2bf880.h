// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// TESObjectCELL, TESObjectCELL::sub_1402662B0, TESWorldSpace, TESWorldSpace::Function30dd40: CRASHLOGGER_PDB(59818@2026.10.24)
// ExteriorCellData, ExteriorCellData::flags20, TESObjectCELL::cellFlags, TESObjectCELL::cellData, TESObjectCELL::worldSpace, TESObjectCELL::IsInteriorCell, a_bitIndex, unk00, unk42, unk70, unk130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESWorldSpace
{
public:
    bool Function30dd40();  // external: 0x30dd40
};

struct ExteriorCellData
{
    std::uint8_t unk00[0x20];  // 00
    std::int8_t  flags20;      // 20
};
static_assert(offsetof(ExteriorCellData, flags20) == 0x20, "ExteriorCellData::flags20 offset");

class TESObjectCELL
{
public:
    bool IsInteriorCell() const
    {
        return (cellFlags & 1u) != 0;
    }

    // Checks whether an exterior cell satisfies the parent worldspace flag or has the queried cell bit set.
    bool sub_1402662B0(std::int32_t a_bitIndex);  // compared: 0x2bf880

    std::uint8_t      unk00[0x40];   // 00
    std::uint16_t     cellFlags;     // 40
    std::uint8_t      unk42[0x26];   // 42
    ExteriorCellData* cellData;      // 68
    std::uint8_t      unk70[0xB8];   // 70
    TESWorldSpace*    worldSpace;    // 128
    std::uint8_t      unk130[0x10];  // 130
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, cellData) == 0x68, "TESObjectCELL::cellData offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");
static_assert(sizeof(TESObjectCELL) == 0x140, "TESObjectCELL size");
