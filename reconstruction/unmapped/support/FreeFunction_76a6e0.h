// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function76a6e0, Elem_76a6e0, SmallArray_76a6e0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_76a6e0
{
    std::uint32_t value;       // 0x00
    std::uint8_t unk04[0x04];  // 0x04
    void* ptr;                 // 0x08
};
static_assert(sizeof(Elem_76a6e0) == 0x10, "Elem_76a6e0 size");
static_assert(offsetof(Elem_76a6e0, ptr) == 0x08, "ptr offset");

struct SmallArray_76a6e0
{
    Elem_76a6e0* GetData()
    {
        return capacity < 0 ? reinterpret_cast<Elem_76a6e0*>(local) : heap;
    }

    std::int32_t capacity;     // 0x00
    std::uint8_t unk04[0x04];  // 0x04
    union
    {
        Elem_76a6e0* heap;
        std::uint8_t local[0x10];
    };  // 0x08
};
static_assert(offsetof(SmallArray_76a6e0, heap) == 0x08, "heap offset");

void Function76a6e0(SmallArray_76a6e0* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x76a6e0
