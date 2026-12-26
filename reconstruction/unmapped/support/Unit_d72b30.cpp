// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd72b30 Functiond72b30
// Adapted bodies: none
#include "Unit_d72b30.h"

namespace
{
// Tests whether a 16-bit code unit is classified as whitespace in the two-level lookup table.
bool IsSpaceCodeUnit(std::uint16_t a_code)
{
    const std::uint32_t entry = kSpaceTable_d72b30[a_code >> 8];
    if (entry == 0) {
        return false;
    }
    if (entry == 1) {
        return true;
    }
    const std::uint32_t bits = kSpaceTable_d72b30[entry + ((a_code >> 4) & 0x0Fu)];
    return (bits & (1u << (a_code & 0x0Fu))) != 0;
}
}

// Reports whether every decoded character in the string slice is whitespace.
bool Functiond72b30(const Unit_d72b30* a_slice)
{
    const char* cur = a_slice->data;
    const char* const end = cur + a_slice->length;
    if (cur != end) {
        do {
            const std::uint32_t ch = DecodeNextChar_d72b30(&cur);
            if (ch == 0 || !IsSpaceCodeUnit(static_cast<std::uint16_t>(ch))) {
                return false;
            }
        } while (cur < end);
    }
    return true;
}
