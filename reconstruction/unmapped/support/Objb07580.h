// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb07580, Objb07580::Functionb07580, Calleeb07770, Objb07580::unk00, Objb07580::unk08, Objb07580::unk10, Objb07580::unk18, Objb07580::unk20, Objb07580::unk28, Objb07580::unk30, Objb07580::unk38, Objb07580::unk40, Objb07580::unk48, Objb07580::unk50, Objb07580::unk58, Objb07580::unk60, Objb07580::unk64: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint8_t Calleeb07770();  // callee at 0xb07770, declared only

// A partial view of the class that owns the function.
class Objb07580
{
public:
    void Functionb07580();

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
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
    std::uint8_t unk64;  // 64
};
