// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdd6a40 Functiondd6a40
// Adapted bodies: none.
#include "FreeFunction_dd6a40.h"

// Release both allocations and the embedded member before restoring base dispatch.
void Functiondd6a40(Owner_dd6a40* owner)
{
    owner->dispatch = g_ownerOps_dd6a40;
    g_service_dd6a40->dispatch->release(g_service_dd6a40, owner->extra);
    ClearRange_dd6a40(owner->items, owner->end);
    g_service_dd6a40->dispatch->release(g_service_dd6a40, owner->items);
    DestroyMember_dd6a40(owner->member);
    owner->dispatch = g_baseOps_dd6a40;
}
