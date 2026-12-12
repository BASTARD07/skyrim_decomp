// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj142aae0, Obj142aae0::Function142aae0, Callee13e6660, local, a_arg1, Obj142aae0::unk00, Local142aae0, Local142aae0::unk00, PtrB142aae0, PtrB142aae0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local142aae0;
struct PtrB142aae0;

struct Local142aae0
{
    std::uint8_t unk00;  // 00
};

struct PtrB142aae0
{
    void* unk00;  // 00
};

void Callee13e6660(void*, std::uint64_t, Local142aae0*);  // callee at 0x13e6660, declared only

// A partial view of the class that owns the function.
class Obj142aae0
{
public:
    std::uint32_t Function142aae0(std::uint64_t a_arg1);

    PtrB142aae0* unk00;  // 00
};
