// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaaf000, Objaaf000::Functionaaf000, Calleeaaf830, Objaaf000::unk00, Objaaf000::unk08, Objaaf000::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaaf830(void*);  // callee at 0xaaf830, declared only

// A partial view of the class that owns the function.
class Objaaf000
{
public:
    Objaaf000& Functionaaf000();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
