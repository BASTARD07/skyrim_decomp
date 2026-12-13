// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj9bf290, Obj9bf290::Function9bf290, Callee9bbec0, Obj9bf290::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee9bbec0(void*);  // callee at 0x9bbec0, declared only

// A partial view of the class that owns the function.
class Obj9bf290
{
public:
    std::uint32_t Function9bf290();

    void* unk00;  // 00
};
