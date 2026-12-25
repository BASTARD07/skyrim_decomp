// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// RingBuffer1483020: GUESS(low) STANDIN
// Function1483020, GetData, ShiftBytes, self, count, dst, src, n, data, sentinel, unk10, inlineData, size1, size2: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <cstring>

struct RingBuffer1483020 {
    std::uint8_t* data;
    std::uint8_t* sentinel;
    std::uint8_t unk10[0x10];
    std::uint8_t inlineData[0x1000];
    std::size_t size1;
    std::size_t size2;

    // Returns pointer to the active backing buffer (inline or external).
    std::uint8_t* GetData()
    {
        return data == sentinel ? inlineData : data;
    }

    // Moves n overlapping bytes when the length is non-zero (mirrors standard char_traits::move guard).
    static inline void ShiftBytes(std::uint8_t* dst, const std::uint8_t* src, std::size_t n)
    {
        if (n != 0) {
            std::memmove(dst, src, n);
        }
    }
};
static_assert(offsetof(RingBuffer1483020, data) == 0x0, "RingBuffer1483020::data offset");
static_assert(offsetof(RingBuffer1483020, sentinel) == 0x8, "RingBuffer1483020::sentinel offset");
static_assert(offsetof(RingBuffer1483020, inlineData) == 0x20, "RingBuffer1483020::inlineData offset");
static_assert(offsetof(RingBuffer1483020, size1) == 0x1020, "RingBuffer1483020::size1 offset");
static_assert(offsetof(RingBuffer1483020, size2) == 0x1028, "RingBuffer1483020::size2 offset");

void Function1483020(RingBuffer1483020* self, std::size_t count);  // compared: 0x1483020
