// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerb3a110, Functionb3a110, data, count, unk00, unk08: GUESS(low) STANDIN; only what the code uses is declared
// Function7e9810, Order7e9810: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

class Ownerb3a110
{
public:
    // Hands the elements to another function when there are at least two.
    void Functionb3a110();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         data;   // 10
    std::int32_t  count;  // 18
};
