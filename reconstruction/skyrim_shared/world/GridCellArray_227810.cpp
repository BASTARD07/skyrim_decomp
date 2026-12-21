// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x227810 GridCellArray::UpdateManagedNodes
// Adapted bodies: none
#include "GridCellArray_227810.h"

// Walks the grid in a checkerboard order that alternates every run, and updates each occupied cell.
void GridCellArray::UpdateManagedNodes()
{
    const std::uint32_t dimension = length;
    const std::uint32_t edge = dimension - 1;
    g_updateToggle = !g_updateToggle;
    for (std::uint32_t x = 0; x < dimension; ++x) {
        for (std::uint32_t y = 0; y < dimension; ++y) {
            bool update = true;
            if (x == 0 || y == 0 || x == edge || y == edge) {
                if ((x ^ y) & 1) {
                    update = false;
                }
                if (g_updateToggle) {
                    update = !update;
                }
            }
            if (update) {
                TESObjectCELL** slot = (x < length && y < length) ? &cells[x * length + y] : nullptr;
                TESObjectCELL* cell = *slot;
                if (cell) {
                    CellUpdateManagedNodes(cell);
                }
            }
        }
    }
}
