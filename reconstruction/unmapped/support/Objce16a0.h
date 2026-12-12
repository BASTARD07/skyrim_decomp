// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce16a0, Objce16a0::Functionce16a0, Calleecdfc60, Objce16a0::unk00, Objce16a0::unk08, Objce16a0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleecdfc60(void*, void*);  // callee at 0xcdfc60, declared only

// A partial view of the class that owns the function.
class Objce16a0
{
public:
    std::uint32_t Functionce16a0();

    void* unk00;  // 00
    void* unk08;  // 08
    std::uint32_t unk10;  // 10
};
