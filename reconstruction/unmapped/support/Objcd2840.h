// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, with one adapted community accessor; names as labelled below. Stamped as a twin of matched 0x7a4ce0 (skyrim/ai/movement/SmallArrayHolder7a4ce0_7a4ce0): source copied, names replaced by placeholders.
// Adapted bodies: BSTSmallArrayHeapAllocator::Storage, adapted from the inline accessor CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT; the body is adapted, the name Storage is our guess and not taken from it); the inline storage test is checked against the pinned image listing.
// BSTArrayBase, BSTSmallArrayHeapAllocator, size, capacity, local, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Objcd2840, SmallArraycd2840, Deallocate, Storage, unk00, array, unk04: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSTArrayBase
{
    ~BSTArrayBase();

    std::uint32_t size;  // 00
};

// An allocator that keeps a few elements inline and switches to the heap when it grows.
struct BSTSmallArrayHeapAllocator
{
    void Deallocate();

    void* Storage()
    {
        return capacity < 0 ? static_cast<void*>(local) : heap;
    }

    std::int32_t capacity;  // 00
    std::uint32_t unk04;    // 04
    union
    {
        void*        heap;
        std::uint8_t local[0x8];
    };  // 08
};

struct SmallArraycd2840 :
    BSTSmallArrayHeapAllocator,
    BSTArrayBase
{
    ~SmallArraycd2840()
    {
        if (Storage() != nullptr) {
            Deallocate();
            size = 0;
        }
    }
};

static_assert(offsetof(SmallArraycd2840, size) == 0x10, "size offset");

class Objcd2840
{
public:
    // Destroys the inline-or-heap array held at 0x30.
    ~Objcd2840();

    std::uint8_t     unk00[0x30];  // 00
    SmallArraycd2840 array;     // 30
};
