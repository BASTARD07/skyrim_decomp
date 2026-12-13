// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj37bbd0, Obj37bbd0::Function37bbd0, g_unk37bbd0_0, Callee1c0c10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk37bbd0_0;

void Callee1c0c10(std::uint64_t, std::uint8_t);  // callee at 0x1c0c10, declared only

// A partial view of the class that owns the function.
class Obj37bbd0
{
public:
    bool Function37bbd0();
};
