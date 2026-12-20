// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x400d80 LoadedAreaBound::Clear
// Adapted bodies: none
#include "LoadedAreaBound.h"

// Drops the cached cell, then every neighbouring cell, then empties the cell table.
void LoadedAreaBound::Clear()
{
    cachedCell = nullptr;
    for (std::uint32_t i = 0; i < kNeighborCount; ++i) {
        neighborCells[i].Reset();
    }
    cellTable.Clear();
}
