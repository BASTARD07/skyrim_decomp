// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1066180, Obj1066180::Function1066180, Calleeaa2770, Calleeaa26b0, a_arg1, Obj1066180::unk00, Obj1066180::unk08, Obj1066180::unk10, Obj1066180::unk18, Obj1066180::unk20, Obj1066180::unk28, Obj1066180::unk30, Obj1066180::unk38, Obj1066180::unk40, Obj1066180::unk48, Obj1066180::unk50, Obj1066180::unk58, Obj1066180::unk60, Obj1066180::unk68, Obj1066180::unk70, Obj1066180::unk78, Obj1066180::unk80, Obj1066180::unk88, Obj1066180::unk90, Obj1066180::unk98, Obj1066180::unkA0, Obj1066180::unkA8, Obj1066180::unkB0, Obj1066180::unkB8, Obj1066180::unkC0, Obj1066180::unkC8, Obj1066180::unkD0, Obj1066180::unkD8, Obj1066180::unkE0, Obj1066180::unkE8, Obj1066180::unkF0, Obj1066180::unkF8, Obj1066180::unk100, Obj1066180::unk108, Obj1066180::unk110, Obj1066180::unk118, Obj1066180::unk120, Obj1066180::unk128, Obj1066180::unk130, Obj1066180::unk138, Obj1066180::unk140, Obj1066180::unk148, Obj1066180::unk150, Obj1066180::unk158, Obj1066180::unk160, Obj1066180::unk168, Obj1066180::unk170, Obj1066180::unk178, Obj1066180::unk180, Obj1066180::unk188, Obj1066180::unk190, Obj1066180::unk198, Obj1066180::unk1A0, Obj1066180::unk1A8, Obj1066180::unk1B0, Obj1066180::unk1B8, Obj1066180::unk1C0, Obj1066180::unk1C8, Obj1066180::unk1D0, Obj1066180::unk1D8, Obj1066180::unk1E0, Obj1066180::unk1E8, Obj1066180::unk1F0, Obj1066180::unk1F8, Obj1066180::unk200, Obj1066180::unk208, Obj1066180::unk210, Obj1066180::unk218, Obj1066180::unk220, Obj1066180::unk228, Obj1066180::unk230, Obj1066180::unk238, Obj1066180::unk240, Obj1066180::unk248, Obj1066180::unk250, Obj1066180::unk258, Obj1066180::unk260, Obj1066180::unk268, Obj1066180::unk270, Obj1066180::unk278, Obj1066180::unk280, Obj1066180::unk288, Obj1066180::unk290, Obj1066180::unk298, Obj1066180::unk2A0, Obj1066180::unk2A8, Obj1066180::unk2B0, Obj1066180::unk2B8, Obj1066180::unk2C0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa2770(void*);  // callee at 0xaa2770, declared only
void Calleeaa26b0(void*);  // callee at 0xaa26b0, declared only

// A partial view of the class that owns the function.
class Obj1066180
{
public:
    void Function1066180(void* a_arg1);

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
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint64_t unk258;  // 258
    std::uint64_t unk260;  // 260
    std::uint64_t unk268;  // 268
    std::uint64_t unk270;  // 270
    std::uint64_t unk278;  // 278
    std::uint64_t unk280;  // 280
    std::uint64_t unk288;  // 288
    std::uint64_t unk290;  // 290
    std::uint64_t unk298;  // 298
    std::uint64_t unk2A0;  // 2A0
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    void* unk2C0;  // 2C0
};
