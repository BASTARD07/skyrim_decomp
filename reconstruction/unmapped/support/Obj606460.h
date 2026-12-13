// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj606460, Obj606460::Function606460, g_unk606460_0, g_unk606460_1, Member0_606460, Member1_606460, Callee6061f0, g_unk606460_2, g_unk606460_3, Member2_606460, Member3_606460, g_unk606460_4, g_unk606460_5, Member4_606460, Member5_606460, Obj606460::unk00, Obj606460::unk08, Obj606460::unk10, Obj606460::unk18, Obj606460::unk20, Obj606460::unk28, Obj606460::unk30, Obj606460::unk38, Obj606460::unk40, Obj606460::unk48, Obj606460::unk50, Obj606460::unk58, Obj606460::unk60, Obj606460::unk68, Obj606460::unk70, Obj606460::unk78, Obj606460::unk80, Obj606460::unk88, Obj606460::unk90, Obj606460::unk98, Obj606460::unkA0, Obj606460::unkA8, Obj606460::unkB0, Obj606460::unkB8, Obj606460::unkC0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj606460;

struct Member0_606460
{
};

struct Member1_606460
{
};

struct Member2_606460
{
};

struct Member3_606460
{
};

struct Member4_606460
{
};

struct Member5_606460
{
};

extern Member1_606460 g_unk606460_1;
extern Member0_606460 g_unk606460_0;
extern Member3_606460 g_unk606460_3;
extern Member2_606460 g_unk606460_2;
extern Member5_606460 g_unk606460_5;
extern Member4_606460 g_unk606460_4;

std::uint8_t Callee6061f0(Obj606460*, void*, void*);  // callee at 0x6061f0, declared only

// A partial view of the class that owns the function.
class Obj606460
{
public:
    void Function606460();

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
    std::uint8_t unkC0;  // C0
};
