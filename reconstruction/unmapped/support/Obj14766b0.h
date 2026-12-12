// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14766b0, Obj14766b0::Function14766b0, Callee143c6e0, Obj14766b0::unk00, Obj14766b0::unk08, Obj14766b0::unk10, Obj14766b0::unk18, Obj14766b0::unk20, Obj14766b0::unk28, Obj14766b0::unk30, Obj14766b0::unk38, Obj14766b0::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint8_t Callee143c6e0(std::uint64_t);  // callee at 0x143c6e0, declared only

// A partial view of the class that owns the function.
class Obj14766b0
{
public:
    bool Function14766b0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
