// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2043b0, Obj2043b0::Function2043b0, Callee205c50, g_unk2043b0_0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk2043b0_0;

void Callee205c50();  // callee at 0x205c50, declared only

// A partial view of the class that owns the function.
class Obj2043b0
{
public:
    void Function2043b0();
};
