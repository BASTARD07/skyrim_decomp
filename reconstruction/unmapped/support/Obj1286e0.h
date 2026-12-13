// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1286e0, Obj1286e0::Function1286e0, Callee128ec0, Obj1286e0::unk00, Obj1286e0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Callee128ec0();  // callee at 0x128ec0, declared only

// A partial view of the class that owns the function.
class Obj1286e0
{
public:
    Obj1286e0& Function1286e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
