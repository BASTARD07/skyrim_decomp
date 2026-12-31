// Source exposure: mixed (community declarations; momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TES::ClearOldestBufferedCell from the sibling bodies below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_6_o2.cpp:371
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tes.cpp:5208
// 0x1a19f0 TES::ClearOldestBufferedCell
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// cell, gridCount, candidate, count: GUESS(low)
#include "TES_1a19f0.h"

// Unloads the buffered cell that was used least recently, and returns whether there was one. Cells of the kind that is not shown at the moment go first.
bool TES::ClearOldestBufferedCell()
{
    TESObjectCELL* cell = nullptr;
    if (!interiorCell) {
        for (std::int32_t i = g_uInteriorCellBuffer2077748.data.i - 1; i >= 0; --i) {
            if (interiorBuffer[i] && !interiorBuffer[i]->IsStillLoading()) {
                cell = interiorBuffer[i];
                interiorBuffer[i] = nullptr;
                break;
            }
        }
        if (!cell) {
            PromoteBufferedCellsNearQueuedGrid();
            const std::uint32_t gridCount = gridCells->length * gridCells->length;
            for (std::int32_t i = g_uExteriorCellBuffer2077760.data.i - 1; static_cast<std::uint32_t>(i) >= gridCount; --i) {
                if (exteriorBuffer[i] && !exteriorBuffer[i]->IsStillLoading()) {
                    if (!IsCellLoaded(exteriorBuffer[i], true)) {
                        cell = exteriorBuffer[i];
                        exteriorBuffer[i] = nullptr;
                    }
                    break;
                }
            }
        }
    } else {
        const std::uint32_t gridCount = gridCells->length * gridCells->length;
        for (std::int32_t i = g_uExteriorCellBuffer2077760.data.i - 1; static_cast<std::uint32_t>(i) >= gridCount; --i) {
            if (exteriorBuffer[i] && !IsCellLoaded(exteriorBuffer[i], true) && !exteriorBuffer[i]->IsStillLoading()) {
                cell = exteriorBuffer[i];
                exteriorBuffer[i] = nullptr;
                break;
            }
        }
        if (!cell) {
            for (std::int32_t i = g_uInteriorCellBuffer2077748.data.i - 1; i >= 0; --i) {
                if (interiorBuffer[i] && interiorBuffer[i] != interiorCell && !interiorBuffer[i]->IsStillLoading()) {
                    cell = interiorBuffer[i];
                    interiorBuffer[i] = nullptr;
                    break;
                }
            }
        }
        if (!cell) {
            for (std::uint32_t i = 0; i < gridCount; ++i) {
                TESObjectCELL* candidate = exteriorBuffer[i];
                if (candidate && !IsCellLoaded(candidate, true) && !candidate->IsStillLoading()) {
                    cell = candidate;
                    exteriorBuffer[i] = nullptr;
                    if (TESDataHandler::singleton) {
                        gridCells->DetachAll();
                    }
                    break;
                }
            }
        }
    }
    if (!cell) {
        return false;
    }

    TESDataHandler::singleton->UnloadCell(cell);

    // The world space is let go with its last buffered cell.
    std::int32_t count = 0;
    for (std::int32_t i = 0; i < g_uExteriorCellBuffer2077760.data.i; ++i) {
        if (exteriorBuffer[i]) {
            ++count;
        }
    }
    if (count == 0 && worldSpace) {
        worldSpace->DropHeightDataAndSkyCell();
        worldSpace = nullptr;
    }
    return true;
}
