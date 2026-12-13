// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj847440, Obj847440::Function847440, Callee8f2700, g_unk847440_0, g_unk847440_1, Member0_847440, Callee84a5b0, local, a_arg1, Obj847440::unk00, Obj847440::unk08, Obj847440::unk10, Obj847440::unk18, Obj847440::unk20, Obj847440::unk28, Obj847440::unk30, Obj847440::unk38, Obj847440::unk40, Obj847440::unk48, Local847440, Local847440::unk00, Local847440::unk04, DataA847440, DataA847440::unk00, DataA847440::unk08, DataA847440::unk10, DataA847440::unk18, PtrA847440, PtrA847440::unk00, PtrA847440::unk08, PtrA847440::unk10, PtrB847440, PtrB847440::unk00, PtrB847440::unk08, PtrB847440::unk10, PtrB847440::unk18, PtrB847440::unk20, PtrB847440::unk28, PtrB847440::unk30, PtrB847440::unk38, PtrB847440::unk40, PtrB847440::unk48, PtrB847440::unk50, PtrB847440::unk58, PtrB847440::unk60, PtrB847440::unk68, PtrB847440::unk70, PtrB847440::unk78, PtrB847440::unk80, PtrB847440::unk88, PtrB847440::unk90, PtrB847440::unk98, PtrB847440::unkA0, PtrB847440::unkA8, PtrB847440::unkB0, PtrB847440::unkB8, PtrB847440::unkC0, PtrB847440::unkC4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local847440;
struct DataA847440;
struct PtrA847440;
struct PtrB847440;

struct Member0_847440
{
};

struct Local847440
{
    float unk00;  // 00
    float unk04;  // 04
};

struct DataA847440
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
};

struct PtrA847440
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    PtrB847440* unk10;  // 10
};

struct PtrB847440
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

extern float g_unk847440_0;
extern Member0_847440 g_unk847440_1;

float Callee8f2700(std::uint32_t);  // callee at 0x8f2700, declared only
void Callee84a5b0(void*, Member0_847440*, Local847440*);  // callee at 0x84a5b0, declared only

// A partial view of the class that owns the function.
class Obj847440
{
public:
    void Function847440(DataA847440* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    PtrA847440* unk48;  // 48
};
