// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja46060, Obja46060::Functiona46060, Calleea56c00, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja46060;

std::uint32_t Calleea56c00(std::uint64_t, Obja46060*, std::uint32_t);  // callee at 0xa56c00, declared only

// A partial view of the class that owns the function.
class Obja46060
{
public:
    bool Functiona46060(std::uint32_t a_arg1, std::uint64_t a_arg2);
};
