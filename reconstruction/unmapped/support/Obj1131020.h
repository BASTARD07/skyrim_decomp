// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1131020, Obj1131020::Function1131020, g_unk1131020_0, Callee1134e20, Member0_1131020, Callee11310b0, Member1_1131020, Obj1131020::unk00, Obj1131020::unk08, Obj1131020::unk10, Obj1131020::unk18, Obj1131020::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1131020
{
};

struct Member1_1131020
{
};

extern Member1_1131020 g_unk1131020_0;

void Callee1134e20();  // callee at 0x1134e20, declared only
void Callee11310b0(Member0_1131020*);  // callee at 0x11310b0, declared only

// A partial view of the class that owns the function.
class Obj1131020
{
public:
    void Function1131020();

    Member1_1131020* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_1131020 unk20;  // 20
};
