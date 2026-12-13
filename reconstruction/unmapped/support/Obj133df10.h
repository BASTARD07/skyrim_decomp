// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj133df10, Obj133df10::Function133df10, Callee15a97f8, Obj133df10::unk00, Obj133df10::unk08, Obj133df10::unk10, Obj133df10::unk18, Obj133df10::unk20, Obj133df10::unk28, Obj133df10::unk30, Obj133df10::unk38, Obj133df10::unk40, Obj133df10::unk48, Obj133df10::unk50, Obj133df10::unk58, Obj133df10::unk60, Obj133df10::unk68, Obj133df10::unk70, Obj133df10::unk78, Obj133df10::unk80, Obj133df10::unk88, Obj133df10::unk90, Obj133df10::unk98, Obj133df10::unkA0, Obj133df10::unkA8, Obj133df10::unkB0, Obj133df10::unkB8, Obj133df10::unkC0, Obj133df10::unkC8, Obj133df10::unkD0, Obj133df10::unkD8, Obj133df10::unkE0, Obj133df10::unkE8, Obj133df10::unkF0, Obj133df10::unkF8, Obj133df10::unk100, Obj133df10::unk108, Obj133df10::unk110, Obj133df10::unk118, Obj133df10::unk120, Obj133df10::unk128, Obj133df10::unk130, Obj133df10::unk138, Obj133df10::unk140, Obj133df10::unk148, Obj133df10::unk150, Obj133df10::unk158, Obj133df10::unk160, Obj133df10::unk168, Obj133df10::unk170, Obj133df10::unk178, Obj133df10::unk180, Obj133df10::unk188, Obj133df10::unk190, Obj133df10::unk198: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj133df10;

void Callee15a97f8(Obj133df10*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only

// A partial view of the class that owns the function.
// The function clears 0x1A0 bytes from the start of Obj133df10, so the type is sized to that range; the fields
// inside it are not identified.
class Obj133df10
{
public:
    Obj133df10& Function133df10();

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
};
static_assert(sizeof(Obj133df10) == 0x1A0, "the range the function clears");
