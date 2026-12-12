// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj128450, Obj128450::Function128450, Callee1283a0, Callee15a743c, Obj128450::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee1283a0();  // callee at 0x1283a0, declared only
void Callee15a743c(void*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj128450
{
public:
    void Function128450();

    void* unk00;  // 00
};
