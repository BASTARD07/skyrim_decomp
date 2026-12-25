// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1483020 Function1483020
// CI hash: 0x1483020 ?Function1483020@@YAXPEAURingBuffer1483020@@_K@Z
// Adapted bodies: none
#include "FreeFunction_1483020.h"

// Consume count bytes from the front of the second buffer segment, shifting remaining bytes left.
void Function1483020(RingBuffer1483020* self, std::size_t count)
{
    if (count < self->size2) {
        std::uint8_t* buf = self->GetData();
        std::uint8_t* dst = buf + self->size1;
        RingBuffer1483020::ShiftBytes(dst, dst + count, self->size2 - count);
    }
    self->size2 -= count;
}
