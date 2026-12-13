// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj63b320, Obj63b320::Function63b320, Callee6141c0, Obj63b320::unk00, PtrA63b320, PtrA63b320::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA63b320;

struct PtrA63b320
{
    std::uint8_t unk00;  // 00
};

std::uint32_t Callee6141c0(std::uint32_t);  // callee at 0x6141c0, declared only

// A partial view of the class that owns the function.
class Obj63b320
{
public:
    std::uint32_t Function63b320();

    PtrA63b320* unk00;  // 00
};
