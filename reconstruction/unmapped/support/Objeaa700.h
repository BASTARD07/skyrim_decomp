// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeaa700, Objeaa700::Functioneaa700, Callee15a99a8, Objeaa700::unk00, Objeaa700::unk08, Objeaa700::unk10, Objeaa700::unk18, Objeaa700::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint32_t Callee15a99a8(void*);  // callee at 0x15a99a8, declared only

// A partial view of the class that owns the function.
class Objeaa700
{
public:
    bool Functioneaa700();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
};
