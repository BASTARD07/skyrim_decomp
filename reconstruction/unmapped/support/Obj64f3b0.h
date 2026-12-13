// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj64f3b0, Obj64f3b0::Function64f3b0, Callee3df5c0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee3df5c0();  // callee at 0x3df5c0, declared only

// A partial view of the class that owns the function.
class Obj64f3b0
{
public:
    std::uint32_t Function64f3b0();
};
