// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj154d2f0, Obj154d2f0::Function154d2f0, g_unk154d2f0_0, Member0_154d2f0, Member1_154d2f0, Callee1562800, Callee1562bf0, a_arg1, Obj154d2f0::unk00, Obj154d2f0::unk08, Obj154d2f0::unk10, Obj154d2f0::unk18, Obj154d2f0::unk20, Obj154d2f0::unk28, Obj154d2f0::unk29, Obj154d2f0::unk2A, Obj154d2f0::unk2C, Obj154d2f0::unk30, Obj154d2f0::unk38, Obj154d2f0::unk40, Obj154d2f0::unk48, Obj154d2f0::unk50, Obj154d2f0::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_154d2f0
{
};

struct Member1_154d2f0
{
};

extern std::uint64_t g_unk154d2f0_0;

void Callee1562800(std::uint64_t, std::uint64_t, Member0_154d2f0*, Member1_154d2f0*);  // callee at 0x1562800, declared only
void Callee1562bf0(std::uint64_t);  // callee at 0x1562bf0, declared only

// A partial view of the class that owns the function.
class Obj154d2f0
{
public:
    bool Function154d2f0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    Member0_154d2f0 unk28;  // 28
    std::uint8_t unk29;  // 29
    std::uint16_t unk2A;  // 2A
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    Member1_154d2f0 unk58;  // 58
};
