// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x44f0c0 BGSPackageDataRefOLD::dtor_deleting
// CI hash: 0x44f0c0 ??_GBGSPackageDataRefOLD@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSPackageDataRefOLD_44f0c0.h"

// The deleting destructor clears the flag bits of the tagged handle before the member release,
// then lets the two empty base destructors store their own vtable pointers.
BGSPackageDataRefOLD::~BGSPackageDataRefOLD()
{
    name.tagged &= ~3ull;
}
