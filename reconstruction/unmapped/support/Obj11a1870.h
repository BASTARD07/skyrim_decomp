// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11a1870, Obj11a1870::Function11a1870, Callee15a99c6, g_unk11a1870_0, Member0_11a1870, Callee11a14b0, a_arg1, a_arg2, Obj11a1870::unk00, Obj11a1870::unk08, Obj11a1870::unk10, Obj11a1870::unk18, Obj11a1870::unk20, Obj11a1870::unk28, Obj11a1870::unk30, Obj11a1870::unk38, Obj11a1870::unk40, Obj11a1870::unk48, Obj11a1870::unk50, Obj11a1870::unk58, Obj11a1870::unk60, Obj11a1870::unk68, Obj11a1870::unk70, Obj11a1870::unk78, Obj11a1870::unk80, Obj11a1870::unk88, Obj11a1870::unk90, Obj11a1870::unk98, Obj11a1870::unkA0, Obj11a1870::unkA8, Obj11a1870::unkB0, Obj11a1870::unkB8, Obj11a1870::unkC0, Obj11a1870::unkC8, Obj11a1870::unkD0, Obj11a1870::unkD8, Obj11a1870::unkE0, Obj11a1870::unkE8, Obj11a1870::unkF0, Obj11a1870::unkF8, Obj11a1870::unk100, Obj11a1870::unk108, Obj11a1870::unk110, Obj11a1870::unk118, Obj11a1870::unk120, Obj11a1870::unk128, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11a1870;

struct Member0_11a1870
{
};

extern Member0_11a1870 g_unk11a1870_0;

std::uint64_t Callee15a99c6(std::uint64_t, std::uint32_t, std::uint64_t, void*);  // callee at 0x15a99c6, declared only
void Callee11a14b0(Obj11a1870*, Member0_11a1870*);  // callee at 0x11a14b0, declared only

// A partial view of the class that owns the function.
class Obj11a1870
{
public:
    static void Function11a1870(Obj11a1870* a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2);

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
    void* unk128;  // 128
};
