// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7fbaf0, Obj7fbaf0::Function7fbaf0, Callee2e1020, Callee22a920, Callee150aa0, a_arg1, Obj7fbaf0::unk00, Obj7fbaf0::unk08, Obj7fbaf0::unk10, Obj7fbaf0::unk18, Obj7fbaf0::unk20, Obj7fbaf0::unk28, Obj7fbaf0::unk30, Obj7fbaf0::unk38, Obj7fbaf0::unk40, Obj7fbaf0::unk48, Obj7fbaf0::unk50, Obj7fbaf0::unk58, Obj7fbaf0::unk60, Obj7fbaf0::unk68, Obj7fbaf0::unk70, Obj7fbaf0::unk78, Obj7fbaf0::unk80, Obj7fbaf0::unk88, Obj7fbaf0::unk90, Obj7fbaf0::unk98, Obj7fbaf0::unkA0, Obj7fbaf0::unkA8, Obj7fbaf0::unkB0, Obj7fbaf0::unkB8, Obj7fbaf0::unkC0, Obj7fbaf0::unkC8, Obj7fbaf0::unkD0, Obj7fbaf0::unkD8, Obj7fbaf0::unkE0, Obj7fbaf0::unkE8, Obj7fbaf0::unkF0, Obj7fbaf0::unkF8, Obj7fbaf0::unk100, Obj7fbaf0::unk108, Obj7fbaf0::unk110, Obj7fbaf0::unk118, Obj7fbaf0::unk120, Obj7fbaf0::unk128, Obj7fbaf0::unk130, Obj7fbaf0::unk138, Obj7fbaf0::unk140, Obj7fbaf0::unk148, Obj7fbaf0::unk150, Obj7fbaf0::unk158, Obj7fbaf0::unk160, Obj7fbaf0::unk168, Obj7fbaf0::unk170, PtrA7fbaf0, PtrA7fbaf0::unk00, PtrA7fbaf0::unk08, PtrA7fbaf0::unk10, PtrA7fbaf0::unk18, PtrA7fbaf0::unk20, PtrA7fbaf0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj7fbaf0;
struct PtrA7fbaf0;

struct PtrA7fbaf0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint16_t unk28;  // 28
};

void Callee2e1020(Obj7fbaf0*, std::uint64_t);  // callee at 0x2e1020, declared only
void Callee22a920(void*, std::uint64_t);  // callee at 0x22a920, declared only
std::uint64_t Callee150aa0(void*);  // callee at 0x150aa0, declared only

// A partial view of the class that owns the function.
class Obj7fbaf0
{
public:
    void Function7fbaf0(std::uint64_t a_arg1);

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
    PtrA7fbaf0* unk68;  // 68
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
    void* unk150;  // 150
    std::uint64_t unk158;  // 158
    void* unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
};
