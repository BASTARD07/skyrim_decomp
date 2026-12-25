// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// EntryArray_603ad0::RemoveRange, MoveItems, size, data, capacity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// EntryArray_603ad0, ArraySize_603ad0, ArrayEntry_603ad0, DestroyRange, base, kEntrySize_603ad0, a_data, a_to, a_from, a_moved, a_itemSize, a_first, a_count: GUESS(low); an array from which a row of entries is taken
// unknown0C: GUESS(low); not looked at
#pragma once

#include <cstdint>

struct ArrayEntry_603ad0;

// The part of an array that does not depend on what is in it.
struct ArraySize_603ad0 {
    void MoveItems(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

// The array: its entries and how many there are.
struct EntryArray_603ad0 {
    void DestroyRange(std::uint32_t a_first, std::uint32_t a_count);  // callee at 0x6039d0
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_count);   // compared: 0x603ad0

    ArrayEntry_603ad0* data;  // 00
    std::uint32_t capacity;   // 08
    std::uint32_t unknown0C;  // 0C
    ArraySize_603ad0 base;    // 10
};
