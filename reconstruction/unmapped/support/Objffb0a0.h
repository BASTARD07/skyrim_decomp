// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objffb0a0, Objffb0a0::Functionffb0a0, Calleefc25d0, Objffb0a0::unk00, Objffb0a0::unk08, Objffb0a0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint32_t Calleefc25d0(void*);  // callee at 0xfc25d0, declared only

// A partial view of the class that owns the function.
class Objffb0a0
{
public:
    std::uint32_t Functionffb0a0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
