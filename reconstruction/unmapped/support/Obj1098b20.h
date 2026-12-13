// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1098b20, Obj1098b20::Function1098b20, g_unk1098b20_0, Calleeb9ddd0, a_arg1, Obj1098b20::unk00, Obj1098b20::unk08, Obj1098b20::unk10, Obj1098b20::unk18, Obj1098b20::unk20, Obj1098b20::unk28, Obj1098b20::unk30, Obj1098b20::unk38, Obj1098b20::unk40, Obj1098b20::unk48, Obj1098b20::unk50, Obj1098b20::unk58, Obj1098b20::unk60, Obj1098b20::unk68, Obj1098b20::unk70, Obj1098b20::unk78, Obj1098b20::unk80, Obj1098b20::unk88, Obj1098b20::unk90, Obj1098b20::unk98, Obj1098b20::unkA0, Obj1098b20::unkA8, Obj1098b20::unkB0, Obj1098b20::unkB8, Obj1098b20::unkC0, Obj1098b20::unkC8, Obj1098b20::unkD0, Obj1098b20::unkD8, Obj1098b20::unkE0, Obj1098b20::unkE8, Obj1098b20::unkF0, Obj1098b20::unkF8, Obj1098b20::unk100, Obj1098b20::unk108, Obj1098b20::unk110, Obj1098b20::unk118, Obj1098b20::unk120, Obj1098b20::unk128, Obj1098b20::unk130, Obj1098b20::unk138, Obj1098b20::unk140, Obj1098b20::unk148, Obj1098b20::unk150, Obj1098b20::unk158, Obj1098b20::unk160, Obj1098b20::unk168, Obj1098b20::unk170, Obj1098b20::unk178, Obj1098b20::unk180, Obj1098b20::unk188, Obj1098b20::unk190, Obj1098b20::unk198, Obj1098b20::unk1A0, Obj1098b20::unk1A8, Obj1098b20::unk1B0, Obj1098b20::unk1B8, Obj1098b20::unk1C0, Obj1098b20::unk1C8, Obj1098b20::unk1D0, Obj1098b20::unk1D8, Obj1098b20::unk1E0, Obj1098b20::unk1E8, Obj1098b20::unk1F0, Obj1098b20::unk1F8, Obj1098b20::unk200, Obj1098b20::unk208, Obj1098b20::unk210, Obj1098b20::unk218, Obj1098b20::unk220, Obj1098b20::unk228, Obj1098b20::unk230, Obj1098b20::unk238, Obj1098b20::unk240, Obj1098b20::unk248, Obj1098b20::unk250, Obj1098b20::unk258, Obj1098b20::unk260, Obj1098b20::unk268, Obj1098b20::unk270, Obj1098b20::unk278, Obj1098b20::unk280, Obj1098b20::unk288, Obj1098b20::unk290, Obj1098b20::unk298, Obj1098b20::unk2A0, Obj1098b20::unk2A8, Obj1098b20::unk2B0, Obj1098b20::unk2B8, Obj1098b20::unk2C0, Obj1098b20::unk2C8, Obj1098b20::unk2D0, Obj1098b20::unk2D8, Obj1098b20::unk2E0, Obj1098b20::unk2E8, Obj1098b20::unk2F0, Obj1098b20::unk2F8, Obj1098b20::unk300, Obj1098b20::unk308, Obj1098b20::unk310, Obj1098b20::unk318, Obj1098b20::unk320, Obj1098b20::unk328, Obj1098b20::unk330, Obj1098b20::unk338, Obj1098b20::unk340, PtrA1098b20, Value16_1098b20, PtrA1098b20::unk00, DataA1098b20, DataA1098b20::unk00, Value16_1098b20::unk00, Value16_1098b20::unk04, Value16_1098b20::unk08, Value16_1098b20::unk0C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1098b20;
struct DataA1098b20;

struct alignas(16) Value16_1098b20
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

struct PtrA1098b20
{
    Value16_1098b20 unk00;  // 00
};

struct DataA1098b20
{
    Value16_1098b20 unk00;  // 00
};

extern Value16_1098b20 g_unk1098b20_0;

PtrA1098b20* Calleeb9ddd0(void*);  // callee at 0xb9ddd0, declared only

// A partial view of the class that owns the function.
class Obj1098b20
{
public:
    void Function1098b20(DataA1098b20* a_arg1);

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
    void* unk340;  // 340
};
