// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xedc6c0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x10b7fa0 Obj10b7fa0::Function10b7fa0
#include "Obj10b7fa0.h"

// Moves one 48-byte value through the stream and advances it.
void Obj10b7fa0::Function10b7fa0(void* a_buffer)
{
    std::uint32_t size = 48;
    Stream10b7fa0* out = stream;
    out->position += out->transfer(out, a_buffer, 48, &size, 1);
}
