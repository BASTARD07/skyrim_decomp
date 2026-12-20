// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x76af90 PlayerCharacter::Function76af90
// Adapted bodies: none
#include "PlayerCharacter_76af90.h"

// Reserves a slot through the allocator functor and stores the value when it succeeds.
bool PlayerCharacter::Function76af90(std::uint32_t a_index, const std::uint32_t* a_value)
{
    const bool changed = base.Function0ce0ab0(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this),
                                              data, capacity, a_index, 4);
    if (changed) {
        CopyRange(static_cast<std::uint32_t*>(data) + a_index, a_value, 1u);
    }
    return changed;
}
