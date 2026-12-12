// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4c2510, Obj4c2510::Function4c2510, Callee4c2530, local, a_arg1, a_arg2, Local4c2510: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj4c2510;
struct Local4c2510;

struct Local4c2510
{

};

void Callee4c2530(Obj4c2510*, std::uint64_t, std::uint64_t, Local4c2510*);  // callee at 0x4c2530, declared only

// A partial view of the class that owns the function.
class Obj4c2510
{
public:
    void Function4c2510(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
