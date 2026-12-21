// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7c2f90 TESPackage::sub_1407177F0
// CI hash: 0x7c2f90 ??1TESPackage@@UEAA@XZ
// Adapted bodies: none
#include "TESPackage_7c2f90.h"

// Unregisters this package from the player singleton if present before base teardown.
TESPackage::~TESPackage()
{
    if (g_player7c2f90) {
        g_player7c2f90->packages.Remove(this);
    }
}
