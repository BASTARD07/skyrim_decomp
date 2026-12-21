// Source exposure: mixed (pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd8dd10 GFxTextKeyMap::ctor
// Adapted bodies: none
#include "GFxTextKeyMap_d8dd10.h"

// Initializes the reference-counted base, sets the initial field at 0x10 to 0x19, and clears the array header.
GFxTextKeyMap::GFxTextKeyMap() : GRefCountImplCore(), unk10(0x19), keys()
{
}
