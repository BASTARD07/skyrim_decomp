// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae7340, Objae7340::Functionae7340, Calleeaa26b0, a_arg1, Objae7340::unk00, Objae7340::unk08, Objae7340::unk10, Objae7340::unk18, Objae7340::unk20, Objae7340::unk28, Objae7340::unk30, Objae7340::unk38, Objae7340::unk40, Objae7340::unk48, Objae7340::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa26b0(std::uint64_t);  // callee at 0xaa26b0, declared only

// A partial view of the class that owns the function.
class Objae7340
{
public:
    void Functionae7340(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
