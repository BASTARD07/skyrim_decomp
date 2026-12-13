// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7ac5d0, Obj7ac5d0::Function7ac5d0, Callee639a80, a_arg1, Obj7ac5d0::unk00, Obj7ac5d0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee639a80(void*, std::uint64_t, std::uint32_t);  // callee at 0x639a80, declared only

// A partial view of the class that owns the function.
class Obj7ac5d0
{
public:
    bool Function7ac5d0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
