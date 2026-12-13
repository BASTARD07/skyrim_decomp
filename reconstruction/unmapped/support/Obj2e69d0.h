// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2e69d0, Obj2e69d0::Function2e69d0, Callee22b2e0, Callee22d340, Callee23c380, Callee23c660, Callee232ac0, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj2e69d0;

std::uint64_t Callee22b2e0(Obj2e69d0*);  // callee at 0x22b2e0, declared only
void Callee22d340(std::uint64_t, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x22d340, declared only
void Callee23c380(std::uint64_t);  // callee at 0x23c380, declared only
void Callee23c660(std::uint64_t);  // callee at 0x23c660, declared only
void Callee232ac0(std::uint64_t);  // callee at 0x232ac0, declared only

// A partial view of the class that owns the function.
class Obj2e69d0
{
public:
    void Function2e69d0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3);
};
