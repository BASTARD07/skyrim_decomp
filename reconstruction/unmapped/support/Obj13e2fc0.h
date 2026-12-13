// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13e2fc0, Obj13e2fc0::Function13e2fc0, g_unk13e2fc0_0, Callee13e2b30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint32_t (*g_unk13e2fc0_0)();
void Callee13e2b30(std::uint32_t);  // callee at 0x13e2b30, declared only

// A partial view of the class that owns the function.
class Obj13e2fc0
{
public:
    void Function13e2fc0();
};
