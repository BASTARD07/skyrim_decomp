// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1372ad0, Owned1372ad0, Buffer1372ad0, Destroy1372ad0, Free1372ad0, Tidy, owned, buffer, object, release, begin, end, capacity, a_object: GUESS(low) STANDIN; only what the code uses is declared
// g_allocator3356368, acquire, release: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>
#include "Allocator3356368.h"

// Gives memory back, when both functions of the allocator are set.
inline void Free1372ad0(void* a_block)
{
    if (g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_block);
    }
}

// An object together with the function that frees it.
struct Owned1372ad0
{
    // Frees the object when there is a function for it, and forgets it.
    ~Owned1372ad0()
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
struct Buffer1372ad0
{
    // Gives the block back when the buffer goes away.
    ~Buffer1372ad0() { Tidy(); }

    // Gives the block back, when there is one, and forgets it.
    void Tidy()
    {
        if (begin) {
            Free1372ad0(begin);
            begin = nullptr;
            end = nullptr;
            capacity = nullptr;
        }
    }

    void* begin;     // 00
    void* end;       // 08
    void* capacity;  // 10
};

class Owner1372ad0
{
public:
    // Destroys the object and gives its memory back; does nothing when there is no object.
    static void Destroy1372ad0(Owner1372ad0* a_object);

    Owned1372ad0  owned;   // 00
    Buffer1372ad0 buffer;  // 10
};
