// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x14ac200 Owner14ac200::Destroy14ac200
// CI hash: 0x14ac200 ?Destroy14ac200@Owner14ac200@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Owner14ac200_14ac200.h"

// Destroys an owner in place; the owner's own memory stays where it is.
void Owner14ac200::Destroy14ac200(Owner14ac200* a_owner)
{
    a_owner->~Owner14ac200();
}
