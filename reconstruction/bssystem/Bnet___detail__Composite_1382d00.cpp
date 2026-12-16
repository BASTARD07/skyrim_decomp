// Source exposure: mixed (CrashLogger names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1382d00 Bnet___detail__Composite::Func5_1411864D0
// Adapted bodies: none
#include "Bnet___detail__Composite_1382d00.h"

// Query the associated interface only for an enabled, unattached composite.
bool Bnet___detail__Composite::Func5_1411864D0()
{
    if (enabled && !attachment && GetInterface()->Check()) {
        return true;
    }
    return false;
}
