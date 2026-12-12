// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje07370, Obje07370::Functione07370, Member0_e07370, Calleee061b0, Calleee06be0, a_arg1, Obje07370::unk00, Obje07370::unk08, Obje07370::unk10, Obje07370::unk18, Obje07370::unk1C, Obje07370::unk20, Obje07370::unk28, Obje07370::unk30, Obje07370::unk38, Obje07370::unk40, Obje07370::unk48, Obje07370::unk50, Obje07370::unk58, Obje07370::unk60, Obje07370::unk61, Obje07370::unk62, Obje07370::unk64, Obje07370::unk68: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e07370
{
};

void Calleee061b0(Member0_e07370*, std::uint32_t);  // callee at 0xe061b0, declared only
std::uint32_t Calleee06be0(void*, Member0_e07370*);  // callee at 0xe06be0, declared only

// A partial view of the class that owns the function.
class Obje07370
{
public:
    void Functione07370(std::uint32_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    Member0_e07370 unk60;  // 60
    std::uint8_t unk61;  // 61
    std::uint16_t unk62;  // 62
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
};
