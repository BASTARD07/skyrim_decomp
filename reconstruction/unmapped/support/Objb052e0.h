// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb052e0, Objb052e0::Functionb052e0, Calleeaa26b0, Objb052e0::unk00, Objb052e0::unk08, Objb052e0::unk10, Objb052e0::unk18, Objb052e0::unk20, Objb052e0::unk28, Objb052e0::unk30, Objb052e0::unk38, Objb052e0::unk40, Objb052e0::unk42: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeaa26b0();  // callee at 0xaa26b0, declared only

// A partial view of the class that owns the function.
class Objb052e0
{
public:
    Objb052e0& Functionb052e0();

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
