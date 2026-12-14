// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9ad1b0, Obj9ad1b0::Function9ad1b0, g_unk9ad1b0_0, Member0_9ad1b0, Member1_9ad1b0, Callee95f6f0, g_unk9ad1b0_1, g_unk9ad1b0_2, Callee95f710, Obj9ad1b0::unk00, Obj9ad1b0::unk08, Obj9ad1b0::unk10, Obj9ad1b0::unk18, Obj9ad1b0::unk20, Obj9ad1b0::unk28, Obj9ad1b0::unk30, Obj9ad1b0::unk38, Obj9ad1b0::unk40, Obj9ad1b0::unk48, Obj9ad1b0::unk50, Obj9ad1b0::unk58, Obj9ad1b0::unk60, Obj9ad1b0::unk68, Obj9ad1b0::unk70, Obj9ad1b0::unk78, Obj9ad1b0::unk80, Obj9ad1b0::unk88, Obj9ad1b0::unk90, Obj9ad1b0::unk98, Obj9ad1b0::unkA0, Obj9ad1b0::unkA8, Obj9ad1b0::unkB0, Obj9ad1b0::unkB8, Obj9ad1b0::unkC0, Obj9ad1b0::unkC8, Obj9ad1b0::unkD0, Obj9ad1b0::unkD8, Obj9ad1b0::unkD9, Obj9ad1b0::unkDA, Obj9ad1b0::unkDC: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_9ad1b0
{
};

struct Member1_9ad1b0
{
};

extern std::uint64_t g_unk9ad1b0_0;
extern float g_unk9ad1b0_2;
extern float g_unk9ad1b0_1;

void Callee95f6f0(std::uint64_t, Member0_9ad1b0*, Member1_9ad1b0*);  // callee at 0x95f6f0, declared only
void Callee95f710(std::uint64_t, float, float);  // callee at 0x95f710, declared only

// A partial view of the class that owns the function.
class Obj9ad1b0
{
public:
    void Function9ad1b0();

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
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    Member0_9ad1b0 unkD8;  // D8
    std::uint8_t unkD9;  // D9
    std::uint16_t unkDA;  // DA
    Member1_9ad1b0 unkDC;  // DC
};
