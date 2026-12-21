// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1cfe50, Stream1cfe50, Reader1cfe50, gOnShortRead1cfe50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stream1cfe50
{
    using ReadFn = std::uint32_t(__cdecl*)(Stream1cfe50* a_stream, void* a_dst, std::uint32_t a_count, std::uint32_t* a_flags, std::uint32_t a_mode);

    std::uint8_t unk00[0x08];  // 00
    std::uint32_t bytesRead;   // 08
    std::uint8_t unk0C[0x0C];  // 0C
    ReadFn readFn;             // 18
};
static_assert(offsetof(Stream1cfe50, bytesRead) == 0x08, "Stream1cfe50::bytesRead offset");
static_assert(offsetof(Stream1cfe50, readFn) == 0x18, "Stream1cfe50::readFn offset");

struct Reader1cfe50
{
    std::uint32_t status;      // 00
    std::uint8_t unk04[0x34];  // 04
    Stream1cfe50* stream;      // 38
};
static_assert(offsetof(Reader1cfe50, stream) == 0x38, "Reader1cfe50::stream offset");

using ShortReadFn_1cfe50 = void(__cdecl*)();
extern ShortReadFn_1cfe50 const gOnShortRead1cfe50;

std::uint32_t Function1cfe50(Reader1cfe50* a_reader, void* a_dst, std::uint32_t a_count);  // compared: 0x1cfe50
