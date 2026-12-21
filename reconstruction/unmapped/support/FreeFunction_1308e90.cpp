// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1308e90 Function1308e90
// Adapted bodies: none
#include "FreeFunction_1308e90.h"

// Acquires the shared SRW lock at offset 0x18 and returns true when ptr20 is non-null and flagB0 is zero.
bool Function1308e90(LockOwner1308e90* a_self)
{
    SharedLockGuard guard(&a_self->lock18);
    return a_self->ptr20 != nullptr && a_self->flagB0 == 0;
}
