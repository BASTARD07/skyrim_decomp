// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje009a0, Obje009a0::Functione009a0, Member0_e009a0, Calleecfd1f0, Obje009a0::unk00, Obje009a0::unk08, Obje009a0::unk10, Obje009a0::unk18, Obje009a0::unk19, Obje009a0::unk1A, Obje009a0::unk1C, Obje009a0::unk20, Obje009a0::unk28, Obje009a0::unk30, Obje009a0::unk38, Obje009a0::unk40, Obje009a0::unk42: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e009a0
{
};

void Calleecfd1f0(Member0_e009a0*);  // callee at 0xcfd1f0, declared only

// A partial view of the class that owns the function.
class Obje009a0
{
public:
    std::uint32_t Functione009a0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_e009a0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint16_t unk40;  // 40
    std::uint16_t unk42;  // 42
};
