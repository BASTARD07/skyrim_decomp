// Source exposure: mixed (community declarations and local binary analysis).
// Code origin: original reconstruction from local analysis; no adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e9b40 Explosion::~Explosion
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// ClearArray7e9b40, kCapacityMask, kDontDeallocateFlag, kElementSize: GUESS(low)
#include "Explosion_7e9b40.h"

namespace
{
    constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
    constexpr std::int32_t kDontDeallocateFlag = (-2147483647 - 1);
    constexpr std::int32_t kElementSize = 16;

    // Releases owned array storage and resets the header fields.
    // noexcept: called from the noexcept destructor with no unwind state for the cleanup path.
    inline void ClearArray7e9b40(Explosion& a_target) noexcept
    {
        a_target.arraySize = 0;
        if (a_target.capacityAndFlags >= 0) {
            auto& allocator = reinterpret_cast<hkMemoryAllocator&>(gArrayAllocatorStorage7e9b40);
            allocator.BufFree(a_target.arrayData, (a_target.capacityAndFlags & kCapacityMask) * kElementSize);
        }
        a_target.arrayData = nullptr;
        a_target.capacityAndFlags = kDontDeallocateFlag;
    }
}

// Clear the array and release its backing buffer through the allocator when owned.
Explosion::~Explosion() noexcept
{
    ClearArray7e9b40(*this);
}