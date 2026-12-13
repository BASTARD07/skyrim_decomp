// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1457a30, Obj1457a30::Function1457a30, g_unk1457a30_0, Callee14585a0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1457a30;

extern std::uint64_t (*g_unk1457a30_0)(std::uint32_t);
void Callee14585a0(std::uint64_t, Obj1457a30*);  // callee at 0x14585a0, declared only

// A partial view of the class that owns the function.
class Obj1457a30
{
public:
    void Function1457a30();
};
