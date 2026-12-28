// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x54f7d0 Function54f7d0
// Adapted bodies: none.
#include "FreeFunction_54f7d0.h"

// Allocates and registers a new reference-counted item under the owner's write lock.
void Function54f7d0(Owner_54f7d0* a_self, RefPtr_54f7d0* a_out, std::uint32_t a_reserveCount)
{
    WriteLockGuard_54f7d0 guard(a_self->lock20);
    Item_54f7d0*          item = new Item_54f7d0(a_reserveCount);
    *a_out = item;
    a_self->entries08.Add(*a_out);
    a_out->ptr->RemoveReference();
}
