// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14094c0, Obj14094c0::Function14094c0, g_unk14094c0_0, g_unk14094c0_1, Callee1409a90: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk14094c0_1;

extern std::uint64_t (*g_unk14094c0_0)(std::uint32_t);
void Callee1409a90(std::uint64_t, std::uint64_t);  // callee at 0x1409a90, declared only

// A partial view of the class that owns the function.
class Obj14094c0
{
public:
    void Function14094c0();
};
