// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10c040, Obj10c040::Function10c040, Callee10bd30, Obj10c040::unk00, Obj10c040::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee10bd30(void*);  // callee at 0x10bd30, declared only

// A partial view of the class that owns the function.
class Obj10c040
{
public:
    Obj10c040& Function10c040();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
