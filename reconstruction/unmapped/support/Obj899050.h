// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj899050, Obj899050::Function899050, Callee854fa0, a_arg1, Obj899050::unk00, Obj899050::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only

// A partial view of the class that owns the function.
class Obj899050
{
public:
    void Function899050(std::uint64_t a_arg1);

    void* unk00;  // 00
    void* unk08;  // 08
};
