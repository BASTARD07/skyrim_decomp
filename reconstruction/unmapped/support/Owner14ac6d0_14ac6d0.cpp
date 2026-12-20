// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x14ab970 (unmapped/support/Owner14ab970_14ab970): source copied, the class names and the part replaced.
// 0x14ac6d0 Owner14ac6d0::~Owner14ac6d0
// CI hash: 0x14ac6d0 ??1Owner14ac6d0@@QEAA@XZ
// Adapted bodies: none.
#include "Owner14ac6d0_14ac6d0.h"

// Destroys the object and gives its memory back, when there is one, and forgets it.
Owner14ac6d0::~Owner14ac6d0()
{
    if (object) {
        delete object;
        object = nullptr;
    }
}
