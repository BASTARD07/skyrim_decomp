// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12b42f0, Obj12b42f0::Function12b42f0, Callee12ec900, g_unk12b42f0_0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint8_t g_unk12b42f0_0;

void Callee12ec900();  // callee at 0x12ec900, declared only

// A partial view of the class that owns the function.
class Obj12b42f0
{
public:
    void Function12b42f0();
};
