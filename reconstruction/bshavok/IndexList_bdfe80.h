// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// IndexList_bdfe80::FindSingleUnset, indices, count, foundDuplicate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// IndexList_bdfe80, unknown00, unknown08, unknown10, kUnset, a_result: GUESS(low); a list of indices of which one may be unset
#pragma once

#include <cstdint>

// A list of indices, some of which may not be set yet.
struct IndexList_bdfe80 {
    static constexpr std::int16_t kUnset = -1;

    bool FindSingleUnset(std::int16_t* a_result) const;  // compared: 0xbdfe80

    std::uint64_t unknown00;  // 00
    std::uint64_t unknown08;  // 08
    std::uint64_t unknown10;  // 10
    std::int16_t* indices;    // 18
    std::int32_t count;       // 20
};
