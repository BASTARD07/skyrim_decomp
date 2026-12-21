// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MagicFavorites, MagicFavorites::sub_14089A220, ArrayBuf951830, ArrayBuf951830::ReleaseCE0ED0, ArrayBuf951830::Clear, ArrayBuf951830::data, ArrayBuf951830::unk08, ArrayBuf951830::count, MagicFavorites::unk00, MagicFavorites::list10, MagicFavorites::list28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrayBuf951830
{
    void ReleaseCE0ED0();

    void Clear()
    {
        if (data) {
            ReleaseCE0ED0();
            count = 0;
        }
    }

    void* data;               // 00
    std::uint8_t unk08[0x08]; // 08
    std::uint32_t count;      // 10
};
static_assert(offsetof(ArrayBuf951830, count) == 0x10, "count offset");
static_assert(sizeof(ArrayBuf951830) == 0x18, "ArrayBuf951830 size");

class MagicFavorites
{
public:
    void sub_14089A220();  // compared: 0x951830

    std::uint8_t unk00[0x10];  // 00
    ArrayBuf951830 list10;     // 10
    ArrayBuf951830 list28;     // 28
};
static_assert(offsetof(MagicFavorites, list10) == 0x10, "list10 offset");
static_assert(offsetof(MagicFavorites, list28) == 0x28, "list28 offset");
