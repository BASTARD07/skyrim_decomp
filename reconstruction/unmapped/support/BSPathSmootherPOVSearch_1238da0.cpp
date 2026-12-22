// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1238da0 BSPathSmootherPOVSearch::ClearSearchData
// Adapted bodies: none
#include "BSPathSmootherPOVSearch_1238da0.h"

// Clear all six path-smoother working arrays and release both thread-scrap buffers.
void BSPathSmootherPOVSearch::ClearSearchData()
{
    arrays[0].ClearArray(true);
    arrays[1].ClearArray(true);
    arrays[2].ClearArray(true);
    arrays[3].ClearArray(true);
    arrays[4].ClearArray(true);
    arrays[5].ClearArray(true);

    ReleaseScrapBlock(buffer2E0);
    buffer2E0 = nullptr;

    ReleaseScrapBlock(buffer2E8);
    buffer2E8 = nullptr;
}
