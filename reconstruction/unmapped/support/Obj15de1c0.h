// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15de1c0, Obj15de1c0::Function15de1c0, Callee15de200: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15de1c0;

std::uint32_t Callee15de200(Obj15de1c0*);  // callee at 0x15de200, declared only

// A partial view of the class that owns the function.
class Obj15de1c0
{
public:
    std::uint32_t Function15de1c0();
};
