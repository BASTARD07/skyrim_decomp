// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1372ad0 (unmapped/support/Owner1372ad0_1372ad0): source copied, the class names replaced.
// Owner1372b50, Owned1372b50, Buffer1372b50, Destroy1372b50, Free1372b50, Tidy, owned, buffer, object, release, begin, end, capacity, a_object: GUESS(low) STANDIN; only what the code uses is declared
// g_allocator3356368, acquire, release: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>
#include "Allocator3356368.h"

// Gives memory back, when both functions of the allocator are set.
inline void Free1372b50(void* a_block)
{
    if (g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_block);
    }
}

// An object together with the function that frees it.
struct Owned1372b50
{
    // Frees the object when there is a function for it, and forgets it.
    ~Owned1372b50()
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    void* object;            // 00
    void (*release)(void*);  // 08
};

// A block of memory, with the end of what is used and the end of the block.
struct Buffer1372b50
{
    // Gives the block back when the buffer goes away.
    ~Buffer1372b50() { Tidy(); }

    // Gives the block back, when there is one, and forgets it.
    void Tidy()
    {
        if (begin) {
            Free1372b50(begin);
            begin = nullptr;
            end = nullptr;
            capacity = nullptr;
        }
    }

    void* begin;     // 00
    void* end;       // 08
    void* capacity;  // 10
};

class Owner1372b50
{
public:
    // Destroys the object and gives its memory back; does nothing when there is no object.
    static void Destroy1372b50(Owner1372b50* a_object);

    Owned1372b50  owned;   // 00
    Buffer1372b50 buffer;  // 10
};
