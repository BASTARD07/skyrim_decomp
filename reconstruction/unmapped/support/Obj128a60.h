// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj128a60, Obj128a60::Function128a60, Callee128ec0, Obj128a60::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Callee128ec0();  // callee at 0x128ec0, declared only

// A partial view of the class that owns the function.
class Obj128a60
{
public:
    void Function128a60();

    std::uint64_t unk00;  // 00
};
