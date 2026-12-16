// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xedc6c0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x108fdd0 Obj108fdd0::Function108fdd0
#include "Obj108fdd0.h"

// Moves one 64-byte value through the stream and advances it.
void Obj108fdd0::Function108fdd0(void* a_buffer)
{
    std::uint32_t size = 64;
    Stream108fdd0* out = stream;
    out->position += out->transfer(out, a_buffer, 64, &size, 1);
}
