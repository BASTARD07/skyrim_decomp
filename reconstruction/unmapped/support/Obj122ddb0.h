// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj122ddb0, Obj122ddb0::Function122ddb0, Member0_122ddb0, Member1_122ddb0, Member2_122ddb0, Callee122ee90, Member3_122ddb0, local, a_arg1, Obj122ddb0::unk00, Obj122ddb0::unk08, Obj122ddb0::unk10, Obj122ddb0::unk18, Obj122ddb0::unk20, Obj122ddb0::unk28, Obj122ddb0::unk30, Obj122ddb0::unk38, Obj122ddb0::unk40, Obj122ddb0::unk44, Obj122ddb0::unk45, Obj122ddb0::unk46, Obj122ddb0::unk48, Obj122ddb0::unk49, Obj122ddb0::unk4A, Obj122ddb0::unk4C, Obj122ddb0::unk50, Obj122ddb0::unk58, Obj122ddb0::unk59, Obj122ddb0::unk5A, Obj122ddb0::unk5C, Obj122ddb0::unk60, Obj122ddb0::unk68, Obj122ddb0::unk70, Obj122ddb0::unk78, Obj122ddb0::unk80, Obj122ddb0::unk88, Obj122ddb0::unk90, Obj122ddb0::unk98, Obj122ddb0::unkA0, Obj122ddb0::unkA8, Obj122ddb0::unkB0, Obj122ddb0::unkB8, Obj122ddb0::unkC0, Obj122ddb0::unkC8, Obj122ddb0::unkD0, Obj122ddb0::unkD8, Obj122ddb0::unkE0, Obj122ddb0::unkE8, Obj122ddb0::unkF0, Obj122ddb0::unkF8, Obj122ddb0::unk100, Obj122ddb0::unk108, Obj122ddb0::unk110, Obj122ddb0::unk118, Obj122ddb0::unk120, Obj122ddb0::unk128, Obj122ddb0::unk130, Obj122ddb0::unk138, Obj122ddb0::unk140, Obj122ddb0::unk148, Obj122ddb0::unk150, Obj122ddb0::unk158, Obj122ddb0::unk160, Obj122ddb0::unk168, Obj122ddb0::unk170, Obj122ddb0::unk178, Obj122ddb0::unk180, Obj122ddb0::unk188, Obj122ddb0::unk190, Obj122ddb0::unk198, Obj122ddb0::unk1A0, Obj122ddb0::unk1A8, Obj122ddb0::unk1B0, Obj122ddb0::unk1B8, Obj122ddb0::unk1C0, Obj122ddb0::unk1C8, Obj122ddb0::unk1D0, Obj122ddb0::unk1D8, Obj122ddb0::unk1E0, Obj122ddb0::unk1E8, Obj122ddb0::unk1F0, Obj122ddb0::unk1F8, Obj122ddb0::unk200, Obj122ddb0::unk208, Obj122ddb0::unk210, Obj122ddb0::unk218, Obj122ddb0::unk220, Obj122ddb0::unk228, Obj122ddb0::unk230, Obj122ddb0::unk238, Obj122ddb0::unk240, Obj122ddb0::unk248, Obj122ddb0::unk250, Obj122ddb0::unk258, Obj122ddb0::unk260, Obj122ddb0::unk268, Obj122ddb0::unk270, Obj122ddb0::unk278, Obj122ddb0::unk280, Obj122ddb0::unk288, Obj122ddb0::unk290, Obj122ddb0::unk298, Obj122ddb0::unk2A0, Obj122ddb0::unk2A8, Obj122ddb0::unk2B0, Obj122ddb0::unk2B8, Obj122ddb0::unk2C0, Obj122ddb0::unk2C8, Obj122ddb0::unk2D0, Obj122ddb0::unk2D8, Obj122ddb0::unk2E0, Obj122ddb0::unk2E8, Obj122ddb0::unk2F0, Obj122ddb0::unk2F8, Obj122ddb0::unk300, Obj122ddb0::unk308, Obj122ddb0::unk309, Obj122ddb0::unk30A, Obj122ddb0::unk30C, Obj122ddb0::unk310, Local122ddb0, Local122ddb0::unk00, DataA122ddb0, DataA122ddb0::Vfunc00, DataA122ddb0::Vfunc01, DataA122ddb0::Vfunc02, DataA122ddb0::Vfunc03, DataA122ddb0::Vfunc04, DataA122ddb0::Vfunc05, DataA122ddb0::Vfunc06, DataA122ddb0::Vfunc07, DataA122ddb0::Vfunc08, DataA122ddb0::Vfunc09, DataA122ddb0::Vfunc0A, DataA122ddb0::Vfunc0B, DataA122ddb0::Vfunc0C, DataA122ddb0::Vfunc0D, DataA122ddb0::Vfunc0E: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local122ddb0;
struct DataA122ddb0;

struct Member0_122ddb0
{
};

struct Member1_122ddb0
{
};

struct Member2_122ddb0
{
};

struct Member3_122ddb0
{
};

struct Local122ddb0
{
    std::uint32_t unk00;  // 00
};

struct DataA122ddb0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(void*);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(Local122ddb0*);  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09();  // 09
    virtual void Vfunc0A();  // 0A
    virtual void Vfunc0B();  // 0B
    virtual void Vfunc0C();  // 0C
    virtual void Vfunc0D();  // 0D
    virtual void Vfunc0E(Member3_122ddb0*);  // 0E

};

void Callee122ee90(DataA122ddb0*, Member2_122ddb0*);  // callee at 0x122ee90, declared only

// A partial view of the class that owns the function.
class Obj122ddb0
{
public:
    void Function122ddb0(DataA122ddb0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
    Member0_122ddb0 unk44;  // 44
    std::uint8_t unk45;  // 45
    std::uint16_t unk46;  // 46
    Member1_122ddb0 unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    std::uint32_t unk4C;  // 4C
    std::uint64_t unk50;  // 50
    Member2_122ddb0 unk58;  // 58
    std::uint8_t unk59;  // 59
    std::uint16_t unk5A;  // 5A
    std::uint32_t unk5C;  // 5C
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
    Member3_122ddb0 unk308;  // 308
    std::uint8_t unk309;  // 309
    std::uint16_t unk30A;  // 30A
    std::uint32_t unk30C;  // 30C
    float unk310;  // 310
};
