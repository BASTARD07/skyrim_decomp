// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj132ed0, Obj132ed0::Function132ed0, Calleecf3270, Obj132ed0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleecf3270(void*);  // callee at 0xcf3270, declared only

// A partial view of the class that owns the function.
class Obj132ed0
{
public:
    Obj132ed0& Function132ed0();

    void* unk00;  // 00
};
