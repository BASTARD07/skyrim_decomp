// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0x120a420 CanTraverse
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "FreeFunction_120a420.h"

// Both locations must resolve, but only the destination flags are tested.
bool CanTraverse(const RouteContext& route, const RouteLocation& start, const RouteLocation& end)
{
    const auto* destination = end.Get();
    const auto* origin = start.Get();
    if (origin && destination) {
        unsigned mask = destination->flags;
        const auto& filter = *route.filter;
        if (!(mask & filter.excluded) && (mask & filter.required) == filter.required) {
            return true;
        }
    }
    return false;
}
