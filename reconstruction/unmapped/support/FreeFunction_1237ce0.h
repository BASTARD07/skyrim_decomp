// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1237ce0, Data1237ce0, Function118990, g_format1237ce0, unk00, unk08, a_src, a_dst, a_size: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Data1237ce0
{
    const std::uint32_t* unk00;  // 00
    std::uint16_t unk08;         // 08
};
static_assert(offsetof(Data1237ce0, unk00) == 0x00, "Data1237ce0::unk00 offset");
static_assert(offsetof(Data1237ce0, unk08) == 0x08, "Data1237ce0::unk08 offset");

extern const char g_format1237ce0[];
int Function118990(char* a_buf, std::size_t a_size, const char* a_fmt, std::uint32_t a_first, std::uint32_t a_second);

void Function1237ce0(const Data1237ce0* a_src, char* a_dst, std::uint32_t a_size);  // compared: 0x1237ce0
