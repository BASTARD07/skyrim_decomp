// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj118750, Obj118750::Function118750, Callee117ce0, Obj118750::unk00, Obj118750::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee117ce0(void*, void*);  // callee at 0x117ce0, declared only

// A partial view of the class that owns the function.
class Obj118750
{
public:
    void Function118750();

    void* unk00;  // 00
    void* unk08;  // 08
};
