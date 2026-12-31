// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a3aa0 TES::FindLoadedCellSlot
// Adapted bodies: none in this file. IsInteriorCell is in the included skyrim_shared/world/TESObjectCELL_2bf630.h, credited there.
#include "TES_1a3aa0.h"

TESObjectCELL** TES::FindLoadedCellSlot(TESObjectCELL* cell)
{
    TESObjectCELL** result = nullptr;
    if (cell && !cell->IsInteriorCell()) {
        std::int32_t cellX;
        std::int32_t cellY;
        cell->GetCoordinates(cellX, cellY);
        const std::int32_t gridLength = g_gridsToLoad2079eb0;
        const std::int32_t half = g_gridsToLoad2079eb0 >> 1;
        const std::int32_t slotX = half - currentGridX + cellX;
        const std::int32_t slotY = half - currentGridY + cellY;
        if (slotX < gridLength && slotY < gridLength && slotX >= 0 && slotY >= 0) {
            result = gridCells->Get(slotX, slotY);
            if (result && *result != cell) {
                result = nullptr;
            }
        }
    }
    return result;
}
