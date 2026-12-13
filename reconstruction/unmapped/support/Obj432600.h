// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj432600, Obj432600::Function432600, Member0_432600, Callee435e90, g_unk432600_0, Obj432600::unk00, Obj432600::unk08, Obj432600::unk10, Obj432600::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_432600
{
};

extern std::uint64_t g_unk432600_0;

void Callee435e90(Member0_432600*);  // callee at 0x435e90, declared only

// A partial view of the class that owns the function.
class Obj432600
{
public:
    void Function432600();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_432600 unk18;  // 18
};
