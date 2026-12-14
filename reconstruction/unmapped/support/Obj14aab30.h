// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14aab30, Obj14aab30::Function14aab30, Callee14aab60, local, a_arg1, Local14aab30, Local14aab30::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj14aab30;
struct Local14aab30;

struct Local14aab30
{
    std::uint32_t unk00;  // 00
};

void Callee14aab60(Obj14aab30*, std::uint64_t, Local14aab30*);  // callee at 0x14aab60, declared only

// A partial view of the class that owns the function.
class Obj14aab30
{
public:
    void Function14aab30(std::uint64_t a_arg1);
};
