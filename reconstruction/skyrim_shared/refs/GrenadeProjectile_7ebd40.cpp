// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ebd40 GrenadeProjectile::Function7ebd40
// Adapted bodies: none.
#include "GrenadeProjectile_7ebd40.h"

#include <intrin.h>

void GrenadeProjectile::Function7ebd40()
{
    if (unk1E0)
        Unk2015f0(unk1E0);

    std::uint32_t threadID = GetCurrentThreadId();
    _mm_lfence(); // load fence before lock ownership test
    if (ownerThreadId == threadID) {
        // InterlockedIncrement bumps the recursive hold count atomically.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockState));
    } else {
        // InterlockedCompareExchange claims the lock only while it is free.
        const bool claimed = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockState), 1, 0) == 0;
        if (!claimed)
            return;
        ownerThreadId = threadID;
        _mm_sfence(); // store fence before the guarded callback runs
    }

    Set3D(nullptr, true);

    _mm_lfence(); // load fence before unlock ownership test
    std::uint32_t unlockThreadID = GetCurrentThreadId();
    if (ownerThreadId != unlockThreadID)
        return;
    if (lockState == 1) {
        ownerThreadId = 0;
        _mm_mfence(); // full fence after clearing the lock owner
        // InterlockedCompareExchange releases the lock back to free state.
        _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockState), 0, 1);
    } else {
        // InterlockedDecrement drops one recursive hold atomically.
        _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockState));
    }
}
