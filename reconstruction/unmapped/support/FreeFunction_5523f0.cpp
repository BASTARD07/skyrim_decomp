// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5523f0 Function5523f0
// Adapted bodies: none.
#include "FreeFunction_5523f0.h"

// Writes either null, &data08 (for negative kind00), or data08 to a_out and returns a_out.
Out5523f0* Function5523f0(const Self5523f0* a_self, Out5523f0* a_out)
{
    if (a_self->count50 == 0) {
        a_out->ptr = nullptr;
        return a_out;
    }
    a_out->ptr = (a_self->kind00 < 0) ? &a_self->data08 : a_self->data08;
    return a_out;
}
