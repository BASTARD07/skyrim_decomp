// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj117cf40, Obj117cf40::Function117cf40, Callee1193e00, Member0_117cf40, Callee1192b60, a_arg1, Obj117cf40::unk00, Obj117cf40::unk08, Obj117cf40::unk10, Obj117cf40::unk18, Obj117cf40::unk20, Obj117cf40::unk28, Obj117cf40::unk30, Obj117cf40::unk38, Obj117cf40::unk40, Obj117cf40::unk48, Obj117cf40::unk50, Obj117cf40::unk58, Obj117cf40::unk60, Obj117cf40::unk68, Obj117cf40::unk70, Obj117cf40::unk78, Obj117cf40::unk80, Obj117cf40::unk88, Obj117cf40::unk90, Obj117cf40::unk98, Obj117cf40::unkA0, Obj117cf40::unkA8, Obj117cf40::unkB0, Obj117cf40::unkB8, Obj117cf40::unkC0, Obj117cf40::unkC8, Obj117cf40::unkD0, Obj117cf40::unkD8, Obj117cf40::unkE0, Obj117cf40::unkE8, Obj117cf40::unkF0, Obj117cf40::unkF8, Obj117cf40::unk100, Obj117cf40::unk108, Obj117cf40::unk110, Obj117cf40::unk118, Obj117cf40::unk120, Obj117cf40::unk128, Obj117cf40::unk130, Obj117cf40::unk138, Obj117cf40::unk140, Obj117cf40::unk148, Obj117cf40::unk150, Obj117cf40::unk158, Obj117cf40::unk160, Obj117cf40::unk168, Obj117cf40::unk170, Obj117cf40::unk178, Obj117cf40::unk180, Obj117cf40::unk188, Obj117cf40::unk190, Obj117cf40::unk198, Obj117cf40::unk1A0, Obj117cf40::unk1A8, Obj117cf40::unk1B0, Obj117cf40::unk1B8, Obj117cf40::unk1C0, Obj117cf40::unk1C8, Obj117cf40::unk1D0, Obj117cf40::unk1D8, Obj117cf40::unk1E0, Obj117cf40::unk1E8, Obj117cf40::unk1F0, Obj117cf40::unk1F8, Obj117cf40::unk200, Obj117cf40::unk208, Obj117cf40::unk210, Obj117cf40::unk218, Obj117cf40::unk220, Obj117cf40::unk228, Obj117cf40::unk230, DataA117cf40, DataA117cf40::Vfunc00, DataA117cf40::unk08, DataA117cf40::unk10, DataA117cf40::unk18, DataA117cf40::unk20, DataA117cf40::unk28, DataA117cf40::unk30, DataA117cf40::unk38, DataA117cf40::unk40, DataA117cf40::unk48, DataA117cf40::unk50, DataA117cf40::unk58, DataA117cf40::unk60, DataA117cf40::unk68, DataA117cf40::unk70, DataA117cf40::unk78, DataA117cf40::unk80, DataA117cf40::unk88, DataA117cf40::unk90, DataA117cf40::unk98, DataA117cf40::unkA0, DataA117cf40::unkA8, DataA117cf40::unkB0, DataA117cf40::unkB8, DataA117cf40::unkC0, DataA117cf40::unkC8: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA117cf40;

struct Member0_117cf40
{
};

struct DataA117cf40
{
    virtual void Vfunc00(std::uint32_t);  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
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
    void* unkC8;  // C8
};

void Callee1193e00(void*);  // callee at 0x1193e00, declared only
void Callee1192b60(Member0_117cf40*, DataA117cf40*, void*);  // callee at 0x1192b60, declared only

// A partial view of the class that owns the function.
class Obj117cf40
{
public:
    void Function117cf40(DataA117cf40* a_arg1);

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
    Member0_117cf40 unk230;  // 230
};
