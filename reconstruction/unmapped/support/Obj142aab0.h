// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj142aab0, Obj142aab0::Function142aab0, Callee13e7330, local, a_arg1, Obj142aab0::unk00, Local142aab0, Local142aab0::unk00, PtrB142aab0, PtrB142aab0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local142aab0;
struct PtrB142aab0;

struct Local142aab0
{
    std::uint64_t unk00;  // 00
};

struct PtrB142aab0
{
    void* unk00;  // 00
};

void Callee13e7330(void*, std::uint64_t, Local142aab0*);  // callee at 0x13e7330, declared only

// A partial view of the class that owns the function.
class Obj142aab0
{
public:
    std::uint64_t Function142aab0(std::uint64_t a_arg1);

    PtrB142aab0* unk00;  // 00
};
