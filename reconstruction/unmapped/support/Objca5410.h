// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objca5410, Objca5410::Functionca5410, Calleeca7490, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objca5410;

void Calleeca7490(Objca5410*, std::uint32_t, std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0xca7490, declared only

// A partial view of the class that owns the function.
class Objca5410
{
public:
    void Functionca5410(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_arg5);
};
