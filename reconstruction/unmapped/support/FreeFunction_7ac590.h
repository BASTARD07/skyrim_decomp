// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function7ac590, Buffer_7ac590, Context_7ac590, Write_639f00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer_7ac590
{
    void Write_639f00(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);  // 0x639f00
};

struct Context_7ac590
{
    std::uint8_t unk00[0x08];  // 0x00
    Buffer_7ac590* buffer;     // 0x08
};
static_assert(offsetof(Context_7ac590, buffer) == 0x08, "buffer offset");

bool Function7ac590(Context_7ac590* a_ctx, float a_value);  // compared: 0x7ac590
