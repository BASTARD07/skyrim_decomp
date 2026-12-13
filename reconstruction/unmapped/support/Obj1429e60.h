// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1429e60, Obj1429e60::Function1429e60, Callee1429e80, a_arg1, Obj1429e60::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1429e80(void*);  // callee at 0x1429e80, declared only

// A partial view of the class that owns the function.
class Obj1429e60
{
public:
    std::uint64_t Function1429e60(std::uint64_t a_arg1);

    void* unk00;  // 00
};
