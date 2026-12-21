// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13c23e0 (unmapped/support/Owner13c23e0_13c23e0): source copied, names replaced by placeholders.
// Owner141af00, Owner141af00::primary, Owner141af00::unk18, Owner141af00::secondary, BufferSlot141af00: GUESS(low) STANDIN
// gHeapContext12dc260, gHeapFree12dc260: GUESS(low); the same targets the unit of 0x12dc260 uses, named after it
// BufferSlot141af00::data, BufferSlot141af00::size, BufferSlot141af00::capacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Heap context word and heap free function of the process; defined in the game image, not in this repository.
extern void* gHeapContext12dc260;

extern void (*gHeapFree12dc260)(void*);

// One growable buffer: pointer, size and capacity; the heap gets the memory back when it is destroyed.
struct BufferSlot141af00 {
    void* data;
    std::size_t size;
    std::size_t capacity;

    // Gives the memory back to the heap and clears the three members.
    ~BufferSlot141af00() noexcept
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
struct Owner141af00 {
    BufferSlot141af00 primary;   // 00
    std::uint64_t unk18[6];      // 18
    BufferSlot141af00 secondary; // 48

    // Destroys the secondary buffer, then the primary one.
    ~Owner141af00() noexcept;
};
static_assert(offsetof(Owner141af00, secondary) == 0x48, "Owner141af00::secondary offset");
