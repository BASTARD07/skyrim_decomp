// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1409600, Obj1409600::Function1409600, g_unk1409600_0, Callee1458620: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t (*g_unk1409600_0)(std::uint32_t);
void Callee1458620(std::uint64_t);  // callee at 0x1458620, declared only

// A partial view of the class that owns the function.
class Obj1409600
{
public:
    void Function1409600();
};
