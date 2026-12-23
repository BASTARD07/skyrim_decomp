// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TreeHolder_1390bc0, NodeList_1390bc0, ClearAll, ClearRange, Free, Destroy, Release, a_first, a_last, first, last, end, count: GUESS(low); a list that is emptied and freed on destruction
// Allocator3356368, g_allocator3356368: from the included header, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

// Partial view of NodeList_1390bc0: the three pointers of the list.
struct NodeList_1390bc0
{
    void Release(void* a_first, void* a_last);  // callee at 0x13093e0

    // Gives the memory of the list back, if it has any.
    void Free()
    {
        if (first) {
            Destroy();
        }
    }

    // Releases the nodes and the memory. Freeing is not allowed to fail.
    void Destroy() noexcept
    {
        Release(first, last);
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(first);
        }
        first = nullptr;
        last = nullptr;
        end = nullptr;
    }

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};

// Partial view of TreeHolder_1390bc0: the list and the count after it.
template <int Use>
class TreeHolder_1390bc0 : public NodeList_1390bc0
{
public:
    ~TreeHolder_1390bc0();

    void ClearAll();    // callee at 0x1393d70 or 0x1393de0
    void ClearRange();  // callee at 0x1309440

    std::uint64_t count;  // 18
};
