// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc2b630, Objc2b630::Functionc2b630, Calleec2b500, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc2b630;

void Calleec2b500(Objc2b630*, std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0xc2b500, declared only

// A partial view of the class that owns the function.
class Objc2b630
{
public:
    void Functionc2b630(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3);
};
