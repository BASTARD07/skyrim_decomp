// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1197280, Obj1197280::Function1197280, Callee11a6e60, Callee11a6db0, Callee15a97f8, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1197280;

void Callee11a6e60(Obj1197280*);  // callee at 0x11a6e60, declared only
std::uint64_t Callee11a6db0(std::uint32_t);  // callee at 0x11a6db0, declared only
void Callee15a97f8(std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only

// A partial view of the class that owns the function.
class Obj1197280
{
public:
    static void Function1197280(Obj1197280* a_arg0);
};
