// Source exposure: mixed (pinned image, community, sibling and symbol names via the included array header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArray, BSTArrayHeapAllocator: from the included header, labelled there
// 0x85b510 Function85b510
// CI hash: 0x85b510 ?Function85b510@@YA_NPEAURing85b510@@PEAURequest85b510@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_85b510.h"

// Start with a full circle, then place the request in the first suitable free sector.
bool Function85b510(Ring85b510* ring, Request85b510* request)
{
    if (!ring->sectors.QSize()) {
        ring->sectors.AddUnchecked(Sector85b510(0.0f, kTurn85b510));
    }
    for (unsigned i = 0; i < ring->sectors.QSize(); ++i) {
        const auto& sector = ring->sectors[i];
        if (!sector.occupant && sector.Fits(*request)) {
            ring->Occupy(request, i);
            return true;
        }
    }
    return false;
}
