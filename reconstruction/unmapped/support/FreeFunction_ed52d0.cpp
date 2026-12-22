// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed52d0 Functioned52d0
// Adapted bodies: none.
#include "FreeFunction_ed52d0.h"

// Merge the update status into the flags and translate it to a result code.
unsigned Functioned52d0(Contexted52d0* context, void* a, void* b, void* c)
{
    unsigned& flags = context->state->flags;
    unsigned status = Updateed52d0(&flags, a, b, c, context->payload);
    flags &= 0xa0000000u;
    flags |= status;
    switch (status) {
    case 0:
        return 0;
    case 2:
        return 1;
    case 4:
        return 2;
    case 1:
        return 3;
    default:
        return 3;
    }
}
