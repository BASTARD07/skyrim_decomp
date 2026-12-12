// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10e5280, Obj10e5280::Function10e5280, Member0_10e5280, Calleec03bd0, Obj10e5280::unk00, Obj10e5280::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_10e5280
{
};

void Calleec03bd0(Member0_10e5280*, std::uint32_t, std::uint32_t);  // callee at 0xc03bd0, declared only

// A partial view of the class that owns the function.
class Obj10e5280
{
public:
    Obj10e5280& Function10e5280();

    std::uint64_t unk00;  // 00
    Member0_10e5280 unk08;  // 08
};
