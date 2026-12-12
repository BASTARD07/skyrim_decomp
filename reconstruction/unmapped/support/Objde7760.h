// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objde7760, Objde7760::Functionde7760, Calleedf0ed0, Calleedea9b0, Objde7760::unk00, Objde7760::unk08, Objde7760::unk10, Objde7760::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Calleedf0ed0();  // callee at 0xdf0ed0, declared only
void Calleedea9b0(void*, std::uint32_t, std::uint32_t, std::uint64_t);  // callee at 0xdea9b0, declared only

// A partial view of the class that owns the function.
class Objde7760
{
public:
    void Functionde7760();

    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
