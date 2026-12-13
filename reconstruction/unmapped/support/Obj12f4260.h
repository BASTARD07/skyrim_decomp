// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12f4260, Obj12f4260::Function12f4260, Member0_12f4260, Callee128a250, Member1_12f4260, Callee10d6a0, Obj12f4260::unk00, Obj12f4260::unk08, Obj12f4260::unk10, Obj12f4260::unk18, Obj12f4260::unk20, Obj12f4260::unk28, Obj12f4260::unk29, Obj12f4260::unk2A, Obj12f4260::unk2C, Obj12f4260::unk30, Obj12f4260::unk38, Obj12f4260::unk40, Obj12f4260::unk48, Obj12f4260::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_12f4260
{
};

struct Member1_12f4260
{
};

void Callee128a250(Member0_12f4260*);  // callee at 0x128a250, declared only
void Callee10d6a0(Member1_12f4260*);  // callee at 0x10d6a0, declared only

// A partial view of the class that owns the function.
class Obj12f4260
{
public:
    void Function12f4260();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member1_12f4260 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    Member0_12f4260 unk50;  // 50
};
