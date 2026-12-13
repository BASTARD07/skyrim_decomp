// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd61170, Objd61170::Functiond61170, Calleed37030, Member0_d61170, Calleed14810, Objd61170::unk00, Objd61170::unk08, Objd61170::unk10, Objd61170::unk18, Objd61170::unk20, Objd61170::unk28, Objd61170::unk30, Objd61170::unk38, Objd61170::unk40, Objd61170::unk48, Objd61170::unk50, Objd61170::unk58, Objd61170::unk60, Objd61170::unk68, Objd61170::unk70, Objd61170::unk78, Objd61170::unk80, Objd61170::unk88, Objd61170::unk90, Objd61170::unk98, Objd61170::unkA0, Objd61170::unkA8, Objd61170::unkB0, Objd61170::unkB8, Objd61170::unkC0, Objd61170::unkC8, Objd61170::unkD0, Objd61170::unkD8, Objd61170::unkE0, Objd61170::unkE8, Objd61170::unkF0, Objd61170::unkF8, Objd61170::unk100, Objd61170::unk108, Objd61170::unk110, Objd61170::unk118, Objd61170::unk120, Objd61170::unk128, Objd61170::unk130, Objd61170::unk138, Objd61170::unk140, Objd61170::unk148, Objd61170::unk150, Objd61170::unk158, Objd61170::unk160, Objd61170::unk168, Objd61170::unk170, Objd61170::unk178, Objd61170::unk180, Objd61170::unk188, Objd61170::unk190, Objd61170::unk198, Objd61170::unk1A0, Objd61170::unk1A8, Objd61170::unk1B0, Objd61170::unk1B8, Objd61170::unk1C0, Objd61170::unk1C8, Objd61170::unk1D0, Objd61170::unk1D8, Objd61170::unk1E0, Objd61170::unk1E8, Objd61170::unk1F0, Objd61170::unk1F8, Objd61170::unk200, Objd61170::unk208, Objd61170::unk210, Objd61170::unk218, Objd61170::unk220, Objd61170::unk228, Objd61170::unk230, Objd61170::unk238, Objd61170::unk240, Objd61170::unk248, Objd61170::unk250, Objd61170::unk258, Objd61170::unk260, Objd61170::unk268, Objd61170::unk270, Objd61170::unk278, Objd61170::unk280, Objd61170::unk288, Objd61170::unk290, Objd61170::unk298, Objd61170::unk2A0, Objd61170::unk2A8, Objd61170::unk2B0, Objd61170::unk2B8, Objd61170::unk2C0, Objd61170::unk2C8, Objd61170::unk2D0, Objd61170::unk2D8, Objd61170::unk2E0, Objd61170::unk2E8, Objd61170::unk2F0, Objd61170::unk2F8, Objd61170::unk300, Objd61170::unk308, Objd61170::unk310, Objd61170::unk318, Objd61170::unk320, Objd61170::unk328, Objd61170::unk330, PtrAd61170, PtrAd61170::unk00, PtrAd61170::unk08, PtrAd61170::unk10, PtrAd61170::unk18, PtrAd61170::unk20, PtrAd61170::unk28, PtrAd61170::unk30, PtrAd61170::unk38, PtrAd61170::unk40, PtrAd61170::unk48, PtrAd61170::unk50, PtrAd61170::unk58, PtrAd61170::unk60, PtrAd61170::unk68, PtrAd61170::unk70, PtrAd61170::unk78, PtrAd61170::unk80, PtrAd61170::unk88, PtrAd61170::unk90, PtrAd61170::unk98: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAd61170;

struct Member0_d61170
{
};

struct PtrAd61170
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
    Member0_d61170 unk98;  // 98
};

PtrAd61170* Calleed37030(void*, void*);  // callee at 0xd37030, declared only
std::uint32_t Calleed14810(Member0_d61170*);  // callee at 0xd14810, declared only

// A partial view of the class that owns the function.
class Objd61170
{
public:
    std::uint32_t Functiond61170();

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
    void* unk118;  // 118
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
    void* unk330;  // 330
};
