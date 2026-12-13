// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj377e70, Obj377e70::Function377e70, g_unk377e70_0, g_unk377e70_1, Member0_377e70, Callee90f1b0, g_unk377e70_2, g_unk377e70_3, Member1_377e70, a_arg1, a_arg2, a_arg3, PtrA377e70, PtrA377e70::unk00, PtrA377e70::unk08, PtrA377e70::unk10, PtrA377e70::unk18, PtrA377e70::unk20, PtrA377e70::unk28, PtrA377e70::unk30, PtrA377e70::unk38, PtrA377e70::unk40, PtrA377e70::unk48, PtrA377e70::unk50, PtrA377e70::unk58, PtrA377e70::unk60, PtrA377e70::unk68, PtrA377e70::unk70, PtrA377e70::unk78, PtrA377e70::unk80, PtrA377e70::unk88, PtrA377e70::unk90, PtrA377e70::unk98, PtrA377e70::unkA0, PtrA377e70::unkA8, PtrA377e70::unkB0, PtrA377e70::unkB8, PtrA377e70::unkC0, PtrA377e70::unkC8, PtrA377e70::unkD0, PtrA377e70::unkD8, PtrA377e70::unkE0, PtrA377e70::unkE8, PtrA377e70::unkF0, PtrA377e70::unkF8, PtrA377e70::unk100, PtrA377e70::unk108, PtrA377e70::unk110, PtrA377e70::unk118, PtrA377e70::unk120, PtrA377e70::unk128, PtrA377e70::unk12C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_377e70
{
};

struct Member1_377e70
{
};

struct PtrA377e70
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
    std::uint32_t unk128;  // 128
    std::uint8_t unk12C;  // 12C
};

extern PtrA377e70* g_unk377e70_2;
extern std::uint64_t g_unk377e70_0;
extern Member1_377e70 g_unk377e70_3;
extern Member0_377e70 g_unk377e70_1;

void Callee90f1b0(std::uint64_t, void*, std::uint64_t, std::uint64_t);  // callee at 0x90f1b0, declared only

// A partial view of the class that owns the function.
class Obj377e70
{
public:
    bool Function377e70(void* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
