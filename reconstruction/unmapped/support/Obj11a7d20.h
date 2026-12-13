// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11a7d20, Obj11a7d20::Function11a7d20, Callee11a18c0, Callee1196a30, a_arg1, a_arg2, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11a7d20;

void Callee11a18c0(Obj11a7d20*);  // callee at 0x11a18c0, declared only
void Callee1196a30(Obj11a7d20*, std::uint64_t, std::uint64_t);  // callee at 0x1196a30, declared only

// A partial view of the class that owns the function.
class Obj11a7d20
{
public:
    static void Function11a7d20(Obj11a7d20* a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2);
};
