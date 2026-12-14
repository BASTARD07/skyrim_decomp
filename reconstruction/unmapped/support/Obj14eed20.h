// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14eed20, Obj14eed20::Function14eed20, Callee1566070, local, a_arg1, Local14eed20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj14eed20;
struct Local14eed20;

struct Local14eed20
{

};

void Callee1566070(Obj14eed20*, std::uint64_t, Local14eed20*);  // callee at 0x1566070, declared only

// A partial view of the class that owns the function.
class Obj14eed20
{
public:
    void Function14eed20(std::uint64_t a_arg1);
};
