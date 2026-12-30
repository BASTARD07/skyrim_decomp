// Source exposure: mixed (the pinned image listing; through hkgpMeshView_1143300.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-noeh-root-includes.json
// Update 1: Havok code, it sets the edge of hkgpMeshBase and stands beside the functions in the tables of hkgpMeshInternals (run-time type information; 0x1151db0, 0x1151f60); 19.00.23918 tried, it leaves the function with the guarded local static uninlined, so the constructor calls it and has another size
// 0x1150990 ClosestQuery::ClosestQuery
// Adapted bodies: none.
#include "ClosestQuery_1150990.h"

// Nothing found yet: no point, the largest distance and no edge.
ClosestQuery::ClosestQuery()
{
    _mm_storeu_ps(&point(0), g_vector19ba670.quad);  // store the zero vector without assuming alignment
    _mm_storeu_ps(&unk10(0), g_vector19ba670.quad);  // store the zero vector without assuming alignment
    _mm_storeu_ps(&unk20(0), g_vector19ba670.quad);  // store the zero vector without assuming alignment
    distance = 3.40282e38f;
    isInside = 0;
    unk48 = 0;
    hit = hkgpMeshBase::Edge::null();
}
