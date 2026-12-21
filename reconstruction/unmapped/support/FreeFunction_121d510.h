// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function121d510, Sub_121d510, Elem_121d510, SmallArray_121d510: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 4)
struct Sub_121d510
{
    std::uint64_t val00;       // 0x00
    std::uint64_t val08;       // 0x08
    std::uint32_t val10;       // 0x10
    std::uint8_t unk14[0x0c];  // 0x14

    void Reset()
    {
        val00 = 0;
        val08 = 0;
        val10 = 0;
    }
};
static_assert(sizeof(Sub_121d510) == 0x20, "Sub_121d510 size");

struct Elem_121d510
{
    std::uint32_t val00;  // 0x00
    Sub_121d510 sub;      // 0x04

    void Reset()
    {
        val00 = 0;
        sub.Reset();
    }
};
#pragma pack(pop)
static_assert(sizeof(Elem_121d510) == 0x24, "Elem_121d510 size");
static_assert(offsetof(Elem_121d510, sub) == 0x04, "sub offset");

struct SmallArray_121d510
{
    Elem_121d510* GetData()
    {
        return capacity < 0 ? reinterpret_cast<Elem_121d510*>(local) : heap;
    }

    std::int32_t capacity;     // 0x00
    std::uint8_t unk04[0x04];  // 0x04
    union
    {
        Elem_121d510* heap;
        std::uint8_t local[0x24];
    };  // 0x08
};
static_assert(offsetof(SmallArray_121d510, heap) == 0x08, "heap offset");

void Function121d510(SmallArray_121d510* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x121d510
