// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11a63d0, Obj_11a63d0, Lookup_11a63d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_11a63d0
{
    std::uint8_t unk00[0x38];  // 00
    std::int64_t base38;       // 38
    std::uint8_t field40[1];   // 40
};
static_assert(offsetof(Obj_11a63d0, base38) == 0x38, "Obj_11a63d0::base38 offset");
static_assert(offsetof(Obj_11a63d0, field40) == 0x40, "Obj_11a63d0::field40 offset");

std::uint32_t Lookup_11a63d0(void* a_table, std::int64_t a_offset, std::uint64_t a_mask);

std::uint64_t Function11a63d0(const std::uint64_t* a_shiftPtr, Obj_11a63d0* a_obj, std::int64_t a_value, std::uint64_t a_mask);  // compared: 0x11a63d0
