// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6da250, Obj6da250::Function6da250, Callee6db5e0, Callee6daea0, local, a_arg1, Local6da250, Local6da250::unk00, Local6da250::unk08, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6da250;
struct Local6da250;

struct Local6da250
{
    Obj6da250* unk00;  // 00
    std::uint64_t unk08;  // 08
};

std::uint64_t Callee6db5e0();  // callee at 0x6db5e0, declared only
void Callee6daea0(std::uint64_t, Local6da250*);  // callee at 0x6daea0, declared only

// A partial view of the class that owns the function.
class Obj6da250
{
public:
    static void Function6da250(Obj6da250* a_arg0, std::uint64_t a_arg1);
};
