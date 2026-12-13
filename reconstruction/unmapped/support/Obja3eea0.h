// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obja3eea0, Obja3eea0::Functiona3eea0, Callee2bc350, Callee2bc3c0, a_arg1, a_arg2, a_arg3, a_arg4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee2bc350(std::uint64_t, float);  // callee at 0x2bc350, declared only
void Callee2bc3c0(std::uint64_t, float);  // callee at 0x2bc3c0, declared only

// A partial view of the class that owns the function.
class Obja3eea0
{
public:
    void Functiona3eea0(void* a_arg1, std::uint64_t a_arg2, float a_arg3, float a_arg4);
};
