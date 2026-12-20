// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; callee and function names also from the CrashLogger PDB.
// TESWorldSpace, TESWorldSpace::GetIndexForCellCoord, TESWorldSpace::GetOffsetData: CRASHLOGGER_PDB(59818@2026.10.24)
// OffsetData, FloorToCell, f08, f0C, f10, f14, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OffsetData
{
    std::uint8_t unk00[0x8];
    float        f08; // 08
    float        f0C; // 0C
    float        f10; // 10
    float        f14; // 14
};
static_assert(offsetof(OffsetData, f08) == 0x8, "OffsetData::f08 offset");
static_assert(offsetof(OffsetData, f14) == 0x14, "OffsetData::f14 offset");

// FloorToCell: the cell-grid coordinate of a world position, 4096 units per cell.
inline std::int32_t FloorToCell(float a_pos)
{
    float whole = static_cast<float>(static_cast<std::int32_t>(a_pos));
    return static_cast<std::int32_t>(a_pos - whole >= 0.0f ? whole : whole - 1.0f) >> 12;
}

class TESWorldSpace
{
public:
    OffsetData* GetOffsetData(void* a_arg);
    std::int32_t GetIndexForCellCoord(void* a_arg, std::int32_t a_x, std::int32_t a_y);
};
