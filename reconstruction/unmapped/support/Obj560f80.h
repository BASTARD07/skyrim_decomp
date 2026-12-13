// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj560f80, Obj560f80::Function560f80, Callee8564d0, value, Obj560f80::unk00, Obj560f80::unk08, Obj560f80::unk10, PtrA560f80, PtrA560f80::unk00, PtrA560f80::unk08, PtrA560f80::unk10, PtrA560f80::unk18, PtrA560f80::unk20, PtrA560f80::unk28, PtrA560f80::unk30, PtrA560f80::unk38, PtrA560f80::unk40, PtrA560f80::unk48, PtrA560f80::unk50, PtrA560f80::unk58, PtrA560f80::unk60, PtrA560f80::unk68, PtrA560f80::unk70, PtrA560f80::unk78, PtrA560f80::unk80, PtrA560f80::unk88, PtrA560f80::unk90, PtrA560f80::unk98, PtrA560f80::unkA0, PtrA560f80::unkA8, PtrA560f80::unkB0, PtrA560f80::unkB8, PtrA560f80::unkC0, PtrA560f80::unkC8, PtrA560f80::unkD0, PtrA560f80::unkD8, PtrA560f80::unkE0, PtrA560f80::unkE8, PtrA560f80::unkF0, PtrA560f80::unkF8, PtrA560f80::unk100, PtrA560f80::unk108, PtrA560f80::unk110, PtrA560f80::unk118, PtrA560f80::unk120, PtrA560f80::unk128, PtrA560f80::unk130, PtrA560f80::unk138, PtrA560f80::unk140, PtrA560f80::unk148, PtrA560f80::unk150, PtrA560f80::unk158, PtrA560f80::unk160, PtrA560f80::unk168, PtrA560f80::unk170, PtrA560f80::unk178, PtrA560f80::unk180, PtrA560f80::unk188, PtrA560f80::unk190, PtrA560f80::unk198: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA560f80;

struct PtrA560f80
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
    float unk198;  // 198
};

void Callee8564d0(void*);  // callee at 0x8564d0, declared only

// A partial view of the class that owns the function.
class Obj560f80
{
public:
    PtrA560f80* Function560f80();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    PtrA560f80* unk10;  // 10
};
