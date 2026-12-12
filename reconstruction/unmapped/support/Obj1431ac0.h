// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1431ac0, Obj1431ac0::Function1431ac0, g_unk1431ac0_0, PtrA1431ac0, PtrA1431ac0::unk00, PtrA1431ac0::unk08, PtrA1431ac0::unk10, PtrA1431ac0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1431ac0;

struct PtrA1431ac0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

extern PtrA1431ac0* (*g_unk1431ac0_0)(std::uint32_t);

// A partial view of the class that owns the function.
class Obj1431ac0
{
public:
    void Function1431ac0();
};
