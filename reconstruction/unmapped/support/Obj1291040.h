// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1291040, Obj1291040::Function1291040, Callee12fcaf0, Callee12fc5f0, Callee12fd460: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint8_t Callee12fcaf0();  // callee at 0x12fcaf0, declared only
std::uint64_t Callee12fc5f0();  // callee at 0x12fc5f0, declared only
void Callee12fd460(std::uint64_t);  // callee at 0x12fd460, declared only

// A partial view of the class that owns the function.
class Obj1291040
{
public:
    void Function1291040();
};
