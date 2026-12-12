// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15a96fc, Obj15a96fc::Function15a96fc, Callee1188a0, Callee2d6b10, PtrA15a96fc, PtrA15a96fc::unk00, PtrB15a96fc, PtrB15a96fc::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA15a96fc;
struct PtrB15a96fc;

struct PtrA15a96fc
{
    std::uint64_t unk00;  // 00
};

struct PtrB15a96fc
{
    std::uint64_t unk00;  // 00
};

PtrA15a96fc* Callee1188a0();  // callee at 0x1188a0, declared only
PtrB15a96fc* Callee2d6b10();  // callee at 0x2d6b10, declared only

// A partial view of the class that owns the function.
class Obj15a96fc
{
public:
    void Function15a96fc();
};
