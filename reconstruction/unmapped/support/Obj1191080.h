// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1191080, Obj1191080::Function1191080, Member0_1191080, Callee15a97f8, Obj1191080::unk00, Obj1191080::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1191080
{
};

void Callee15a97f8(Member0_1191080*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only

// A partial view of the class that owns the function.
class Obj1191080
{
public:
    Obj1191080& Function1191080();

    std::uint64_t unk00;  // 00
    Member0_1191080 unk08;  // 08
};
