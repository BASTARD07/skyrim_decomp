// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb3a110 (unmapped/support/Ownerb3a110_b3a110): source copied, the class name replaced.
// Owner1096300, Function1096300, data, count, unk00, unk08: GUESS(low) STANDIN; only what the code uses is declared
// Function7e9810, Order7e9810: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

class Owner1096300
{
public:
    // Hands the elements to another function when there are at least two.
    void Function1096300();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         data;   // 10
    std::int32_t  count;  // 18
};
