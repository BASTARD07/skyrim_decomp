// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeldList_12f9cd0, DestroyElement, GiveBack, first, last, end, a_item, a_block: GUESS(low); a list of held objects that are released with the list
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

// Gives a block back to the allocator, when it is set up. Freeing is not allowed to fail.
inline void GiveBack(void* a_block) noexcept
{
    if (g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_block);
    }
}

// Partial view of HeldList_12f9cd0: the elements between two pointers.
template <int Use>
class HeldList_12f9cd0
{
public:
    ~HeldList_12f9cd0();

    HeldObject_133a5f0* first;  // 00
    HeldObject_133a5f0* last;   // 08
    HeldObject_133a5f0* end;    // 10
};
