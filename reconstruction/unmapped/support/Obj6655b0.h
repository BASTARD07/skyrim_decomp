// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6655b0, Obj6655b0::Function6655b0, Callee24a4e0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee24a4e0(std::uint32_t, std::uint64_t, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0x24a4e0, declared only

// A partial view of the class that owns the function.
class Obj6655b0
{
public:
    std::uint32_t Function6655b0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3);
};
