// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje3ce20, Obje3ce20::Functione3ce20, Member0_e3ce20, Calleee44ee0, Obje3ce20::unk00, Obje3ce20::unk08, Obje3ce20::unk10, Obje3ce20::unk18, Obje3ce20::unk20, Obje3ce20::unk21, Obje3ce20::unk22, Obje3ce20::unk24, Obje3ce20::unk28, Obje3ce20::unk30, Obje3ce20::unk38, Obje3ce20::unk40, Obje3ce20::unk44: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_e3ce20
{
};

void Calleee44ee0(Member0_e3ce20*, Member0_e3ce20*, std::uint32_t);  // callee at 0xe44ee0, declared only

// A partial view of the class that owns the function.
class Obje3ce20
{
public:
    void Functione3ce20();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_e3ce20 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
    std::uint16_t unk44;  // 44
};
