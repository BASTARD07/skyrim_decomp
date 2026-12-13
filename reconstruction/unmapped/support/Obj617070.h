// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj617070, Obj617070::Function617070, Member0_617070, Callee631870, Callee61ce50, Callee615690, Callee61a590, Obj617070::unk00, Obj617070::unk08, Obj617070::unk10, Obj617070::unk18, Obj617070::unk20, Obj617070::unk28, Obj617070::unk30, Obj617070::unk38, Obj617070::unk40, Obj617070::unk48, Obj617070::unk50, Obj617070::unk58, Obj617070::unk60, Obj617070::unk68, Obj617070::unk70, Obj617070::unk78, Obj617070::unk80, Obj617070::unk88, Obj617070::unk90, Obj617070::unk98, Obj617070::unkA0, Obj617070::unkA8, Obj617070::unkB0, Obj617070::unkB8, Obj617070::unkC0, Obj617070::unkC8, Obj617070::unkC9, Obj617070::unkCA, Obj617070::unkCC, Obj617070::unkD0, Obj617070::unkD8, Obj617070::unkE0, Obj617070::unkE8, Obj617070::unkF0, Obj617070::unkF8, Obj617070::unk100, Obj617070::unk108, Obj617070::unk110, Obj617070::unk118, Obj617070::unk120, Obj617070::unk128, Obj617070::unk130, Obj617070::unk138, Obj617070::unk140, Obj617070::unk148, Obj617070::unk150, Obj617070::unk158, Obj617070::unk160, Obj617070::unk168, Obj617070::unk170, Obj617070::unk178, Obj617070::unk180, Obj617070::unk188, Obj617070::unk190, Obj617070::unk198, Obj617070::unk1A0, Obj617070::unk1A8, Obj617070::unk1B0, Obj617070::unk1B8, Obj617070::unk1C0, Obj617070::unk1C8, Obj617070::unk1D0, Obj617070::unk1D8, Obj617070::unk1E0, Obj617070::unk1E8, Obj617070::unk1F0, Obj617070::unk1F8, Obj617070::unk200, Obj617070::unk208, Obj617070::unk210, Obj617070::unk218, Obj617070::unk220, Obj617070::unk228, Obj617070::unk230, Obj617070::unk238, Obj617070::unk240, Obj617070::unk248, Obj617070::unk250, Obj617070::unk258, Obj617070::unk260, Obj617070::unk268, Obj617070::unk270, Obj617070::unk278, Obj617070::unk280, Obj617070::unk288, Obj617070::unk290, Obj617070::unk298, Obj617070::unk2A0, Obj617070::unk2A8, Obj617070::unk2B0, Obj617070::unk2B8, Obj617070::unk2C0, Obj617070::unk2C8, Obj617070::unk2D0, Obj617070::unk2D8, Obj617070::unk2E0, Obj617070::unk2E8, Obj617070::unk2F0, Obj617070::unk2F8, Obj617070::unk300, Obj617070::unk308, Obj617070::unk310, Obj617070::unk318, Obj617070::unk320, Obj617070::unk328, Obj617070::unk330, Obj617070::unk338, Obj617070::unk340: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj617070;

struct Member0_617070
{
};

void Callee631870(Member0_617070*);  // callee at 0x631870, declared only
void Callee61ce50(std::uint8_t);  // callee at 0x61ce50, declared only
void Callee615690(Obj617070*, std::uint32_t, std::uint32_t);  // callee at 0x615690, declared only
void Callee61a590(Obj617070*);  // callee at 0x61a590, declared only

// A partial view of the class that owns the function.
class Obj617070
{
public:
    void Function617070();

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
    Member0_617070 unkC8;  // C8
    std::uint8_t unkC9;  // C9
    std::uint16_t unkCA;  // CA
    std::uint32_t unkCC;  // CC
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
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0;  // 2E0
    std::uint64_t unk2E8;  // 2E8
    std::uint64_t unk2F0;  // 2F0
    std::uint64_t unk2F8;  // 2F8
    std::uint64_t unk300;  // 300
    std::uint64_t unk308;  // 308
    std::uint64_t unk310;  // 310
    std::uint64_t unk318;  // 318
    std::uint64_t unk320;  // 320
    std::uint64_t unk328;  // 328
    std::uint64_t unk330;  // 330
    std::uint64_t unk338;  // 338
    std::uint32_t unk340;  // 340
};
