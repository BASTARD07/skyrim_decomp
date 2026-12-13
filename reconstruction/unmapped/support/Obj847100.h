// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj847100, Obj847100::Function847100, Callee8f2700, g_unk847100_0, g_unk847100_1, Member0_847100, Callee84a5b0, local, a_arg1, Obj847100::unk00, Obj847100::unk08, Obj847100::unk10, Obj847100::unk18, Obj847100::unk20, Obj847100::unk28, Obj847100::unk30, Obj847100::unk38, Obj847100::unk40, Obj847100::unk48, Local847100, Local847100::unk00, Local847100::unk04, DataA847100, DataA847100::unk00, DataA847100::unk08, DataA847100::unk10, DataA847100::unk18, PtrA847100, PtrA847100::unk00, PtrA847100::unk08, PtrA847100::unk10, PtrB847100, PtrB847100::unk00, PtrB847100::unk08, PtrB847100::unk10, PtrB847100::unk18, PtrB847100::unk20, PtrB847100::unk28, PtrB847100::unk30, PtrB847100::unk38, PtrB847100::unk40, PtrB847100::unk48, PtrB847100::unk50, PtrB847100::unk58, PtrB847100::unk60, PtrB847100::unk68, PtrB847100::unk70, PtrB847100::unk78, PtrB847100::unk80, PtrB847100::unk88, PtrB847100::unk90, PtrB847100::unk98, PtrB847100::unkA0, PtrB847100::unkA8, PtrB847100::unkB0, PtrB847100::unkB8, PtrB847100::unkC0, PtrB847100::unkC4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local847100;
struct DataA847100;
struct PtrA847100;
struct PtrB847100;

struct Member0_847100
{
};

struct Local847100
{
    float unk00;  // 00
    float unk04;  // 04
};

struct DataA847100
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};

struct PtrA847100
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrB847100* unk10;  // 10
};

struct PtrB847100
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

extern float g_unk847100_0;
extern Member0_847100 g_unk847100_1;

float Callee8f2700(std::uint32_t);  // callee at 0x8f2700, declared only
void Callee84a5b0(void*, Member0_847100*, Local847100*);  // callee at 0x84a5b0, declared only

// A partial view of the class that owns the function.
class Obj847100
{
public:
    void Function847100(DataA847100* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    PtrA847100* unk48;  // 48
};
