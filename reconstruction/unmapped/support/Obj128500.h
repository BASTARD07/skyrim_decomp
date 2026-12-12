// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj128500, Obj128500::Function128500, Callee128ec0, Obj128500::unk00, Obj128500::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Callee128ec0();  // callee at 0x128ec0, declared only

// A partial view of the class that owns the function.
class Obj128500
{
public:
    Obj128500& Function128500();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
