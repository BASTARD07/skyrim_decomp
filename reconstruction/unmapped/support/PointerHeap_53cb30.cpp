// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PointerHeap_53cb30::Sort.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x53cb30 PointerHeap_53cb30::Sort
// CI hash: 0x53cb30 ?Sort@PointerHeap_53cb30@@QEAAXP6AHPEAPEAX0@Z@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_c_o2.cpp:476
// Adapted bodies: PointerHeap_53cb30::Sort.
#include "PointerHeap_53cb30.h"

// Exchanges two values.
template <class T>
inline void Exchange_53cb30(T& a_first, T& a_second)
{
    T previous = a_first;
    a_first = a_second;
    a_second = previous;
}

// Sorts the elements: orders them as a heap, then moves the first behind the rest until one is left.
void PointerHeap_53cb30::Sort(Compare53c7c0 a_compare)
{
    if (count > 1) {
        for (int index = static_cast<int>(count >> 1) - 1; index >= 0; index--) {
            Function53c7c0(*this, index, count, a_compare);
        }
        for (int last = static_cast<int>(count) - 1; last > 0; last--) {
            Exchange_53cb30(data[0], data[last]);
            Function53c7c0(*this, 0, last, a_compare);
        }
    }
}
