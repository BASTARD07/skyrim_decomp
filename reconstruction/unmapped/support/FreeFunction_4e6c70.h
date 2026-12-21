// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4e6c70, ArrayHeader4e6c70, PairArray4e6c70, FreeArray4e6c70, data, unk08, size, unk14, first, second, a_arr, a_self: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ArrayHeader4e6c70
{
    void* data;                // 00
    std::uint8_t unk08[0x08];  // 08
    std::uint32_t size;        // 10
    std::uint32_t unk14;       // 14
};
static_assert(offsetof(ArrayHeader4e6c70, data) == 0x00, "ArrayHeader4e6c70::data offset");
static_assert(offsetof(ArrayHeader4e6c70, size) == 0x10, "ArrayHeader4e6c70::size offset");
static_assert(sizeof(ArrayHeader4e6c70) == 0x18, "ArrayHeader4e6c70 size");

struct PairArray4e6c70
{
    ArrayHeader4e6c70 first;   // 00
    ArrayHeader4e6c70 second;  // 18
};
static_assert(offsetof(PairArray4e6c70, first) == 0x00, "PairArray4e6c70::first offset");
static_assert(offsetof(PairArray4e6c70, second) == 0x18, "PairArray4e6c70::second offset");

// Releases the backing storage owned by an ArrayHeader4e6c70 instance.
void FreeArray4e6c70(ArrayHeader4e6c70* a_arr);

// Clears both arrays when their data pointers are non-null.
void Function4e6c70(PairArray4e6c70* a_self);  // compared: 0x4e6c70
