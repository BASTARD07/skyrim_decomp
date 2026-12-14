// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15b28b0, Obj15b28b0::Function15b28b0, Callee15b0a70, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj15b28b0;

void Callee15b0a70(Obj15b28b0*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x15b0a70, declared only

// A partial view of the class that owns the function.
class Obj15b28b0
{
public:
    void Function15b28b0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint32_t a_arg4);
};
