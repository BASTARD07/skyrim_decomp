// Source exposure: mixed (community declarations and local binary analysis).
// Code origin: original reconstruction from local analysis; no adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e9b40 Explosion::~Explosion
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "Explosion_7e9b40.h"

namespace
{
    struct ArrayElem7e9b40
    {
        std::uint8_t bytes[16];
    };

    // Releases owned array storage and resets the header fields.
    void ClearArray7e9b40(Explosion& a_target) noexcept
    {
        a_target.arraySize = 0;
        if (a_target.capacityAndFlags >= 0) {
            auto& allocator = reinterpret_cast<hkMemoryAllocator&>(gArrayAllocatorStorage7e9b40);
            allocator.BufFree(a_target.arrayData, (a_target.capacityAndFlags & 0x3FFFFFFF) * sizeof(ArrayElem7e9b40));
        }
        a_target.arrayData = nullptr;
        a_target.capacityAndFlags = (-2147483647 - 1);
    }
}

// Clear the array and release its backing buffer through the allocator when owned.
Explosion::~Explosion() noexcept
{
    ClearArray7e9b40(*this);
}