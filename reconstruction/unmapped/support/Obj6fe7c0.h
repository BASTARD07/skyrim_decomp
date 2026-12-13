// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6fe7c0, Obj6fe7c0::Function6fe7c0, Callee71dcf0, g_unk6fe7c0_0, a_arg1, Obj6fe7c0::unk00, Obj6fe7c0::unk08, Obj6fe7c0::unk10, PtrA6fe7c0, PtrA6fe7c0::unk00, PtrA6fe7c0::unk08, PtrA6fe7c0::unk10, PtrA6fe7c0::unk18, PtrA6fe7c0::unk20, PtrA6fe7c0::unk28, PtrA6fe7c0::unk30, PtrA6fe7c0::unk38, PtrA6fe7c0::unk40, PtrA6fe7c0::unk48, PtrA6fe7c0::unk50, PtrA6fe7c0::unk58, PtrA6fe7c0::unk60, PtrA6fe7c0::unk68, PtrA6fe7c0::unk70, PtrA6fe7c0::unk78, PtrA6fe7c0::unk80, PtrA6fe7c0::unk88, PtrA6fe7c0::unk90, PtrA6fe7c0::unk98, PtrA6fe7c0::unkA0, PtrA6fe7c0::unkA8, PtrA6fe7c0::unkB0, PtrA6fe7c0::unkB8, PtrA6fe7c0::unkC0, PtrA6fe7c0::unkC8, PtrA6fe7c0::unkD0, PtrA6fe7c0::unkD8, PtrA6fe7c0::unkE0, PtrA6fe7c0::unkE8, PtrA6fe7c0::unkF0, PtrA6fe7c0::unkF8, PtrA6fe7c0::unk100, PtrA6fe7c0::unk108, PtrA6fe7c0::unk110, PtrA6fe7c0::unk118, PtrA6fe7c0::unk120, PtrA6fe7c0::unk128, PtrA6fe7c0::unk130, PtrA6fe7c0::unk138, PtrA6fe7c0::unk140, PtrA6fe7c0::unk148, PtrA6fe7c0::unk150, PtrA6fe7c0::unk158, PtrA6fe7c0::unk160: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA6fe7c0;

struct PtrA6fe7c0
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

extern float g_unk6fe7c0_0;

void Callee71dcf0(PtrA6fe7c0*, std::uint32_t, std::uint32_t);  // callee at 0x71dcf0, declared only

// A partial view of the class that owns the function.
class Obj6fe7c0
{
public:
    void Function6fe7c0(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrA6fe7c0* unk10;  // 10
};
