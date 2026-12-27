// Source exposure: mixed (Ownerb4f050_b4f0a0.h, labelled there; the accepted PartitionSort10f8a80 sort; the pinned image listing).
// Code origin: adapted from the accepted PartitionSort10f8a80.h; the adapted body is named below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: the function lies among code of the older compiler.
// 0xb4f0a0 Ownerb4f050::SortRangeb4f0a0
// CI hash: 0xb4f0a0 ?SortRangeb4f0a0@Ownerb4f050@@SAXPEAXHHULessb4f050@@@Z
// Adapted bodies: Ownerb4f050::SortRangeb4f0a0, from PartitionSort10f8a80<T, Less>::Sort of bshavok/PartitionSort10f8a80.h
// Ownerb4f050, SortRangeb4f0a0, a_items, a_low, a_high, a_less: from unmapped/support/Ownerb4f050_b4f050.h, labelled there
// SortItemb4f0a0, key: from Ownerb4f050_b4f0a0.h, labelled there
// items, pivot, left, right, held: GUESS(low)
#include "Ownerb4f050_b4f0a0.h"

// Splits the range around its middle item, sorts the lower part with a call of itself and goes on with the upper part.
// NOTE: the same steps as PartitionSort10f8a80<T, Less>::Sort of PartitionSort10f8a80.h, written out here because
// Ownerb4f050_b4f050.h declares this function as a member of its own.
void Ownerb4f050::SortRangeb4f0a0(void* a_items, int a_low, int a_high, Lessb4f050 a_less)
{
    SortItemb4f0a0** const items = static_cast<SortItemb4f0a0**>(a_items);
sortRange:
    int left = a_low;
    int right = a_high;
    SortItemb4f0a0* pivot = items[(a_low + a_high) >> 1];
    do {
        while (a_less(items[left], pivot)) {
            ++left;
        }
        while (a_less(pivot, items[right])) {
            --right;
        }
        if (right >= left) {
            if (right != left) {
                SortItemb4f0a0* held = items[right];
                items[right] = items[left];
                items[left] = held;
            }
            --right;
            ++left;
        }
    } while (left <= right);
    if (a_low < right) {
        SortRangeb4f0a0(a_items, a_low, right, a_less);
    }
    if (left < a_high) {
        a_low = left;
        goto sortRange;  // takes the place of a second call
    }
}
