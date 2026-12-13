// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11f5540, Obj11f5540::Function11f5540, Calleeec3870, Calleeec3a80, Calleeec3aa0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj11f5540;

std::uint64_t Calleeec3870();  // callee at 0xec3870, declared only
void Calleeec3a80(std::uint64_t, Obj11f5540*);  // callee at 0xec3a80, declared only
void Calleeec3aa0(std::uint64_t, Obj11f5540*, std::uint32_t);  // callee at 0xec3aa0, declared only

// A partial view of the class that owns the function.
class Obj11f5540
{
public:
    void Function11f5540();
};
