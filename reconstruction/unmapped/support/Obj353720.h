// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj353720, Obj353720::Function353720, g_unk353720_0, Callee6232f0, Callee625850, g_unk353720_1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint8_t g_unk353720_1;
extern std::uint64_t g_unk353720_0;

std::uint8_t Callee6232f0(std::uint64_t, std::uint32_t);  // callee at 0x6232f0, declared only
void Callee625850(std::uint64_t, std::uint32_t);  // callee at 0x625850, declared only

// A partial view of the class that owns the function.
class Obj353720
{
public:
    bool Function353720();
};
