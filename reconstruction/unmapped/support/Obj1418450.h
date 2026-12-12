// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1418450, Obj1418450::Function1418450, Callee1418510, Obj1418450::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1418510(void*);  // callee at 0x1418510, declared only

// A partial view of the class that owns the function.
class Obj1418450
{
public:
    bool Function1418450();

    void* unk00;  // 00
};
