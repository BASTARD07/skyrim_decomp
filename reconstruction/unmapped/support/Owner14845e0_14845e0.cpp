// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x14333f0 (unmapped/support/Owner14333f0_14333f0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// 0x14845e0 Owner14845e0::Function14845e0
// CI hash: 0x14845e0 ?Function14845e0@Owner14845e0@@UEAAX_J@Z
// Adapted bodies: none.
#include "Owner14845e0_14845e0.h"

// Does nothing when an owner is already set. Otherwise it records the value in the target object, tries to claim the owner slot with it, and on success calls the ready function once.
void Owner14845e0::Function14845e0(std::int64_t a_value)
{
    if (owner == 0)
    {
        unk1240->unk88 = a_value;
    }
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
