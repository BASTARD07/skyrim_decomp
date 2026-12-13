// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6f4510, Obj6f4510::Function6f4510, g_unk6f4510_0, Obj6f4510::unk00, Obj6f4510::unk08, Obj6f4510::unk10, PtrA6f4510, PtrA6f4510::unk00, PtrA6f4510::unk08, PtrA6f4510::unk10, PtrA6f4510::unk18, PtrA6f4510::unk20, PtrA6f4510::unk28, PtrA6f4510::unk30, PtrA6f4510::unk38, PtrA6f4510::unk40, PtrA6f4510::unk48, PtrA6f4510::unk50, PtrA6f4510::unk58, PtrA6f4510::unk60, PtrA6f4510::unk68, PtrA6f4510::unk70, PtrA6f4510::unk78, PtrA6f4510::unk80, PtrA6f4510::unk88, PtrA6f4510::unk90, PtrA6f4510::unk98, PtrA6f4510::unkA0, PtrA6f4510::unkA8, PtrA6f4510::unkB0, PtrA6f4510::unkB8, PtrA6f4510::unkC0, PtrA6f4510::unkC8, PtrA6f4510::unkD0, PtrA6f4510::unkD8, PtrA6f4510::unkE0, PtrA6f4510::unkE8, PtrA6f4510::unkF0, PtrA6f4510::unkF8, PtrA6f4510::unk100, PtrA6f4510::unk108, PtrA6f4510::unk110, PtrA6f4510::unk118, PtrA6f4510::unk120, PtrA6f4510::unk128, PtrA6f4510::unk130, PtrA6f4510::unk138, PtrA6f4510::unk140, PtrA6f4510::unk148, PtrA6f4510::unk150, PtrA6f4510::unk158, PtrA6f4510::unk160: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA6f4510;

struct PtrA6f4510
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
    float unk160;  // 160
};

extern float g_unk6f4510_0;

// A partial view of the class that owns the function.
class Obj6f4510
{
public:
    float Function6f4510() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA6f4510* unk10;  // 10
};
