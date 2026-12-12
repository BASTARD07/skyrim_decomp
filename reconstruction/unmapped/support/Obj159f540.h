// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159f540, Obj159f540::Function159f540, Callee159f570, Callee15996a0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj159f540;

std::uint8_t Callee159f570();  // callee at 0x159f570, declared only
void Callee15996a0(Obj159f540*, std::uint32_t);  // callee at 0x15996a0, declared only

// A partial view of the class that owns the function.
class Obj159f540
{
public:
    void Function159f540();
};
