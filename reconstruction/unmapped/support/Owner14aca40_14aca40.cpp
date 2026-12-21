// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x14ac200 (unmapped/support/Owner14ac200_14ac200): source copied, the class names and the part replaced.
// 0x14aca40 Owner14aca40::Destroy14aca40
// CI hash: 0x14aca40 ?Destroy14aca40@Owner14aca40@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Owner14aca40_14aca40.h"

// Destroys an owner in place; the owner's own memory stays where it is.
void Owner14aca40::Destroy14aca40(Owner14aca40* a_owner)
{
    a_owner->~Owner14aca40();
}
