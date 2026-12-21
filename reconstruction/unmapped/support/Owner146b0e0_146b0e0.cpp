// Source exposure: mixed (the pinned image listing; names from the included bscore/BSThread_ce3fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x130ae00 (unmapped/support/Owner130ae00_130ae00): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// 0x146b0e0 Owner146b0e0::Clear
// CI hash: 0x146b0e0 ?Clear@Owner146b0e0@@UEAAXXZ
// Adapted bodies: none.
#include "Owner146b0e0_146b0e0.h"

// Takes the lock of the shared object, sets the member to zero and lets the lock go.
void Owner146b0e0::Clear()
{
    SharedLock146b0e0 guard(shared);
    cleared = 0;
}
