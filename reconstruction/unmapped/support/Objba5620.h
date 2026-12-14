// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objba5620, Objba5620::Functionba5620, Calleeb3cda0, g_unkba5620_0, g_unkba5620_1, g_unkba5620_2, g_unkba5620_3, g_unkba5620_4, g_unkba5620_5, Calleeaa26b0, a_arg1, Member0_ba5620, Objba5620::unk00, Objba5620::unk08, Member1_ba5620, Objba5620::unk10, Member2_ba5620, Objba5620::unk18, Member3_ba5620, Objba5620::unk20, Member4_ba5620, Objba5620::unk28, Objba5620::unk30, Objba5620::unk38, Objba5620::unk40, Member5_ba5620, Objba5620::unk48, Objba5620::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objba5620;

struct Member0_ba5620
{
};

struct Member1_ba5620
{
};

struct Member2_ba5620
{
};

struct Member3_ba5620
{
};

struct Member4_ba5620
{
};

struct Member5_ba5620
{
};

extern Member0_ba5620 g_unkba5620_0;
extern Member1_ba5620 g_unkba5620_1;
extern Member2_ba5620 g_unkba5620_2;
extern Member3_ba5620 g_unkba5620_3;
extern Member4_ba5620 g_unkba5620_4;
extern Member5_ba5620 g_unkba5620_5;

void Calleeb3cda0(Objba5620*);  // callee at 0xb3cda0, declared only
void Calleeaa26b0(std::uint64_t);  // callee at 0xaa26b0, declared only

// A partial view of the class that owns the function.
class Objba5620
{
public:
    Objba5620& Functionba5620(std::uint64_t a_arg1);

    Member0_ba5620* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_ba5620* unk10;  // 10
    Member2_ba5620* unk18;  // 18
    Member3_ba5620* unk20;  // 20
    Member4_ba5620* unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    Member5_ba5620* unk48;  // 48
    std::uint64_t unk50;  // 50
};
