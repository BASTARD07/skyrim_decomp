// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2278e0 GridCellArray::Function2278e0
// CI hash: 0x2278e0 ?Function2278e0@GridCellArray@@QEAAXPEAUCellUpdateArgs@@@Z
// Adapted bodies: none
#include "GridCellArray_2278e0.h"

// Calls the cell update on every non-null cell of the length by length grid.
void GridCellArray::Function2278e0(CellUpdateArgs* args)
{
    for (std::uint32_t x = 0; x < length; ++x) {
        for (std::uint32_t y = 0; y < length; ++y) {
            if (TESObjectCELL* cell = *GetCell(x, y)) {
                cell->UpdateLoaded2bae30(args);
            }
        }
    }
}
