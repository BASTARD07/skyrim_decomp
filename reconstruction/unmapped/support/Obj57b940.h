// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj57b940, Obj57b940::Function57b940, Callee57c860, g_unk57b940_0, g_unk57b940_1, g_unk57b940_2, Callee1b47f0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj57b940;

extern std::uint64_t g_unk57b940_2;
extern std::uint64_t g_unk57b940_1;
extern Obj57b940* g_unk57b940_0;

void Callee57c860();  // callee at 0x57c860, declared only
void Callee1b47f0(std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x1b47f0, declared only

// A partial view of the class that owns the function.
class Obj57b940
{
public:
    void Function57b940();
};
