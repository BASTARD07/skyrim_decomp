// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb3930, MemMgreb3930, Nodeeb3930, ListOwnereb3930, FreeHeadItemeb3930, gMemMgreb3930, gMemStateeb3930, EnsureInit, Free, item, next, head, a_owner, a_node, a_ptr, a_state, a_aligned: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgreb3930
{
    void EnsureInit(std::uint32_t* a_state);
    void Free(void* a_ptr, bool a_aligned);
};

extern MemMgreb3930 gMemMgreb3930;
extern std::uint32_t gMemStateeb3930;

struct Nodeeb3930
{
    ~Nodeeb3930()
    {
        item = nullptr;
    }

    void* item;        // 00
    Nodeeb3930* next;  // 08
};
static_assert(sizeof(Nodeeb3930) == 0x10, "Nodeeb3930 size");

// noexcept: 0xeb3930 records a single __std_terminate unwind state covering the memory-manager init and free calls (pack.json object_lifetimes state 0 at +0x5a..+0x71).
inline void FreeHeadItemeb3930(Nodeeb3930* a_node) noexcept
{
    void* const ptr = a_node->item;
    if (gMemStateeb3930 != 2) {
        gMemMgreb3930.EnsureInit(&gMemStateeb3930);
    }
    gMemMgreb3930.Free(ptr, false);
}

struct ListOwnereb3930
{
    Nodeeb3930* head;  // 00
};

void Functioneb3930(ListOwnereb3930* a_owner);  // compared: 0xeb3930
