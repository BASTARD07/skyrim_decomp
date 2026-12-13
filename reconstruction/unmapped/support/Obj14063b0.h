// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14063b0, Obj14063b0::Function14063b0, Callee1406110, g_unk14063b0_0, Member0_14063b0, Callee137d7c0, g_unk14063b0_1, Member1_14063b0, a_arg1, a_arg2, Obj14063b0::unk00, Obj14063b0::unk08, Obj14063b0::unk10, Obj14063b0::unk18, Obj14063b0::unk20, Obj14063b0::unk28, Obj14063b0::unk30, Obj14063b0::unk38, Obj14063b0::unk40, Obj14063b0::unk48, Obj14063b0::unk50, Obj14063b0::unk58, Obj14063b0::unk60, Obj14063b0::unk68, Obj14063b0::unk70, Obj14063b0::unk78, Obj14063b0::unk80, Obj14063b0::unk88, Obj14063b0::unk90, Obj14063b0::unk98, Obj14063b0::unkA0, Obj14063b0::unkA8, Obj14063b0::unkB0, Obj14063b0::unkB8, Obj14063b0::unkC0, Obj14063b0::unkC8, Obj14063b0::unkD0, Obj14063b0::unkD8, Obj14063b0::unkE0, Obj14063b0::unkE8, Obj14063b0::unkF0, Obj14063b0::unkF8, Obj14063b0::unk100, Obj14063b0::unk108, Obj14063b0::unk110, Obj14063b0::unk118, Obj14063b0::unk120, Obj14063b0::unk128, Obj14063b0::unk130, Obj14063b0::unk138, Obj14063b0::unk140, Obj14063b0::unk148, Obj14063b0::unk150, Obj14063b0::unk158, Obj14063b0::unk160, Obj14063b0::unk168, Obj14063b0::unk170, Obj14063b0::unk178, Obj14063b0::unk180, Obj14063b0::unk188, Obj14063b0::unk190, Obj14063b0::unk198, Obj14063b0::unk1A0, Obj14063b0::unk1A8, Obj14063b0::unk1B0, Obj14063b0::unk1B8, Obj14063b0::unk1C0, Obj14063b0::unk1C8, Obj14063b0::unk1D0, Obj14063b0::unk1D8, Obj14063b0::unk1E0, Obj14063b0::unk1E8, Obj14063b0::unk1F0, Obj14063b0::unk1F8, Obj14063b0::unk200, Obj14063b0::unk208, Obj14063b0::unk210, Obj14063b0::unk218, Obj14063b0::unk220: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj14063b0;

struct Member0_14063b0
{
};

struct Member1_14063b0
{
};

extern Member1_14063b0 g_unk14063b0_1;
extern Member0_14063b0 g_unk14063b0_0;

void Callee1406110(std::uint64_t, Obj14063b0*);  // callee at 0x1406110, declared only
void Callee137d7c0(Obj14063b0*, void*, std::uint32_t);  // callee at 0x137d7c0, declared only

// A partial view of the class that owns the function.
class Obj14063b0
{
public:
    void Function14063b0(std::uint64_t a_arg1, std::uint8_t a_arg2);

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
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint8_t unk220;  // 220
};
