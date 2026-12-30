// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkpCharacterProxy_b9f720.h, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xba06a0 hkpCharacterProxy::FindClosestContact
// Adapted bodies: none; the loop repeats the search of UpdateManifold in the merged bshavok/hkpCharacterProxy_b9f720.cpp, and GetContactDifference, moved from that file into its header, is the one that file used.
#include "hkpCharacterProxy_ba06a0.h"

// The contact of the manifold that differs least from a_point, or -1 when none is close enough.
std::int32_t hkpCharacterProxy::FindClosestContact(const hkpRootCdPoint_b9f720& a_point, const hkArray_b9f720<hkpRootCdPoint_b9f720>& a_manifold) const
{
    std::int32_t best = -1;
    float        bestDifference = kMaxDuplicateDifference;
    for (std::int32_t i = 0; i < a_manifold._size; i++) {
        const float difference = GetContactDifference(a_point, a_manifold[i]);
        if (difference < bestDifference) {
            bestDifference = difference;
            best = i;
        }
    }
    return best;
}
