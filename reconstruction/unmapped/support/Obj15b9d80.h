// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15b9d80, Obj15b9d80::Function15b9d80, Callee1188a0, Callee2d6b10, PtrA15b9d80, PtrA15b9d80::unk00, PtrB15b9d80, PtrB15b9d80::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA15b9d80;
struct PtrB15b9d80;

struct PtrA15b9d80
{
    std::uint64_t unk00;  // 00
};

struct PtrB15b9d80
{
    std::uint64_t unk00;  // 00
};

PtrA15b9d80* Callee1188a0();  // callee at 0x1188a0, declared only
PtrB15b9d80* Callee2d6b10();  // callee at 0x2d6b10, declared only

// A partial view of the class that owns the function.
class Obj15b9d80
{
public:
    std::uint32_t Function15b9d80();
};
