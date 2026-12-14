// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14094f0, Obj14094f0::Function14094f0, g_unk14094f0_0, Callee1409a10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj14094f0;

extern std::uint64_t (*g_unk14094f0_0)(std::uint32_t);
void Callee1409a10(std::uint64_t, Obj14094f0*);  // callee at 0x1409a10, declared only

// A partial view of the class that owns the function.
class Obj14094f0
{
public:
    void Function14094f0();
};
