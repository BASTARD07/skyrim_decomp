// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj95e290, Obj95e290::Function95e290, g_unk95e290_0, Callee1598ef0, Callee15993d0, Callee57e940, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk95e290_0;

std::uint64_t Callee1598ef0();  // callee at 0x1598ef0, declared only
std::uint8_t Callee15993d0(std::uint64_t);  // callee at 0x15993d0, declared only
void Callee57e940(std::uint32_t);  // callee at 0x57e940, declared only

// A partial view of the class that owns the function.
class Obj95e290
{
public:
    void Function95e290(std::uint8_t a_arg1);
};
