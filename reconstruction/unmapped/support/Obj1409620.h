// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1409620, Obj1409620::Function1409620, g_unk1409620_0, Callee1458720: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t (*g_unk1409620_0)(std::uint32_t);
void Callee1458720(std::uint64_t);  // callee at 0x1458720, declared only

// A partial view of the class that owns the function.
class Obj1409620
{
public:
    void Function1409620();
};
