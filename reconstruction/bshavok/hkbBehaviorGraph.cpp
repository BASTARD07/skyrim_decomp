// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and community declarations only.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xacd730 hkbBehaviorGraph::sub_1409F1790
// Adapted bodies: none
#include "hkbBehaviorGraph.h"

// Return the number of default attributes, or zero when no graph data is present.
std::int32_t hkbBehaviorGraph::sub_1409F1790() const
{
    if (!data._ptr) {
        return 0;
    }
    return data._ptr->attributeDefaults._size;
}
