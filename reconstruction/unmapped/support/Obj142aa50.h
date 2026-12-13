// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj142aa50, Obj142aa50::Function142aa50, Callee13e66e0, local, a_arg1, Obj142aa50::unk00, Local142aa50, Local142aa50::unk00, PtrA142aa50, PtrA142aa50::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local142aa50;
struct PtrA142aa50;

struct Local142aa50
{
    double unk00;  // 00
};

struct PtrA142aa50
{
    void* unk00;  // 00
};

void Callee13e66e0(void*, std::uint64_t, Local142aa50*);  // callee at 0x13e66e0, declared only

// A partial view of the class that owns the function.
class Obj142aa50
{
public:
    double Function142aa50(std::uint64_t a_arg1);

    PtrA142aa50* unk00;  // 00
};
