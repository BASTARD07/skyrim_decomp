// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj432820, Obj432820::Function432820, Member0_432820, Callee436400, Callee4290e0, Obj432820::unk00, Obj432820::unk08, Obj432820::unk10, Obj432820::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_432820
{
};

void Callee436400(Member0_432820*);  // callee at 0x436400, declared only
void Callee4290e0(std::uint8_t);  // callee at 0x4290e0, declared only

// A partial view of the class that owns the function.
class Obj432820
{
public:
    void Function432820();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_432820 unk18;  // 18
};
