// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj45b070, Obj45b070::Function45b070, Callee45ab50, Obj45b070::unk00, Obj45b070::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee45ab50(void*);  // callee at 0x45ab50, declared only

// A partial view of the class that owns the function.
class Obj45b070
{
public:
    void Function45b070();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
