// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1dafd0, Obj1dafd0::Function1dafd0, Callee1daec0, a_arg1, Obj1dafd0::unk00, Obj1dafd0::unk08, Obj1dafd0::unk10, Obj1dafd0::unk18, Obj1dafd0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint8_t Callee1daec0(void*, std::uint64_t);  // callee at 0x1daec0, declared only

// A partial view of the class that owns the function.
class Obj1dafd0
{
public:
    void Function1dafd0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
};
