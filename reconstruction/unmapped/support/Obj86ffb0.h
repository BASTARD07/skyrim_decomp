// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj86ffb0, Obj86ffb0::Function86ffb0, Callee871420, Callee86fa60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj86ffb0;

std::uint64_t Callee871420();  // callee at 0x871420, declared only
void Callee86fa60(Obj86ffb0*, std::uint64_t);  // callee at 0x86fa60, declared only

// A partial view of the class that owns the function.
class Obj86ffb0
{
public:
    void Function86ffb0();
};
