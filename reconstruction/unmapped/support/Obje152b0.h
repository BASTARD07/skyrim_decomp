// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje152b0, Obje152b0::Functione152b0, Member0_e152b0, Calleed6eb10, a_arg1, Obje152b0::unk00, Obje152b0::unk08, Obje152b0::unk0C, Obje152b0::unk10, Obje152b0::unk18, Obje152b0::unk19, Obje152b0::unk1A, Obje152b0::unk1C, Obje152b0::unk20, Obje152b0::unk28, Obje152b0::unk30, Obje152b0::unk38, Obje152b0::unk40, Obje152b0::unk41, Obje152b0::unk42, Obje152b0::unk44, Obje152b0::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e152b0
{
};

void Calleed6eb10(Member0_e152b0*, std::uint32_t);  // callee at 0xd6eb10, declared only

// A partial view of the class that owns the function.
class Obje152b0
{
public:
    Obje152b0& Functione152b0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    Member0_e152b0 unk18;  // 18
    std::uint8_t unk19;  // 19
    std::uint16_t unk1A;  // 1A
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint8_t unk40;  // 40
    std::uint8_t unk41;  // 41
    std::uint16_t unk42;  // 42
    std::uint32_t unk44;  // 44
    std::uint64_t unk48;  // 48
};
