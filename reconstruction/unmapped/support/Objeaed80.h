// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeaed80, Objeaed80::Functioneaed80, g_unkeaed80_0, Member0_eaed80, Member1_eaed80, g_unkeaed80_1, Objeaed80::unk00, Objeaed80::unk08, Objeaed80::unk09, Objeaed80::unk0A, Objeaed80::unk0C, Objeaed80::unk10, Objeaed80::unk14, Objeaed80::unk18, Objeaed80::unk20, Objeaed80::unk24, Objeaed80::unk28, Objeaed80::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objeaed80;

struct Member0_eaed80
{
};

struct Member1_eaed80
{
};

extern Member0_eaed80 g_unkeaed80_0;

extern std::uint64_t (*g_unkeaed80_1)(std::uint32_t, std::uint32_t, Member0_eaed80*, Objeaed80*, std::uint32_t, Member1_eaed80*);

// A partial view of the class that owns the function.
class Objeaed80
{
public:
    bool Functioneaed80();

    std::uint64_t unk00;  // 00
    Member1_eaed80 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
