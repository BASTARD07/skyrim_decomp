// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5e27c0, Obj5e27c0::Function5e27c0, Callee5d26e0, g_unk5e27c0_0, Obj5e27c0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

extern std::uint64_t g_unk5e27c0_0;

std::uint64_t Callee5d26e0(void*);  // callee at 0x5d26e0, declared only

// A partial view of the class that owns the function.
class Obj5e27c0
{
public:
    bool Function5e27c0();

    void* unk00;  // 00
};
