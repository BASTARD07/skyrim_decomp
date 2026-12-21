// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125dfb0 Function125dfb0
// Adapted bodies: none
#include "FreeFunction_125dfb0.h"

// Zero-initializes a_out and copies items[a_index] when a_index is less than count.
Item125dfb0* Function125dfb0(const Container125dfb0* a_self, Item125dfb0* a_out, std::uint32_t a_index)
{
    a_out->unk00 = 0;
    a_out->unk08 = 0;
    if (a_index < a_self->count) {
        CopyItem125dfb0(a_out, &a_self->items[a_index]);
    }
    return a_out;
}
