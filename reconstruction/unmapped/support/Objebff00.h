// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objebff00, Objebff00::Functionebff00, Calleeec0990, Objebff00::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objebff00;

void Calleeec0990(Objebff00*);  // callee at 0xec0990, declared only

// A partial view of the class that owns the function.
class Objebff00
{
public:
    void Functionebff00();

    std::uint32_t unk00;  // 00
};
