// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x452140 BGSPackageDataObjectList::sub_1403EFDB0
// Adapted bodies: none
#include "BGSPackageDataObjectList_452140.h"

// Destroys every element in place, releases the backing buffer, and resets the entry count to zero.
void BGSPackageDataObjectList::sub_1403EFDB0()
{
    entries.Clear();
}
