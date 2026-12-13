// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj112e350, Obj112e350::Function112e350, Callee112ebf0, a_arg1, Obj112e350::unk00, Obj112e350::unk08, Obj112e350::unk10, Obj112e350::unk18, Obj112e350::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee112ebf0(void*, std::uint32_t, std::uint32_t);  // callee at 0x112ebf0, declared only

// A partial view of the class that owns the function.
class Obj112e350
{
public:
    std::uint32_t Function112e350(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void* unk20;  // 20
};
