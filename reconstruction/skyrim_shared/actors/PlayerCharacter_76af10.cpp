// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x76af10 PlayerCharacter::Function76af10
// Adapted bodies: none
#include "PlayerCharacter_76af10.h"

// Makes room for the element at the index and copies the value there when that succeeds.
bool PlayerCharacter::Function76af10(std::uint32_t a_index, void* const* a_value)
{
    const bool changed = ChangeCapacity(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), data, capacity,
                                        a_index, sizeof(void*));
    if (changed) {
        CopyRange(static_cast<void**>(data) + a_index, a_value, 1u);
    }
    return changed;
}
