// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj873160, Obj873160::Function873160, Callee873530, Callee86e1c0, Obj873160::unk00, Obj873160::unk08, Obj873160::unk10, Obj873160::unk18, Obj873160::unk20, Obj873160::unk28, Obj873160::unk30, Obj873160::unk38, Obj873160::unk40, Obj873160::unk48, Obj873160::unk50, Obj873160::unk58, Obj873160::unk60, Obj873160::unk68, Obj873160::unk70, Obj873160::unk78, Obj873160::unk80, Obj873160::unk88, Obj873160::unk90, Obj873160::unk98, Obj873160::unkA0, Obj873160::unkA8, Obj873160::unkB0, Obj873160::unkB8, Obj873160::unkC0, Obj873160::unkC8, Obj873160::unkD0, Obj873160::unkD8, Obj873160::unkE0, Obj873160::unkE8, Obj873160::unkF0, Obj873160::unkF8, Obj873160::unk100, Obj873160::unk108, Obj873160::unk110, Obj873160::unk118, Obj873160::unk120, Obj873160::unk128, Obj873160::unk130, Obj873160::unk138, Obj873160::unk140, Obj873160::unk148, Obj873160::unk14C, Obj873160::unk150, Obj873160::unk154, Obj873160::unk158: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj873160;

void Callee873530(Obj873160*);  // callee at 0x873530, declared only
std::uint32_t Callee86e1c0(void*, Obj873160*);  // callee at 0x86e1c0, declared only

// A partial view of the class that owns the function.
class Obj873160
{
public:
    std::uint32_t Function873160();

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
    std::uint32_t unk148;  // 148
    std::uint32_t unk14C;  // 14C
    std::uint32_t unk150;  // 150
    std::uint32_t unk154;  // 154
    void* unk158;  // 158
};
