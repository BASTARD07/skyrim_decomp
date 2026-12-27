// Source exposure: mixed (the pinned image listing; declarations of skyrim_shared/world/TESRegion_24fc50.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none.
// 0x2599f0 TESRegionPointList::~TESRegionPointList
// CI hash: 0x2599f0 ??1TESRegionPointList@@QEAA@XZ
// Labels: TESRegionPointList_2599f0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "TESRegionPointList_2599f0.h"

#include <cfloat>

// 0x2599f0
// Takes every point off the list, freeing those the list owns, empties the bounds and frees the last result.
// NOTE: original sets the count to 0 after the loop, which ends only when the count is 0.
TESRegionPointList::~TESRegionPointList()
{
    while (count > 0) {
        TESRegionPoint* point = GetItem();
        RemoveHead(nullptr, nullptr);
        --count;
        // NOTE: original tests the point before delete, which would accept a null pointer itself.
        if (point && ownsPointMemory) {
            delete point;
        }
    }
    count = 0;
    minimums.x = minimums.y = FLT_MAX;
    maximums.x = maximums.y = -FLT_MAX;
    // NOTE: original tests the pointer before delete, which would accept a null pointer itself.
    if (lastScaleResult) {
        delete lastScaleResult;
    }
}
