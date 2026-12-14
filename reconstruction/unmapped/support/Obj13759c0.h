// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13759c0, Obj13759c0::Function13759c0, g_unk13759c0_0, g_unk13759c0_1, Callee1375120, Obj13759c0::unk00, Obj13759c0::unk08, Obj13759c0::unk10, Obj13759c0::unk18, Obj13759c0::unk20, Obj13759c0::unk28, Obj13759c0::unk30, Obj13759c0::unk38, Obj13759c0::unk40, Obj13759c0::unk48, Obj13759c0::unk50, Obj13759c0::unk58, Obj13759c0::unk60, Obj13759c0::unk68, Obj13759c0::unk70, Obj13759c0::unk78, Obj13759c0::unk80, Obj13759c0::unk88, Obj13759c0::unk90, Obj13759c0::unk98, Obj13759c0::unkA0, Obj13759c0::unkA8, Obj13759c0::unkB0, Obj13759c0::unkB8, Obj13759c0::unkC0, Obj13759c0::unkC8, Obj13759c0::unkD0, Obj13759c0::unkD8, Obj13759c0::unkE0, Obj13759c0::unkE8, Obj13759c0::unkF0, Obj13759c0::unkF8, Obj13759c0::unk100, Obj13759c0::unk108, Obj13759c0::unk110, Obj13759c0::unk118, Obj13759c0::unk120, Obj13759c0::unk128, Obj13759c0::unk130, Obj13759c0::unk138, Obj13759c0::unk140, Obj13759c0::unk148, Obj13759c0::unk150, Obj13759c0::unk158, Obj13759c0::unk160, Obj13759c0::unk168, Obj13759c0::unk170, Obj13759c0::unk178, Obj13759c0::unk180, Obj13759c0::unk188, Obj13759c0::unk190, Obj13759c0::unk198, Obj13759c0::unk1A0, Obj13759c0::unk1A8, Obj13759c0::unk1B0, Obj13759c0::unk1B8, Obj13759c0::unk1C0, Obj13759c0::unk1C8, Obj13759c0::unk1D0, Obj13759c0::unk1D8, Obj13759c0::unk1E0, Obj13759c0::unk1E8, Obj13759c0::unk1F0, Obj13759c0::unk1F8, Obj13759c0::unk200, Obj13759c0::unk208, Obj13759c0::unk210, Obj13759c0::unk218, Obj13759c0::unk220, Obj13759c0::unk224: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13759c0;

extern std::uint32_t (*g_unk13759c0_0)(void*, std::uint32_t);
extern std::uint32_t (*g_unk13759c0_1)();
void Callee1375120(Obj13759c0*);  // callee at 0x1375120, declared only

// A partial view of the class that owns the function.
class Obj13759c0
{
public:
    void Function13759c0();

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
    void* unk218;  // 218
    std::uint32_t unk220;  // 220
    std::uint32_t unk224;  // 224
};
