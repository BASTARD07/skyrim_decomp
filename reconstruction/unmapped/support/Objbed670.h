// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbed670, Objbed670::Functionbed670, Calleebed6a0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbed670;

void Calleebed6a0(Objbed670*, std::uint64_t, std::uint64_t, std::uint32_t, std::uint64_t, std::uint8_t);  // callee at 0xbed6a0, declared only

// A partial view of the class that owns the function.
class Objbed670
{
public:
    void Functionbed670(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint8_t a_arg3);
};
