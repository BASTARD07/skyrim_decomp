// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10def60, Obj10def60::Function10def60, Calleeee50f0, Callee1082740, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10def60;

void Calleeee50f0(std::uint64_t);  // callee at 0xee50f0, declared only
void Callee1082740(Obj10def60*, std::uint64_t);  // callee at 0x1082740, declared only

// A partial view of the class that owns the function.
class Obj10def60
{
public:
    void Function10def60(std::uint64_t a_arg1);
};
