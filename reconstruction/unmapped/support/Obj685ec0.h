// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj685ec0, Obj685ec0::Function685ec0, Member0_685ec0, Callee6e1530, Callee11d6ac0, g_unk685ec0_0, g_unk685ec0_1, Obj685ec0::unk00, Obj685ec0::unk08, Obj685ec0::unk10, Obj685ec0::unk18, Obj685ec0::unk20, Obj685ec0::unk28, Obj685ec0::unk30, Obj685ec0::unk38, Obj685ec0::unk40, Obj685ec0::unk48, Obj685ec0::unk50, Obj685ec0::unk58, Obj685ec0::unk60, Obj685ec0::unk68, Obj685ec0::unk70, Obj685ec0::unk78, Obj685ec0::unk80, Obj685ec0::unk88, Obj685ec0::unk90, Obj685ec0::unk98, Obj685ec0::unkA0, Obj685ec0::unkA8, Obj685ec0::unkB0, Obj685ec0::unkB8, Obj685ec0::unkC0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_685ec0
{
};

extern float g_unk685ec0_1;
extern float g_unk685ec0_0;

std::uint8_t Callee6e1530(Member0_685ec0*, std::uint32_t);  // callee at 0x6e1530, declared only
float Callee11d6ac0(Member0_685ec0*, float);  // callee at 0x11d6ac0, declared only

// A partial view of the class that owns the function.
class Obj685ec0
{
public:
    void Function685ec0();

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
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    Member0_685ec0 unkC0;  // C0
};
