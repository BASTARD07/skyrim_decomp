// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a2350, Obj4a2350::Function4a2350, Member0_4a2350, Callee3ae540, Obj4a2350::unk00, Obj4a2350::unk08, Obj4a2350::unk0C, Obj4a2350::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_4a2350
{
};

void Callee3ae540(Member0_4a2350*);  // callee at 0x3ae540, declared only

// A partial view of the class that owns the function.
class Obj4a2350
{
public:
    Obj4a2350& Function4a2350();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_4a2350 unk10;  // 10
};
