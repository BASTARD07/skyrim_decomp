// Source exposure: mixed (the pinned image listing; names from the included bscore/BSThread_ce3fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x130ae00 (unmapped/support/Owner130ae00_130ae00): source copied, names replaced by placeholders.
// 0x146b080 Owner146b080::Clear
// CI hash: 0x146b080 ?Clear@Owner146b080@@UEAAXXZ
// Adapted bodies: none.
#include "Owner146b080_146b080.h"

// Takes the lock of the shared object, sets the member to zero and lets the lock go.
void Owner146b080::Clear()
{
    SharedLock146b080 guard(shared);
    cleared = 0;
}
