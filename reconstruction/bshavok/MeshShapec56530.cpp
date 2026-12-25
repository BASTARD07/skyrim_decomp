// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc56530 MeshShapec56530::GetCollisionFilterInfo
// CI hash: 0xc56530 ?GetCollisionFilterInfo@MeshShapec56530@@UEBAII@Z
// Adapted bodies: none.
#include "MeshShapec56530.h"

namespace
{
constexpr std::uint8_t kByteIndices = 1;
constexpr std::int32_t kNoMaterial = -1;
}

// Returns the filter of the triangle's material, or zero for a triangle without a material.
std::uint32_t MeshShapec56530::GetCollisionFilterInfo(std::uint32_t a_key) const
{
    const std::int32_t part = a_key >> (32 - numBitsForSubpart);
    const std::uint8_t* indices = subparts[part].materialIndices;
    if (!indices) {
        return 0;
    }
    const Subpartc56530& subpart = subparts[part];
    const std::uint32_t triangle = a_key & (0xFFFFFFFFu >> numBitsForSubpart);
    const std::uint8_t* entry = indices + triangle * subpart.materialIndexStride;
    std::int32_t index;
    if (subpart.materialIndexSize == kByteIndices) {
        index = *entry;
    } else {
        index = *reinterpret_cast<const std::uint16_t*>(entry);
    }
    // NOTE: original quirk: the index is read without a sign, so it is never -1.
    if (index == kNoMaterial) {
        return 0;
    }
    const Materialc56530* material = reinterpret_cast<const Materialc56530*>(subpart.materials + subpart.materialStride * index);
    return material ? material->filterInfo : 0;
}
