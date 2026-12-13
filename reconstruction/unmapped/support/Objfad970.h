// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfad970, Objfad970::Functionfad970, Calleef606c0, local, a_arg1, a_arg2, Objfad970::unk00, Objfad970::unk08, Objfad970::unk10, Objfad970::unk14, Objfad970::unk18, Objfad970::unk20, Objfad970::unk24, Objfad970::unk28, Objfad970::unk2C, Objfad970::unk30, Objfad970::unk38, Localfad970, Localfad970::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localfad970;

struct Localfad970
{
    std::uint64_t unk00;  // 00
};

void Calleef606c0(std::uint32_t, std::uint32_t, Localfad970*, std::uint32_t*, float, float);  // callee at 0xf606c0, declared only

// A partial view of the class that owns the function.
class Objfad970
{
public:
    void Functionfad970(float a_arg1, float a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
};
