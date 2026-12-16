// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0xedc6c0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj10b7fa0, Stream10b7fa0, Function10b7fa0, position, transfer, stream, a_stream, a_buffer, a_bytes, a_parts, a_partCount: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Stream10b7fa0
{
    void* unk00;             // 00
    std::uint32_t position;  // 08
    std::uint32_t unk0C;     // 0C
    void* unk10;             // 10
    // Moves a_bytes bytes made of parts of the given sizes.
    std::uint32_t (*transfer)(Stream10b7fa0* a_stream, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_parts, std::uint32_t a_partCount);  // 18
};

class Obj10b7fa0
{
public:
    void Function10b7fa0(void* a_buffer);

    std::uint8_t unk00[0x2a0];  // 00
    Stream10b7fa0* stream;  // 2A0
};
static_assert(offsetof(Obj10b7fa0, stream) == 0x2a0, "stream offset");
