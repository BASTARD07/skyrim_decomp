// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj870170, Obj870170::Function870170, Callee8712e0, Callee86fa60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj870170;

std::uint64_t Callee8712e0();  // callee at 0x8712e0, declared only
void Callee86fa60(Obj870170*, std::uint64_t);  // callee at 0x86fa60, declared only

// A partial view of the class that owns the function.
class Obj870170
{
public:
    void Function870170();
};
