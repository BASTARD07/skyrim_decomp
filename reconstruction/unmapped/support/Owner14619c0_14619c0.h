// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13c23e0 (unmapped/support/Owner13c23e0_13c23e0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner14619c0, Owner14619c0::primary, Owner14619c0::unk18, Owner14619c0::secondary, BufferSlot14619c0: GUESS(low) STANDIN
// gHeapContext12dc260, gHeapFree12dc260: GUESS(low); the same targets the unit of 0x12dc260 uses, named after it
// BufferSlot14619c0::data, BufferSlot14619c0::size, BufferSlot14619c0::capacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Heap context word and heap free function of the process; defined in the game image, not in this repository.
extern void* gHeapContext12dc260;

extern void (*gHeapFree12dc260)(void*);

// One growable buffer: pointer, size and capacity; the heap gets the memory back when it is destroyed.
struct BufferSlot14619c0 {
    void* data;
    std::size_t size;
    std::size_t capacity;

    // Gives the memory back to the heap and clears the three members.
    ~BufferSlot14619c0() noexcept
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
struct Owner14619c0 {
    BufferSlot14619c0 primary;   // 00
    std::uint64_t unk18[9];      // 18
    BufferSlot14619c0 secondary; // 60

    // Destroys the secondary buffer, then the primary one.
    ~Owner14619c0() noexcept;
};
static_assert(offsetof(Owner14619c0, secondary) == 0x60, "Owner14619c0::secondary offset");
