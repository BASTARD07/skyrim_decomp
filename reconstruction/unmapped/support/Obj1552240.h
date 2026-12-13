// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1552240, Obj1552240::Function1552240, g_unk1552240_0, Member0_1552240, Member1_1552240, Callee1562800, Callee1562bf0, a_arg1, Obj1552240::unk00, Obj1552240::unk08, Obj1552240::unk10, Obj1552240::unk18, Obj1552240::unk20, Obj1552240::unk28, Obj1552240::unk29, Obj1552240::unk2A, Obj1552240::unk2C, Obj1552240::unk30, Obj1552240::unk38, Obj1552240::unk40, Obj1552240::unk48, Obj1552240::unk50, Obj1552240::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1552240
{
};

struct Member1_1552240
{
};

extern std::uint64_t g_unk1552240_0;

void Callee1562800(std::uint64_t, std::uint64_t, Member0_1552240*, Member1_1552240*);  // callee at 0x1562800, declared only
void Callee1562bf0(std::uint64_t);  // callee at 0x1562bf0, declared only

// A partial view of the class that owns the function.
class Obj1552240
{
public:
    bool Function1552240(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_1552240 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    Member1_1552240 unk58;  // 58
};
