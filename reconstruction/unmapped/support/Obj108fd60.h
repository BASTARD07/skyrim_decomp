// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x105bd40, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Obj108fd60, Stream108fd60, Function108fd60, position, transfer, a_stream, a_buffer, a_count, a_bytes, a_parts, a_partCount: GUESS(low) STANDIN; the original owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Stream108fd60
{
    void* unk00;             // 00
    std::uint32_t position;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint8_t unk10[0x8];  // 10
    // Moves a_bytes bytes made of parts of the given sizes.
    std::uint32_t (*transfer)(Stream108fd60* a_stream, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_parts, std::uint32_t a_partCount);  // 18
};
static_assert(offsetof(Stream108fd60, transfer) == 0x18, "transfer offset");

class Obj108fd60
{
public:
    static void Function108fd60(Stream108fd60* a_stream, void* a_buffer, std::uint32_t a_count);
};
