// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj139a20, Obj139a20::Function139a20, Callee13c6e0, value, Obj139a20::unk00, Obj139a20::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee13c6e0(void*, void*);  // callee at 0x13c6e0, declared only

// A partial view of the class that owns the function.
class Obj139a20
{
public:
    void* Function139a20();

    void* unk00;  // 00
    void* unk08;  // 08
};
