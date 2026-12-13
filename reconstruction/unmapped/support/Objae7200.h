// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae7200, Objae7200::Functionae7200, Calleeaa26b0, Objae7200::unk00, Objae7200::unk08, Objae7200::unk10, Objae7200::unk18, Objae7200::unk20, Objae7200::unk28, Objae7200::unk30, Objae7200::unk38, Objae7200::unk40, Objae7200::unk42: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa26b0();  // callee at 0xaa26b0, declared only

// A partial view of the class that owns the function.
class Objae7200
{
public:
    Objae7200& Functionae7200();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint16_t unk40;  // 40
    std::uint8_t unk42;  // 42
};
