// Source exposure: mixed (the pinned image listing; through bshavok/hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf3310 Functionbf3310
// Adapted bodies: none.
#include "FreeFunction_bf3310.h"

// guess: builds the pose in a buffer of its own and collects the positions of its bones
void Functionbf3310(int a_numBones, const hkQsTransform* a_localPose, const std::int16_t* a_parentIndices, const hkQsTransform& a_worldFromModel, hkAabb& a_aabb)
{
    SetEmpty(a_aabb);

    hkArray<hkQsTransform> modelPose(a_numBones);
    // NOTE: original: the array has this size already, so the second step finds nothing to add; the compared code has both.
    modelPose.setSize(a_numBones, hkQsTransform::getIdentity());
    Functionbf17b0(a_numBones, a_parentIndices, a_worldFromModel, a_localPose, modelPose._data);

    for (std::uint32_t i = 0; i < static_cast<std::uint32_t>(a_numBones); ++i) {
        IncludePoint(a_aabb, modelPose[i].translation);
    }
}
