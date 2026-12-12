// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje53120, Obje53120::Functione53120, Calleee4ff70, Calleee4ff10, Obje53120::unk00, Obje53120::unk08, Obje53120::unk10, Obje53120::unk18, Obje53120::unk20, Obje53120::unk28, Obje53120::unk30, Obje53120::unk38, Obje53120::unk40, Obje53120::unk48, Obje53120::unk50, Obje53120::unk58, Obje53120::unk60, Obje53120::unk68, Obje53120::unk70, Obje53120::unk78, Obje53120::unk7C, Obje53120::unk80, Obje53120::unk88: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleee4ff70(void*, std::uint32_t);  // callee at 0xe4ff70, declared only
void Calleee4ff10(void*, std::uint32_t);  // callee at 0xe4ff10, declared only

// A partial view of the class that owns the function.
class Obje53120
{
public:
    std::uint32_t Functione53120();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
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
    std::uint32_t unk78;  // 78
    std::uint32_t unk7C;  // 7C
    std::uint64_t unk80;  // 80
    std::uint16_t unk88;  // 88
};
