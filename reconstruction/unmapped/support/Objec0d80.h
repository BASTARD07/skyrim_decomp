// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec0d80, Objec0d80::Functionec0d80, Callee662760, g_unkec0d80_0, Calleeec4de0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objec0d80;

void Callee662760(Objec0d80*, std::uint32_t);  // callee at 0x662760, declared only
extern std::uint32_t (*g_unkec0d80_0)();
void Calleeec4de0(std::uint32_t);  // callee at 0xec4de0, declared only

// A partial view of the class that owns the function.
class Objec0d80
{
public:
    void Functionec0d80();
};
