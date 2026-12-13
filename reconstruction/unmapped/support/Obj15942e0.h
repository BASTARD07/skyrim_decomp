// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15942e0, Obj15942e0::Function15942e0, g_unk15942e0_0, Member0_15942e0, Calleece40a0, Calleece4260, g_unk15942e0_1, Member1_15942e0, Obj15942e0::unk00, Obj15942e0::unk08, Obj15942e0::unk10, Obj15942e0::unk18, Obj15942e0::unk19, Obj15942e0::unk1A, Obj15942e0::unk1C, Obj15942e0::unk20, Obj15942e0::unk28, Obj15942e0::unk30, Obj15942e0::unk38, Obj15942e0::unk40, Obj15942e0::unk48, Obj15942e0::unk50, Obj15942e0::unk58, Obj15942e0::unk60, Obj15942e0::unk68, Obj15942e0::unk70, Obj15942e0::unk78, Obj15942e0::unk80, Obj15942e0::unk88, Obj15942e0::unk90, Obj15942e0::unk98: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_15942e0
{
};

struct Member1_15942e0
{
};

extern std::uint64_t g_unk15942e0_0;
extern std::uint64_t g_unk15942e0_1;

void Calleece40a0(void*, std::uint32_t, std::uint64_t);  // callee at 0xce40a0, declared only
void Calleece4260(void*, std::uint32_t);  // callee at 0xce4260, declared only

// A partial view of the class that owns the function.
class Obj15942e0
{
public:
    void Function15942e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_15942e0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    Member1_15942e0 unk98;  // 98
};
