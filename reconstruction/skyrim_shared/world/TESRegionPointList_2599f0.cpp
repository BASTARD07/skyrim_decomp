// Source exposure: mixed (community declarations; the pinned image listing; declarations of skyrim_shared/world/TESRegion_24fc50.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none.
// 0x2599f0 TESRegionPointList::~TESRegionPointList
// CI hash: 0x2599f0 ??1TESRegionPointList@@QEAA@XZ
// Labels: in the header of this unit.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "TESRegionPointList_2599f0.h"

#include <cfloat>

// 0x2599f0
// Takes every point off the list, freeing those the list owns, empties the bounds and frees the last result.
// NOTE: original sets the count to 0 once more after the loop, which has already counted it down.
TESRegionPointList::~TESRegionPointList()
{
    while (count > 0) {
        TESRegionPoint* first = GetItem();
        RemoveHead(nullptr, nullptr);
        --count;
        // NOTE: original tests the point before delete, which would accept a null pointer itself.
        if (first && ownsPointMemory) {
            delete first;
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
