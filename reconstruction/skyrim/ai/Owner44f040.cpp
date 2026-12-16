// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x44f0c0 (skyrim/ai/BGSPackageDataRefOLD_44f0c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x44f040 Owner44f040::dtor_deleting
// CI hash: 0x44f040 ??_GOwner44f040@@UEAAPEAXI@Z
#include "Owner44f040.h"

// Clears the two flag bits of the tagged handle before the member and base destructors run.
Owner44f040::~Owner44f040()
{
    name.tagged &= ~3ull;
}
