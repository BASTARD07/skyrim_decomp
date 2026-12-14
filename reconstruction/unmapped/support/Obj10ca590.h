// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10ca590, Obj10ca590::Function10ca590, g_unk10ca590_0, Obj10ca590::unk00, Obj10ca590::unk08, Obj10ca590::unk10, Obj10ca590::unk18, Obj10ca590::unk20, Obj10ca590::unk28, Obj10ca590::unk30, Obj10ca590::unk38, Obj10ca590::unk40, Obj10ca590::unk48, Value16_10ca590, Obj10ca590::unk50, Value16_10ca590::unk00, Value16_10ca590::unk04, Value16_10ca590::unk08, Value16_10ca590::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct alignas(16) Value16_10ca590
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

extern Value16_10ca590 g_unk10ca590_0;

// A partial view of the class that owns the function.
class Obj10ca590
{
public:
    void Function10ca590();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    Value16_10ca590 unk50;  // 50
};
