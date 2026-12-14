// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11ad2e0, Obj11ad2e0::Function11ad2e0, Callee1196a30, Callee11a1850, a_arg1, a_arg2, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11ad2e0;

void Callee1196a30();  // callee at 0x1196a30, declared only
void Callee11a1850(Obj11ad2e0*, std::uint64_t, std::uint64_t);  // callee at 0x11a1850, declared only

// A partial view of the class that owns the function.
class Obj11ad2e0
{
public:
    static void Function11ad2e0(Obj11ad2e0* a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2);
};
