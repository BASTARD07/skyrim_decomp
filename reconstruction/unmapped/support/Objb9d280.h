// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb9d280, Objb9d280::Functionb9d280, Calleeb9e4e0, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb9d280;

void Calleeb9e4e0(Objb9d280*, std::uint64_t, std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t);  // callee at 0xb9e4e0, declared only

// A partial view of the class that owns the function.
class Objb9d280
{
public:
    void Functionb9d280(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4);
};
