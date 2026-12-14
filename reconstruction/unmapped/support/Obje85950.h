// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje85950, Obje85950::Functione85950, Calleee86560, value, Obje85950::unk00, Obje85950::unk08, Obje85950::unk10, Obje85950::unk18, Obje85950::unk20, Obje85950::unk28, Obje85950::unk30, Obje85950::unk38, Obje85950::unk40, Obje85950::unk48, Obje85950::unk50, Obje85950::unk58, Obje85950::unk60, Obje85950::unk68, Obje85950::unk70, Obje85950::unk78, Obje85950::unk80, Obje85950::unk88, Obje85950::unk90, Obje85950::unk94, Obje85950::unk98, Obje85950::unk9C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obje85950;

void Calleee86560(Obje85950*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);  // callee at 0xe86560, declared only

// A partial view of the class that owns the function.
class Obje85950
{
public:
    std::uint32_t Functione85950();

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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint32_t unk90;  // 90
    std::uint32_t unk94;  // 94
    std::uint32_t unk98;  // 98
    std::uint32_t unk9C;  // 9C
};
