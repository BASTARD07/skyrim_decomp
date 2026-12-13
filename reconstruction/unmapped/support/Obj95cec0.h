// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj95cec0, Obj95cec0::Function95cec0, Callee5b51e0, g_unk95cec0_0, Callee116eb60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk95cec0_0;

void Callee5b51e0();  // callee at 0x5b51e0, declared only
void Callee116eb60(std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x116eb60, declared only

// A partial view of the class that owns the function.
class Obj95cec0
{
public:
    void Function95cec0();
};
