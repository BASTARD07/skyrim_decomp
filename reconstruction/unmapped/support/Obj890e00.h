// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj890e00, Obj890e00::Function890e00, Callee8e50d0, Callee854fa0, Member0_890e00, Callee639f00, Member1_890e00, Member2_890e00, Callee8e44b0, a_arg1, Obj890e00::unk00, Obj890e00::unk08, Obj890e00::unk10, Obj890e00::unk18, Obj890e00::unk20, Obj890e00::unk28, Obj890e00::unk30, Obj890e00::unk38, Obj890e00::unk40, Obj890e00::unk48, Obj890e00::unk50, Obj890e00::unk58, Obj890e00::unk60, Obj890e00::unk68, Obj890e00::unk70, Obj890e00::unk78, Obj890e00::unk80, Obj890e00::unk88, Obj890e00::unk90, Obj890e00::unk98, Obj890e00::unkA0, Obj890e00::unkA8, Obj890e00::unkB0, Obj890e00::unkB8, Obj890e00::unkC0, Obj890e00::unkC8, Obj890e00::unkD0, Obj890e00::unkD8, Obj890e00::unkE0, Obj890e00::unkE8, Obj890e00::unkF0, Obj890e00::unkF8, Obj890e00::unk100, Obj890e00::unk108, Obj890e00::unk110, Obj890e00::unk118, Obj890e00::unk120, Obj890e00::unk121, Obj890e00::unk122, Obj890e00::unk124, Obj890e00::unk128, Obj890e00::unk12C, Obj890e00::unk12D, Obj890e00::unk12E, Obj890e00::unk130, Obj890e00::unk138, Obj890e00::unk140, Obj890e00::unk148, Obj890e00::unk150, Obj890e00::unk158, Obj890e00::unk160: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj890e00;

struct Member0_890e00
{
};

struct Member1_890e00
{
};

struct Member2_890e00
{
};

void Callee8e50d0(Obj890e00*, std::uint64_t);  // callee at 0x8e50d0, declared only
void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only
void Callee639f00(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0x639f00, declared only
void Callee8e44b0(Member2_890e00*, std::uint64_t);  // callee at 0x8e44b0, declared only

// A partial view of the class that owns the function.
class Obj890e00
{
public:
    void Function890e00(std::uint64_t a_arg1);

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
    void* unk118;  // 118
    Member0_890e00 unk120;  // 120
    std::uint8_t unk121;  // 121
    std::uint16_t unk122;  // 122
    std::uint32_t unk124;  // 124
    std::uint32_t unk128;  // 128
    Member1_890e00 unk12C;  // 12C
    std::uint8_t unk12D;  // 12D
    std::uint16_t unk12E;  // 12E
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    Member2_890e00 unk160;  // 160
};
