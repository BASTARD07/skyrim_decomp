// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PointerArray_391170::Erase.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x391170 PointerArray_391170::Erase
// CI hash: 0x391170 ?Erase@PointerArray_391170@@QEAA?AUArrayIterator_391170@@U2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_4_o2.cpp:1212
// Adapted bodies: PointerArray_391170::Erase.
#include "PointerArray_391170.h"

// Takes an element out. Returns the place of the one that follows, or none when the array is empty.
ArrayIterator_391170 PointerArray_391170::Erase(ArrayIterator_391170 a_position)
{
    const std::uint32_t index = IndexOf(a_position);
    RemoveAt(index);
    if (base.size == 0) {
        return ArrayIterator_391170(nullptr);
    }
    return ArrayIterator_391170(data + index);
}
