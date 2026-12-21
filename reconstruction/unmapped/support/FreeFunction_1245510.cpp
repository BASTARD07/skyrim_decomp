// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1245510 Function1245510
// Adapted bodies: none
#include "FreeFunction_1245510.h"

// Writes null when count is zero, or the inline buffer address / stored pointer depending on mode00.
const char** Function1245510(const Obj1245510* a_self, const char** a_out)
{
    if (a_self->count10 == 0) {
        *a_out = nullptr;
        return a_out;
    }

    *a_out = (a_self->mode00 < 0) ? a_self->inline08 : a_self->ptr08;
    return a_out;
}
