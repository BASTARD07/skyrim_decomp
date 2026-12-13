// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj45c600, Obj45c600::Function45c600, value, Callee45d540, a_arg1, a_arg2, Obj45c600::unk00, Obj45c600::unk08, Obj45c600::unk10, PtrA45c600, PtrA45c600::unk00, PtrA45c600::unk01, PtrA45c600::unk02, PtrA45c600::unk04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj45c600;
struct PtrA45c600;

struct PtrA45c600
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
};

void Callee45d540(Obj45c600*, std::uint32_t);  // callee at 0x45d540, declared only

// A partial view of the class that owns the function.
class Obj45c600
{
public:
    PtrA45c600* Function45c600(std::uint32_t a_arg1, std::uint8_t a_arg2);

    PtrA45c600* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
