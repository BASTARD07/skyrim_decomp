// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9a75d0, Obj9a75d0::Function9a75d0, g_unk9a75d0_0, Callee6231f0, Callee625850: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk9a75d0_0;

std::uint8_t Callee6231f0(std::uint64_t, std::uint8_t);  // callee at 0x6231f0, declared only
void Callee625850(std::uint64_t, std::uint32_t);  // callee at 0x625850, declared only

// A partial view of the class that owns the function.
class Obj9a75d0
{
public:
    void Function9a75d0();
};
