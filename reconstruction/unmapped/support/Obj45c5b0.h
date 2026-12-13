// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj45c5b0, Obj45c5b0::Function45c5b0, value, Callee45d540, a_arg1, a_arg2, Obj45c5b0::unk00, Obj45c5b0::unk08, Obj45c5b0::unk10, PtrA45c5b0, PtrA45c5b0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj45c5b0;
struct PtrA45c5b0;

struct PtrA45c5b0
{
    std::uint64_t unk00;  // 00
};

void Callee45d540(Obj45c5b0*, std::uint32_t);  // callee at 0x45d540, declared only

// A partial view of the class that owns the function.
class Obj45c5b0
{
public:
    PtrA45c5b0* Function45c5b0(std::uint32_t a_arg1, std::uint64_t a_arg2);

    PtrA45c5b0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
