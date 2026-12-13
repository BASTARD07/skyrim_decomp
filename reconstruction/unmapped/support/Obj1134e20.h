// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1134e20, Obj1134e20::Function1134e20, Member0_1134e20, Callee1134ee0, Obj1134e20::unk00, Obj1134e20::unk08, Obj1134e20::unk10, Obj1134e20::unk18, Obj1134e20::unk1A, Obj1134e20::unk1C, Obj1134e20::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1134e20
{
};

void Callee1134ee0(Member0_1134e20*);  // callee at 0x1134ee0, declared only

// A partial view of the class that owns the function.
class Obj1134e20
{
public:
    std::uint32_t Function1134e20();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    Member0_1134e20 unk20;  // 20
};
