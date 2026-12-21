// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1227200, Entry1227200, Buffer1227200, Reader1227200, unk00, unk04, unk08, unk0C, unk10, data08, count18, buffer08, offset14, a_reader, a_out: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Entry1227200
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(Entry1227200) == 0x14, "Entry1227200 size");

struct Buffer1227200
{
    std::uint8_t unk00[0x08];  // 00
    const std::uint8_t* data08;  // 08
    std::uint8_t unk10[0x08];  // 10
    std::uint32_t count18;     // 18
};
static_assert(offsetof(Buffer1227200, data08) == 0x08, "Buffer1227200::data08 offset");
static_assert(offsetof(Buffer1227200, count18) == 0x18, "Buffer1227200::count18 offset");

struct Reader1227200
{
    std::uint8_t unk00[0x08];  // 00
    Buffer1227200* buffer08;   // 08
    std::uint32_t unk10;       // 10
    std::int32_t offset14;     // 14
};
static_assert(offsetof(Reader1227200, buffer08) == 0x08, "Reader1227200::buffer08 offset");
static_assert(offsetof(Reader1227200, unk10) == 0x10, "Reader1227200::unk10 offset");
static_assert(offsetof(Reader1227200, offset14) == 0x14, "Reader1227200::offset14 offset");

bool Function1227200(Reader1227200* a_reader, Entry1227200* a_out);  // compared: 0x1227200
