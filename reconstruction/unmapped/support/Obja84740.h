// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja84740, Obja84740::Functiona84740, Calleea7da10, g_unka84740_0, Calleea7bad0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obja84740;

extern std::uint64_t g_unka84740_0;

std::uint64_t Calleea7da10(Obja84740*, std::uint32_t);  // callee at 0xa7da10, declared only
void Calleea7bad0(std::uint64_t, std::uint64_t);  // callee at 0xa7bad0, declared only

// A partial view of the class that owns the function.
class Obja84740
{
public:
    std::uint64_t Functiona84740(std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint64_t a_arg3);
};
