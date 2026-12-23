// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeldList_12f9cd0, HeldRange_12f9cd0, ReleaseEach_12f9cd0, first, last, end, a_item, items: GUESS(low); a list of held objects that are released with the list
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

// The elements between two pointers; they are destroyed and the memory is given back.
struct HeldRange_12f9cd0
{
    ~HeldRange_12f9cd0()
    {
        if (HeldObject_133a5f0* item = first) {
            HeldObject_133a5f0* const stop = last;
            while (item != stop) {
                DestroyElement(item);
                ++item;
            }
            if (g_allocator3356368.acquire && g_allocator3356368.release) {
                g_allocator3356368.release(first);
            }
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    HeldObject_133a5f0* first;  // 00
    HeldObject_133a5f0* last;   // 08
    HeldObject_133a5f0* end;    // 10
};

// Partial view of HeldList_12f9cd0: the range it owns.
template <int Use>
class HeldList_12f9cd0
{
public:
    ~HeldList_12f9cd0();

    HeldRange_12f9cd0 items;  // 00
};
