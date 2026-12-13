// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj85eeb0, Obj85eeb0::Function85eeb0, Callee8e50d0, Callee854fa0, Member0_85eeb0, Callee8e44b0, a_arg1, Obj85eeb0::unk00, Obj85eeb0::unk08, Obj85eeb0::unk10, Obj85eeb0::unk18, Obj85eeb0::unk20, Obj85eeb0::unk28, Obj85eeb0::unk30, Obj85eeb0::unk38, Obj85eeb0::unk40, Obj85eeb0::unk48, Obj85eeb0::unk50, Obj85eeb0::unk58, Obj85eeb0::unk60, Obj85eeb0::unk68, Obj85eeb0::unk70, Obj85eeb0::unk78, Obj85eeb0::unk80, Obj85eeb0::unk88, Obj85eeb0::unk90, Obj85eeb0::unk98, Obj85eeb0::unkA0, Obj85eeb0::unkA8, Obj85eeb0::unkB0, Obj85eeb0::unkB8, Obj85eeb0::unkC0, Obj85eeb0::unkC8, Obj85eeb0::unkD0, Obj85eeb0::unkD8, Obj85eeb0::unkE0, Obj85eeb0::unkE8, Obj85eeb0::unkF0, Obj85eeb0::unkF8, Obj85eeb0::unk100, Obj85eeb0::unk108, Obj85eeb0::unk110, Obj85eeb0::unk118, Obj85eeb0::unk120, Obj85eeb0::unk128, Obj85eeb0::unk130, Obj85eeb0::unk138, Obj85eeb0::unk140, Obj85eeb0::unk148: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_85eeb0
{
};

void Callee8e50d0();  // callee at 0x8e50d0, declared only
void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only
void Callee8e44b0(Member0_85eeb0*, std::uint64_t);  // callee at 0x8e44b0, declared only

// A partial view of the class that owns the function.
class Obj85eeb0
{
public:
    void Function85eeb0(std::uint64_t a_arg1);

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
    void* unk138;  // 138
    std::uint64_t unk140;  // 140
    Member0_85eeb0 unk148;  // 148
};
