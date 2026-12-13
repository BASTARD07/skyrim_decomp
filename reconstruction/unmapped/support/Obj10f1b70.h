// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f1b70, Obj10f1b70::Function10f1b70, Callee10fce80, a_arg1, Obj10f1b70::unk00, Obj10f1b70::unk08, Obj10f1b70::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee10fce80(void*);  // callee at 0x10fce80, declared only

// A partial view of the class that owns the function.
class Obj10f1b70
{
public:
    std::uint64_t Function10f1b70(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
