// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj142aa80, Obj142aa80::Function142aa80, Callee13e67c0, local, a_arg1, Obj142aa80::unk00, Local142aa80, Local142aa80::unk00, PtrB142aa80, PtrB142aa80::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Local142aa80;
struct PtrB142aa80;

struct Local142aa80
{
    std::int32_t unk00;  // 00
};

struct PtrB142aa80
{
    void* unk00;  // 00
};

void Callee13e67c0(void*, std::uint64_t, Local142aa80*);  // callee at 0x13e67c0, declared only

// A partial view of the class that owns the function.
class Obj142aa80
{
public:
    std::int64_t Function142aa80(std::uint64_t a_arg1);

    PtrB142aa80* unk00;  // 00
};
