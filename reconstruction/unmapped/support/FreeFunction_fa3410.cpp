// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xfa3410 Sub_fa3410::~Sub_fa3410
// CI hash: 0xfa3410 ??1Sub_fa3410@@UEAA@XZ
// Adapted bodies: none
#include "FreeFunction_fa3410.h"

// Deletes all owned items in the trailing array before tearing down the member subobjects and NiPSysData base.
Sub_fa3410::~Sub_fa3410()
{
    while (items.size != 0) {
        Item_fa3410* const item = items.RemoveEnd();
        delete item;
    }
}
