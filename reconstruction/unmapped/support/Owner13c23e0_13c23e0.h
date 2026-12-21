// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the buffer slot follows the shape of the matched 0x12dc260 unit (reconstruction/unmapped/support/DualBufferHolder12dc260.cpp).
// Owner13c23e0, Owner13c23e0::primary, Owner13c23e0::unk18, Owner13c23e0::secondary, BufferSlot13c23e0: GUESS(low) STANDIN
// gHeapContext12dc260, gHeapFree12dc260: GUESS(low); the same targets the unit of 0x12dc260 uses, named after it
// BufferSlot13c23e0::data, BufferSlot13c23e0::size, BufferSlot13c23e0::capacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Heap context word and heap free function of the process; defined in the game image, not in this repository.
extern void* gHeapContext12dc260;

extern void (*gHeapFree12dc260)(void*);

// One growable buffer: pointer, size and capacity; the heap gets the memory back when it is destroyed.
struct BufferSlot13c23e0 {
    void* data;
    std::size_t size;
    std::size_t capacity;

    // Gives the memory back to the heap and clears the three members.
    ~BufferSlot13c23e0() noexcept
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

// Only the two buffers are declared; the words between them are not touched by the compared function.
struct Owner13c23e0 {
    BufferSlot13c23e0 primary;   // 00
    std::uint64_t unk18[6];      // 18
    BufferSlot13c23e0 secondary; // 48

    // Destroys the secondary buffer, then the primary one.
    ~Owner13c23e0() noexcept;
};
static_assert(offsetof(Owner13c23e0, secondary) == 0x48, "Owner13c23e0::secondary offset");
