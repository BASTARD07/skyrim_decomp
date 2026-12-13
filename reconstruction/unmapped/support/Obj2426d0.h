// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2426d0, Obj2426d0::Function2426d0, Callee245630, Obj2426d0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee245630(void*, std::uint32_t);  // callee at 0x245630, declared only

// A partial view of the class that owns the function.
class Obj2426d0
{
public:
    void Function2426d0();

    void* unk00;  // 00
};
