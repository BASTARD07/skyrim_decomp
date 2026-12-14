// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target1095a30, Target1095a30::unk00, Target1095a30::unk04, Target1095a30::unk08, Target1095a30::unk10, Target1095a30::unk18, Target1095a30::unk20, Target1095a30::unk28, Target1095a30::unk30, Target1095a30::unk38, Target1095a30::unk40, Target1095a30::unk48, Target1095a30::unk50, Target1095a30::unk58, Target1095a30::unk60, Target1095a30::unk68, Target1095a30::unk70, Target1095a30::unk78, Target1095a30::unk80, Target1095a30::unk88, Target1095a30::unk90, Target1095a30::unk98, Target1095a30::unkA0, Target1095a30::unkA8, Target1095a30::unkB0, Target1095a30::unkB8, Target1095a30::unkC0, Target1095a30::unkC8, Target1095a30::unkD0, Target1095a30::unkD8, Target1095a30::unkE0, Target1095a30::unkE8, Target1095a30::unkF0, Target1095a30::unkF8, Target1095a30::unk100, Target1095a30::unk108, Target1095a30::unk110, Target1095a30::unk118, Target1095a30::unk120, Target1095a30::unk128, Target1095a30::unk130, Target1095a30::unk138, Target1095a30::unk140, Target1095a30::unk148, Target1095a30::unk150, Target1095a30::unk158, Target1095a30::unk160, Target1095a30::unk168, Target1095a30::unk170, Target1095a30::unk178, Target1095a30::unk180, Target1095a30::unk188, Target1095a30::unk190, Target1095a30::unk198, Target1095a30::unk1A0, Target1095a30::unk1A8, Target1095a30::unk1B0, Target1095a30::unk1B8, Target1095a30::unk1C0, Target1095a30::unk1C8, Target1095a30::unk1D0, Target1095a30::unk1D8, Target1095a30::unk1E0, Target1095a30::unk1E8, Target1095a30::unk1F0, Target1095a30::unk1F8, Target1095a30::unk200, Target1095a30::unk208, Target1095a30::unk210, Target1095a30::unk218, Target1095a30::unk220, Target1095a30::unk228, Target1095a30::unk230, Target1095a30::unk238, Target1095a30::unk240, Target1095a30::unk248, Target1095a30::unk250, Target1095a30::~Target1095a30, Obj1095a30, Obj1095a30::unk00, Obj1095a30::~Obj1095a30: GUESS(low) STANDIN; placeholder layout for refcounted smart pointer and 0x258-byte target
#pragma once

#include <cstdint>

struct Target1095a30
{
    ~Target1095a30();  // callee at 0x10a0ea0, declared only

    // volatile: atomic reference count accessed via interlocked intrinsic
    volatile long unk00;  // 00
    std::uint32_t unk04;  // 04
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
};
static_assert(sizeof(Target1095a30) == 0x258, "Target1095a30 size");

struct Obj1095a30
{
    ~Obj1095a30();

    Target1095a30* unk00;  // 00
};
