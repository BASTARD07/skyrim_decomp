// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12db90, Obj12db90::Function12db90, Calleecf3270, a_arg1, Obj12db90::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleecf3270(void*);  // callee at 0xcf3270, declared only

// A partial view of the class that owns the function.
class Obj12db90
{
public:
    Obj12db90& Function12db90(void* a_arg1);

    void* unk00;  // 00
};
