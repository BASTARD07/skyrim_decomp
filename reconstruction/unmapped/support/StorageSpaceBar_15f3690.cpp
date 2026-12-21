// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x15f3690 StorageSpaceBar::~StorageSpaceBar
// Adapted bodies: none
#include "StorageSpaceBar_15f3690.h"

// Destroys the bar item array and delegates cleanup to the base widget destructor.
StorageSpaceBar::~StorageSpaceBar()
{
    items.Clear();
}
