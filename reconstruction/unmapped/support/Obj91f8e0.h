// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj91f8e0, Obj91f8e0::Function91f8e0, Member0_91f8e0, Callee91f7a0, Callee9262d0, Callee927750, Callee9280e0, Member1_91f8e0, Callee918960, Obj91f8e0::unk00, Obj91f8e0::unk08, Obj91f8e0::unk10, Obj91f8e0::unk18, Obj91f8e0::unk20, Obj91f8e0::unk28, Obj91f8e0::unk30, Obj91f8e0::unk38, Obj91f8e0::unk40, Obj91f8e0::unk48, Obj91f8e0::unk50, Obj91f8e0::unk58, Obj91f8e0::unk60, Obj91f8e0::unk68, Obj91f8e0::unk70, Obj91f8e0::unk78, Obj91f8e0::unk80, Obj91f8e0::unk88, Obj91f8e0::unk90, Obj91f8e0::unk98, Obj91f8e0::unkA0, Obj91f8e0::unkA8, Obj91f8e0::unkB0, Obj91f8e0::unkB8, Obj91f8e0::unkC0, Obj91f8e0::unkC8, Obj91f8e0::unkD0, Obj91f8e0::unkD8, Obj91f8e0::unkE0, Obj91f8e0::unkE8, Obj91f8e0::unkF0, Obj91f8e0::unkF8, Obj91f8e0::unk100, Obj91f8e0::unk108, Obj91f8e0::unk110, Obj91f8e0::unk118, Obj91f8e0::unk119, Obj91f8e0::unk11A, Obj91f8e0::unk11C, Obj91f8e0::unk120, Obj91f8e0::unk128, Obj91f8e0::unk130, Obj91f8e0::unk138, Obj91f8e0::unk140, Obj91f8e0::unk148, Obj91f8e0::unk150, Obj91f8e0::unk158, Obj91f8e0::unk160, Obj91f8e0::unk168, Obj91f8e0::unk170: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj91f8e0;

struct Member0_91f8e0
{
};

struct Member1_91f8e0
{
};

void Callee91f7a0(Member0_91f8e0*);  // callee at 0x91f7a0, declared only
void Callee9262d0(Obj91f8e0*, std::uint32_t);  // callee at 0x9262d0, declared only
void Callee927750(Obj91f8e0*, std::uint32_t, std::uint32_t);  // callee at 0x927750, declared only
void Callee9280e0(Obj91f8e0*);  // callee at 0x9280e0, declared only
void Callee918960(Obj91f8e0*, Member1_91f8e0*, std::uint32_t);  // callee at 0x918960, declared only

// A partial view of the class that owns the function.
class Obj91f8e0
{
public:
    void Function91f8e0();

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
    Member1_91f8e0 unk118;  // 118
    std::uint8_t unk119;  // 119
    std::uint16_t unk11A;  // 11A
    std::uint32_t unk11C;  // 11C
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
    Member0_91f8e0 unk170;  // 170
};
