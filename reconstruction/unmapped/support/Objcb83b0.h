// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcb83b0, Objcb83b0::Functioncb83b0, Calleecb2000, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcb83b0;

void Calleecb2000(std::uint64_t, Objcb83b0*, float);  // callee at 0xcb2000, declared only

// A partial view of the class that owns the function.
class Objcb83b0
{
public:
    Objcb83b0& Functioncb83b0(float a_arg1, std::uint64_t a_arg2);
};
