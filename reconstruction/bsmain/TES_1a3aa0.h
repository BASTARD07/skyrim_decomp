// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL, GridCellArray: EXE_RTTI
// gridCells, cellFlags, GetCoordinates, IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentGridX, currentGridY: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::FindLoadedCellSlot, g_gridsToLoad2079eb0, cellX, cellY, slotX, slotY, half, gridLength, result, gap00, gap80: GUESS(low)
// GridCellArray::Get: CRASHLOGGER_PDB(59818@2026.10.24); called GetCellSlot in the draft
#pragma once

#include "../skyrim_shared/world/GridCellArray_227190.h"
#include "../skyrim_shared/world/TESObjectCELL_2bf630.h"

#include <cstddef>
#include <cstdint>

// Guess: the width of the loaded exterior grid, in cells.
extern std::uint32_t g_gridsToLoad2079eb0;

class TES
{
public:
    // Guess: the grid slot that holds the given exterior cell, or null when the cell is not loaded there.
    TESObjectCELL** FindLoadedCellSlot(TESObjectCELL* cell);

    std::uint8_t   gap00[0x78];
    // 78
    GridCellArray* gridCells;
    std::uint8_t   gap80[0x30];
    // B0
    std::int32_t   currentGridX;
    // B4
    std::int32_t   currentGridY;
};
static_assert(0xB0 == offsetof(TES, currentGridX), "grid x of the loaded centre");
