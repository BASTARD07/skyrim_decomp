// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj972a80, Obj972a80::Function972a80, a_arg1, GlobalA972a80, g_unk972a80_0, g_unk972a80_1, Callee1169530, Callee96b7d0, GlobalA972a80::unk00, GlobalA972a80::unk08, GlobalA972a80::unk10, GlobalA972a80::unk18, GlobalA972a80::unk20, GlobalA972a80::unk28, GlobalA972a80::unk30, GlobalA972a80::unk38, GlobalA972a80::unk40, GlobalA972a80::unk48, GlobalA972a80::unk50, GlobalA972a80::unk58, GlobalA972a80::unk60, GlobalA972a80::unk68, GlobalA972a80::unk70, GlobalA972a80::unk78, GlobalA972a80::unk80, GlobalA972a80::unk88, GlobalA972a80::unk90, GlobalA972a80::unk98, GlobalA972a80::unkA0, GlobalA972a80::unkA8, GlobalA972a80::unkB0, GlobalA972a80::unkB8, GlobalA972a80::unkC0, GlobalA972a80::unkC8, GlobalA972a80::unkD0, GlobalA972a80::unkD8, GlobalA972a80::unkE0, GlobalA972a80::unkE8, GlobalA972a80::unkF0, GlobalA972a80::unkF8, GlobalA972a80::unk100, GlobalA972a80::unk108, GlobalA972a80::unk110, GlobalA972a80::unk118, GlobalA972a80::unk120, GlobalA972a80::unk128, GlobalA972a80::unk130, GlobalA972a80::unk138, GlobalA972a80::unk140, GlobalA972a80::unk148, GlobalA972a80::unk150, GlobalA972a80::unk158, GlobalA972a80::unk160, Obj972a80::unk00, Obj972a80::unk08, Obj972a80::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct GlobalA972a80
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
};

extern GlobalA972a80* g_unk972a80_0;
extern std::uint64_t g_unk972a80_1;

bool Callee1169530(std::uint64_t, std::uint64_t*);  // callee at 0x1169530, declared only
void Callee96b7d0(std::uint64_t);  // callee at 0x96b7d0, declared only

// A partial view of the class that owns the function.
class Obj972a80
{
public:
    void Function972a80(bool a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
