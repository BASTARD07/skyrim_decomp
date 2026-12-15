// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveFormBuffer, Function5c1650: GUESS(low)
// BGSSaveFormBuffer::WriteCount, BGSSaveFormBuffer::SaveDataEndian, SmallU32Array, gSavedIDs: GUESS(low)
// SmallU32Array::capacity, SmallU32Array::unk04, SmallU32Array::heap, SmallU32Array::local, SmallU32Array::size, SmallU32Array::Data, kLocalFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

constexpr std::uint32_t kLocalFlag = 0x80000000;

struct SmallU32Array
{
    // Returns the inline storage when the flag bit of capacity is set, otherwise the heap pointer.
    const std::uint32_t* Data() const
    {
        return (capacity & kLocalFlag) ? local : heap;
    }

    std::uint32_t capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        std::uint32_t* heap;
        std::uint32_t local[2];
    };                       // 08
    std::uint32_t size;      // 10
};
static_assert(offsetof(SmallU32Array, heap) == 0x08, "heap offset");
static_assert(offsetof(SmallU32Array, size) == 0x10, "size offset");

extern SmallU32Array gSavedIDs;

class BGSSaveFormBuffer
{
public:
    void WriteCount(std::uint32_t a_count);
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize, std::uint32_t a_flags);
    void Function5c1650();
};
