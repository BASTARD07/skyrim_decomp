// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMultiRayShape: EXE_RTTI STANDIN; only what this function needs is declared
// Ray_b46450, InplaceRayArray_b46450, start, end, unk10, storage, kNotOwned, kCapacityMask, alloc, g_maxFloats1867480, g_minFloats1867490, GetAabb, a_transform, a_tolerance, a_aabbOut, rays, distance: GUESS(low) STANDIN
// hkpShape, hkArray, hkVector4, hkTransform, hkAabb, ReserveArray, g_containerHeapAllocator: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCdBody_b3fce0.h"

extern const __m128 g_maxFloats1867480;  // data at 0x1867480
extern const __m128 g_minFloats1867490;  // data at 0x1867490

struct Ray_b46450
{
    hkVector4 start;  // 00
    hkVector4 end;    // 10
};

struct InplaceRayArray_b46450 : hkArray<Ray_b46450>
{
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000);
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    InplaceRayArray_b46450()
    {
        _data = storage;
        _size = 0;
        _capacityAndFlags = kNotOwned | 16;
    }

    ~InplaceRayArray_b46450()
    {
        _size = 0;
        if ((_capacityAndFlags & kNotOwned) == 0) {
            hkMemoryAllocator* alloc = &g_containerHeapAllocator;
            alloc->BufFree(_data, (_capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(Ray_b46450)));
        }
    }

    // Extra field carried from 16-byte-aligned inplace array layout, placing storage at +0x20.
    std::int32_t unk10;        // 10
    Ray_b46450   storage[16];  // 20
};

class hkpMultiRayShape : public hkpShape
{
public:
    virtual void GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const;

    hkArray<Ray_b46450> rays;      // 20
    float               distance;  // 30
};
static_assert(offsetof(hkpMultiRayShape, distance) == 0x30, "distance offset");
