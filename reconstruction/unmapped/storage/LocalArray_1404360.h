// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LocalArray_1404360::GetLast, begin, end, count, local: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// LocalArray_1404360, Element_1404360, word0, word1, word2, word3, word4, word5, word6, word7, word8, unknown10: GUESS(low); an array that keeps its elements inside itself while they fit
#pragma once

#include <cstdint>

// One element: nine words that are not identified.
struct Element_1404360 {
    std::uint64_t word0;  // 00
    std::uint64_t word1;  // 08
    std::uint64_t word2;  // 10
    std::uint64_t word3;  // 18
    std::uint64_t word4;  // 20
    std::uint64_t word5;  // 28
    std::uint64_t word6;  // 30
    std::uint64_t word7;  // 38
    std::uint64_t word8;  // 40
};
static_assert(sizeof(Element_1404360) == 0x48, "Element_1404360 size");

// An array whose elements are in its own storage until it outgrows that.
struct LocalArray_1404360 {
    Element_1404360* GetLast();  // compared: 0x1404360

    Element_1404360* begin;     // 00
    Element_1404360* end;       // 08
    std::uint64_t unknown10;    // 10
    std::uint64_t count;        // 18
    Element_1404360 local[1];   // 20
};
