// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1317400, Obj1317400::Function1317400, g_unk1317400_0, Callee1316430: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t (*g_unk1317400_0)(std::uint32_t);
std::uint32_t Callee1316430(std::uint32_t);  // callee at 0x1316430, declared only

// A partial view of the class that owns the function.
class Obj1317400
{
public:
    std::uint32_t Function1317400();
};
