// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// StringState_aad470::StringState_aad470, data, capacity, buffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// StringState_aad470, Initialize, size, a_first, a_second, a_third, a_fourth, a_fifth, a_sixth: GUESS(low); a text that is built up in a buffer of its own
#pragma once

#include <cstdint>

// A growing text: a list of characters that starts in the object itself.
struct StringState_aad470 {
    StringState_aad470(void* a_first, void* a_second, void* a_third, std::uint64_t a_fourth, std::uint64_t a_fifth, std::uint64_t a_sixth);  // compared: 0xaad470

    void Initialize(void* a_first, void* a_second, void* a_third, std::uint64_t a_fourth, std::uint64_t a_fifth, std::uint64_t a_sixth);  // callee at 0xaae040

    char* data;              // 00
    std::int32_t size;       // 08
    std::uint32_t capacity;  // 0C
    char buffer[128];        // 10
};
