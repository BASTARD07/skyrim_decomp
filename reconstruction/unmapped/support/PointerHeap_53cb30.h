// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PointerHeap_53cb30::Sort, count, index, last: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PointerHeap_53cb30, Exchange_53cb30, unknown08, a_compare, a_first, a_second, previous: GUESS(low); an array of pointers that is sorted as a heap
// PointerHeap53c7c0, Compare53c7c0, Function53c7c0: GUESS(low) STANDIN; from the included header
#pragma once

#include <cstdint>

#include "FreeFunction_53c7c0.h"

// The array with its count.
struct PointerHeap_53cb30 : PointerHeap53c7c0 {
    void Sort(Compare53c7c0 a_compare);  // compared: 0x53cb30

    std::uint64_t unknown08;  // 08
    std::uint32_t count;      // 10
};
