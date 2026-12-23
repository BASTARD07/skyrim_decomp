// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeldList_12f9cd0, ElementRange_12f9cd0, DestroyElement, GiveBack, first, last, end, items, a_item, a_block: GUESS(low); a list of held objects that are released with the list
// HeldObject_133a5f0, Allocator3356368, g_allocator3356368: from the included headers, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include "Allocator3356368.h"
#include "RequestPost_133a5f0.h"

// Ends the life of one element.
template <class T>
inline void DestroyElement(T* a_item)
{
    if (a_item) {
        a_item->~T();
    }
}

// Gives a block back to the allocator, when it is set up.
inline void GiveBack(void* a_block)
{
    if (g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_block);
    }
}

// The elements between two pointers; they are destroyed and the memory is given back.
template <class T, int Use>
struct ElementRange_12f9cd0
{
    ~ElementRange_12f9cd0()
    {
        if (T* item = first) {
            T* const stop = last;
            while (item != stop) {
                DestroyElement(item);
                ++item;
            }
            GiveBack(first);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    T* first;  // 00
    T* last;   // 08
    T* end;    // 10
};

// Partial view of HeldList_12f9cd0: the range it owns.
template <int Use>
class HeldList_12f9cd0
{
public:
    ~HeldList_12f9cd0();

    ElementRange_12f9cd0<HeldObject_133a5f0, Use> items;  // 00
};
