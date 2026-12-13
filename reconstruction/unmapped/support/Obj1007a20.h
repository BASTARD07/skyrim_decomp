// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1007a20, Obj1007a20::Function1007a20, Callee1007a40, local, a_arg1, Local1007a20, Local1007a20::unk00, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1007a20;
struct Local1007a20;

struct Local1007a20
{
    std::uint8_t unk00;  // 00
};

void Callee1007a40(Obj1007a20*, Local1007a20*);  // callee at 0x1007a40, declared only

// A partial view of the class that owns the function.
class Obj1007a20
{
public:
    static void Function1007a20(Obj1007a20* a_arg0, std::uint8_t a_arg1);
};
