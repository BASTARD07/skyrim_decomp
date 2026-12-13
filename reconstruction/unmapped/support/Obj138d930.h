// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj138d930, Obj138d930::Function138d930, Member0_138d930, Callee1390cc0, Member1_138d930, Obj138d930::unk00, Obj138d930::unk08, Obj138d930::unk09, Obj138d930::unk0A, Obj138d930::unk0C, Obj138d930::unk10, Obj138d930::unk18, Obj138d930::unk20, Obj138d930::unk28, Obj138d930::unk30, Obj138d930::unk38, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_138d930
{
};

struct Member1_138d930
{
};

void Callee1390cc0(void*);  // callee at 0x1390cc0, declared only

// A partial view of the class that owns the function.
class Obj138d930
{
public:
    static void Function138d930(Obj138d930* a_arg0);

    std::uint64_t unk00;  // 00
    Member1_138d930 unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member0_138d930 unk38;  // 38
};
