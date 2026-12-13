// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12f4240, Obj12f4240::Function12f4240, Member0_12f4240, Callee10d6a0, Member1_12f4240, Obj12f4240::unk00, Obj12f4240::unk08, Obj12f4240::unk10, Obj12f4240::unk18, Obj12f4240::unk20, Obj12f4240::unk28, Obj12f4240::unk30, Obj12f4240::unk38, Obj12f4240::unk39, Obj12f4240::unk3A, Obj12f4240::unk3C, Obj12f4240::unk40, Obj12f4240::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_12f4240
{
};

struct Member1_12f4240
{
};

void Callee10d6a0(void*);  // callee at 0x10d6a0, declared only

// A partial view of the class that owns the function.
class Obj12f4240
{
public:
    void Function12f4240();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member1_12f4240 unk38;  // 38
    std::uint8_t unk39;  // 39
    std::uint16_t unk3A;  // 3A
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    Member0_12f4240 unk48;  // 48
};
