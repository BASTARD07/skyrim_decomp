// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1122e0, Obj1122e0::Function1122e0, i, p, Callee110390, Obj1122e0::unk00, PtrA1122e0, PtrA1122e0::unk00, PtrA1122e0::unk08, PtrA1122e0::unk10, PtrA1122e0::unk18, PtrA1122e0::unk20, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1122e0;

struct PtrA1122e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

void Callee110390(PtrA1122e0*);  // callee at 0x110390, declared only

// A partial view of the class that owns the function.
class Obj1122e0
{
public:
    void Function1122e0(void* a_arg1, std::uint32_t a_arg2);

    PtrA1122e0* unk00;  // 00
};
