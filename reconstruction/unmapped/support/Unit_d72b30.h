// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Unit_d72b30, data, length, kSpaceTable_d72b30, DecodeNextChar_d72b30, Functiond72b30, a_cursor, a_slice: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in UTF-8 string slice holding a data pointer and byte length.
struct Unit_d72b30
{
    const char* data;    // 00
    std::size_t length;  // 08
};
static_assert(offsetof(Unit_d72b30, data) == 0x00, "data offset");
static_assert(offsetof(Unit_d72b30, length) == 0x08, "length offset");

extern const std::uint16_t kSpaceTable_d72b30[];
std::uint32_t DecodeNextChar_d72b30(const char** a_cursor);

bool Functiond72b30(const Unit_d72b30* a_slice);
