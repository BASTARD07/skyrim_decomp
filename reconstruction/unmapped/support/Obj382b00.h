// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj382b00, Obj382b00::Function382b00, Callee3f2e60, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj382b00;

void Callee3f2e60(Obj382b00*);  // callee at 0x3f2e60, declared only

// A partial view of the class that owns the function.
class Obj382b00
{
public:
    static std::uint32_t Function382b00(Obj382b00* a_arg0);
};
