// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj828100, Obj828100::Function828100, Callee1d7470, Callee825220, Callee828180, Callee8269a0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj828100;

std::uint64_t Callee1d7470(std::uint64_t);  // callee at 0x1d7470, declared only
std::uint8_t Callee825220(Obj828100*, std::uint64_t);  // callee at 0x825220, declared only
std::uint64_t Callee828180(Obj828100*, std::uint32_t, std::uint64_t, std::uint64_t);  // callee at 0x828180, declared only
bool Callee8269a0(Obj828100*, std::uint64_t, std::uint64_t);  // callee at 0x8269a0, declared only

// A partial view of the class that owns the function.
class Obj828100
{
public:
    bool Function828100(std::uint64_t a_arg1);
};
