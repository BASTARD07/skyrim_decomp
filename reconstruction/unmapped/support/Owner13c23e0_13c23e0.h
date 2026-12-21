// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/DualBufferHolder12dc260.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the buffer slot is adapted from main's matched unit for 0x12dc260 (reconstruction/unmapped/support/DualBufferHolder12dc260.cpp).
// Owner13c23e0, Owner13c23e0::primary, Owner13c23e0::unk18, Owner13c23e0::secondary, BufferSlot13c23e0: GUESS(low) STANDIN
// gHeapContext12dc260, gHeapFree12dc260: from unmapped/support/DualBufferHolder12dc260.h, labelled there; main's unit for 0x12dc260
// BufferSlot13c23e0::data, BufferSlot13c23e0::size, BufferSlot13c23e0::capacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DualBufferHolder12dc260.h"

// One buffer: pointer, size and capacity; the heap gets the memory back when it is destroyed.
struct BufferSlot13c23e0 {
    void* data;
    std::size_t size;
    std::size_t capacity;

    // Gives the memory back to the heap and clears the three members.
    ~BufferSlot13c23e0()
    {
        if (data != nullptr) {
            if (gHeapContext12dc260 != nullptr && gHeapFree12dc260 != nullptr) {
                gHeapFree12dc260(data);
            }
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }
};

// Only the two buffers are used; the six words between them (unk18) are declared but not touched by the compared function.
struct Owner13c23e0 {
    BufferSlot13c23e0 primary;   // 00
    std::uint64_t unk18[6];      // 18
    BufferSlot13c23e0 secondary; // 48

    // Destroys the secondary buffer, then the primary one.
    ~Owner13c23e0();
};
static_assert(offsetof(Owner13c23e0, secondary) == 0x48, "Owner13c23e0::secondary offset");
