// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14ebfa0, Obj14ebfa0::Function14ebfa0, Callee14ecf30, local, a_arg1, Local14ebfa0, Local14ebfa0::unk00, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj14ebfa0;
struct Local14ebfa0;

struct Local14ebfa0
{
    std::uint64_t unk00;  // 00
};

void Callee14ecf30(Obj14ebfa0*, Local14ebfa0*);  // callee at 0x14ecf30, declared only

// A partial view of the class that owns the function.
class Obj14ebfa0
{
public:
    static void Function14ebfa0(Obj14ebfa0* a_arg0, std::uint64_t a_arg1);
};
