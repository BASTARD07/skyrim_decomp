// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11d3620 MovementPathManagerArbiter::Func12_1410C0C80
// Adapted bodies: none
#include "MovementPathManagerArbiter_11d3620.h"

// Under the write lock, notifies target of two global events and clears the target pointer.
void MovementPathManagerArbiter::Func12_1410C0C80()
{
    WriteLockGuard_11d3620 guard(&lock);
    if (target != nullptr)
    {
        target->Notify(&kEventA_11d3620);
        target->Notify(&kEventB_11d3620);
        target = nullptr;
    }
}
