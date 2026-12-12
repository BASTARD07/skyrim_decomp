// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb99d50, Objb99d50::Functionb99d50, Calleeb501f0, Objb99d50::unk00, Objb99d50::unk08, Objb99d50::unk10, Objb99d50::unk18, Objb99d50::unk20, Objb99d50::unk28, Objb99d50::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeb501f0();  // callee at 0xb501f0, declared only

// A partial view of the class that owns the function.
class Objb99d50
{
public:
    void Functionb99d50();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
