// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7e0370, Obj7e0370::Function7e0370, Callee7fb3b0, Member0_7e0370, Callee637e70, a_arg1, Obj7e0370::unk00, Obj7e0370::unk08, Obj7e0370::unk10, Obj7e0370::unk18, Obj7e0370::unk20, Obj7e0370::unk28, Obj7e0370::unk30, Obj7e0370::unk38, Obj7e0370::unk40, Obj7e0370::unk48, Obj7e0370::unk50, Obj7e0370::unk58, Obj7e0370::unk60, Obj7e0370::unk68, Obj7e0370::unk70, Obj7e0370::unk78, Obj7e0370::unk80, Obj7e0370::unk88, Obj7e0370::unk90, Obj7e0370::unk98, Obj7e0370::unkA0, Obj7e0370::unkA8, Obj7e0370::unkB0, Obj7e0370::unkB8, Obj7e0370::unkC0, Obj7e0370::unkC8, Obj7e0370::unkD0, Obj7e0370::unkD8, Obj7e0370::unkE0, Obj7e0370::unkE8, Obj7e0370::unkF0, Obj7e0370::unkF8, Obj7e0370::unk100, Obj7e0370::unk108, Obj7e0370::unk110, Obj7e0370::unk118, Obj7e0370::unk120, Obj7e0370::unk128, Obj7e0370::unk130, Obj7e0370::unk138, Obj7e0370::unk140, Obj7e0370::unk148, Obj7e0370::unk150, Obj7e0370::unk158, Obj7e0370::unk160, Obj7e0370::unk168, Obj7e0370::unk170, Obj7e0370::unk178, Obj7e0370::unk180, Obj7e0370::unk188, Obj7e0370::unk190, Obj7e0370::unk198, Obj7e0370::unk1A0, Obj7e0370::unk1A8, Obj7e0370::unk1B0, Obj7e0370::unk1B8, Obj7e0370::unk1C0, Obj7e0370::unk1C8, Obj7e0370::unk1D0, Obj7e0370::unk1D8, Obj7e0370::unk1E0, Obj7e0370::unk1E8, Obj7e0370::unk1F0, Obj7e0370::unk1F8, Obj7e0370::unk200, Obj7e0370::unk208, Obj7e0370::unk210, Obj7e0370::unk218, Obj7e0370::unk220, Obj7e0370::unk228, Obj7e0370::unk230, Obj7e0370::unk238, Obj7e0370::unk240, DataA7e0370, DataA7e0370::Vfunc00, DataA7e0370::Vfunc01: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA7e0370;

struct Member0_7e0370
{
};

struct DataA7e0370
{
    virtual void Vfunc00();  // 00
    virtual std::uint8_t Vfunc01();  // 01

};

void Callee7fb3b0();  // callee at 0x7fb3b0, declared only
void Callee637e70(DataA7e0370*, Member0_7e0370*, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only

// A partial view of the class that owns the function.
class Obj7e0370
{
public:
    void Function7e0370(DataA7e0370* a_arg1);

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
    Member0_7e0370 unk240;  // 240
};
