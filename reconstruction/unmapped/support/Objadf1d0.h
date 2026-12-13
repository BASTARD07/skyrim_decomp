// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objadf1d0, Objadf1d0::Functionadf1d0, Calleeaa2770, Objadf1d0::unk00, Objadf1d0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa2770(void*);  // callee at 0xaa2770, declared only

// A partial view of the class that owns the function.
class Objadf1d0
{
public:
    void Functionadf1d0();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
};
