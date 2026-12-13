// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj37a890, Obj37a890::Function37a890, g_unk37a890_0, Callee9e1ce0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk37a890_0;

void Callee9e1ce0(std::uint64_t);  // callee at 0x9e1ce0, declared only

// A partial view of the class that owns the function.
class Obj37a890
{
public:
    bool Function37a890();
};
