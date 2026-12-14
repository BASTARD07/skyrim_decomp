// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj95e2e0, Obj95e2e0::Function95e2e0, g_unk95e2e0_0, Callee95d310, Callee1598ef0, Callee15993d0, g_unk95e2e0_1, Callee6057c0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk95e2e0_0;
extern std::uint64_t g_unk95e2e0_1;

void Callee95d310();  // callee at 0x95d310, declared only
std::uint64_t Callee1598ef0();  // callee at 0x1598ef0, declared only
std::uint8_t Callee15993d0(std::uint64_t);  // callee at 0x15993d0, declared only
void Callee6057c0(std::uint64_t);  // callee at 0x6057c0, declared only

// A partial view of the class that owns the function.
class Obj95e2e0
{
public:
    void Function95e2e0(std::uint8_t a_arg1);
};
