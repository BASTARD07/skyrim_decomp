// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Function125b030, StringMode125b030: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringMode125b030
{
    std::uint32_t mode;   // 00
    std::uint32_t unk04;  // 04
    const char* text;     // 08
};
static_assert(offsetof(StringMode125b030, mode) == 0x00, "StringMode125b030::mode offset");
static_assert(offsetof(StringMode125b030, text) == 0x08, "StringMode125b030::text offset");

bool Function125b030(const StringMode125b030* entry);  // compared: 0x125b030
