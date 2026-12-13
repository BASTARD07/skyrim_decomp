// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj725e80, Obj725e80::Function725e80, g_unk725e80_0, a_arg1, Obj725e80::unk00, Obj725e80::unk08, PtrA725e80, PtrA725e80::unk00, PtrA725e80::unk08, PtrA725e80::unk10, PtrA725e80::unk18, PtrA725e80::unk20, PtrA725e80::unk28, PtrA725e80::unk30, PtrA725e80::unk38, PtrA725e80::unk40, PtrA725e80::unk48, PtrA725e80::unk50, PtrA725e80::unk58, PtrA725e80::unk60, PtrA725e80::unk68, PtrA725e80::unk70, PtrA725e80::unk78, PtrA725e80::unk80, PtrA725e80::unk88, PtrA725e80::unk90, PtrA725e80::unk98, PtrA725e80::unkA0, PtrA725e80::unkA8, PtrA725e80::unkB0, PtrA725e80::unkB8, PtrA725e80::unkC0, PtrA725e80::unkC8, PtrA725e80::unkD0, PtrA725e80::unkD8, PtrA725e80::unkE0, PtrA725e80::unkE8, PtrA725e80::unkF0, PtrA725e80::unkF8, PtrA725e80::unk100, PtrA725e80::unk108, PtrA725e80::unk110, PtrA725e80::unk118, PtrA725e80::unk120, PtrA725e80::unk128, PtrA725e80::unk130, PtrA725e80::unk138, PtrA725e80::unk140, PtrA725e80::unk148, PtrA725e80::unk150, PtrA725e80::unk158, PtrA725e80::unk160, PtrA725e80::unk168, PtrA725e80::unk170, PtrA725e80::unk178, PtrA725e80::unk180, PtrA725e80::unk188, PtrA725e80::unk190, PtrA725e80::unk198, PtrA725e80::unk1A0, PtrA725e80::unk1A8, PtrA725e80::unk1B0, PtrA725e80::unk1B8, PtrA725e80::unk1C0, PtrA725e80::unk1C8, PtrA725e80::unk1D0, PtrA725e80::unk1D8, PtrA725e80::unk1E0, PtrA725e80::unk1E8, PtrA725e80::unk1F0, PtrA725e80::unk1F8, PtrA725e80::unk200, PtrA725e80::unk208, PtrA725e80::unk210, PtrA725e80::unk218, PtrA725e80::unk220, PtrA725e80::unk228, PtrA725e80::unk230, PtrA725e80::unk238, PtrA725e80::unk240, PtrA725e80::unk248, PtrA725e80::unk250, PtrA725e80::unk258, PtrA725e80::unk260, PtrA725e80::unk268, PtrA725e80::unk270, PtrA725e80::unk278, PtrA725e80::unk280, PtrA725e80::unk288, PtrA725e80::unk290, PtrA725e80::unk298, PtrA725e80::unk2A0, PtrA725e80::unk2A8, PtrA725e80::unk2B0, PtrA725e80::unk2B8, PtrA725e80::unk2C0, PtrA725e80::unk2C8, PtrA725e80::unk2D0, DataA725e80, DataA725e80::unk00, DataA725e80::unk08, DataA725e80::unk10, DataA725e80::unk18, DataA725e80::unk20, DataA725e80::unk28, DataA725e80::unk30, DataA725e80::unk38, DataA725e80::unk40, DataA725e80::unk48, DataA725e80::unk50, DataA725e80::unk58, DataA725e80::unk60, DataA725e80::unk68, DataA725e80::unk70, DataA725e80::unk78, DataA725e80::unk80, DataA725e80::unk88, DataA725e80::unk90, DataA725e80::unk98, DataA725e80::unkA0, DataA725e80::unkA8, DataA725e80::unkB0, DataA725e80::unkB8, DataA725e80::unkC0, DataA725e80::unkC8, DataA725e80::unkCC, DataA725e80::unkD0, DataA725e80::unkD8, DataA725e80::unkE0, DataA725e80::unkE8, DataA725e80::unkF0, DataA725e80::unkF8, DataA725e80::unk100, DataA725e80::unk108, DataA725e80::unk110, DataA725e80::unk118, DataA725e80::unk120, DataA725e80::unk128, DataA725e80::unk130, DataA725e80::unk138, DataA725e80::unk140, DataA725e80::unk148, DataA725e80::unk150, DataA725e80::unk158, DataA725e80::unk160, DataA725e80::unk168, DataA725e80::unk170, DataA725e80::unk178, DataA725e80::unk180, DataA725e80::unk188, DataA725e80::unk190, DataA725e80::unk198, DataA725e80::unk1A0, DataA725e80::unk1A8, DataA725e80::unk1B0, DataA725e80::unk1B8, DataA725e80::unk1C0, DataA725e80::unk1C8, DataA725e80::unk1D0, DataA725e80::unk1D8, DataA725e80::unk1E0, DataA725e80::unk1E8, DataA725e80::unk1F0, DataA725e80::unk1F8, DataA725e80::unk200, DataA725e80::unk204: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA725e80;
struct DataA725e80;

struct PtrA725e80
{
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
    float unk2D0;  // 2D0
};

struct DataA725e80
{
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
    std::uint32_t unkC8;  // C8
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
    std::uint32_t unk200;  // 200
    std::uint32_t unk204;  // 204
};

extern float g_unk725e80_0;

// A partial view of the class that owns the function.
class Obj725e80
{
public:
    void Function725e80(DataA725e80* a_arg1) const;

    std::uint64_t unk00;  // 00
    PtrA725e80* unk08;  // 08
};
