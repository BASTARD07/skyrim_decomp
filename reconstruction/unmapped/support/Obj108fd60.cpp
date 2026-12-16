// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x105bd40, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x108fd60 Obj108fd60::Function108fd60
#include "Obj108fd60.h"

// Moves a_count elements of 64 bytes and advances the stream.
void Obj108fd60::Function108fd60(Stream108fd60* a_stream, void* a_buffer, std::uint32_t a_count)
{
    std::uint32_t size = 64;
    a_stream->position += a_stream->transfer(a_stream, a_buffer, a_count * 64, &size, 1);
}
