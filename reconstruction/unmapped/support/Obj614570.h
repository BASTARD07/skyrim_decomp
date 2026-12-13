// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj614570, Obj614570::Function614570, Member0_614570, Calleeeb1100, Member1_614570, Member2_614570, Member3_614570, Member4_614570, Obj614570::unk00, Obj614570::unk08, Obj614570::unk09, Obj614570::unk0A, Obj614570::unk0C, Obj614570::unk10, Obj614570::unk11, Obj614570::unk12, Obj614570::unk14, Obj614570::unk18, Obj614570::unk19, Obj614570::unk1A, Obj614570::unk1C, Obj614570::unk20, Obj614570::unk21, Obj614570::unk22, Obj614570::unk24, Obj614570::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_614570
{
};

struct Member1_614570
{
};

struct Member2_614570
{
};

struct Member3_614570
{
};

struct Member4_614570
{
};

void Calleeeb1100(void*);  // callee at 0xeb1100, declared only

// A partial view of the class that owns the function.
class Obj614570
{
public:
    void Function614570();

    std::uint64_t unk00;  // 00
    Member4_614570 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    Member3_614570 unk10;  // 10
    std::uint8_t unk11;  // 11
    std::uint16_t unk12;  // 12
    std::uint32_t unk14;  // 14
    Member2_614570 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    Member1_614570 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    Member0_614570 unk28;  // 28
};
