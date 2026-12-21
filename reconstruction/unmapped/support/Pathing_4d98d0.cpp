// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d98d0 Pathing::sub_140475600
// CI hash: 0x4d98d0 ?sub_140475600@Pathing@@QEAA_NPEBUPathingPoint@@0PEAUPathingResult@@IMPEAXI@Z
// Adapted bodies: none.
#include "Pathing_4d98d0.h"

// Reserve room for ten entries in one result array.
static inline void PathingPrepare(PathingArray& array)
{
    PathingArrayView view{PathingArrayOps, &array};
    PathingReserve(&array.size, &view, array.capacity, 10, 24);
}

// Prepare both result arrays and record the endpoints when the search succeeds.
bool Pathing::sub_140475600(const PathingPoint* start, const PathingPoint* end, PathingResult* result,
                            unsigned flags, float radius, void* filter, unsigned limit)
{
    PathingScope scope;
    PathingSearch search;
    result->clear();
    PathingPrepare(result->first);
    PathingPrepare(result->second);
    if (search.run(start, end, result, flags, radius, filter, limit)) {
        result->start.x = start->x;
        result->start.y = start->y;
        result->start.z = start->z;
        result->end.x = end->x;
        result->end.y = end->y;
        result->end.z = end->z;
        return true;
    }
    return false;
}
