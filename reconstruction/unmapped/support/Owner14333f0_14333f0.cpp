// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x14333f0 Owner14333f0::Function14333f0
// CI hash: 0x14333f0 ?Function14333f0@Owner14333f0@@UEAAX_J@Z
// Adapted bodies: none.
#include "Owner14333f0_14333f0.h"

// Does nothing when an owner is already set. Otherwise it records the value in the target object, tries to claim the owner slot with it, and on success calls the ready function once.
void Owner14333f0::Function14333f0(std::int64_t a_value)
{
    if (owner != 0)
    {
        return;
    }
    unk198->unk90 = a_value;
    // Interlocked compare-and-swap claims the owner slot only while it is still empty.
    if (_InterlockedCompareExchange64(&owner, a_value, 0) != 0)
    {
        return;
    }
    // Interlocked exchange sets the notified flag so the ready call runs once.
    if (_InterlockedExchange8(&notified, 1) == 0)
    {
        OnReady();
    }
}