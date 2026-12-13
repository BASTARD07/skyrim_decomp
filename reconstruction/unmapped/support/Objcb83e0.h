// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcb83e0, Objcb83e0::Functioncb83e0, Calleecb2040, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcb83e0;

void Calleecb2040(std::uint64_t, Objcb83e0*, float);  // callee at 0xcb2040, declared only

// A partial view of the class that owns the function.
class Objcb83e0
{
public:
    Objcb83e0& Functioncb83e0(float a_arg1, std::uint64_t a_arg2);
};
