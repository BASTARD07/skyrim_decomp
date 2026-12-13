// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1236a0, Obj1236a0::Function1236a0, g_unk1236a0_0, Calleecf3270: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk1236a0_0;

void Calleecf3270(std::uint64_t);  // callee at 0xcf3270, declared only

// A partial view of the class that owns the function.
class Obj1236a0
{
public:
    std::uint64_t* Function1236a0();
};
