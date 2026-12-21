// Source exposure: mixed (the pinned image listing; names from the included bscore/BSThread_ce3fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x130ae00 Owner130ae00::Clear
// CI hash: 0x130ae00 ?Clear@Owner130ae00@@UEAAXXZ
// Adapted bodies: none.
#include "Owner130ae00_130ae00.h"

// Takes the lock of the shared object, sets the member to zero and lets the lock go.
void Owner130ae00::Clear()
{
    SharedLock130ae00 guard(shared);
    cleared = 0;
}
