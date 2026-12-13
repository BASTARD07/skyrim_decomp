// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12abc0, Obj12abc0::Function12abc0, g_unk12abc0_0, g_unk12abc0_1, Calleece0ed0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk12abc0_1;
extern std::uint32_t g_unk12abc0_0;

void Calleece0ed0(std::uint64_t*);  // callee at 0xce0ed0, declared only

// A partial view of the class that owns the function.
class Obj12abc0
{
public:
    void Function12abc0(std::uint8_t a_arg1);
};
