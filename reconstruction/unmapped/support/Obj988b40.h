// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj988b40, Obj988b40::Function988b40, g_unk988b40_0, Member0_988b40, Member1_988b40, Callee95f6f0, g_unk988b40_1, g_unk988b40_2, Callee95f710, Obj988b40::unk00, Obj988b40::unk08, Obj988b40::unk10, Obj988b40::unk18, Obj988b40::unk20, Obj988b40::unk28, Obj988b40::unk30, Obj988b40::unk38, Obj988b40::unk40, Obj988b40::unk48, Obj988b40::unk49, Obj988b40::unk4A, Obj988b40::unk4C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_988b40
{
};

struct Member1_988b40
{
};

extern std::uint64_t g_unk988b40_0;
extern float g_unk988b40_2;
extern float g_unk988b40_1;

void Callee95f6f0(std::uint64_t, Member0_988b40*, Member1_988b40*);  // callee at 0x95f6f0, declared only
void Callee95f710(std::uint64_t, float, float);  // callee at 0x95f710, declared only

// A partial view of the class that owns the function.
class Obj988b40
{
public:
    void Function988b40();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    Member0_988b40 unk48;  // 48
    std::uint8_t unk49;  // 49
    std::uint16_t unk4A;  // 4A
    Member1_988b40 unk4C;  // 4C
};
