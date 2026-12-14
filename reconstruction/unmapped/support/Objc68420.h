// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc68420, Objc68420::Functionc68420, Calleec689d0, Calleec6a190, Calleec68b90, local, a_arg1, a_arg2, a_arg3, Localc68420, Localc68420::unk00, Localc68420::unk08, Localc68420::unk10, Localc68420::unk18, Localc68420::unk20, Localc68420::unk28, Localc68420::unk30, Localc68420::unk38, Localc68420::unk40, Localc68420::unk48, Localc68420::unk50, Localc68420::unk58, Localc68420::unk60, Localc68420::unk68, Localc68420::unk70: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Localc68420;

struct Localc68420
{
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
    std::uint8_t unk70;  // 70
};

void Calleec689d0(Localc68420*, std::uint64_t, std::uint64_t);  // callee at 0xc689d0, declared only
void Calleec6a190(Localc68420*, std::uint64_t);  // callee at 0xc6a190, declared only
void Calleec68b90(Localc68420*);  // callee at 0xc68b90, declared only

// A partial view of the class that owns the function.
class Objc68420
{
public:
    std::uint64_t Functionc68420(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
