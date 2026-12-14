// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb71850, Objb71850::Functionb71850, g_unkb71850_0, g_unkb71850_1, g_unkb71850_2, g_unkb71850_3, g_unkb71850_4, g_unkb71850_5, Calleeb70a50, Member0_b71850, Objb71850::unk00, Objb71850::unk08, Member1_b71850, Objb71850::unk10, Member2_b71850, Objb71850::unk18, Member3_b71850, Objb71850::unk20, Member4_b71850, Objb71850::unk28, Objb71850::unk30, Objb71850::unk38, Objb71850::unk40, Objb71850::unk48, Objb71850::unk50, Objb71850::unk58, Member5_b71850, Objb71850::unk60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb71850;

struct Member0_b71850
{
};

struct Member1_b71850
{
};

struct Member2_b71850
{
};

struct Member3_b71850
{
};

struct Member4_b71850
{
};

struct Member5_b71850
{
};

extern Member0_b71850 g_unkb71850_0;
extern Member1_b71850 g_unkb71850_1;
extern Member2_b71850 g_unkb71850_2;
extern Member3_b71850 g_unkb71850_3;
extern Member4_b71850 g_unkb71850_4;
extern Member5_b71850 g_unkb71850_5;

void Calleeb70a50(Objb71850*);  // callee at 0xb70a50, declared only

// A partial view of the class that owns the function.
class Objb71850
{
public:
    void Functionb71850();

    Member0_b71850* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_b71850* unk10;  // 10
    Member2_b71850* unk18;  // 18
    Member3_b71850* unk20;  // 20
    Member4_b71850* unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    Member5_b71850* unk60;  // 60
};
