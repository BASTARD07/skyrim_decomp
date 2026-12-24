// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11dd1c0 BSNavmeshGrid::BSNavmeshGrid
// CI hash: 0x11dd1c0 ??0BSNavmeshGrid@@QEAA@XZ
// Adapted bodies: none.
#include "BSNavmeshGrid_11dd1c0.h"

#include <cfloat>

// Starts an empty grid. The largest number as the lower x bound marks bounds that are not set (a guess); the two section
// lengths stay uninitialized.
BSNavmeshGrid::BSNavmeshGrid() :
    gridSize(0),
    gridData(nullptr)
{
    gridBoundsMin.x = FLT_MAX;
}
