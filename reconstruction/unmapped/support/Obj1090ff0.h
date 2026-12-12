// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1090ff0, Obj1090ff0::Function1090ff0, Calleeb64290, Calleeb63bc0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1090ff0;

void Calleeb64290(std::uint64_t, std::uint32_t);  // callee at 0xb64290, declared only
void Calleeb63bc0(std::uint64_t, Obj1090ff0*);  // callee at 0xb63bc0, declared only

// A partial view of the class that owns the function.
class Obj1090ff0
{
public:
    void Function1090ff0(std::uint64_t a_arg1);
};
