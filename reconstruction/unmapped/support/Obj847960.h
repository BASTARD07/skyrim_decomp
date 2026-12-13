// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj847960, Obj847960::Function847960, Callee8f2700, g_unk847960_0, g_unk847960_1, Member0_847960, Callee84a5b0, local, a_arg1, Obj847960::unk00, Obj847960::unk08, Obj847960::unk10, Obj847960::unk18, Obj847960::unk20, Obj847960::unk28, Obj847960::unk30, Obj847960::unk38, Obj847960::unk40, Obj847960::unk48, Local847960, Local847960::unk00, Local847960::unk04, DataA847960, DataA847960::unk00, DataA847960::unk08, DataA847960::unk10, DataA847960::unk18, PtrA847960, PtrA847960::unk00, PtrA847960::unk08, PtrA847960::unk10, PtrB847960, PtrB847960::unk00, PtrB847960::unk08, PtrB847960::unk10, PtrB847960::unk18, PtrB847960::unk20, PtrB847960::unk28, PtrB847960::unk30, PtrB847960::unk38, PtrB847960::unk40, PtrB847960::unk48, PtrB847960::unk50, PtrB847960::unk58, PtrB847960::unk60, PtrB847960::unk68, PtrB847960::unk70, PtrB847960::unk78, PtrB847960::unk80, PtrB847960::unk88, PtrB847960::unk90, PtrB847960::unk98, PtrB847960::unkA0, PtrB847960::unkA8, PtrB847960::unkB0, PtrB847960::unkB8, PtrB847960::unkC0, PtrB847960::unkC4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local847960;
struct DataA847960;
struct PtrA847960;
struct PtrB847960;

struct Member0_847960
{
};

struct Local847960
{
    float unk00;  // 00
    float unk04;  // 04
};

struct DataA847960
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};

struct PtrA847960
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrB847960* unk10;  // 10
};

struct PtrB847960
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
    std::uint32_t unkC0;  // C0
    std::uint32_t unkC4;  // C4
};

extern float g_unk847960_0;
extern Member0_847960 g_unk847960_1;

float Callee8f2700(std::uint32_t);  // callee at 0x8f2700, declared only
void Callee84a5b0(void*, Member0_847960*, Local847960*);  // callee at 0x84a5b0, declared only

// A partial view of the class that owns the function.
class Obj847960
{
public:
    void Function847960(DataA847960* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    PtrA847960* unk48;  // 48
};
