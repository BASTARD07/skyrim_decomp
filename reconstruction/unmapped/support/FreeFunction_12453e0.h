// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function12453e0, SmallUintArray12453e0, capacity, unk04, heap, local, size, a_array, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SmallUintArray12453e0
{
    std::int32_t capacity;  // 00; negative when storage is inline
    std::uint32_t unk04;    // 04
    union
    {
        std::uint32_t* heap;
        std::uint32_t local[2];
    };                      // 08
    std::uint32_t size;     // 10
};
static_assert(offsetof(SmallUintArray12453e0, heap) == 0x08, "SmallUintArray12453e0::heap offset");
static_assert(offsetof(SmallUintArray12453e0, size) == 0x10, "SmallUintArray12453e0::size offset");

std::int32_t Function12453e0(const SmallUintArray12453e0* a_array, const std::uint32_t& a_value);  // compared: 0x12453e0
