// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayHeapAllocator54c0c0, ArrayBase54c0c0, WarpDestinationArray54c0c0, WarpDestination54c0c0, Deallocate, heap, slotCapacity, unk0C, count, entries: GUESS(low); the stand-in array is named after its role and address because the owner of this array type is not established
#pragma once
#include <cstdint>

// One polymorphic 0x38-byte entry of the array; only its virtual destructor is used here.
class WarpDestination54c0c0
{
public:
    virtual ~WarpDestination54c0c0();

    std::uint64_t unk08;  // 08

    std::uint64_t unk10;  // 10

    std::uint64_t unk18;  // 18

    std::uint64_t unk20;  // 20

    std::uint64_t unk28;  // 28

    std::uint64_t unk30;  // 30
};

static_assert(0x38 == sizeof(WarpDestination54c0c0), "entry size");

struct ArrayHeapAllocator54c0c0
{
    ~ArrayHeapAllocator54c0c0();

    // Frees the heap block (the callee at 0xce0ed0).
    void Deallocate();

    // 00
    void* heap;
    // 08
    std::uint32_t slotCapacity;
    std::uint32_t unk0C;
};

struct ArrayBase54c0c0
{
    ~ArrayBase54c0c0();

    // 00
    std::uint32_t count;
};

// An array of those entries in the engine's heap-allocated array layout.
class WarpDestinationArray54c0c0 : public ArrayHeapAllocator54c0c0, public ArrayBase54c0c0
{
public:
    ~WarpDestinationArray54c0c0();

    WarpDestination54c0c0* entries() const { return static_cast<WarpDestination54c0c0*>(heap); }
};

static_assert(0x18 == sizeof(WarpDestinationArray54c0c0), "array header size");
