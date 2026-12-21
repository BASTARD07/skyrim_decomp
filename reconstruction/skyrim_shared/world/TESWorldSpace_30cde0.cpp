// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; callee and function names also from the CrashLogger PDB.
// 0x30cde0 TESWorldSpace::GetIndexForCellCoord
// Adapted bodies: none
#include "TESWorldSpace_30cde0.h"

// Returns the row-major index of the cell coordinate inside the offset data's
// cell bounds, or -1 when the offset data is missing or the coordinate falls
// outside the bounds formed by the four stored positions.
std::int32_t TESWorldSpace::GetIndexForCellCoord(void* a_arg, std::int32_t a_x, std::int32_t a_y)
{
    OffsetData* data = GetOffsetData(a_arg);
    if (data == nullptr) {
        return -1;
    }

    std::int32_t c08 = FloorToCell(data->f08);
    std::int32_t c0C = FloorToCell(data->f0C);
    std::int32_t c10 = FloorToCell(data->f10);
    std::int32_t c14 = FloorToCell(data->f14);

    if (a_x > c10) {
        return -1;
    }
    if (a_x < c08) {
        return -1;
    }
    if (a_y > c14) {
        return -1;
    }
    if (a_y < c0C) {
        return -1;
    }
    return (c10 - c08 + 1) * (a_y - c0C) - c08 + a_x;
}
