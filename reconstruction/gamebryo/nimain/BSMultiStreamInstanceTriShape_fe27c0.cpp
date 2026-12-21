// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfe27c0 BSMultiStreamInstanceTriShape::AddInstances
// Adapted bodies: none
#include "BSMultiStreamInstanceTriShape_fe27c0.h"

#include <cstring>

// Appends packed 16-bit instance data into the staging buffer when it fits within the 256 KiB limit.
void BSMultiStreamInstanceTriShape::AddInstances(std::uint32_t a_numInstances, const std::uint16_t* a_instanceData)
{
    const std::uint32_t elemOffset = instanceCount * instanceSize;
    std::uint16_t* dst = groupAlloc + elemOffset;
    const std::uint32_t copyBytes = a_numInstances * instanceSize * 2;
    if (static_cast<std::size_t>(elemOffset) * 2 + copyBytes < 0x40000)
    {
        const std::int32_t remainingBytes = static_cast<std::int32_t>(0x20000 - elemOffset) * 2;
        memcpy_s(dst, remainingBytes, a_instanceData, copyBytes);
        instanceCount += a_numInstances;
    }
}
