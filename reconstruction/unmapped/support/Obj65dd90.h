// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj65dd90, Obj65dd90::Function65dd90, Callee1598ef0, Callee1599110, g_unk65dd90_0, Callee608060: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk65dd90_0;

std::uint64_t Callee1598ef0();  // callee at 0x1598ef0, declared only
void Callee1599110(std::uint64_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t, std::uint64_t, std::uint64_t);  // callee at 0x1599110, declared only
void Callee608060(std::uint64_t);  // callee at 0x608060, declared only

// A partial view of the class that owns the function.
class Obj65dd90
{
public:
    void Function65dd90();
};
