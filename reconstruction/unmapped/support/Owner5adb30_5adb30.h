// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner5adb30, Function5adb30, Element5adb30, Callee5adb30, items, unk00, a_count, a_element, a_index: GUESS(low) STANDIN; only what the code uses is declared
#pragma once
#include <cstdint>

// One array element; only its size is known.
struct Element5adb30
{
    std::uint64_t unk00[5];  // 00
};

// Called but not reconstructed here (0x125ac80).
void Callee5adb30(Element5adb30* a_element);

class Owner5adb30
{
public:
    // Calls the helper on a run of consecutive elements, starting at the given index.
    void Function5adb30(std::uint32_t a_index, std::uint32_t a_count);

    Element5adb30* items;  // 00
};