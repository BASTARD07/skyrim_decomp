// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje52240, Obje52240::Functione52240, Calleee4ff70, Calleee4ff10, Obje52240::unk00, Obje52240::unk08, Obje52240::unk10, Obje52240::unk18, Obje52240::unk20, Obje52240::unk28, Obje52240::unk30, Obje52240::unk38, Obje52240::unk40, Obje52240::unk48, Obje52240::unk50, Obje52240::unk58, Obje52240::unk60, Obje52240::unk68, Obje52240::unk70, Obje52240::unk78, Obje52240::unk7C, Obje52240::unk80, Obje52240::unk84, Obje52240::unk88: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleee4ff70(void*, std::uint32_t);  // callee at 0xe4ff70, declared only
void Calleee4ff10(void*, std::uint32_t);  // callee at 0xe4ff10, declared only

// A partial view of the class that owns the function.
class Obje52240
{
public:
    void Functione52240();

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
    std::uint32_t unk80;  // 80
    std::uint32_t unk84;  // 84
    std::uint16_t unk88;  // 88
};
