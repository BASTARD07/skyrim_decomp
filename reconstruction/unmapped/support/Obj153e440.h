// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj153e440, Obj153e440::Function153e440, Callee1565090, a_arg1, a_arg2, Obj153e440::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1565090(void*, std::uint32_t);  // callee at 0x1565090, declared only

// A partial view of the class that owns the function.
class Obj153e440
{
public:
    std::uint32_t Function153e440(void* a_arg1, std::uint32_t a_arg2);

    void* unk00;  // 00
};
