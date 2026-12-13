// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1ec870, Obj1ec870::Function1ec870, count, i, Callee1ed110, Obj1ec870::unk00, Obj1ec870::unk08, Obj1ec870::unk10, Obj1ec870::unk18, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1ed110(void*, std::uint64_t);  // callee at 0x1ed110, declared only

// A partial view of the class that owns the function.
class Obj1ec870
{
public:
    void Function1ec870(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    void** unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
