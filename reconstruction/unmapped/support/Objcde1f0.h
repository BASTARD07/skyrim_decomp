// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcde1f0, Objcde1f0::Functioncde1f0, Callee63b950, Callee63b490, Objcde1f0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objcde1f0;

void Callee63b950();  // callee at 0x63b950, declared only
void Callee63b490(Objcde1f0*);  // callee at 0x63b490, declared only

// A partial view of the class that owns the function.
class Objcde1f0
{
public:
    void Functioncde1f0();

    std::uint8_t unk00;  // 00
};
