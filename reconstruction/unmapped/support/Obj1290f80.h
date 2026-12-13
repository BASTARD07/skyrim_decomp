// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1290f80, Obj1290f80::Function1290f80, Callee12fcaf0, Callee12fc5f0, Callee12fc980: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint8_t Callee12fcaf0();  // callee at 0x12fcaf0, declared only
std::uint64_t Callee12fc5f0();  // callee at 0x12fc5f0, declared only
std::uint32_t Callee12fc980(std::uint64_t);  // callee at 0x12fc980, declared only

// A partial view of the class that owns the function.
class Obj1290f80
{
public:
    std::uint32_t Function1290f80();
};
