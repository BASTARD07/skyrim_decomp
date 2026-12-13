// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11016f0, Obj11016f0::Function11016f0, Callee11018d0, Obj11016f0::unk00, Obj11016f0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee11018d0();  // callee at 0x11018d0, declared only

// A partial view of the class that owns the function.
class Obj11016f0
{
public:
    Obj11016f0& Function11016f0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
