// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj982480, Obj982480::Function982480, a_arg1, GlobalA982480, g_unk982480_0, g_unk982480_1, Callee1169530, Callee96a950, GlobalA982480::unk00, GlobalA982480::unk08, GlobalA982480::unk10, GlobalA982480::unk18, GlobalA982480::unk20, GlobalA982480::unk28, GlobalA982480::unk30, GlobalA982480::unk38, GlobalA982480::unk40, GlobalA982480::unk48, GlobalA982480::unk50, GlobalA982480::unk58, GlobalA982480::unk60, GlobalA982480::unk68, GlobalA982480::unk70, GlobalA982480::unk78, GlobalA982480::unk80, GlobalA982480::unk88, GlobalA982480::unk90, GlobalA982480::unk98, GlobalA982480::unkA0, GlobalA982480::unkA8, GlobalA982480::unkB0, GlobalA982480::unkB8, GlobalA982480::unkC0, GlobalA982480::unkC8, GlobalA982480::unkD0, GlobalA982480::unkD8, GlobalA982480::unkE0, GlobalA982480::unkE8, GlobalA982480::unkF0, GlobalA982480::unkF8, GlobalA982480::unk100, GlobalA982480::unk108, GlobalA982480::unk110, GlobalA982480::unk118, GlobalA982480::unk120, GlobalA982480::unk128, Obj982480::unk00, Obj982480::unk08, Obj982480::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct GlobalA982480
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
};

extern GlobalA982480* g_unk982480_0;
extern std::uint64_t g_unk982480_1;

bool Callee1169530(std::uint64_t, std::uint64_t*);  // callee at 0x1169530, declared only
void Callee96a950(std::uint64_t);  // callee at 0x96a950, declared only

// A partial view of the class that owns the function.
class Obj982480
{
public:
    void Function982480(bool a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
