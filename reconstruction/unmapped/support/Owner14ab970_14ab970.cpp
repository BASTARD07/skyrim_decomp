// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x14ab970 Owner14ab970::~Owner14ab970
// CI hash: 0x14ab970 ??1Owner14ab970@@QEAA@XZ
// Adapted bodies: none.
#include "Owner14ab970_14ab970.h"

// Destroys the object and gives its memory back, when there is one, and forgets it.
Owner14ab970::~Owner14ab970()
{
    if (object) {
        delete object;
        object = nullptr;
    }
}
