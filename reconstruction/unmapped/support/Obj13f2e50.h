// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13f2e50, Obj13f2e50::Function13f2e50, Callee15a97f8, Callee134ddb0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13f2e50;

void Callee15a97f8(Obj13f2e50*, std::uint32_t, std::uint32_t);  // callee at 0x15a97f8, declared only
void Callee134ddb0(Obj13f2e50*);  // callee at 0x134ddb0, declared only

// A partial view of the class that owns the function.
class Obj13f2e50
{
public:
    void Function13f2e50();
};
